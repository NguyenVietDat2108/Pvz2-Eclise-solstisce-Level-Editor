// Records the battle to a video file, like an emulator's record button: the game canvas (the HUD is drawn on it;
// the key marks of keymap.mjs are not) with the game's sound. The file goes to the browser's Downloads folder.

// MP4 plays everywhere; WebM where the browser cannot record MP4
const TYPES = [
  "video/mp4;codecs=avc1.64002a,mp4a.40.2",
  "video/mp4;codecs=avc1,mp4a",
  "video/mp4",
  "video/webm;codecs=vp9,opus",
  "video/webm;codecs=vp8,opus",
  "video/webm",
];

export function initRecorder({ getCanvas, getName, button, setStatus }) {
  const label = button.querySelector(".rec-label");
  const time = button.querySelector(".rec-time");
  let rec = null; // { recorder, startedAt, timer }

  const clock = (ms) => {
    const s = Math.floor(ms / 1000);
    return `${String(Math.floor(s / 60)).padStart(2, "0")}:${String(s % 60).padStart(2, "0")}`;
  };

  const paint = () => {
    button.classList.toggle("recording", !!rec);
    const text = rec ? "Dừng quay" : "Quay video";
    if (label.dataset.text !== text) {
      label.dataset.text = text;
      label.textContent = text;
    }
    time.textContent = rec ? clock(performance.now() - rec.startedAt) : "";
  };

  // the game's two outputs (effects and music) also feed a stream of their own for the recorder
  const tapAudio = () => {
    const am = window.PvZ2Audio;
    const ctx = am && typeof am._ensureContext === "function" ? am._ensureContext() : null;
    if (!ctx || !ctx.createMediaStreamDestination) return null;
    if (ctx.state === "suspended") ctx.resume().catch(() => {});
    const dest = ctx.createMediaStreamDestination();
    const outputs = [am.sfxGain, am.duckGain].filter(Boolean);
    outputs.forEach((node) => node.connect(dest));
    return {
      track: dest.stream.getAudioTracks()[0],
      release: () => outputs.forEach((node) => { try { node.disconnect(dest); } catch (_e) {} }),
    };
  };

  const save = (blob, name) => {
    const link = document.createElement("a");
    link.href = URL.createObjectURL(blob);
    link.download = `${name}.${blob.type.includes("mp4") ? "mp4" : "webm"}`;
    document.body.appendChild(link);
    link.click();
    link.remove();
    setTimeout(() => URL.revokeObjectURL(link.href), 60000);
    setStatus(`Đã lưu video ${link.download} vào thư mục Tải xuống.`);
  };

  const start = () => {
    const canvas = getCanvas();
    if (!canvas || typeof canvas.captureStream !== "function" || typeof window.MediaRecorder !== "function") {
      setStatus("Trình duyệt này không quay được video.");
      return;
    }
    const stream = canvas.captureStream(60);
    const audio = tapAudio();
    if (audio && audio.track) stream.addTrack(audio.track);
    const mimeType = TYPES.find((t) => window.MediaRecorder.isTypeSupported(t));
    const release = () => {
      stream.getTracks().forEach((t) => t.stop());
      if (audio) audio.release();
    };
    let recorder;
    try {
      recorder = new window.MediaRecorder(stream, { ...(mimeType ? { mimeType } : {}), videoBitsPerSecond: 12e6, audioBitsPerSecond: 192e3 });
    } catch (_e) {
      release();
      setStatus("Trình duyệt này không quay được video.");
      return;
    }
    const chunks = [];
    const name = getName();
    recorder.ondataavailable = (ev) => { if (ev.data && ev.data.size) chunks.push(ev.data); };
    recorder.onstop = () => {
      release();
      if (chunks.length) save(new Blob(chunks, { type: recorder.mimeType || mimeType || "video/webm" }), name);
    };
    recorder.start(1000);
    rec = { recorder, startedAt: performance.now(), timer: setInterval(paint, 500) };
    paint();
    setStatus("Đang quay video trận đấu (cả tiếng). Bấm Dừng quay để lưu.");
  };

  const stop = () => {
    if (!rec) return;
    clearInterval(rec.timer);
    rec.recorder.stop();
    rec = null;
    paint();
  };

  // a reload would throw away the video being recorded: the browser asks first
  window.addEventListener("beforeunload", (ev) => {
    if (rec) {
      ev.preventDefault();
      ev.returnValue = "";
    }
  });

  paint();
  return { toggle: () => (rec ? stop() : start()), stop, isRecording: () => !!rec };
}
