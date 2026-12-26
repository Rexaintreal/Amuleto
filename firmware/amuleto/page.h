const char PAGE[] = R"HTML(
<meta name="viewport" content="width=device-width">
<h2>Amuleto</h2>
<input type="file" id="files" accept="image/*,video/*" multiple>
<button id="go">Upload</button>
<p id="msg"></p>
<canvas id="c" width="240" height="240"></canvas>
<script>
const $ = id => document.getElementById(id);
const x = $('c').getContext('2d');

// crop the middle square and shrink it to 240x240
function draw(src, w, h) {
  const s = Math.min(w, h);
  x.drawImage(src, (w - s) / 2, (h - s) / 2, s, s, 0, 0, 240, 240);
}

async function send(i) {
  const blob = await new Promise(r => $('c').toBlob(r, 'image/jpeg', 0.6));
  const form = new FormData();
  form.append('f', blob, i + '.jpg');
  const res = await fetch('/upload', { method: 'POST', body: form });
  if (!res.ok) throw 'full';
  $('msg').textContent = 'Sent ' + (i + 1);
}

$('go').onclick = async () => {
  const files = $('files').files;
  if (!files.length) return;
  const video = files[0].type.startsWith('video');
  await fetch('/clear?ms=' + (video ? 100 : 2000), { method: 'POST' });
  try {
    if (video) {
      const v = document.createElement('video');
      v.muted = true;
      v.playsInline = true;
      v.preload = 'auto';
      v.src = URL.createObjectURL(files[0]);
      await new Promise(r => v.onloadeddata = r);
      for (let i = 0; i < Math.min(v.duration * 10, 150); i++) {
        await new Promise(r => { v.onseeked = r; v.currentTime = i / 10 + 0.001; });
        draw(v, v.videoWidth, v.videoHeight);
        await send(i);
      }
    } else {
      for (let i = 0; i < files.length; i++) {
        const img = await createImageBitmap(files[i]);
        draw(img, img.width, img.height);
        await send(i);
      }
    }
    $('msg').textContent = 'Done! Flip the switch and restart';
  } catch (e) {
    $('msg').textContent = 'Stopped: storage full or file not supported';
  }
};
</script>
)HTML";