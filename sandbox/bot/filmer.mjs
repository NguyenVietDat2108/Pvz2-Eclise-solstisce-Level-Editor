// Films a canvas frame by frame with its own clock (WebCodecs), so the film never has to wait for real time and every
// game can be filmed as it is played. finish() returns an mp4 file as a Uint8Array.
export function makeFilmer(cv, { width = 1280, fps = 30, bitrate = 6.4e5, mode = "realtime" } = {}) {
  const W = width & ~1, H = Math.round(width * cv.height / cv.width / 2) * 2, c = new OffscreenCanvas(W, H), g = c.getContext("2d"), samples = [];
  let n = 0, avcC = null, err = null;
  const enc = new VideoEncoder({ error: (e) => { err = e; }, output: (k, m) => { if (m?.decoderConfig?.description) avcC = new Uint8Array(m.decoderConfig.description.slice ? m.decoderConfig.description.slice(0) : m.decoderConfig.description); const d = new Uint8Array(k.byteLength); k.copyTo(d); samples.push({ d, key: k.type === "key" }); } });
  enc.configure({ codec: "avc1.640028", width: W, height: H, bitrate, framerate: fps, avc: { format: "avc" }, latencyMode: mode });
  const add = () => { if (err) throw err; g.drawImage(cv, 0, 0, W, H); const f = new VideoFrame(c, { timestamp: Math.round(n * 1e6 / fps), duration: Math.round(1e6 / fps) }); enc.encode(f, { keyFrame: n % (fps * 4) === 0 }); f.close(); n++; };
  const u32 = (...v) => { const b = new Uint8Array(v.length * 4), d = new DataView(b.buffer); v.forEach((x, i) => d.setUint32(i * 4, x >>> 0)); return b; }, str = (s) => Uint8Array.from(s, (x) => x.charCodeAt(0)), cat = (...p) => { const b = new Uint8Array(p.reduce((a, x) => a + x.length, 0)); let o = 0; for (const x of p) { b.set(x, o); o += x.length; } return b; }, u16 = (...v) => { const b = new Uint8Array(v.length * 2), d = new DataView(b.buffer); v.forEach((x, i) => d.setUint16(i * 2, x)); return b; };
  const box = (t, ...p) => { const b = cat(...p); return cat(u32(b.length + 8), str(t), b); }, MAT = u32(0x10000, 0, 0, 0, 0x10000, 0, 0, 0, 0x40000000);
  const finish = async () => {
    await enc.flush(); enc.close(); if (err) throw err; const N = samples.length, ts = fps * 100, dur = N * 100, keys = samples.flatMap((s, i) => (s.key ? [i + 1] : []));
    const avc1 = box("avc1", u32(0), u16(0, 1), u32(0, 0, 0, 0), u16(W, H), u32(0x480000, 0x480000, 0), u16(1), new Uint8Array(32), u16(0x18, 0xffff), box("avcC", avcC));
    const moov = (off) => box("moov", box("mvhd", u32(0, 0, 0, ts, dur, 0x10000), u16(0x100, 0), u32(0, 0), MAT, u32(0, 0, 0, 0, 0, 0, 2)),
      box("trak", box("tkhd", u32(3, 0, 0, 1, 0, dur, 0, 0), u16(0, 0, 0, 0), MAT, u32(W << 16, H << 16)), box("mdia", box("mdhd", u32(0, 0, 0, ts, dur), u16(0x55c4, 0)), box("hdlr", u32(0, 0), str("vide"), u32(0, 0, 0), str("video\0")),
        box("minf", box("vmhd", u32(1), u16(0, 0, 0, 0)), box("dinf", box("dref", u32(0, 1), box("url ", u32(1)))), box("stbl", box("stsd", u32(0, 1), avc1), box("stts", u32(0, 1, N, 100)), box("stss", u32(0, keys.length, ...keys)), box("stsc", u32(0, 1, 1, N, 1)), box("stsz", u32(0, 0, N, ...samples.map((s) => s.d.length))), box("stco", u32(0, 1, off)))))));
    const ftyp = box("ftyp", str("isom"), u32(512), str("isomavc1mp41")), size = moov(0).length; return cat(ftyp, moov(ftyp.length + size + 8), box("mdat", ...samples.map((s) => s.d)));
  };
  return { add, finish, busy: () => enc.encodeQueueSize > 6, close: () => { try { enc.close(); } catch {} samples.length = 0; }, frames: () => n };
}
