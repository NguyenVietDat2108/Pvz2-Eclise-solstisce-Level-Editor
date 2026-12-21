/**
 * pam_parity_test.mjs
 * So khớp PamClipEvaluator (ES6) với lõi PAM cũ trong BoardRender.mjs bằng dữ liệu PAM ngẫu nhiên.
 *
 * Chạy:
 *   node pam_parity_test.mjs <BoardRender.mjs> <PopAnimRig.mjs> [--selfcheck]
 *
 * --selfcheck: cố ý làm lệch bản ES6 để chắc rằng bài kiểm tra bắt được sai khác.
 */
import fs from "node:fs";
import { PamClipEvaluator } from "./PamClipEvaluator.mjs";
import { resolveClipLoose } from "./PamClipTimeline.mjs";

const [boardRenderPath, popAnimRigPath] = process.argv.slice(2).filter((a) => !a.startsWith("--"));
const SELFCHECK = process.argv.includes("--selfcheck");
if (!boardRenderPath || !popAnimRigPath) {
  console.error("Cách dùng: node pam_parity_test.mjs <BoardRender.mjs> <PopAnimRig.mjs> [--selfcheck]");
  process.exit(2);
}

// ---------- dựng host "legacy" từ mã nguồn thật ----------
const brLines = fs.readFileSync(boardRenderPath, "utf8").split("\n");
const rigLines = fs.readFileSync(popAnimRigPath, "utf8").split("\n");

const WANT = [
  "_h5_resolvePamClipFrameCount", "_h5_resolvePamClipFrameCalls", "_h5_resolvePamClipWithFallback",
  "_h5_isDummyPamImage", "_h5_resolveImageLocalPivot", "_h5_medianNum", "_h5_calibratePamKinematics",
  "_h5_polarAngle2D", "_h5_interpPamMatrix2D", "_h5_matchCallList1To1", "_h5_evalPamClipPoses60",
];
const starts = [];
brLines.forEach((l, i) => {
  const m = /^    ([A-Za-z_]\w*)\(.*\) \{$/.exec(l);
  if (m) starts.push([i, m[1]]);
});
const methodText = {};
starts.forEach(([i, n], k) => {
  if (WANT.includes(n)) methodText[n] = brLines.slice(i, k + 1 < starts.length ? starts[k + 1][0] : brLines.length).join("\n");
});
for (const n of WANT) if (!methodText[n]) throw new Error("Không tìm thấy method legacy: " + n);

function grabFn(lines, name) {
  const i = lines.findIndex((l) => l.startsWith(`  function ${name}(`));
  if (i < 0) throw new Error("Không tìm thấy " + name);
  let j = i + 1;
  while (!(lines[j].startsWith("  }") && !lines[j].startsWith("  } "))) j++;
  return lines.slice(i, j + 1).join("\n");
}
const seamText = grabFn(rigLines, "_pamFramesMeanDiff") + "\n" + grabFn(rigLines, "_ensureClipTimelineMeta");

const hostFactory = new Function("resolveClipLoose", `
  const clamp = (v, lo, hi) => Math.max(lo, Math.min(hi, v));
  ${seamText}
  globalThis.window = { SolsticeAnimRig: { resolveClip: resolveClipLoose, _ensureClipTimelineMeta } };
  return ({
${WANT.map((n) => methodText[n]).join("\n\n")}
  });
`);
const legacy = hostFactory(resolveClipLoose);
const MUTATIONS = {
  polarAngle2D: (ev) => { const o = ev._h5_polarAngle2D.bind(ev); ev._h5_polarAngle2D = (a, b, c, d) => o(a, b, c, d) + 0.4 * Math.sin(a * 7 + b * 3 + c * 5); }, // phải không triệt tiêu khi lấy hiệu hai góc
  interpMatrix: (ev) => { const o = ev._h5_interpPamMatrix2D.bind(ev); ev._h5_interpPamMatrix2D = (...args) => { const r = o(...args); if (r) args[args.length - 1][0] += 1e-6; return r; }; },
  matchCallList: (ev) => { const o = ev._h5_matchCallList1To1.bind(ev); ev._h5_matchCallList1To1 = (...args) => { const r = o(...args); return r ? r.slice().reverse() : r; }; },
  imageLocalPivot: (ev) => { const o = ev._h5_resolveImageLocalPivot.bind(ev); ev._h5_resolveImageLocalPivot = (im) => { const r = o(im); return [r[0] + 0.5, r[1], r[2]]; }; },
  frameCalls: (ev) => { const o = ev._h5_resolvePamClipFrameCalls.bind(ev); ev._h5_resolvePamClipFrameCalls = (p, c, fi) => (fi === 3 ? null : o(p, c, fi)); },
  seamMeta: (ev) => { ev.rigApi = { ...ev.rigApi, _ensureClipTimelineMeta: () => {} }; },
};
const makeEs6 = (mutation = null) => {
  const ev = new PamClipEvaluator();
  if (mutation) MUTATIONS[mutation](ev);
  return ev;
};

// ---------- dữ liệu PAM ngẫu nhiên ----------
function mulberry32(a) {
  return () => {
    a |= 0; a = (a + 0x6d2b79f5) | 0;
    let t = Math.imul(a ^ (a >>> 15), 1 | a);
    t = (t + Math.imul(t ^ (t >>> 7), 61 | t)) ^ t;
    return ((t ^ (t >>> 14)) >>> 0) / 4294967296;
  };
}

function makePam(seed) {
  const rnd = mulberry32(seed);
  const R = (a, b) => a + (b - a) * rnd();
  const nImg = 3 + Math.floor(rnd() * 6);
  const images = [];
  for (let i = 0; i < nImg; i++) {
    const aw = 20 + Math.floor(rnd() * 80);
    const ah = 20 + Math.floor(rnd() * 80);
    const im = { atlas: "atlas_" + (i % 2), aw, ah, w: aw, h: ah, id: "IMG_" + i };
    if (rnd() < 0.5) im.m = [1, 0, 0, 1, R(-30, 30), R(-30, 30)];
    images.push(im);
  }
  const nLayers = 3 + Math.floor(rnd() * 6);
  const layers = [];
  for (let j = 0; j < nLayers; j++) {
    const img = Math.floor(rnd() * nImg);
    // một số lớp có bản sao cùng (ảnh, chuỗi, sprite) để buộc nhánh ghép theo khoảng cách/góc
    const copies = rnd() < 0.3 ? 2 + Math.floor(rnd() * 2) : 1;
    const twin = copies > 1 && rnd() < 0.6; // song sinh: cùng vị trí, khác góc => góc quyết định kết quả ghép
    const shared = { tx0: R(-80, 80), ty0: R(-80, 80), vx: R(-4, 4), vy: R(-4, 4) };
    for (let cp = 0; cp < copies; cp++) {
      layers.push({
        img, chain: j, sprite: j + 100,
        th0: R(-3, 3), omega: R(-0.25, 0.25), sx: R(0.5, 1.6), sy: R(0.5, 1.6),
        tx0: twin ? shared.tx0 + R(-1, 1) : R(-80, 80),
        ty0: twin ? shared.ty0 + R(-1, 1) : R(-80, 80),
        vx: twin ? shared.vx : R(-4, 4),
        vy: twin ? shared.vy : R(-4, 4),
        flip: rnd() < 0.1,
        jumpy: rnd() < 0.35,
      });
    }
  }
  const totalFrames = 40 + Math.floor(rnd() * 60);
  const frames = [];
  for (let f = 0; f < totalFrames; f++) {
    const calls = [];
    for (const L of layers) {
      if (rnd() < 0.04) continue; // lớp biến mất ở vài khung để thử ghép lớp
      const th = L.th0 + L.omega * f + R(-0.02, 0.02);
      const c = Math.cos(th), s = Math.sin(th);
      const fl = L.flip ? -1 : 1;
      const alpha = rnd() < 0.05 ? 0 : (rnd() < 0.2 ? R(0.2, 1) : 1);
      const jump = L.jumpy && rnd() < 0.15 ? R(170, 420) * (rnd() < 0.5 ? -1 : 1) : 0; // nhảy > 165 => bỏ ghép thứ tự
      calls.push([
        L.img, c * L.sx * fl, s * L.sx * fl, -s * L.sy, c * L.sy,
        L.tx0 + L.vx * f + R(-1, 1) + jump, L.ty0 + L.vy * f + R(-1, 1),
        alpha, L.chain, 0, L.sprite, rnd() < 0.2 ? R(0, 1) : null,
      ]);
    }
    frames.push(calls);
  }
  const clips = {};
  const names = ["idle", "walk", "eat", "die", "plantfood", "plantfood2", "intro", "animation", "recover"];
  let cursor = 0;
  for (const name of names) {
    if (cursor >= totalFrames - 6) break;
    const len = Math.max(4, Math.floor(R(6, Math.min(30, totalFrames - cursor))));
    const end = Math.min(totalFrames - 1, cursor + len - 1);
    const clip = { start: cursor, end, fps: rnd() < 0.8 ? 30 : 24 };
    if (rnd() < 0.2) clip.stopFrame = cursor + Math.floor(rnd() * (end - cursor));
    if (rnd() < 0.15) clip.loop = false;
    if (name === "idle" && rnd() < 0.5) {
      // vòng kín: khung cuối ≈ khung đầu
      frames[end] = frames[cursor].map((c) => c.slice());
    }
    clips[name] = clip;
    cursor = end + 1 + (rnd() < 0.5 ? 0 : 1);
  }
  return { fps: 30, images, frames, clips };
}

// ---------- kịch bản so khớp ----------
const CLIP_NAMES = ["idle", "walk", "eat", "die", "plantfood", "plantfood2", "intro", "animation", "recover", "khong_ton_tai"];
const ENTITIES = [
  null,
  { _forceLoopClip: true },
  { _isOneShotSplat: true },
  { _rigPlayLoop: true },
  { _isDyingZombie: true, _forceLoopClip: true },
  { pfTimer: 1, pfElapsed: 0.4, _pfClipSeq: [{ dur: 0.5, loop: false }, { dur: 0.8, loop: true }] },
  { pfTimer: 1, pfElapsed: 0.1 },
  { reloadTimer: 1 },
];
const MODES = [null, { forceLoop: true }, { forceOneShot: true }];
const TIMES = [0, 0.013, 0.2, 0.5, 1.37, 3.3];

const NUM_DOCS = 120;
function runSuite(es6, quiet = false) {
let compared = 0, nonNull = 0, mismatches = 0, docMismatch = 0;
const firstMismatches = [];

for (let seed = 1; seed <= NUM_DOCS; seed++) {
  const base = makePam(seed);
  const docL = JSON.parse(JSON.stringify(base));
  const docE = JSON.parse(JSON.stringify(base));
  const rnd = mulberry32(seed * 7919);
  const times = TIMES.concat(Array.from({ length: 6 }, () => rnd() * 4));
  for (const clipName of CLIP_NAMES) {
    for (const ent of ENTITIES) {
      for (const mode of MODES) {
        for (const t of times) {
          const entL = ent ? JSON.parse(JSON.stringify(ent)) : null;
          const entE = ent ? JSON.parse(JSON.stringify(ent)) : null;
          const a = legacy._h5_evalPamClipPoses60(docL, clipName, t, null, entL, mode);
          const b = es6.evaluate(docE, clipName, t, null, entE, mode);
          const ja = JSON.stringify(a), jb = JSON.stringify(b);
          compared++;
          if (a) nonNull++;
          if (ja !== jb) {
            mismatches++;
            if (firstMismatches.length < 3) firstMismatches.push({ seed, clipName, ent, mode, t });
          }
        }
      }
    }
  }
  if (JSON.stringify(docL) !== JSON.stringify(docE)) docMismatch++;
}

if (!quiet) {
  console.log(`Số lần so khớp : ${compared}`);
  console.log(`Có pose (≠ null): ${nonNull} (${((100 * nonNull) / compared).toFixed(1)}%)`);
  console.log(`Sai khác pose   : ${mismatches}`);
  console.log(`Sai khác trạng thái PAM sau hiệu chỉnh: ${docMismatch}/${NUM_DOCS}`);
  if (firstMismatches.length) console.log("Ví dụ sai khác:", JSON.stringify(firstMismatches));
}
return { compared, nonNull, mismatches, docMismatch };
}

if (SELFCHECK) {
  let undetected = 0;
  for (const name of Object.keys(MUTATIONS)) {
    const r = runSuite(makeEs6(name), true);
    const detected = r.mismatches > 0 || r.docMismatch > 0;
    if (!detected) undetected++;
    console.log(`  đột biến ${name.padEnd(16)} -> ${detected ? "BỊ PHÁT HIỆN" : "KHÔNG PHÁT HIỆN (lỗ hổng độ phủ)"} (${r.mismatches} pose lệch)`);
  }
  console.log(undetected === 0 ? "SELFCHECK OK: mọi sai khác cố ý đều bị bắt." : `SELFCHECK: còn ${undetected} điểm chưa được phủ.`);
  process.exit(undetected === 0 ? 0 : 1);
}
const r = runSuite(makeEs6(null));
const ok = r.mismatches === 0 && r.docMismatch === 0 && r.nonNull > r.compared * 0.3;
console.log(ok ? "KẾT QUẢ: KHỚP HOÀN TOÀN" : "KẾT QUẢ: CÓ SAI KHÁC");
process.exit(ok ? 0 : 1);
