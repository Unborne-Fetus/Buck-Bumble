const { app, BrowserWindow, protocol, session } = require('electron');
const path = require('node:path');
const { readFile } = require('node:fs/promises');
const types = { '.html': 'text/html; charset=utf-8', '.mjs': 'text/javascript', '.js': 'text/javascript', '.css': 'text/css', '.json': 'application/json', '.wasm': 'application/wasm', '.webp': 'image/webp', '.svg': 'image/svg+xml', '.txt': 'text/plain; charset=utf-8' };
const dataDirectory = app.commandLine.getSwitchValue('user-data-dir');
if (dataDirectory) app.setPath('userData', path.resolve(dataDirectory));

protocol.registerSchemesAsPrivileged([{ scheme: 'buck', privileges: {
  standard: true, secure: true, supportFetchAPI: true, corsEnabled: true, stream: true
} }]);

app.whenReady().then(() => {
  const root = path.join(app.getAppPath(), 'dist', 'web');
  protocol.handle('buck', async request => {
    try {
      const url = new URL(request.url);
      if (url.host !== 'game' || !['GET', 'HEAD'].includes(request.method)) return new Response('', { status: 403 });
      const name = decodeURIComponent(url.pathname);
      const file = path.resolve(root, '.' + (name.endsWith('/') ? name + 'index.html' : name));
      if (!file.startsWith(root + path.sep)) return new Response('', { status: 403 });
      const bytes = await readFile(file);
      return new Response(request.method === 'HEAD' ? null : bytes, { headers: {
        'Content-Type': types[path.extname(file)] || 'application/octet-stream',
        'X-Content-Type-Options': 'nosniff'
      } });
    } catch { return new Response('Not found', { status: 404 }); }
  });
  session.defaultSession.setPermissionRequestHandler((_webContents, permission, callback) => {
    callback(['fullscreen', 'screen-wake-lock'].includes(permission));
  });
  session.defaultSession.webRequest.onBeforeRequest((details, callback) => {
    callback({ cancel: !/^(buck:|blob:|data:|devtools:)/.test(details.url) });
  });

  function openWindow() {
    const window = new BrowserWindow({
      width: 1280, height: 900, minWidth: 800, minHeight: 600,
      backgroundColor: '#100e16', title: 'Buck Bumble', autoHideMenuBar: true,
      webPreferences: { nodeIntegration: false, contextIsolation: true, sandbox: true }
    });
    window.webContents.setWindowOpenHandler(() => ({ action: 'deny' }));
    window.webContents.on('will-navigate', (event, url) => {
      if (!url.startsWith('buck://game/')) event.preventDefault();
    });
    window.loadURL('buck://game/index.html');
  }
  openWindow();
  app.on('activate', () => { if (BrowserWindow.getAllWindows().length === 0) openWindow(); });
});
app.on('window-all-closed', () => { if (process.platform !== 'darwin') app.quit(); });
