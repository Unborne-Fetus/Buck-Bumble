const databaseName = 'buck-bumble-library';
async function open() {
  return new Promise((resolve, reject) => {
    const request = indexedDB.open(databaseName, 1);
    request.onupgradeneeded = () => request.result.createObjectStore('cartridges');
    request.onsuccess = () => resolve(request.result);
    request.onerror = () => reject(request.error);
    request.onblocked = () => reject(new Error('Local storage is busy in another tab.'));
  });
}

export async function localCartridge(action, value) {
  const db = await open();
  try {
    return await new Promise((resolve, reject) => {
      const transaction = db.transaction('cartridges', action === 'get' ? 'readonly' : 'readwrite');
      const store = transaction.objectStore('cartridges');
      const request = action === 'get' ? store.get('usa') : action === 'put' ? store.put(value, 'usa') : store.delete('usa');
      transaction.oncomplete = () => resolve(request.result);
      transaction.onerror = () => reject(transaction.error);
      transaction.onabort = () => reject(transaction.error || new Error('Local storage request was interrupted.'));
    });
  } finally { db.close(); }
}
