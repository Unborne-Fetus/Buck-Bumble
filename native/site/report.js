'use strict';
(() => {
  const endpoint = 'https://crackshot-playtest-inbox.r4f86c2gzg.chatgpt.site/v1/game-reports/buck-bumble';
  const categories = ['controls','visuals','performance','audio','save','crash','score','other'];
  const hex = data => Array.from(data,b=>b.toString(16).padStart(2,'0')).join('');
  const version = () => {
    const value=document.querySelector('meta[name=buck-version]')?.content || '';
    return /^[a-f0-9]{7,40}$/.test(value) ? value : '0.0.0-local';
  };
  let dialog, savedToken='', setOpen=()=>{};
  const open = () => Boolean(dialog?.open);
  function make() {
    const node=document.createElement('dialog');
    node.id='buck-report';
    node.setAttribute('aria-labelledby','buck-report-heading');
    node.innerHTML='<form autocomplete="off"><h2 id="buck-report-heading">Send a playtest report</h2><p>Only what you type here is sent. No screenshots, logs, or saves are included.</p><label>Upload-only pairing token <input name="token" type="password" minlength="8" maxlength="512" required spellcheck="false" autocomplete="off"></label><label>Category <select name="category" required></select></label><label>Stage (optional) <input name="stage" maxlength="60"></label><label>Title <input name="title" maxlength="120" required></label><label>Description <textarea name="description" maxlength="800" rows="4" required></textarea></label><p role="status" aria-live="polite"></p><div><button type="button">Close</button> <button type="submit">Send report</button></div></form>';
    const form=node.querySelector('form'), fields=form.elements;
    const feedback=node.querySelector('[role=status]'), close=node.querySelector('button[type=button]'), send=node.querySelector('[type=submit]');
    for (const category of categories) {
      const option=document.createElement('option');option.value=category;option.textContent=category;fields.category.append(option);
    }
    fields.category.value='other';
    close.onclick=()=>node.close();
    node.addEventListener('close',()=>{fields.token.value='';setOpen(false);});
    form.addEventListener('submit',async event=>{
      event.preventDefault();
      if(send.disabled)return;
      const token=fields.token.value.trim();
      const stage=fields.stage.value.trim(),title=fields.title.value.trim(),description=fields.description.value.trim();
      if (!/^[!-~]{8,512}$/.test(token)) { feedback.textContent='Enter the upload-only pairing token.';return; }
      if (!categories.includes(fields.category.value) || stage.length>60 || !title || title.length>120 || /[\r\n]/.test(title) || !description || description.length>800) { feedback.textContent='Check the title and description.';return; }
      const id=hex(crypto.getRandomValues(new Uint8Array(16)));
      const body=JSON.stringify({id,format:'marked-game-report-v1',game_id:'buck-bumble',type:'marked_report',version:version(),platform:'Web',category:fields.category.value,stage,title,description});
      send.disabled=true;close.disabled=true;
      feedback.textContent='Sending…';
      try {
        const bytes=new TextEncoder().encode(body);
        const sha256=hex(new Uint8Array(await crypto.subtle.digest('SHA-256',bytes)));
        const response=await fetch(endpoint,{method:'POST',headers:{Authorization:'Bearer '+token,'Content-Type':'application/json','X-Playtest-SHA256':sha256},body:bytes,credentials:'omit',redirect:'error',referrerPolicy:'no-referrer',cache:'no-store',signal:AbortSignal.timeout(12000)});
        if(response.status!==200 && response.status!==201)throw new Error('upload rejected');
        const receipt=await response.json();
        if(receipt.id!==id || receipt.sha256!==sha256)throw new Error('unverified receipt');
        savedToken=token;form.reset();fields.category.value='other';
        feedback.textContent='Report sent.';
      } catch {
        feedback.textContent='Could not verify delivery. Check the pairing token or connection.';
      } finally { send.disabled=false;close.disabled=false; }
    });
    node.addEventListener('cancel',event=>{if(send.disabled)event.preventDefault();});
    document.body.append(node);
    return node;
  }
  window.BuckReports=Object.freeze({
    bind(onOpen) { setOpen=onOpen; },
    isOpen:open,
    show() {
      if (open()) return;
      dialog ||= make();
      dialog.querySelector('[name=token]').value=savedToken;
      dialog.querySelector('[role=status]').textContent='';
      dialog.showModal();
      setOpen(true);
    },
  });
})();
