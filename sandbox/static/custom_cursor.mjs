/**
 * custom_cursor.mjs (?v=288)
 * OS-Level Hardware CSS Custom Cursor System for Solstice Level Editor & 60FPS Sandbox
 * — Full 9-State Animated Cursor Support (.ANI / .CUR / .ICO / Multi-Frame .WEBP / .GIF / .PNG / .SVG + 3x3 Sheet Auto-Slicer).
 *
 * Features:
 * - Default = OFF (System Default cursor). Zero overhead when off.
 * - Supports all 9 OS/Web cursor states with real-time JS frame-stepped hardware CSS animations
 *   (bypasses Chromium/Blink's drop of `!important` inside `@keyframes`):
 *     1. normal     (Arrow / default)            -> 01_Normal_Select.ani
 *     2. crosshair  (Crosshair / Aim / Shovel)   -> 02_Precision_Select.ani
 *     3. wait       (Busy / Wait)                -> 03_Busy.ani
 *     4. text       (IBeam / Text Select)        -> 04_Text_Select.ani
 *     5. move       (SizeAll / Move / Grab)      -> 05_Move.ani
 *     6. pointer    (Hand / Link / Button)       -> 06_Link_Select.ani
 *     7. notAllowed (No / Unavailable / Invalid) -> 07_Unavailable.ani
 *     8. help       (Help / Tooltip ?)           -> 08_Help_Select.ani
 *     9. progress   (AppStarting / Background)   -> 09_Working_In_Background.ani
 * - 1-Click Batch Upload: select all 9 `.ani`/`.webp` files at once (auto-matched by filename)
 *   OR select a single 3x3 animated `.webp` sprite sheet (auto-strips baked 62/93 gray checkerboard,
 *   slices 9 cells, detects pixel-accurate hotspots, and populates all 9 animated cursor states!).
 */

const META_STORAGE_KEY = "solstice.customCursor.meta.v1";
const FALLBACK_BLOB_STORAGE_KEY = "solstice.customCursor.blobs.v1";
const IDB_NAME = "SolsticeEditorPrefsDB";
const IDB_STORE = "customCursors";
const MAX_HW_CURSOR_PX = 128;

export const CURSOR_SLOT_DEFS = [
  {
    key: "normal",
    num: "01",
    label: "Chọn thường (Normal)",
    shortLabel: "01. Thường",
    fallback: "auto",
    btnUploadId: "btnUploadCurNormal",
    inpFileId: "inpFileCurNormal",
    btnClearId: "btnClearCurNormal",
    lblInfoId: "lblCursorNormalInfo",
    tabId: "btnCurTabNormal",
  },
  {
    key: "crosshair",
    num: "02",
    label: "Ngắm / Cọ & Xẻng (+)",
    shortLabel: "02. Ngắm (+)",
    fallback: "crosshair",
    btnUploadId: "btnUploadCurCrosshair",
    inpFileId: "inpFileCurCrosshair",
    btnClearId: "btnClearCurCrosshair",
    lblInfoId: "lblCursorCrosshairInfo",
    tabId: "btnCurTabCrosshair",
  },
  {
    key: "wait",
    num: "03",
    label: "Đang bận / Chờ (Busy)",
    shortLabel: "03. Bận",
    fallback: "wait",
    btnUploadId: "btnUploadCurWait",
    inpFileId: "inpFileCurWait",
    btnClearId: "btnClearCurWait",
    lblInfoId: "lblCursorWaitInfo",
    tabId: "btnCurTabWait",
  },
  {
    key: "text",
    num: "04",
    label: "Nhập chữ (Text / I-Beam)",
    shortLabel: "04. Chữ (I)",
    fallback: "text",
    btnUploadId: "btnUploadCurText",
    inpFileId: "inpFileCurText",
    btnClearId: "btnClearCurText",
    lblInfoId: "lblCursorTextInfo",
    tabId: "btnCurTabText",
  },
  {
    key: "move",
    num: "05",
    label: "Kéo / Di chuyển (Move)",
    shortLabel: "05. Kéo",
    fallback: "move",
    btnUploadId: "btnUploadCurMove",
    inpFileId: "inpFileCurMove",
    btnClearId: "btnClearCurMove",
    lblInfoId: "lblCursorMoveInfo",
    tabId: "btnCurTabMove",
  },
  {
    key: "pointer",
    num: "06",
    label: "Bấm nút / Thẻ (Pointer)",
    shortLabel: "06. Nút bấm",
    fallback: "pointer",
    btnUploadId: "btnUploadCurPointer",
    inpFileId: "inpFileCurPointer",
    btnClearId: "btnClearCurPointer",
    lblInfoId: "lblCursorPointerInfo",
    tabId: "btnCurTabPointer",
  },
  {
    key: "notAllowed",
    num: "07",
    label: "Không khả dụng (Cấm)",
    shortLabel: "07. Cấm (X)",
    fallback: "not-allowed",
    btnUploadId: "btnUploadCurNotAllowed",
    inpFileId: "inpFileCurNotAllowed",
    btnClearId: "btnClearCurNotAllowed",
    lblInfoId: "lblCursorNotAllowedInfo",
    tabId: "btnCurTabNotAllowed",
  },
  {
    key: "help",
    num: "08",
    label: "Trợ giúp (Help ?)",
    shortLabel: "08. Trợ giúp",
    fallback: "help",
    btnUploadId: "btnUploadCurHelp",
    inpFileId: "inpFileCurHelp",
    btnClearId: "btnClearCurHelp",
    lblInfoId: "lblCursorHelpInfo",
    tabId: "btnCurTabHelp",
  },
  {
    key: "progress",
    num: "09",
    label: "Chạy nền (Background)",
    shortLabel: "09. Chạy nền",
    fallback: "progress",
    btnUploadId: "btnUploadCurProgress",
    inpFileId: "inpFileCurProgress",
    btnClearId: "btnClearCurProgress",
    lblInfoId: "lblCursorProgressInfo",
    tabId: "btnCurTabProgress",
  },
];

export const ALL_SLOT_KEYS = CURSOR_SLOT_DEFS.map((d) => d.key);

function createEmptySlots() {
  const obj = {};
  for (const k of ALL_SLOT_KEYS) obj[k] = null;
  return obj;
}

function hasAnyPopulatedSlot(slots) {
  if (!slots || typeof slots !== "object") return false;
  return ALL_SLOT_KEYS.some((k) => Boolean(slots[k] && slots[k].dataUrl));
}

function trText(vi) {
  if (typeof window !== "undefined" && window.SolsticeI18n) {
    if (typeof window.SolsticeI18n.tr === "function") {
      return window.SolsticeI18n.tr(vi);
    }
    if (typeof window.SolsticeI18n.getLang === "function" && window.SolsticeI18n.getLang() === "en" && typeof window.SolsticeI18n.translate === "function") {
      return window.SolsticeI18n.translate(vi) ?? vi;
    }
  }
  return vi;
}

function clampInt(v, lo, hi) {
  const n = Math.round(Number(v) || 0);
  return Math.max(lo, Math.min(hi, n));
}

export function autoMatchSlotFromFilename(fileName) {
  const low = String(fileName || "").toLowerCase();
  if (/(?:^|[^0-9])0?1[_\-\s]|normal|arrow|default/.test(low)) return "normal";
  if (/(?:^|[^0-9])0?2[_\-\s]|precision|crosshair|cross|aim|reticle/.test(low)) return "crosshair";
  if (/(?:^|[^0-9])0?3[_\-\s]|busy|wait|spin|loading/.test(low)) return "wait";
  if (/(?:^|[^0-9])0?4[_\-\s]|text|ibeam|beam|edit/.test(low)) return "text";
  if (/(?:^|[^0-9])0?5[_\-\s]|move|sizeall|resize|grab|drag/.test(low)) return "move";
  if (/(?:^|[^0-9])0?6[_\-\s]|link|pointer|hand|click/.test(low)) return "pointer";
  if (/(?:^|[^0-9])0?7[_\-\s]|unavail|not[\-_]?allow|forbid|no[_\-\.]|disabled/.test(low)) return "notAllowed";
  if (/(?:^|[^0-9])0?8[_\-\s]|help|question/.test(low)) return "help";
  if (/(?:^|[^0-9])0?9[_\-\s]|working|appstarting|progress|background/.test(low)) return "progress";
  return null;
}

/* ======================== INDEXEDDB + FALLBACK STORE ======================== */

function openCursorIdb() {
  return new Promise((resolve) => {
    if (typeof window === "undefined" || !window.indexedDB) {
      resolve(null);
      return;
    }
    try {
      const req = window.indexedDB.open(IDB_NAME, 1);
      req.onupgradeneeded = () => {
        const db = req.result;
        if (!db.objectStoreNames.contains(IDB_STORE)) {
          db.createObjectStore(IDB_STORE);
        }
      };
      req.onsuccess = () => resolve(req.result);
      req.onerror = () => resolve(null);
    } catch (_e) {
      resolve(null);
    }
  });
}

async function idbLoadSlots() {
  const empty = createEmptySlots();
  const db = await openCursorIdb();
  if (db) {
    try {
      const val = await new Promise((resolve) => {
        const tx = db.transaction(IDB_STORE, "readonly");
        const st = tx.objectStore(IDB_STORE);
        const r = st.get("slots_v1");
        r.onsuccess = () => resolve(r.result || null);
        r.onerror = () => resolve(null);
      });
      if (val && typeof val === "object") {
        for (const k of ALL_SLOT_KEYS) empty[k] = val[k] || null;
        return empty;
      }
    } catch (_e) {}
  }
  try {
    const raw = window.localStorage.getItem(FALLBACK_BLOB_STORAGE_KEY);
    if (raw) {
      const parsed = JSON.parse(raw);
      if (parsed && typeof parsed === "object") {
        for (const k of ALL_SLOT_KEYS) empty[k] = parsed[k] || null;
      }
    }
  } catch (_e) {}
  return empty;
}

async function idbSaveSlots(slots) {
  const payload = createEmptySlots();
  if (slots && typeof slots === "object") {
    for (const k of ALL_SLOT_KEYS) {
      payload[k] = slots[k] || null;
    }
  }
  const db = await openCursorIdb();
  if (db) {
    try {
      await new Promise((resolve) => {
        const tx = db.transaction(IDB_STORE, "readwrite");
        tx.objectStore(IDB_STORE).put(payload, "slots_v1");
        tx.oncomplete = () => resolve(true);
        tx.onerror = () => resolve(false);
      });
    } catch (_e) {}
  }
  try {
    window.localStorage.setItem(FALLBACK_BLOB_STORAGE_KEY, JSON.stringify(payload));
  } catch (_e) {}
}

/* ======================== BINARY .CUR / .ICO / .ANI PARSERS ======================== */

function decodeDibToCanvas(bytes, offset, length, entryW, entryH) {
  const dv = new DataView(bytes.buffer, bytes.byteOffset + offset, length);
  if (length < 40) throw new Error("Invalid DIB header");
  const headerSize = dv.getUint32(0, true);
  const bmpW = dv.getInt32(4, true);
  const bmpH = dv.getInt32(8, true);
  const bpp = dv.getUint16(14, true);
  const compression = dv.getUint32(16, true);
  const clrUsed = dv.getUint32(32, true);

  const width = Math.abs(bmpW) || entryW || 32;
  const rawH = Math.abs(bmpH);
  const topDown = bmpH < 0;
  const height = entryH > 0 ? entryH : Math.max(1, Math.floor(rawH / 2));

  if (compression !== 0 && compression !== 3) {
    throw new Error(`Unsupported CUR DIB compression: ${compression}`);
  }

  let paletteOffset = headerSize;
  if (compression === 3 && (bpp === 16 || bpp === 32) && headerSize === 40) {
    paletteOffset += 12;
  }
  const numColors = bpp <= 8 ? (clrUsed > 0 ? clrUsed : (1 << bpp)) : 0;
  const xorOffset = paletteOffset + numColors * 4;

  const palette = new Uint8Array(numColors * 4);
  for (let i = 0; i < numColors; i++) {
    const p = paletteOffset + i * 4;
    if (p + 3 < length) {
      palette[i * 4 + 0] = dv.getUint8(p + 2);
      palette[i * 4 + 1] = dv.getUint8(p + 1);
      palette[i * 4 + 2] = dv.getUint8(p + 0);
      palette[i * 4 + 3] = 255;
    }
  }

  const xorStride = Math.floor((width * bpp + 31) / 32) * 4;
  const andOffset = xorOffset + xorStride * height;
  const andStride = Math.floor((width + 31) / 32) * 4;

  const cvs = document.createElement("canvas");
  cvs.width = width;
  cvs.height = height;
  const ctx = cvs.getContext("2d");
  const imgData = ctx.createImageData(width, height);
  const out = imgData.data;

  let anyExplicitAlpha = false;
  if (bpp === 32) {
    for (let y = 0; y < height && !anyExplicitAlpha; y++) {
      const srcRow = topDown ? y : (height - 1 - y);
      const rowPos = xorOffset + srcRow * xorStride;
      for (let x = 0; x < width; x++) {
        const pxPos = rowPos + x * 4;
        if (pxPos + 3 < length && dv.getUint8(pxPos + 3) !== 0) {
          anyExplicitAlpha = true;
          break;
        }
      }
    }
  }

  for (let y = 0; y < height; y++) {
    const srcRow = topDown ? y : (height - 1 - y);
    const rowPos = xorOffset + srcRow * xorStride;
    const maskRowPos = andOffset + srcRow * andStride;

    for (let x = 0; x < width; x++) {
      let r = 0, g = 0, b = 0, a = 255;
      if (bpp === 32) {
        const p = rowPos + x * 4;
        if (p + 3 < length) {
          b = dv.getUint8(p + 0);
          g = dv.getUint8(p + 1);
          r = dv.getUint8(p + 2);
          a = anyExplicitAlpha ? dv.getUint8(p + 3) : 255;
        }
      } else if (bpp === 24) {
        const p = rowPos + x * 3;
        if (p + 2 < length) {
          b = dv.getUint8(p + 0);
          g = dv.getUint8(p + 1);
          r = dv.getUint8(p + 2);
        }
      } else if (bpp === 8) {
        const p = rowPos + x;
        const idx = p < length ? dv.getUint8(p) : 0;
        r = palette[idx * 4 + 0] || 0;
        g = palette[idx * 4 + 1] || 0;
        b = palette[idx * 4 + 2] || 0;
      } else if (bpp === 4) {
        const p = rowPos + (x >> 1);
        const byteVal = p < length ? dv.getUint8(p) : 0;
        const idx = (x & 1) === 0 ? (byteVal >> 4) : (byteVal & 0x0f);
        r = palette[idx * 4 + 0] || 0;
        g = palette[idx * 4 + 1] || 0;
        b = palette[idx * 4 + 2] || 0;
      } else if (bpp === 1) {
        const p = rowPos + (x >> 3);
        const byteVal = p < length ? dv.getUint8(p) : 0;
        const idx = (byteVal >> (7 - (x & 7))) & 1;
        r = palette[idx * 4 + 0] || 0;
        g = palette[idx * 4 + 1] || 0;
        b = palette[idx * 4 + 2] || 0;
      }

      if (bpp < 32 || !anyExplicitAlpha) {
        const mp = maskRowPos + (x >> 3);
        if (mp < length) {
          const maskBit = (dv.getUint8(mp) >> (7 - (x & 7))) & 1;
          if (maskBit === 1) {
            a = 0;
          }
        }
      }

      const dst = (y * width + x) * 4;
      out[dst + 0] = r;
      out[dst + 1] = g;
      out[dst + 2] = b;
      out[dst + 3] = a;
    }
  }

  ctx.putImageData(imgData, 0, 0);
  return cvs;
}

function loadImageElement(srcUrl) {
  return new Promise((resolve, reject) => {
    const img = new Image();
    img.onload = () => resolve(img);
    img.onerror = () => reject(new Error("Image decode failed"));
    img.src = srcUrl;
  });
}

function scaleCanvasToLimit(srcCanvasOrImg, srcW, srcH, targetMaxPx, crispPixel = false) {
  const maxDim = Math.min(MAX_HW_CURSOR_PX, Math.max(16, Number(targetMaxPx) || MAX_HW_CURSOR_PX));
  let dstW = srcW;
  let dstH = srcH;
  if (srcW > maxDim || srcH > maxDim) {
    const ratio = Math.min(maxDim / srcW, maxDim / srcH);
    dstW = Math.max(1, Math.round(srcW * ratio));
    dstH = Math.max(1, Math.round(srcH * ratio));
  }
  const cvs = document.createElement("canvas");
  cvs.width = dstW;
  cvs.height = dstH;
  const ctx = cvs.getContext("2d");
  ctx.clearRect(0, 0, dstW, dstH);
  ctx.imageSmoothingEnabled = !crispPixel;
  if (!crispPixel) ctx.imageSmoothingQuality = "high";
  ctx.drawImage(srcCanvasOrImg, 0, 0, dstW, dstH);
  return {
    dataUrl: cvs.toDataURL("image/png"),
    width: dstW,
    height: dstH,
    scaleX: dstW / Math.max(1, srcW),
    scaleY: dstH / Math.max(1, srcH),
  };
}

function resizeSourceToTargetBox(srcCanvasOrImg, srcW, srcH, targetBoxPx, crispPixel = false) {
  const box = clampInt(targetBoxPx, 16, MAX_HW_CURSOR_PX);
  const ratio = Math.min(box / Math.max(1, srcW), box / Math.max(1, srcH));
  const dstW = Math.max(1, Math.min(MAX_HW_CURSOR_PX, Math.round(srcW * ratio)));
  const dstH = Math.max(1, Math.min(MAX_HW_CURSOR_PX, Math.round(srcH * ratio)));
  const cvs = document.createElement("canvas");
  cvs.width = dstW;
  cvs.height = dstH;
  const ctx = cvs.getContext("2d");
  ctx.clearRect(0, 0, dstW, dstH);
  ctx.imageSmoothingEnabled = !crispPixel;
  if (!crispPixel) ctx.imageSmoothingQuality = "high";
  ctx.drawImage(srcCanvasOrImg, 0, 0, dstW, dstH);
  return {
    dataUrl: cvs.toDataURL("image/png"),
    width: dstW,
    height: dstH,
    scaleX: dstW / Math.max(1, srcW),
    scaleY: dstH / Math.max(1, srcH),
  };
}

export async function parseCurOrIcoBytes(uint8, opts = {}) {
  const dv = new DataView(uint8.buffer, uint8.byteOffset, uint8.byteLength);
  if (uint8.byteLength < 22) throw new Error("CUR/ICO file too small");
  const reserved = dv.getUint16(0, true);
  const icoType = dv.getUint16(2, true);
  const count = dv.getUint16(4, true);
  if (reserved !== 0 || (icoType !== 1 && icoType !== 2) || count < 1) {
    throw new Error("Invalid CUR/ICO header");
  }

  let best = null;
  for (let i = 0; i < count; i++) {
    const base = 6 + i * 16;
    if (base + 16 > uint8.byteLength) break;
    const wRaw = dv.getUint8(base + 0);
    const hRaw = dv.getUint8(base + 1);
    const w = wRaw === 0 ? 256 : wRaw;
    const h = hRaw === 0 ? 256 : hRaw;
    const wPlanes = dv.getUint16(base + 4, true);
    const wBitCount = dv.getUint16(base + 6, true);
    const bytesInRes = dv.getUint32(base + 8, true);
    const imageOffset = dv.getUint32(base + 12, true);
    if (imageOffset + bytesInRes > uint8.byteLength || bytesInRes < 8) continue;
    const score = (w <= 128 ? w : 64) * 10 + (icoType === 1 ? wBitCount : 32);
    if (!best || score > best.score) {
      best = {
        w,
        h,
        hotX: icoType === 2 ? wPlanes : 0,
        hotY: icoType === 2 ? wBitCount : 0,
        bytesInRes,
        imageOffset,
        score,
      };
    }
  }
  if (!best) throw new Error("No valid cursor image entry in CUR/ICO");

  const sig0 = uint8[best.imageOffset];
  const sig1 = uint8[best.imageOffset + 1];
  const sig2 = uint8[best.imageOffset + 2];
  const sig3 = uint8[best.imageOffset + 3];
  const isPng = sig0 === 0x89 && sig1 === 0x50 && sig2 === 0x4e && sig3 === 0x47;

  let srcSurface = null;
  let realW = best.w;
  let realH = best.h;

  if (isPng) {
    const slice = uint8.slice(best.imageOffset, best.imageOffset + best.bytesInRes);
    const blob = new Blob([slice], { type: "image/png" });
    const url = URL.createObjectURL(blob);
    try {
      const img = await loadImageElement(url);
      realW = img.naturalWidth || best.w;
      realH = img.naturalHeight || best.h;
      srcSurface = img;
    } finally {
      URL.revokeObjectURL(url);
    }
  } else {
    const cvs = decodeDibToCanvas(uint8, best.imageOffset, best.bytesInRes, best.w, best.h);
    realW = cvs.width;
    realH = cvs.height;
    srcSurface = cvs;
  }

  const keepNative = opts.keepNativeCurSize !== false;
  const targetSize = clampInt(opts.targetSize || 32, 24, 96);
  const crisp = Boolean(opts.crispPixel);
  const scaled = keepNative
    ? scaleCanvasToLimit(srcSurface, realW, realH, MAX_HW_CURSOR_PX, crisp)
    : resizeSourceToTargetBox(srcSurface, realW, realH, targetSize, crisp);

  const hotX = clampInt(Math.round(best.hotX * scaled.scaleX), 0, Math.max(0, scaled.width - 1));
  const hotY = clampInt(Math.round(best.hotY * scaled.scaleY), 0, Math.max(0, scaled.height - 1));

  return {
    kind: "static",
    format: icoType === 2 ? "cur" : "ico",
    width: scaled.width,
    height: scaled.height,
    nativeWidth: realW,
    nativeHeight: realH,
    nativeHotX: best.hotX,
    nativeHotY: best.hotY,
    hotX,
    hotY,
    dataUrl: scaled.dataUrl,
    frames: [
      {
        dataUrl: scaled.dataUrl,
        width: scaled.width,
        height: scaled.height,
        hotX,
        hotY,
        durationMs: 100,
      },
    ],
  };
}

function readFourCC(uint8, pos) {
  return String.fromCharCode(
    uint8[pos] || 0,
    uint8[pos + 1] || 0,
    uint8[pos + 2] || 0,
    uint8[pos + 3] || 0
  );
}

export async function parseAniBytes(uint8, opts = {}) {
  const dv = new DataView(uint8.buffer, uint8.byteOffset, uint8.byteLength);
  if (uint8.byteLength < 36 || readFourCC(uint8, 0) !== "RIFF" || readFourCC(uint8, 8) !== "ACON") {
    throw new Error("Invalid RIFF ACON (.ani) header");
  }

  let defaultJiffies = 6; // 6/60s = 100ms
  let cSteps = 0;
  const rates = [];
  const seq = [];
  const iconPayloads = [];

  function walkChunks(start, end) {
    let pos = start;
    while (pos + 8 <= end) {
      const id = readFourCC(uint8, pos);
      const size = dv.getUint32(pos + 4, true);
      const dataStart = pos + 8;
      const dataEnd = Math.min(end, dataStart + size);
      if (id === "LIST" && dataStart + 4 <= dataEnd) {
        const listType = readFourCC(uint8, dataStart);
        if (listType === "fram") {
          walkChunks(dataStart + 4, dataEnd);
        }
      } else if (id === "anih" && size >= 36) {
        cSteps = dv.getUint32(dataStart + 8, true);
        const dispRate = dv.getUint32(dataStart + 28, true);
        if (dispRate > 0) defaultJiffies = dispRate;
      } else if (id === "rate") {
        for (let p = dataStart; p + 4 <= dataEnd; p += 4) {
          rates.push(dv.getUint32(p, true));
        }
      } else if (id === "seq ") {
        for (let p = dataStart; p + 4 <= dataEnd; p += 4) {
          seq.push(dv.getUint32(p, true));
        }
      } else if (id === "icon" && dataEnd > dataStart) {
        iconPayloads.push(uint8.subarray(dataStart, dataEnd));
      }
      pos = dataStart + size + (size & 1);
    }
  }

  walkChunks(12, uint8.byteLength);
  if (iconPayloads.length === 0) {
    throw new Error("No icon frames found in .ani file");
  }

  const decodedIcons = [];
  for (let i = 0; i < iconPayloads.length; i++) {
    const parsed = await parseCurOrIcoBytes(iconPayloads[i], opts);
    decodedIcons.push(parsed);
  }

  const stepCount = seq.length > 0 ? seq.length : (cSteps > 0 ? Math.min(cSteps, Math.max(decodedIcons.length, rates.length)) : decodedIcons.length);
  const timeline = [];
  for (let s = 0; s < Math.max(1, stepCount); s++) {
    const iconIdx = seq.length > 0 ? clampInt(seq[s], 0, decodedIcons.length - 1) : (s % decodedIcons.length);
    const frameObj = decodedIcons[iconIdx];
    const jiffies = rates.length > s && rates[s] > 0 ? rates[s] : defaultJiffies;
    const durationMs = Math.max(16, Math.round((jiffies * 1000) / 60));
    timeline.push({
      dataUrl: frameObj.dataUrl,
      width: frameObj.width,
      height: frameObj.height,
      hotX: frameObj.hotX,
      hotY: frameObj.hotY,
      durationMs,
    });
  }

  const first = timeline[0];
  return {
    kind: timeline.length > 1 ? "animated" : "static",
    format: "ani",
    width: first.width,
    height: first.height,
    nativeWidth: decodedIcons[0].nativeWidth,
    nativeHeight: decodedIcons[0].nativeHeight,
    nativeHotX: decodedIcons[0].nativeHotX,
    nativeHotY: decodedIcons[0].nativeHotY,
    hotX: first.hotX,
    hotY: first.hotY,
    dataUrl: first.dataUrl,
    frames: timeline,
  };
}

async function decodeRawImageFrames(file) {
  const extFmt = (file.name.split(".").pop() || "png").toLowerCase();
  if (
    typeof window !== "undefined" &&
    typeof window.ImageDecoder === "function" &&
    (extFmt === "webp" || extFmt === "gif" || file.type === "image/webp" || file.type === "image/gif")
  ) {
    try {
      const mime = file.type || (extFmt === "webp" ? "image/webp" : "image/gif");
      const buf = await file.arrayBuffer();
      const decoder = new window.ImageDecoder({ data: buf, type: mime });
      await decoder.tracks.ready;
      const track = decoder.tracks.selectedTrack;
      const frameCount = Math.min(64, Number(track && track.frameCount) || 1);
      if (frameCount > 1) {
        const canvases = [];
        for (let fi = 0; fi < frameCount; fi++) {
          const res = await decoder.decode({ frameIndex: fi });
          const vf = res.image;
          const natW = vf.displayWidth || vf.codedWidth || 32;
          const natH = vf.displayHeight || vf.codedHeight || 32;
          const durUs = Number(vf.duration || 100000);
          const durationMs = Math.max(16, Math.round(durUs / 1000) || 100);
          const tmpCvs = document.createElement("canvas");
          tmpCvs.width = natW;
          tmpCvs.height = natH;
          tmpCvs.getContext("2d").drawImage(vf, 0, 0);
          vf.close();
          canvases.push({ canvas: tmpCvs, width: natW, height: natH, durationMs });
        }
        decoder.close();
        if (canvases.length > 1) return { extFmt, frames: canvases };
      } else {
        decoder.close();
      }
    } catch (_e) {}
  }

  const url = URL.createObjectURL(file);
  try {
    const img = await loadImageElement(url);
    const natW = img.naturalWidth || 32;
    const natH = img.naturalHeight || 32;
    const cvs = document.createElement("canvas");
    cvs.width = natW;
    cvs.height = natH;
    cvs.getContext("2d").drawImage(img, 0, 0);
    return { extFmt, frames: [{ canvas: cvs, width: natW, height: natH, durationMs: 100 }] };
  } finally {
    URL.revokeObjectURL(url);
  }
}

export async function parseRasterImageFile(file, opts = {}) {
  const targetSize = clampInt(opts.targetSize || 32, 24, 96);
  const crisp = Boolean(opts.crispPixel);
  const decoded = await decodeRawImageFrames(file);
  const rawFrames = decoded.frames;
  const natW = rawFrames[0].width;
  const natH = rawFrames[0].height;

  const timeline = [];
  const masterFrames = [];
  for (let i = 0; i < rawFrames.length; i++) {
    const rf = rawFrames[i];
    const scaled = resizeSourceToTargetBox(rf.canvas, rf.width, rf.height, targetSize, crisp);
    const master = scaleCanvasToLimit(rf.canvas, rf.width, rf.height, MAX_HW_CURSOR_PX, crisp);
    timeline.push({
      dataUrl: scaled.dataUrl,
      width: scaled.width,
      height: scaled.height,
      hotX: 0,
      hotY: 0,
      durationMs: rf.durationMs,
    });
    masterFrames.push({
      dataUrl: master.dataUrl,
      durationMs: rf.durationMs,
    });
  }

  const first = timeline[0];
  return {
    kind: timeline.length > 1 ? "animated" : "static",
    format: decoded.extFmt,
    width: first.width,
    height: first.height,
    nativeWidth: natW,
    nativeHeight: natH,
    nativeHotX: 0,
    nativeHotY: 0,
    hotX: 0,
    hotY: 0,
    dataUrl: first.dataUrl,
    masterDataUrl: masterFrames[0].dataUrl,
    masterFrames,
    frames: timeline,
  };
}

/* ============ 3x3 SPRITE-SHEET AUTO-SLICER (e.g. saiba-momoi-3744836018.webp) ============ */

function stripBakedGrayCheckerboardInPlace(cvs) {
  const w = cvs.width;
  const h = cvs.height;
  const ctx = cvs.getContext("2d");
  const imgData = ctx.getImageData(0, 0, w, h);
  const d = imgData.data;
  // Check if corners are opaque low-chroma gray (~62 / ~93 checkerboard)
  let opaqueGrayCorners = 0;
  const cornerPts = [[0, 0], [w - 1, 0], [0, h - 1], [w - 1, h - 1]];
  for (const [cx, cy] of cornerPts) {
    const p = (cy * w + cx) * 4;
    const r = d[p], g = d[p + 1], b = d[p + 2], a = d[p + 3];
    const ch = Math.max(r, g, b) - Math.min(r, g, b);
    const lum = (r + g + b) / 3;
    if (a > 240 && ch <= 12 && lum >= 48 && lum <= 108) opaqueGrayCorners++;
  }
  if (opaqueGrayCorners < 3) return; // Already transparent!

  for (let y = 0; y < h; y++) {
    for (let x = 0; x < w; x++) {
      const p = (y * w + x) * 4;
      const r = d[p], g = d[p + 1], b = d[p + 2];
      const ch = Math.max(r, g, b) - Math.min(r, g, b);
      const lum = (r + g + b) / 3;
      const near62 = Math.abs(lum - 62) <= 9.5;
      const near93 = Math.abs(lum - 93) <= 9.5;
      const nearSeam = ((x % 64) <= 2 || (x % 64) >= 61 || (y % 64) <= 2 || (y % 64) >= 61) && lum >= 54 && lum <= 101;
      if (ch <= 10 && (near62 || near93 || nearSeam)) {
        d[p] = 0;
        d[p + 1] = 0;
        d[p + 2] = 0;
        d[p + 3] = 0;
      }
    }
  }
  ctx.putImageData(imgData, 0, 0);
}

export async function slice3x3CursorSheetFile(file, opts = {}) {
  const targetSize = clampInt(opts.targetSize || 48, 24, 96);
  const crisp = opts.crispPixel !== false;
  const decoded = await decodeRawImageFrames(file);
  const rawFrames = decoded.frames;
  const W = rawFrames[0].width;
  const H = rawFrames[0].height;
  for (const rf of rawFrames) {
    stripBakedGrayCheckerboardInPlace(rf.canvas);
  }

  // Standard 3x3 grid order matching Saiba Momoi sheet:
  // (0,0)=normal, (0,1)=crosshair, (0,2)=wait,
  // (1,0)=text,   (1,1)=move,      (1,2)=pointer,
  // (2,0)=notAllowed, (2,1)=help,  (2,2)=progress
  const gridRoles = [
    { key: "normal", r: 0, c: 0, hotFrac: [0.12, 0.08] },
    { key: "crosshair", r: 0, c: 1, hotFrac: [0.50, 0.44] },
    { key: "wait", r: 0, c: 2, hotFrac: [0.48, 0.48] },
    { key: "text", r: 1, c: 0, hotFrac: [0.21, 0.48] },
    { key: "move", r: 1, c: 1, hotFrac: [0.50, 0.49] },
    { key: "pointer", r: 1, c: 2, hotFrac: [0.16, 0.12] },
    { key: "notAllowed", r: 2, c: 0, hotFrac: [0.10, 0.06] },
    { key: "help", r: 2, c: 1, hotFrac: [0.27, 0.23] },
    { key: "progress", r: 2, c: 2, hotFrac: [0.10, 0.05] },
  ];

  const cellW = Math.floor(W / 3);
  const cellH = Math.floor(H / 3);
  const outSlots = {};

  for (const spec of gridRoles) {
    const x0 = spec.c * cellW;
    const y0 = spec.r * cellH;
    const cw = spec.c === 2 ? (W - x0) : cellW;
    const ch = spec.r === 2 ? (H - y0) : cellH;

    const timeline = [];
    const masterFrames = [];
    for (const rf of rawFrames) {
      const cellCvs = document.createElement("canvas");
      cellCvs.width = cw;
      cellCvs.height = ch;
      cellCvs.getContext("2d").drawImage(rf.canvas, x0, y0, cw, ch, 0, 0, cw, ch);
      const scaled = resizeSourceToTargetBox(cellCvs, cw, ch, targetSize, crisp);
      const master = scaleCanvasToLimit(cellCvs, cw, ch, MAX_HW_CURSOR_PX, crisp);
      const hx = clampInt(Math.round(spec.hotFrac[0] * scaled.width), 0, Math.max(0, scaled.width - 1));
      const hy = clampInt(Math.round(spec.hotFrac[1] * scaled.height), 0, Math.max(0, scaled.height - 1));
      timeline.push({
        dataUrl: scaled.dataUrl,
        width: scaled.width,
        height: scaled.height,
        hotX: hx,
        hotY: hy,
        durationMs: rf.durationMs,
      });
      masterFrames.push({
        dataUrl: master.dataUrl,
        durationMs: rf.durationMs,
      });
    }

    const first = timeline[0];
    outSlots[spec.key] = {
      kind: timeline.length > 1 ? "animated" : "static",
      format: decoded.extFmt,
      fileName: `${file.name}#${spec.key}`,
      width: first.width,
      height: first.height,
      nativeWidth: cw,
      nativeHeight: ch,
      nativeHotX: Math.round(spec.hotFrac[0] * cw),
      nativeHotY: Math.round(spec.hotFrac[1] * ch),
      hotX: first.hotX,
      hotY: first.hotY,
      dataUrl: first.dataUrl,
      masterDataUrl: masterFrames[0].dataUrl,
      masterFrames,
      frames: timeline,
    };
  }
  return outSlots;
}

/* ======================== 9-STATE CSS GENERATOR ======================== */

const POINTER_SELECTORS = [
  "html.sol-custom-cursor-on button:not(:disabled)",
  "html.sol-custom-cursor-on button:not(:disabled) *",
  "html.sol-custom-cursor-on a[href]",
  "html.sol-custom-cursor-on a[href] *",
  "html.sol-custom-cursor-on select:not(:disabled)",
  "html.sol-custom-cursor-on select:not(:disabled) option",
  "html.sol-custom-cursor-on summary",
  "html.sol-custom-cursor-on label.mchk",
  "html.sol-custom-cursor-on label.mchk *",
  "html.sol-custom-cursor-on input[type=checkbox]:not(:disabled)",
  "html.sol-custom-cursor-on input[type=radio]:not(:disabled)",
  "html.sol-custom-cursor-on input[type=range]:not(:disabled)",
  "html.sol-custom-cursor-on [role='button']:not([aria-disabled='true'])",
  "html.sol-custom-cursor-on [role='button']:not([aria-disabled='true']) *",
  "html.sol-custom-cursor-on [role='tab']:not([aria-disabled='true'])",
  "html.sol-custom-cursor-on .pkt-cell",
  "html.sol-custom-cursor-on .pkt-cell *",
  "html.sol-custom-cursor-on .card-item",
  "html.sol-custom-cursor-on .card-item *",
  "html.sol-custom-cursor-on .dtab:not(:disabled)",
  "html.sol-custom-cursor-on .dtab:not(:disabled) *",
  "html.sol-custom-cursor-on .tier-btn:not(:disabled)",
  "html.sol-custom-cursor-on .tier-btn:not(:disabled) *",
  "html.sol-custom-cursor-on .w-tab",
  "html.sol-custom-cursor-on .w-tab *",
  "html.sol-custom-cursor-on .mbtn:not(:disabled)",
  "html.sol-custom-cursor-on .mbtn:not(:disabled) *",
  "html.sol-custom-cursor-on .tbtn:not(:disabled)",
  "html.sol-custom-cursor-on .tbtn:not(:disabled) *",
  "html.sol-custom-cursor-on .sw-btn:not(:disabled)",
  "html.sol-custom-cursor-on .sw-btn:not(:disabled) *",
  "html.sol-custom-cursor-on .src-tab:not(:disabled)",
  "html.sol-custom-cursor-on .spd-btn:not(:disabled)",
  "html.sol-custom-cursor-on .wgrp-del-btn:not(:disabled)",
  "html.sol-custom-cursor-on .mini-act-btn:not(:disabled)",
  "html.sol-custom-cursor-on .wave-drop-prompt",
  "html.sol-custom-cursor-on .wave-drop-prompt *",
  "html.sol-custom-cursor-on .slot-box",
  "html.sol-custom-cursor-on .mini-tag button",
  "html.sol-custom-cursor-on .sch-stab",
  "html.sol-custom-cursor-on .dlg-close",
  "html.sol-custom-cursor-on .lvl-row",
  "html.sol-custom-cursor-on .lvl-row *",
  "html.sol-custom-cursor-on .decomp-pill",
  "html.sol-custom-cursor-on .decomp-file-item",
  "html.sol-custom-cursor-on .decomp-file-item *",
  "html.sol-custom-cursor-on .decomp-code-pre .tok-va",
  "html.sol-custom-cursor-on .cup-item",
  "html.sol-custom-cursor-on .cup-item *",
  "html.sol-custom-cursor-on .act-row-pill",
  "html.sol-custom-cursor-on .act-row-pill *",
  "html.sol-custom-cursor-on .act-zchip",
  "html.sol-custom-cursor-on .act-zchip *",
  "html.sol-custom-cursor-on .elm-stab",
  "html.sol-custom-cursor-on .elm-zpill button",
  "html.sol-custom-cursor-on .elm-brush-add",
  "html.sol-custom-cursor-on .elm-gcell",
  "html.sol-custom-cursor-on .lvs-seg-btn",
  "html.sol-custom-cursor-on .lvs-close",
  "html.sol-custom-cursor-on .lvs-nav-item",
  "html.sol-custom-cursor-on .lvs-nav-item *",
  "html.sol-custom-cursor-on .lvs-row-key",
  "html.sol-custom-cursor-on .sol-cur-slot-card",
  "html.sol-custom-cursor-on .sol-cur-slot-card *",
  "html.sol-custom-cursor-on .sol-cur-test-btn",
  "html.sol-custom-cursor-on .sol-cur-test-pointer",
].join(",\n");

const TEXT_INPUT_SELECTORS = [
  "html.sol-custom-cursor-on input[type=text]:not(:disabled)",
  "html.sol-custom-cursor-on input[type=number]:not(:disabled)",
  "html.sol-custom-cursor-on input[type=search]:not(:disabled)",
  "html.sol-custom-cursor-on textarea:not(:disabled)",
  "html.sol-custom-cursor-on [contenteditable='true']",
  "html.sol-custom-cursor-on .sol-cur-test-inp",
  "html.sol-custom-cursor-on .sol-cur-test-text",
].join(",\n");

const CROSSHAIR_SELECTORS = [
  "html.sol-custom-cursor-on #curHotspotCanvas",
  "html.sol-custom-cursor-on [data-cur-role='crosshair']",
  "html.sol-custom-cursor-on .sol-cur-test-crosshair",
];

const MOVE_SELECTORS = [
  "html.sol-custom-cursor-on [data-cur-role='move']",
  "html.sol-custom-cursor-on .sol-cur-test-move",
  "html.sol-custom-cursor-on [draggable='true']:active",
  "html.sol-custom-cursor-on.sol-cursor-dragging",
  "html.sol-custom-cursor-on.sol-cursor-dragging *",
];

const HELP_SELECTORS = [
  "html.sol-custom-cursor-on [data-cur-role='help']",
  "html.sol-custom-cursor-on abbr[title]",
  "html.sol-custom-cursor-on .help-tip",
  "html.sol-custom-cursor-on .sol-cur-test-help",
].join(",\n");

const NOT_ALLOWED_SELECTORS = [
  "html.sol-custom-cursor-on :disabled",
  "html.sol-custom-cursor-on :disabled *",
  "html.sol-custom-cursor-on button:disabled",
  "html.sol-custom-cursor-on button:disabled *",
  "html.sol-custom-cursor-on input:disabled",
  "html.sol-custom-cursor-on select:disabled",
  "html.sol-custom-cursor-on .tbtn:disabled",
  "html.sol-custom-cursor-on [aria-disabled='true']",
  "html.sol-custom-cursor-on [data-cur-role='not-allowed']",
  "html.sol-custom-cursor-on .sol-cur-test-not-allowed",
];

const PROGRESS_SELECTORS = [
  "html.sol-custom-cursor-on.sol-cursor-progress",
  "html.sol-custom-cursor-on.sol-cursor-progress body",
  "html.sol-custom-cursor-on [data-cur-role='progress']",
  "html.sol-custom-cursor-on .sol-cur-test-progress",
].join(",\n");

const WAIT_SELECTORS = [
  "html.sol-custom-cursor-on.sol-cursor-wait",
  "html.sol-custom-cursor-on.sol-cursor-wait *",
  "html.sol-custom-cursor-on [aria-busy='true']",
  "html.sol-custom-cursor-on [data-cur-role='wait']",
  "html.sol-custom-cursor-on .sol-cur-test-wait",
].join(",\n");

export function pickAnimatedFrameIndex(slot, clockMs) {
  const frames = slot && Array.isArray(slot.frames) && slot.frames.length > 1 ? slot.frames : null;
  if (!frames) return 0;
  let totalMs = 0;
  for (let i = 0; i < frames.length; i++) {
    totalMs += Math.max(16, Number(frames[i].durationMs) || 100);
  }
  if (totalMs <= 0) return 0;
  let rem = ((clockMs % totalMs) + totalMs) % totalMs;
  for (let i = 0; i < frames.length; i++) {
    const dur = Math.max(16, Number(frames[i].durationMs) || 100);
    if (rem < dur) return i;
    rem -= dur;
  }
  return frames.length - 1;
}

export function buildHardwareCursorCss(meta, slots, animClockMs = 0) {
  if (!meta || !meta.enabled || !hasAnyPopulatedSlot(slots)) return "";

  const onCanvas = meta.applyOnCanvas !== false;
  // Only an animated cursor replaces the mouse. A state without one (empty, or a still image)
  // keeps the system cursor.
  const animated = (slot) => (slot && Array.isArray(slot.frames) && slot.frames.length > 1 ? slot : null);
  const normalSlot = animated(slots.normal);
  const pointerSlot = animated(slots.pointer);
  const crosshairSlot = animated(slots.crosshair);
  const textSlot = animated(slots.text);
  const moveSlot = animated(slots.move);
  const notAllowedSlot = animated(slots.notAllowed);
  const helpSlot = animated(slots.help);
  const progressSlot = animated(slots.progress);
  const waitSlot = animated(slots.wait);

  const lines = [];

  function emitSlotRule(slot, selectorBlock, fallbackKeyword, important = true) {
    if (!slot || !slot.dataUrl || !selectorBlock) return;
    const imp = important ? " !important" : "";
    const baseHotX = clampInt(slot.hotX, 0, Math.max(0, (slot.width || 32) - 1));
    const baseHotY = clampInt(slot.hotY, 0, Math.max(0, (slot.height || 32) - 1));
    const frames = Array.isArray(slot.frames) && slot.frames.length > 1 ? slot.frames : null;

    if (!frames) {
      lines.push(`${selectorBlock} {\n  cursor: url("${slot.dataUrl}") ${baseHotX} ${baseHotY}, ${fallbackKeyword}${imp};\n}`);
      return;
    }

    const fIdx = pickAnimatedFrameIndex(slot, animClockMs);
    const fr = frames[fIdx] || frames[0];
    const deltaX = baseHotX - (frames[0].hotX || 0);
    const deltaY = baseHotY - (frames[0].hotY || 0);
    const fx = clampInt((fr.hotX || 0) + deltaX, 0, Math.max(0, (fr.width || 32) - 1));
    const fy = clampInt((fr.hotY || 0) + deltaY, 0, Math.max(0, (fr.height || 32) - 1));
    lines.push(`${selectorBlock} {\n  cursor: url("${fr.dataUrl}") ${fx} ${fy}, ${fallbackKeyword}${imp};\n}`);
  }

  // 1. Normal (Arrow / default)
  if (normalSlot) {
    const baseSelectors = [
      "html.sol-custom-cursor-on",
      "html.sol-custom-cursor-on body",
      "html.sol-custom-cursor-on .sol-cur-test-pad",
      "html.sol-custom-cursor-on .sol-cur-test-normal",
    ];
    if (onCanvas) {
      baseSelectors.push("html.sol-custom-cursor-on #simCanvas", "html.sol-custom-cursor-on .sim-canvas");
    }
    emitSlotRule(normalSlot, baseSelectors.join(",\n"), "auto", true);
  }

  // 2. Dialog titlebar drag cue (move if available, placed before pointer so close button stays pointer)
  if (moveSlot) {
    emitSlotRule(moveSlot, "html.sol-custom-cursor-on .dlg-titlebar", "move", true);
  }

  // 3. Pointer (Hand / Link / Buttons + clickable HUD elements on canvas)
  if (pointerSlot) {
    const ptrSels = onCanvas
      ? `${POINTER_SELECTORS},\nhtml.sol-custom-cursor-on #simCanvas.sol-canvas-pointer`
      : POINTER_SELECTORS;
    emitSlotRule(pointerSlot, ptrSels, "pointer", true);
  } else if (onCanvas) {
    lines.push(`html.sol-custom-cursor-on #simCanvas.sol-canvas-pointer {\n  cursor: pointer !important;\n}`);
  }

  // 4. Text (IBeam)
  if (textSlot) {
    emitSlotRule(textSlot, TEXT_INPUT_SELECTORS, "text", true);
  } else {
    lines.push(`${TEXT_INPUT_SELECTORS} {\n  cursor: text !important;\n}`);
  }

  // 5. Crosshair (Precision Aim / Active Brush / Shovel / Hotspot Picker)
  const crossSels = onCanvas
    ? [...CROSSHAIR_SELECTORS, "html.sol-custom-cursor-on #simCanvas.sol-canvas-crosshair"].join(",\n")
    : CROSSHAIR_SELECTORS.join(",\n");
  if (crosshairSlot) {
    emitSlotRule(crosshairSlot, crossSels, "crosshair", true);
  } else {
    lines.push(`html.sol-custom-cursor-on #curHotspotCanvas {\n  cursor: crosshair !important;\n}`);
  }

  // 6. Move (4-way Move / Minecart slide / Plant drag / Panning)
  if (moveSlot) {
    const mvSels = onCanvas
      ? [...MOVE_SELECTORS, "html.sol-custom-cursor-on #simCanvas.sol-canvas-move"].join(",\n")
      : MOVE_SELECTORS.join(",\n");
    emitSlotRule(moveSlot, mvSels, "move", true);
  } else if (onCanvas) {
    lines.push(`html.sol-custom-cursor-on #simCanvas.sol-canvas-move {\n  cursor: move !important;\n}`);
  }

  // 7. Help (?)
  if (helpSlot) {
    emitSlotRule(helpSlot, HELP_SELECTORS, "help", true);
  }

  // 8. Not-Allowed / Unavailable (:disabled & blocked lawn cells)
  const naSels = onCanvas
    ? [...NOT_ALLOWED_SELECTORS, "html.sol-custom-cursor-on #simCanvas.sol-canvas-not-allowed"].join(",\n")
    : NOT_ALLOWED_SELECTORS.join(",\n");
  if (notAllowedSlot) {
    emitSlotRule(notAllowedSlot, naSels, "not-allowed", true);
  } else {
    lines.push(`${naSels} {\n  cursor: not-allowed !important;\n}`);
  }

  // 9. Working in Background (Progress) & Busy (Wait)
  if (progressSlot) {
    emitSlotRule(progressSlot, PROGRESS_SELECTORS, "progress", true);
  }
  if (waitSlot) {
    emitSlotRule(waitSlot, WAIT_SELECTORS, "wait", true);
  }

  return lines.join("\n\n");
}

/* ======================== CONTROLLER & UI MODAL ======================== */

function defaultMeta() {
  return {
    enabled: false, // User requirement: strictly OFF by default
    applyOnCanvas: true,
    targetSize: 48,
    keepNativeCurSize: true,
    crispPixel: true,
    activeEditSlot: "normal",
  };
}

function loadMeta() {
  const base = defaultMeta();
  try {
    const raw = window.localStorage.getItem(META_STORAGE_KEY);
    if (raw) {
      const parsed = JSON.parse(raw);
      if (parsed && typeof parsed === "object") {
        base.enabled = Boolean(parsed.enabled);
        if (typeof parsed.applyOnCanvas === "boolean") base.applyOnCanvas = parsed.applyOnCanvas;
        if (Number.isFinite(Number(parsed.targetSize))) base.targetSize = clampInt(parsed.targetSize, 24, 96);
        if (typeof parsed.keepNativeCurSize === "boolean") base.keepNativeCurSize = parsed.keepNativeCurSize;
        if (typeof parsed.crispPixel === "boolean") base.crispPixel = parsed.crispPixel;
        if (ALL_SLOT_KEYS.includes(parsed.activeEditSlot)) base.activeEditSlot = parsed.activeEditSlot;
      }
    }
  } catch (_e) {}
  return base;
}

function saveMeta(meta) {
  try {
    window.localStorage.setItem(META_STORAGE_KEY, JSON.stringify(meta));
  } catch (_e) {}
}

export function initCustomCursorSystem(hooks = {}) {
  const meta = loadMeta();
  let slots = createEmptySlots();
  let previewAnimTimer = null;
  let previewFrameIdx = 0;

  let styleEl = document.getElementById("solsticeCustomCursorStyle");
  if (!styleEl) {
    styleEl = document.createElement("style");
    styleEl.id = "solsticeCustomCursorStyle";
    document.head.appendChild(styleEl);
  }

  const $ = (id) => document.getElementById(id);

  function syncToolbarCheckboxes() {
    const chk1 = $("chkCustomCursor");
    const chk2 = $("chkCustomCursorModal");
    if (chk1) chk1.checked = Boolean(meta.enabled);
    if (chk2) chk2.checked = Boolean(meta.enabled);
    if (typeof hooks.onBadgeRefresh === "function") {
      hooks.onBadgeRefresh();
    }
  }

  let liveHwAnimTimer = null;
  let lastHwFrameKey = "";

  function computeAllSlotsFrameKey(clockMs) {
    return ALL_SLOT_KEYS.map((k) => {
      const s = slots && slots[k];
      return s ? pickAnimatedFrameIndex(s, clockMs) : -1;
    }).join(":");
  }

  function stopLiveHwAnimTimer() {
    if (liveHwAnimTimer !== null) {
      clearInterval(liveHwAnimTimer);
      liveHwAnimTimer = null;
    }
    lastHwFrameKey = "";
  }

  function applyLiveCursorStyles() {
    const hasAny = hasAnyPopulatedSlot(slots);
    const active = Boolean(meta.enabled && hasAny);
    document.documentElement.classList.toggle("sol-custom-cursor-on", active);
    if (!active) {
      stopLiveHwAnimTimer();
      styleEl.textContent = "";
      syncToolbarCheckboxes();
      return;
    }
    const nowMs = (typeof performance !== "undefined" && performance.now) ? performance.now() : Date.now();
    styleEl.textContent = buildHardwareCursorCss(meta, slots, nowMs);
    const hasAnimated = ALL_SLOT_KEYS.some((k) => {
      const sl = slots && slots[k];
      return Boolean(sl && Array.isArray(sl.frames) && sl.frames.length > 1);
    });
    if (hasAnimated) {
      lastHwFrameKey = computeAllSlotsFrameKey(nowMs);
      if (liveHwAnimTimer === null) {
        liveHwAnimTimer = setInterval(() => {
          if (!meta.enabled || (typeof document !== "undefined" && document.visibilityState === "hidden")) return;
          const tMs = (typeof performance !== "undefined" && performance.now) ? performance.now() : Date.now();
          const nextKey = computeAllSlotsFrameKey(tMs);
          if (nextKey !== lastHwFrameKey) {
            lastHwFrameKey = nextKey;
            styleEl.textContent = buildHardwareCursorCss(meta, slots, tMs);
          }
        }, 25);
      }
    } else {
      stopLiveHwAnimTimer();
    }
    syncToolbarCheckboxes();
  }

  async function decodeSingleCursorFile(file) {
    const ext = (file.name.split(".").pop() || "").toLowerCase();
    const opts = {
      targetSize: meta.targetSize,
      keepNativeCurSize: meta.keepNativeCurSize,
      crispPixel: meta.crispPixel,
    };

    let parsed = null;
    if (ext === "ani") {
      const buf = new Uint8Array(await file.arrayBuffer());
      parsed = await parseAniBytes(buf, opts);
    } else if (ext === "cur" || ext === "ico") {
      const buf = new Uint8Array(await file.arrayBuffer());
      parsed = await parseCurOrIcoBytes(buf, opts);
    } else {
      parsed = await parseRasterImageFile(file, opts);
    }

    parsed.fileName = file.name;
    if (ext === "cur" || ext === "ico" || ext === "ani") {
      const rawBytes = new Uint8Array(await file.arrayBuffer());
      if (rawBytes.byteLength <= 768 * 1024) {
        let bin = "";
        for (let i = 0; i < rawBytes.byteLength; i++) bin += String.fromCharCode(rawBytes[i]);
        parsed.rawBase64 = btoa(bin);
      }
    }
    return parsed;
  }

  async function processUploadedCursorFile(file, slotKey) {
    if (!file || !ALL_SLOT_KEYS.includes(slotKey)) return;
    const parsed = await decodeSingleCursorFile(file);
    slots[slotKey] = parsed;
    meta.activeEditSlot = slotKey;
    meta.enabled = true;
    saveMeta(meta);
    await idbSaveSlots(slots);
    applyLiveCursorStyles();
    renderModalState();
    if (typeof hooks.setStatus === "function") {
      const fCnt = Array.isArray(parsed.frames) ? parsed.frames.length : 1;
      hooks.setStatus(
        `${trText("Đã nạp con trỏ")} [${slotKey}]: ${file.name} (${parsed.width}×${parsed.height}px, ${fCnt} frame, hotspot ${parsed.hotX},${parsed.hotY})`
      );
    }
  }

  async function processBatchCursorFiles(fileList) {
    const files = Array.from(fileList || []).filter(Boolean);
    if (!files.length) return;

    // Special case: single square >=240x240 3x3 sprite-sheet image (e.g. saiba-momoi-3744836018.webp)
    if (files.length === 1) {
      const f = files[0];
      const ext = (f.name.split(".").pop() || "").toLowerCase();
      if (ext !== "ani" && ext !== "cur" && ext !== "ico") {
        const probe = await decodeRawImageFrames(f);
        const w0 = probe.frames[0].width;
        const h0 = probe.frames[0].height;
        if (w0 >= 240 && h0 >= 240 && Math.abs(w0 - h0) <= 48) {
          const sliced = await slice3x3CursorSheetFile(f, {
            targetSize: meta.targetSize || 48,
            crispPixel: true,
          });
          Object.assign(slots, sliced);
          meta.enabled = true;
          meta.crispPixel = true;
          meta.activeEditSlot = "normal";
          saveMeta(meta);
          await idbSaveSlots(slots);
          applyLiveCursorStyles();
          renderModalState();
          if (typeof hooks.setStatus === "function") {
            hooks.setStatus(
              `${trText("Đã tách tự động đủ 9 trạng thái chuột động từ lưới 3×3")}: ${f.name} (${probe.frames.length} frame)!`
            );
          }
          return;
        }
      }
    }

    let loadedCount = 0;
    let firstLoadedKey = null;
    const unassigned = [];

    for (const f of files) {
      const matchedKey = autoMatchSlotFromFilename(f.name);
      if (matchedKey) {
        const parsed = await decodeSingleCursorFile(f);
        slots[matchedKey] = parsed;
        if (!firstLoadedKey) firstLoadedKey = matchedKey;
        loadedCount++;
      } else {
        unassigned.push(f);
      }
    }

    // Fill any empty slots in order for unmatched filenames
    for (const f of unassigned) {
      const emptyKey = ALL_SLOT_KEYS.find((k) => !slots[k]) || "normal";
      const parsed = await decodeSingleCursorFile(f);
      slots[emptyKey] = parsed;
      if (!firstLoadedKey) firstLoadedKey = emptyKey;
      loadedCount++;
    }

    if (loadedCount > 0) {
      if (firstLoadedKey) meta.activeEditSlot = firstLoadedKey;
      meta.enabled = true;
      saveMeta(meta);
      await idbSaveSlots(slots);
      applyLiveCursorStyles();
      renderModalState();
      if (typeof hooks.setStatus === "function") {
        hooks.setStatus(`${trText("Đã nạp nhanh")} ${loadedCount}/9 ${trText("trạng thái con trỏ động!")}`);
      }
    }
  }

  async function rebuildSlotsForScaleSetting() {
    const opts = {
      targetSize: meta.targetSize,
      keepNativeCurSize: meta.keepNativeCurSize,
      crispPixel: meta.crispPixel,
    };
    for (const key of ALL_SLOT_KEYS) {
      const sl = slots[key];
      if (!sl) continue;
      const oldW = Math.max(1, sl.width || 32);
      const oldH = Math.max(1, sl.height || 32);
      const relHotX = (sl.hotX || 0) / oldW;
      const relHotY = (sl.hotY || 0) / oldH;

      if (sl.rawBase64 && (sl.format === "cur" || sl.format === "ico" || sl.format === "ani")) {
        const bin = atob(sl.rawBase64);
        const u8 = new Uint8Array(bin.length);
        for (let i = 0; i < bin.length; i++) u8[i] = bin.charCodeAt(i);
        const reparsed = sl.format === "ani"
          ? await parseAniBytes(u8, opts)
          : await parseCurOrIcoBytes(u8, opts);
        reparsed.fileName = sl.fileName;
        reparsed.rawBase64 = sl.rawBase64;
        slots[key] = reparsed;
      } else if (Array.isArray(sl.masterFrames) && sl.masterFrames.length > 0) {
        const newTimeline = [];
        for (let fi = 0; fi < sl.masterFrames.length; fi++) {
          const mf = sl.masterFrames[fi];
          const img = await loadImageElement(mf.dataUrl);
          const scaled = resizeSourceToTargetBox(
            img,
            img.naturalWidth || oldW,
            img.naturalHeight || oldH,
            meta.targetSize,
            meta.crispPixel
          );
          const hx = clampInt(Math.round(relHotX * scaled.width), 0, Math.max(0, scaled.width - 1));
          const hy = clampInt(Math.round(relHotY * scaled.height), 0, Math.max(0, scaled.height - 1));
          newTimeline.push({
            dataUrl: scaled.dataUrl,
            width: scaled.width,
            height: scaled.height,
            hotX: hx,
            hotY: hy,
            durationMs: mf.durationMs || 100,
          });
        }
        const first = newTimeline[0];
        sl.width = first.width;
        sl.height = first.height;
        sl.hotX = first.hotX;
        sl.hotY = first.hotY;
        sl.dataUrl = first.dataUrl;
        sl.kind = newTimeline.length > 1 ? "animated" : "static";
        sl.frames = newTimeline;
      } else if (sl.masterDataUrl || sl.dataUrl) {
        const img = await loadImageElement(sl.masterDataUrl || sl.dataUrl);
        const scaled = resizeSourceToTargetBox(
          img,
          img.naturalWidth || oldW,
          img.naturalHeight || oldH,
          meta.targetSize,
          meta.crispPixel
        );
        sl.width = scaled.width;
        sl.height = scaled.height;
        sl.dataUrl = scaled.dataUrl;
        sl.hotX = clampInt(Math.round(relHotX * scaled.width), 0, Math.max(0, scaled.width - 1));
        sl.hotY = clampInt(Math.round(relHotY * scaled.height), 0, Math.max(0, scaled.height - 1));
        sl.frames = [
          {
            dataUrl: scaled.dataUrl,
            width: scaled.width,
            height: scaled.height,
            hotX: sl.hotX,
            hotY: sl.hotY,
            durationMs: 100,
          },
        ];
      }
    }
    await idbSaveSlots(slots);
    applyLiveCursorStyles();
    renderModalState();
  }

  function stopPreviewAnim() {
    if (previewAnimTimer) {
      clearTimeout(previewAnimTimer);
      previewAnimTimer = null;
    }
  }

  function drawHotspotMagnifier() {
    const cvs = $("curHotspotCanvas");
    if (!cvs) return;
    const ctx = cvs.getContext("2d");
    const W = cvs.width;
    const H = cvs.height;
    ctx.clearRect(0, 0, W, H);

    const tile = 10;
    for (let y = 0; y < H; y += tile) {
      for (let x = 0; x < W; x += tile) {
        ctx.fillStyle = ((x / tile + y / tile) & 1) === 0 ? "#1f2428" : "#2b3137";
        ctx.fillRect(x, y, tile, tile);
      }
    }

    const slot = slots[meta.activeEditSlot];
    if (!slot || !slot.dataUrl) {
      ctx.fillStyle = "#969696";
      ctx.font = "11px Tahoma, Segoe UI, sans-serif";
      ctx.textAlign = "center";
      ctx.fillText(trText("Chưa nạp tệp con trỏ"), W * 0.5, H * 0.5);
      return;
    }

    const frames = Array.isArray(slot.frames) && slot.frames.length > 0
      ? slot.frames
      : [{ dataUrl: slot.dataUrl, width: slot.width, height: slot.height, durationMs: 100 }];
    const fr = frames[previewFrameIdx % frames.length] || frames[0];
    const sw = Math.max(1, slot.width || 32);
    const sh = Math.max(1, slot.height || 32);
    const pad = 16;
    const scale = Math.min((W - pad * 2) / sw, (H - pad * 2) / sh);
    const dw = sw * scale;
    const dh = sh * scale;
    const ox = Math.round((W - dw) * 0.5);
    const oy = Math.round((H - dh) * 0.5);

    cvs._hotspotGeom = { ox, oy, dw, dh, sw, sh, scale };

    const img = new Image();
    img.onload = () => {
      ctx.save();
      ctx.imageSmoothingEnabled = false;
      ctx.strokeStyle = "rgba(255,255,255,0.18)";
      ctx.strokeRect(ox - 0.5, oy - 0.5, dw + 1, dh + 1);
      ctx.drawImage(img, ox, oy, dw, dh);

      const hx = ox + (clampInt(slot.hotX, 0, sw - 1) + 0.5) * scale;
      const hy = oy + (clampInt(slot.hotY, 0, sh - 1) + 0.5) * scale;
      ctx.strokeStyle = "#000000";
      ctx.lineWidth = 3;
      ctx.beginPath();
      ctx.moveTo(hx - 10, hy); ctx.lineTo(hx + 10, hy);
      ctx.moveTo(hx, hy - 10); ctx.lineTo(hx, hy + 10);
      ctx.stroke();

      ctx.strokeStyle = "#22d3ee";
      ctx.lineWidth = 1.5;
      ctx.beginPath();
      ctx.moveTo(hx - 10, hy); ctx.lineTo(hx + 10, hy);
      ctx.moveTo(hx, hy - 10); ctx.lineTo(hx, hy + 10);
      ctx.stroke();

      ctx.beginPath();
      ctx.arc(hx, hy, 4, 0, Math.PI * 2);
      ctx.strokeStyle = "#facc15";
      ctx.lineWidth = 1.5;
      ctx.stroke();
      ctx.restore();
    };
    img.src = fr.dataUrl;
  }

  function schedulePreviewLoop() {
    stopPreviewAnim();
    const modal = $("cursorConfigModal");
    if (!modal || modal.classList.contains("hidden")) return;
    const slot = slots[meta.activeEditSlot];
    const frames = slot && Array.isArray(slot.frames) ? slot.frames : [];
    drawHotspotMagnifier();
    if (frames.length > 1) {
      const fr = frames[previewFrameIdx % frames.length];
      const waitMs = Math.max(20, Number(fr && fr.durationMs) || 100);
      previewAnimTimer = setTimeout(() => {
        previewFrameIdx = (previewFrameIdx + 1) % frames.length;
        schedulePreviewLoop();
      }, waitMs);
    }
  }

  function renderModalState() {
    const modal = $("cursorConfigModal");
    if (!modal) return;
    if ($("chkCustomCursorModal")) $("chkCustomCursorModal").checked = Boolean(meta.enabled);
    if ($("chkCursorOnCanvas")) $("chkCursorOnCanvas").checked = meta.applyOnCanvas !== false;
    if ($("chkCursorKeepNative")) $("chkCursorKeepNative").checked = meta.keepNativeCurSize !== false;
    if ($("chkCursorCrisp")) $("chkCursorCrisp").checked = Boolean(meta.crispPixel);
    if ($("rngCursorSize")) $("rngCursorSize").value = String(meta.targetSize || 48);
    if ($("lblCursorSizeVal")) $("lblCursorSizeVal").textContent = `${meta.targetSize || 48} px`;

    let loadedTotal = 0;
    for (const def of CURSOR_SLOT_DEFS) {
      const s = slots[def.key];
      if (s && s.dataUrl) loadedTotal++;
      const el = $(def.lblInfoId);
      if (el) {
        if (!s) {
          el.textContent = trText("Mặc định hệ thống");
        } else {
          const fCnt = Array.isArray(s.frames) ? s.frames.length : 1;
          const animTag = fCnt > 1 ? ` · ${fCnt}f` : ` · ${String(s.format || "PNG").toUpperCase()} · ${trText("Mặc định hệ thống")}`;
          el.textContent = `${s.width}×${s.height}${animTag} (${s.hotX},${s.hotY})`;
          el.title = s.fileName || def.key;
        }
      }
      const thumbEl = $(`imgCurThumb_${def.key}`);
      if (thumbEl) {
        if (s && s.dataUrl) {
          thumbEl.src = s.dataUrl;
          thumbEl.classList.remove("hidden");
        } else {
          thumbEl.removeAttribute("src");
          thumbEl.classList.add("hidden");
        }
      }
      const cardEl = $(`curSlotCard_${def.key}`);
      if (cardEl) {
        cardEl.classList.toggle("active-slot", meta.activeEditSlot === def.key);
        cardEl.classList.toggle("has-cursor", Boolean(s && s.dataUrl));
      }
      const tabEl = $(def.tabId);
      if (tabEl) {
        tabEl.classList.toggle("active", meta.activeEditSlot === def.key);
      }
    }

    const activeDef = CURSOR_SLOT_DEFS.find((d) => d.key === meta.activeEditSlot) || CURSOR_SLOT_DEFS[0];
    if ($("lblActiveHotspotSlot")) {
      $("lblActiveHotspotSlot").textContent = `${activeDef.num}. ${trText(activeDef.label)}`;
    }
    if ($("lblLoadedCursorCount")) {
      $("lblLoadedCursorCount").textContent = `${loadedTotal}/9`;
    }

    const activeSlot = slots[meta.activeEditSlot];
    const inpX = $("inpCurHotX");
    const inpY = $("inpCurHotY");
    if (inpX && inpY) {
      if (activeSlot) {
        inpX.disabled = false;
        inpY.disabled = false;
        inpX.max = String(Math.max(0, (activeSlot.width || 32) - 1));
        inpY.max = String(Math.max(0, (activeSlot.height || 32) - 1));
        inpX.value = String(activeSlot.hotX || 0);
        inpY.value = String(activeSlot.hotY || 0);
      } else {
        inpX.disabled = true;
        inpY.disabled = true;
        inpX.value = "0";
        inpY.value = "0";
      }
    }

    previewFrameIdx = 0;
    schedulePreviewLoop();
  }

  function openModal() {
    const modal = $("cursorConfigModal");
    if (!modal) return;
    modal.classList.remove("hidden");
    renderModalState();
  }

  function closeModal() {
    const modal = $("cursorConfigModal");
    if (!modal) return;
    modal.classList.add("hidden");
    stopPreviewAnim();
  }

  function setBusyState(state) {
    if (typeof document === "undefined") return;
    const root = document.documentElement;
    root.classList.toggle("sol-cursor-wait", state === "wait");
    root.classList.toggle("sol-cursor-progress", state === "progress");
  }

  function installAmbientStateListeners() {
    if (typeof window === "undefined" || typeof document === "undefined") return;
    window.addEventListener("solstice-lang-changed", () => {
      renderModalState();
    });
    window.addEventListener("dragstart", () => {
      document.documentElement.classList.add("sol-cursor-dragging");
    }, true);
    const clearDrag = () => {
      document.documentElement.classList.remove("sol-cursor-dragging");
    };
    window.addEventListener("dragend", clearDrag, true);
    window.addEventListener("drop", clearDrag, true);

    // Lightweight background fetch activity detector -> triggers `09_Working_In_Background` if an API request takes > 140ms
    if (typeof window.fetch === "function" && !window.fetch.__solCursorWrapped) {
      const origFetch = window.fetch.bind(window);
      let inflight = 0;
      let progTimer = null;
      const wrapped = function (...args) {
        inflight++;
        if (inflight === 1 && progTimer === null) {
          progTimer = setTimeout(() => {
            progTimer = null;
            if (inflight > 0 && !document.documentElement.classList.contains("sol-cursor-wait")) {
              document.documentElement.classList.add("sol-cursor-progress");
            }
          }, 140);
        }
        const done = () => {
          inflight = Math.max(0, inflight - 1);
          if (inflight === 0) {
            if (progTimer !== null) {
              clearTimeout(progTimer);
              progTimer = null;
            }
            document.documentElement.classList.remove("sol-cursor-progress");
          }
        };
        return origFetch(...args).then(
          (res) => { done(); return res; },
          (err) => { done(); throw err; }
        );
      };
      wrapped.__solCursorWrapped = true;
      window.fetch = wrapped;
    }
  }

  function bindUi() {
    const chkToolbar = $("chkCustomCursor");
    if (chkToolbar) {
      chkToolbar.onchange = (e) => {
        const wantOn = Boolean(e.target.checked);
        if (wantOn && !hasAnyPopulatedSlot(slots)) {
          meta.enabled = false;
          saveMeta(meta);
          applyLiveCursorStyles();
          openModal();
          return;
        }
        meta.enabled = wantOn;
        saveMeta(meta);
        applyLiveCursorStyles();
      };
    }

    ["btnOpenCursorCfg", "btnOpenCursorCfgPlay"].forEach((id) => {
      const btn = $(id);
      if (btn) btn.onclick = () => openModal();
    });

    const btnClose = $("btnCloseCursorModal");
    if (btnClose) btnClose.onclick = () => closeModal();

    const modal = $("cursorConfigModal");
    if (modal) {
      modal.addEventListener("click", (ev) => {
        if (ev.target === modal) closeModal();
      });
      modal.addEventListener("dragover", (ev) => {
        ev.preventDefault();
      });
      modal.addEventListener("drop", async (ev) => {
        if (!ev.dataTransfer || !ev.dataTransfer.files || !ev.dataTransfer.files.length) return;
        ev.preventDefault();
        try {
          await processBatchCursorFiles(ev.dataTransfer.files);
        } catch (err) {
          if (typeof hooks.setStatus === "function") {
            hooks.setStatus(`${trText("Lỗi đọc tệp con trỏ")}: ${err && err.message ? err.message : err}`, true);
          }
        }
      });
    }

    const btnBatch = $("btnBatchUploadCursors");
    const inpBatch = $("inpFileCurBatch");
    if (btnBatch && inpBatch) {
      btnBatch.onclick = () => inpBatch.click();
      inpBatch.onchange = async (e) => {
        const fl = e.target.files;
        if (!fl || !fl.length) return;
        try {
          await processBatchCursorFiles(fl);
        } catch (err) {
          if (typeof hooks.setStatus === "function") {
            hooks.setStatus(`${trText("Lỗi đọc bộ con trỏ")}: ${err && err.message ? err.message : err}`, true);
          }
        } finally {
          inpBatch.value = "";
        }
      };
    }

    const chkModal = $("chkCustomCursorModal");
    if (chkModal) {
      chkModal.onchange = (e) => {
        meta.enabled = Boolean(e.target.checked);
        saveMeta(meta);
        applyLiveCursorStyles();
      };
    }

    const chkCanvas = $("chkCursorOnCanvas");
    if (chkCanvas) {
      chkCanvas.onchange = (e) => {
        meta.applyOnCanvas = Boolean(e.target.checked);
        saveMeta(meta);
        applyLiveCursorStyles();
      };
    }

    const chkNative = $("chkCursorKeepNative");
    if (chkNative) {
      chkNative.onchange = async (e) => {
        meta.keepNativeCurSize = Boolean(e.target.checked);
        saveMeta(meta);
        await rebuildSlotsForScaleSetting();
      };
    }

    const chkCrisp = $("chkCursorCrisp");
    if (chkCrisp) {
      chkCrisp.onchange = async (e) => {
        meta.crispPixel = Boolean(e.target.checked);
        saveMeta(meta);
        await rebuildSlotsForScaleSetting();
      };
    }

    const rngSize = $("rngCursorSize");
    if (rngSize) {
      rngSize.oninput = (e) => {
        const val = clampInt(e.target.value, 24, 96);
        meta.targetSize = val;
        if ($("lblCursorSizeVal")) $("lblCursorSizeVal").textContent = `${val} px`;
      };
      rngSize.onchange = async (e) => {
        meta.targetSize = clampInt(e.target.value, 24, 96);
        saveMeta(meta);
        await rebuildSlotsForScaleSetting();
      };
    }

    for (const def of CURSOR_SLOT_DEFS) {
      const btn = $(def.btnUploadId);
      const inp = $(def.inpFileId);
      const clr = $(def.btnClearId);
      const card = $(`curSlotCard_${def.key}`);
      const tab = $(def.tabId);

      const selectForEdit = () => {
        meta.activeEditSlot = def.key;
        saveMeta(meta);
        renderModalState();
      };

      if (card) {
        card.addEventListener("click", (ev) => {
          if (ev.target && (ev.target.tagName === "BUTTON" || ev.target.tagName === "INPUT")) return;
          selectForEdit();
        });
      }
      if (tab) {
        tab.onclick = selectForEdit;
      }
      if (btn && inp) {
        btn.onclick = (ev) => {
          ev.stopPropagation();
          inp.click();
        };
        inp.onchange = async (e) => {
          const f = e.target.files && e.target.files[0];
          if (!f) return;
          try {
            await processUploadedCursorFile(f, def.key);
          } catch (err) {
            if (typeof hooks.setStatus === "function") {
              hooks.setStatus(`${trText("Lỗi đọc tệp con trỏ")}: ${err && err.message ? err.message : err}`, true);
            }
          } finally {
            inp.value = "";
          }
        };
      }
      if (clr) {
        clr.onclick = async (ev) => {
          ev.stopPropagation();
          slots[def.key] = null;
          if (!hasAnyPopulatedSlot(slots)) {
            meta.enabled = false;
          }
          saveMeta(meta);
          await idbSaveSlots(slots);
          applyLiveCursorStyles();
          renderModalState();
        };
      }
    }

    const updateHotspotFromInputs = async () => {
      const sl = slots[meta.activeEditSlot];
      if (!sl) return;
      const nx = clampInt($("inpCurHotX").value, 0, Math.max(0, (sl.width || 32) - 1));
      const ny = clampInt($("inpCurHotY").value, 0, Math.max(0, (sl.height || 32) - 1));
      sl.hotX = nx;
      sl.hotY = ny;
      await idbSaveSlots(slots);
      applyLiveCursorStyles();
      renderModalState();
    };

    if ($("inpCurHotX")) $("inpCurHotX").onchange = updateHotspotFromInputs;
    if ($("inpCurHotY")) $("inpCurHotY").onchange = updateHotspotFromInputs;

    const hotCvs = $("curHotspotCanvas");
    if (hotCvs) {
      const pickAtEvent = async (ev) => {
        const sl = slots[meta.activeEditSlot];
        const g = hotCvs._hotspotGeom;
        if (!sl || !g) return;
        const rect = hotCvs.getBoundingClientRect();
        const cx = ((ev.clientX - rect.left) / Math.max(1, rect.width)) * hotCvs.width;
        const cy = ((ev.clientY - rect.top) / Math.max(1, rect.height)) * hotCvs.height;
        const px = clampInt(Math.floor((cx - g.ox) / g.scale), 0, g.sw - 1);
        const py = clampInt(Math.floor((cy - g.oy) / g.scale), 0, g.sh - 1);
        sl.hotX = px;
        sl.hotY = py;
        if ($("inpCurHotX")) $("inpCurHotX").value = String(px);
        if ($("inpCurHotY")) $("inpCurHotY").value = String(py);
        await idbSaveSlots(slots);
        applyLiveCursorStyles();
        drawHotspotMagnifier();
      };
      let draggingHotspot = false;
      hotCvs.addEventListener("mousedown", (ev) => {
        draggingHotspot = true;
        pickAtEvent(ev);
      });
      window.addEventListener("mousemove", (ev) => {
        if (draggingHotspot) pickAtEvent(ev);
      });
      window.addEventListener("mouseup", () => {
        draggingHotspot = false;
      });
    }

    const btnResetAll = $("btnResetCursorSystem");
    if (btnResetAll) {
      btnResetAll.onclick = async () => {
        slots = createEmptySlots();
        Object.assign(meta, defaultMeta());
        saveMeta(meta);
        await idbSaveSlots(slots);
        applyLiveCursorStyles();
        renderModalState();
        if (typeof hooks.setStatus === "function") {
          hooks.setStatus(trText("Đã khôi phục toàn bộ 9 trạng thái con trỏ về mặc định hệ thống."));
        }
      };
    }
  }

  bindUi();
  installAmbientStateListeners();
  syncToolbarCheckboxes();

  idbLoadSlots().then((loaded) => {
    // the start-up animation (preloadSavedCursor) hands the cursor over to this controller
    if (window.__solCursorPreload) window.__solCursorPreload.stop();
    if (loaded && typeof loaded === "object") {
      slots = createEmptySlots();
      for (const k of ALL_SLOT_KEYS) {
        slots[k] = loaded[k] || null;
      }
    }
    if (!hasAnyPopulatedSlot(slots)) {
      meta.enabled = false;
    }
    applyLiveCursorStyles();
  });

  return {
    openModal,
    closeModal,
    setBusyState,
    getMeta: () => ({ ...meta }),
    getSlots: () => ({ ...slots }),
    setEnabled: (flag) => {
      meta.enabled = Boolean(flag);
      saveMeta(meta);
      applyLiveCursorStyles();
    },
  };
}

/* ======================== START-UP ======================== */

// index.html loads this module first (async), so the saved animated cursor already runs on the loading screen, long
// before app.js has loaded and started the controller above
function preloadSavedCursor() {
  if (typeof window === "undefined" || typeof document === "undefined" || window.__solCursorPreload) return;
  const meta = loadMeta();
  if (!meta.enabled) return;
  let timer = 0;
  let stopped = false;
  window.__solCursorPreload = {
    stop() {
      stopped = true;
      clearInterval(timer);
    },
  };
  idbLoadSlots().then((slots) => {
    if (stopped || !hasAnyPopulatedSlot(slots)) return;
    // decode every frame now, so no frame change falls back to the system arrow while its picture decodes
    for (const k of ALL_SLOT_KEYS) {
      for (const fr of (slots[k] && slots[k].frames) || []) {
        if (fr && fr.dataUrl) new Image().src = fr.dataUrl;
      }
    }
    let styleEl = document.getElementById("solsticeCustomCursorStyle");
    if (!styleEl) {
      styleEl = document.createElement("style");
      styleEl.id = "solsticeCustomCursorStyle";
      document.head.appendChild(styleEl);
    }
    document.documentElement.classList.add("sol-custom-cursor-on");
    let lastKey = "";
    const paint = () => {
      const now = performance.now();
      const key = ALL_SLOT_KEYS.map((k) => pickAnimatedFrameIndex(slots[k], now)).join(",");
      if (key === lastKey) return;
      lastKey = key;
      styleEl.textContent = buildHardwareCursorCss(meta, slots, now);
    };
    paint();
    timer = setInterval(paint, 25);
  });
}
preloadSavedCursor();
