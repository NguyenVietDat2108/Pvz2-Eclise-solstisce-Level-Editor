/* ============================================================================
 * PopAnimRig Runtime Support (solstice-engine-data/1 + solstice-pam/2)
 * Consumes window.APK_COMPILED_RIGS (rigs.classes, slotRoles, commandDispatch)
 * and OBB PAM v6 layerData / chains / frame events without entity-name rules.
 * ============================================================================ */
let _installPopAnimRig_done = false;
export function installPopAnimRig() {
  if (_installPopAnimRig_done) return;
  _installPopAnimRig_done = true;

  const _tintCanvasCache = new Map();
  const maxTintCacheEntries = 2048;
  const _whiteFlashLevels = new Map([
    ["HIT_WHITE_FLASH", 1.0],
    ["HIT_WHITE_FLASH_1", 0.25],
    ["HIT_WHITE_FLASH_2", 0.5],
    ["HIT_WHITE_FLASH_3", 0.75],
    ["HIT_WHITE_FLASH_4", 1.0],
  ]);

  function _parseCssRgbColor(colStr) {
    if (typeof colStr !== "string" || !colStr) return null;
    const s = colStr.trim();
    if (s[0] === "#") {
      if (s.length === 7) {
        const r = parseInt(s.substring(1, 3), 16);
        const g = parseInt(s.substring(3, 5), 16);
        const b = parseInt(s.substring(5, 7), 16);
        if (Number.isFinite(r) && Number.isFinite(g) && Number.isFinite(b)) return [r, g, b];
      } else if (s.length === 4) {
        const r = parseInt(s[1] + s[1], 16);
        const g = parseInt(s[2] + s[2], 16);
        const b = parseInt(s[3] + s[3], 16);
        if (Number.isFinite(r) && Number.isFinite(g) && Number.isFinite(b)) return [r, g, b];
      }
      return null;
    }
    const m = /^rgba?\(\s*(\d+)\s*,\s*(\d+)\s*,\s*(\d+)/i.exec(s);
    if (m) {
      return [
        Math.max(0, Math.min(255, Number(m[1]))),
        Math.max(0, Math.min(255, Number(m[2]))),
        Math.max(0, Math.min(255, Number(m[3]))),
      ];
    }
    return null;
  }

  // Sexy::PopAnim::DrawSprite (0x1547128..0x1547194): channel-multiply mColor ([PopAnim + 0xa0]) with PAM layer color
  function combineTintColors(overrideColor, layerColor) {
    if (!overrideColor) return layerColor || null;
    if (!layerColor) return overrideColor;
    const rgbA = _parseCssRgbColor(overrideColor);
    if (!rgbA) return overrideColor;
    const rgbB = _parseCssRgbColor(layerColor);
    if (!rgbB) return overrideColor;
    const r = ((rgbA[0] * rgbB[0] + 127) / 255) | 0;
    const g = ((rgbA[1] * rgbB[1] + 127) / 255) | 0;
    const b = ((rgbA[2] * rgbB[2] + 127) / 255) | 0;
    const hex = ((1 << 24) | (r << 16) | (g << 8) | b).toString(16).substring(1);
    return `#${hex}`;
  }

  // Coconut Cannon resting darken & gradual wake-up pulsing/brightening (PopAnimRig::m_shaderOverrideColor):
  // Darkened charcoal-gray while sleeping in 'recover', then accelerating brightness pulses across final 3.2s
  // into 'recover2', clearing to null (full 100% brightness) once armed. Quantized to 8-level gray steps for LRU cache safety.
  function computePlantReloadTint(p, animTime = 0) {
    if (!p || (p.reloadTimer || 0) <= 0 || (p.attackAnimTimer || 0) > 0 || (p.pfTimer || 0) > 0) {
      return null;
    }
    const fw = Array.isArray(p.frameworkChain) ? p.frameworkChain : [];
    const isCoconut = fw.includes("PlantCoconutCannon") || String(p.id || "").toLowerCase() === "coconutcannon";
    if (!isCoconut) return null;

    const rem = Math.max(0, Number(p.reloadTimer || 0));
    const totalDur = Math.max(rem, Number(p.reloadDuration || p.fireInterval || 15.0), 1.0);
    const overallProg = Math.max(0, Math.min(1, 1.0 - rem / totalDur));
    const wakeWindow = Math.min(3.2, Math.max(1.6, totalDur * 0.25));

    let lum = 1.0;
    if (rem > wakeWindow) {
      const sleepSpan = Math.max(0.001, totalDur - wakeWindow);
      const sleepProg = Math.max(0, Math.min(1, (totalDur - rem) / sleepSpan));
      lum = 0.47 + 0.13 * sleepProg; // #787878 -> #999999 darkened sleep
    } else {
      const wakeProg = Math.max(0, Math.min(1, (wakeWindow - rem) / wakeWindow));
      // Accelerating blink phase (~2.2 Hz -> ~5.8 Hz) with rising floor AND rising peak
      const phase = (wakeWindow - rem) * (13.0 + 18.0 * wakeProg);
      const wave = 0.5 - 0.5 * Math.cos(phase);
      const floorLum = 0.58 + 0.34 * wakeProg;
      const peakLum = Math.min(1.0, 0.78 + 0.26 * wakeProg);
      lum = floorLum + (peakLum - floorLum) * wave;
    }

    const qByte = Math.max(112, Math.min(255, Math.round((lum * 255.0) / 8.0) * 8));
    if (qByte >= 252) return null;
    const h2 = qByte.toString(16).padStart(2, "0");
    return `#${h2}${h2}${h2}`;
  }

  function getTintedSubSprite(atlasImg, ax, ay, aw, ah, hexColor) {
    if (!atlasImg || !(aw > 0) || !(ah > 0)) return null;
    const key = `${atlasImg.src}|${ax},${ay},${aw},${ah}|${hexColor}`;
    let cv = _tintCanvasCache.get(key);
    if (cv) return cv;
    if (_tintCanvasCache.size >= maxTintCacheEntries) {
      const oldest = _tintCanvasCache.keys().next().value;
      if (oldest) _tintCanvasCache.delete(oldest);
    }
    cv = document.createElement("canvas");
    cv.width = aw;
    cv.height = ah;
    const tctx = cv.getContext("2d");
    const flashLv = _whiteFlashLevels.get(hexColor);
    const sporeShrinkMatch = typeof hexColor === "string" && hexColor.startsWith("SPORE_SHRINK_")
      ? Number(hexColor.slice(13))
      : -1;
    let sporeFlashLv = -1;
    let sporeFlashStg = -1;
    if (typeof hexColor === "string" && hexColor.startsWith("SPORE_FLASH_")) {
      const parts = hexColor.slice(12).split("_");
      if (parts.length >= 2) {
        sporeFlashLv = Number(parts[0]);
        sporeFlashStg = Number(parts[1]);
      }
    }
    const zCondParts = (typeof hexColor === "string" && hexColor.startsWith("ZCOND_"))
      ? hexColor.slice(6).split("_").map(Number)
      : (hexColor === "CHILL_BLUE"
        ? [0, 300, 512, 0, 0, 0, 0]
        : (hexColor === "CHILL_BLUE_FLASH"
          ? [140, 440, 700, 0, 0, 0, 0]
          : (hexColor === "STALL_PURPLE"
            ? [251, 90, 250, 0, 0, 0, 0]
            : null)));
    if (hexColor === "IMITATER_GRAY") {
      tctx.filter = "grayscale(0.95) contrast(1.16) brightness(1.06)";
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.filter = "none";
    } else if (hexColor === "SATURATION_0") {
      tctx.filter = "grayscale(1)"; // PopAnimRig Saturation 0 (0x9dcc7c)
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.filter = "none";
    } else if (zCondParts && zCondParts.length >= 3) {
      // Exact ZombieConditionTracker::sub_679190 (0x679190) + sub_153bdf4 (0x153bdf4) + libSnowie condition tint overlay:
      // Slot +0x83 COLORIZE_OVERLAY (cr,cg,cb,ca) + Slot +0x84 MULTIPLICATIVE_OVERLAY (mr,mg,mb) with >255 boost.
      const mr = Number.isFinite(zCondParts[0]) ? zCondParts[0] : 255;
      const mg = Number.isFinite(zCondParts[1]) ? zCondParts[1] : 255;
      const mb = Number.isFinite(zCondParts[2]) ? zCondParts[2] : 255;
      const cr = zCondParts.length >= 7 && Number.isFinite(zCondParts[3]) ? zCondParts[3] : 0;
      const cg = zCondParts.length >= 7 && Number.isFinite(zCondParts[4]) ? zCondParts[4] : 0;
      const cb = zCondParts.length >= 7 && Number.isFinite(zCondParts[5]) ? zCondParts[5] : 0;
      const ca = zCondParts.length >= 7 && Number.isFinite(zCondParts[6]) ? zCondParts[6] : 0;
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      let modulated = false;
      if (typeof tctx.getImageData === "function" && typeof tctx.putImageData === "function") {
        try {
          const imgData = tctx.getImageData(0, 0, aw, ah);
          const data = imgData && imgData.data;
          if (data && data.length === aw * ah * 4) {
            const invCa = 255 - ca;
            for (let p = 0; p < data.length; p += 4) {
              if (data[p + 3] === 0) continue;
              let r = data[p];
              let g = data[p + 1];
              let b = data[p + 2];
              if (ca > 0) {
                r = ((r * invCa + cr * ca + 127) / 255) | 0;
                g = ((g * invCa + cg * ca + 127) / 255) | 0;
                b = ((b * invCa + cb * ca + 127) / 255) | 0;
              }
              const rOut = ((r * mr + 127) / 255) | 0;
              const gOut = ((g * mg + 127) / 255) | 0;
              const bOut = ((b * mb + 127) / 255) | 0;
              data[p] = rOut > 255 ? 255 : (rOut < 0 ? 0 : rOut);
              data[p + 1] = gOut > 255 ? 255 : (gOut < 0 ? 0 : gOut);
              data[p + 2] = bOut > 255 ? 255 : (bOut < 0 ? 0 : bOut);
            }
            tctx.putImageData(imgData, 0, 0);
            modulated = true;
          }
        } catch (_) {
          modulated = false;
        }
      }
      if (!modulated) {
        if (ca > 0) {
          tctx.globalCompositeOperation = "source-atop";
          tctx.fillStyle = `rgba(${cr}, ${cg}, ${cb}, ${(ca / 255).toFixed(3)})`;
          tctx.fillRect(0, 0, aw, ah);
        }
        const mrc = mr > 255 ? 255 : (mr < 0 ? 0 : mr);
        const mgc = mg > 255 ? 255 : (mg < 0 ? 0 : mg);
        const mbc = mb > 255 ? 255 : (mb < 0 ? 0 : mb);
        tctx.globalCompositeOperation = "multiply";
        tctx.fillStyle = `rgb(${mrc}, ${mgc}, ${mbc})`;
        tctx.fillRect(0, 0, aw, ah);
        if (mr > 255 || mg > 255 || mb > 255) {
          const er = mr > 255 ? (mr - 255) : 0;
          const eg = mg > 255 ? (mg - 255) : 0;
          const eb = mb > 255 ? (mb - 255) : 0;
          tctx.globalCompositeOperation = "lighter";
          tctx.fillStyle = `rgba(${er > 255 ? 255 : er}, ${eg > 255 ? 255 : eg}, ${eb > 255 ? 255 : eb}, 0.55)`;
          tctx.fillRect(0, 0, aw, ah);
        }
        tctx.globalCompositeOperation = "destination-in";
        tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
        tctx.globalCompositeOperation = "source-over";
      }
    } else if (hexColor === "HYPNO_PINK") {
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "multiply";
      tctx.fillStyle = "rgb(243, 112, 210)";
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "destination-in";
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-over";
    } else if (hexColor === "ASH_BLACK") {
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-atop";
      tctx.fillStyle = "rgba(18, 18, 20, 0.88)";
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-over";
    } else if (hexColor === "CHILI_GAS_GREEN") {
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "multiply";
      tctx.fillStyle = "rgb(172, 214, 132)";
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-atop";
      tctx.fillStyle = "rgba(132, 168, 74, 0.31)";
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "destination-in";
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-over";
    } else if (sporeFlashLv >= 1 && sporeFlashLv < 5 && sporeFlashStg >= 0 && sporeFlashStg < 21) {
      // COLORIZE_OVERLAY.POPFX mix(RGB, #a020f0, w) followed by MULTIPLICATIVE_OVERLAY.POPFX RGB * (1 + boost)
      const flFrac = sporeFlashLv / 4.0;
      const wMix = Math.min(1.0, Math.max(0.38, sporeFlashStg / 20.0));
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-atop";
      tctx.fillStyle = `rgba(160, 32, 240, ${wMix.toFixed(3)})`;
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "lighter";
      tctx.globalAlpha = 0.62 * flFrac;
      tctx.drawImage(cv, 0, 0, aw, ah, 0, 0, aw, ah);
      tctx.globalAlpha = 1.0;
      tctx.globalCompositeOperation = "destination-in";
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-over";
    } else if (sporeShrinkMatch >= 0 && sporeShrinkMatch < 21) {
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      if (sporeShrinkMatch > 0) {
        const wMix = Math.min(1.0, sporeShrinkMatch / 20.0);
        tctx.globalCompositeOperation = "source-atop";
        tctx.fillStyle = `rgba(160, 32, 240, ${wMix.toFixed(3)})`;
        tctx.fillRect(0, 0, aw, ah);
        tctx.globalCompositeOperation = "source-over";
      }
    } else if (typeof flashLv === "number") {
      // PopAnimRig::sub_9dcc7c (+0x84 EFFECT_MULTIPLICATIVE_OVERLAY, sub_dc463c 0xdc463c): RGB * (1 + flashLv)
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "lighter";
      tctx.globalAlpha = flashLv;
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalAlpha = 1.0;
      tctx.globalCompositeOperation = "source-atop";
      tctx.fillStyle = `rgba(255, 255, 255, ${(0.56 * flashLv).toFixed(3)})`;
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "destination-in";
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-over";
    } else if (hexColor === "PLANT_BITE_FLASH" || hexColor === "PLANT_EAT_FLASH") {
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-atop";
      tctx.fillStyle = "rgba(255, 252, 205, 0.46)";
      tctx.fillRect(0, 0, aw, ah);
      tctx.globalCompositeOperation = "source-over";
    } else {
      tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
      const rgbTint = _parseCssRgbColor(hexColor);
      let modulated = false;
      if (rgbTint && aw > 0 && ah > 0 && typeof tctx.getImageData === "function" && typeof tctx.putImageData === "function") {
        try {
          const imgData = tctx.getImageData(0, 0, aw, ah);
          const data = imgData && imgData.data;
          if (data && data.length === aw * ah * 4) {
            const tr = rgbTint[0];
            const tg = rgbTint[1];
            const tb = rgbTint[2];
            for (let p = 0; p < data.length; p += 4) {
              if (data[p + 3] === 0) continue;
              data[p] = ((data[p] * tr + 127) / 255) | 0;
              data[p + 1] = ((data[p + 1] * tg + 127) / 255) | 0;
              data[p + 2] = ((data[p + 2] * tb + 127) / 255) | 0;
            }
            tctx.putImageData(imgData, 0, 0);
            modulated = true;
          }
        } catch (_) {
          modulated = false;
        }
      }
      if (!modulated) {
        tctx.globalCompositeOperation = "multiply";
        tctx.fillStyle = hexColor;
        tctx.fillRect(0, 0, aw, ah);
        tctx.globalCompositeOperation = "destination-in";
        tctx.drawImage(atlasImg, ax, ay, aw, ah, 0, 0, aw, ah);
        tctx.globalCompositeOperation = "source-over";
      }
    }
    _tintCanvasCache.set(key, cv);
    return cv;
  }

  /* ===================== ENGINE RIG & COMMAND DISPATCH INDEX ===================== */
  let _cachedEngineRef = null;
  let _cachedEngineIdx = null;

  const _findLabelMissExprSet = new Set([
    "w(ret@0x5c6784) == 0xffffffff",
    "w(ret@0x5c6940) == 0xffffffff",
    "w(ret@0x5c6bdc) == 0xffffffff",
    "w(ret@0x5c6d98) == 0xffffffff",
    "w(ret@0x5c6eac) == 0xffffffff",
    "w(ret@0x5c7048) == 0xffffffff",
  ]);

  const _findLabelHitExprSet = new Set([
    "w(ret@0x134549c) != 0xffffffff",
    "w(ret@0x8dc580) != 0xffffffff",
    "w(ret@0x8dc8c8) != 0xffffffff",
  ]);

  function _compileExpansionRegex(pattern) {
    if (!pattern || typeof pattern !== "string") return null;
    try {
      return new RegExp(pattern, "i");
    } catch (_) {
      return null;
    }
  }

  function _parseSlotEntry(sl) {
    const clipEntries = [];
    const layerEntries = [];
    const returns = sl.returns || [];
    const roleKind = (sl.role && sl.role.kind) || null;

    for (let i = 0; i < returns.length; i++) {
      const r = returns[i];
      if (!r) continue;
      const exp = r.expansion || null;
      const vals = [];
      if (Array.isArray(r.value)) {
        for (let vi = 0; vi < r.value.length; vi++) {
          const item = r.value[vi];
          if (typeof item === "string" && item) vals.push(item);
          else if (item && typeof item.text === "string" && item.text) vals.push(item.text);
        }
      } else if (typeof r.value === "string" && r.value) {
        vals.push(r.value);
      }
      const entry = {
        source: "return",
        api: null,
        strArg: null,
        args: {},
        conditions: r.conditions || [],
        values: vals,
        matchedLabels: (exp && Array.isArray(exp.matchedLabels)) ? exp.matchedLabels : null,
        matchedLayers: (exp && Array.isArray(exp.matchedLayers)) ? exp.matchedLayers : null,
        regex: exp ? _compileExpansionRegex(exp.pattern) : null,
        isFallback: false,
      };
      if (roleKind === "layer") {
        layerEntries.push(entry);
      } else if (roleKind === "clip") {
        clipEntries.push(entry);
      } else {
        clipEntries.push(entry);
        layerEntries.push(entry);
      }
    }

    const apiCalls = sl.apiCalls || [];
    for (let i = 0; i < apiCalls.length; i++) {
      const ac = apiCalls[i];
      if (!ac || !ac.strings) continue;
      const conds = ac.conditions || [];
      let isFallback = false;
      for (let k = 0; k < conds.length; k++) {
        const expr = String((conds[k] && conds[k].expr) || "");
        if (_findLabelMissExprSet.has(expr)) {
          isFallback = true;
        }
      }
      const strKeys = Object.keys(ac.strings);
      for (let sk = 0; sk < strKeys.length; sk++) {
        const argKey = strKeys[sk];
        const sv = ac.strings[argKey];
        if (!sv) continue;
        const exp = sv.expansion || null;
        const vals = [];
        if (typeof sv.text === "string" && sv.text) vals.push(sv.text);
        if (Array.isArray(sv.list)) {
          for (let li = 0; li < sv.list.length; li++) {
            const item = sv.list[li];
            if (typeof item === "string" && item) vals.push(item);
            else if (item && typeof item.text === "string" && item.text) vals.push(item.text);
          }
        }
        const entry = {
          source: "api",
          api: ac.api || null,
          strArg: argKey,
          args: ac.args || {},
          conditions: conds,
          values: vals,
          matchedLabels: (exp && Array.isArray(exp.matchedLabels)) ? exp.matchedLabels : null,
          matchedLayers: (exp && Array.isArray(exp.matchedLayers)) ? exp.matchedLayers : null,
          regex: exp ? _compileExpansionRegex(exp.pattern) : null,
          isFallback,
        };
        if (ac.apiKind === "layer") {
          layerEntries.push(entry);
        } else if (ac.apiKind === "clip") {
          clipEntries.push(entry);
        }
      }
    }

    return {
      slot: sl.slot,
      va: sl.va,
      declaredIn: sl.declaredIn,
      implementedIn: sl.implementedIn,
      overridden: !!sl.overridden,
      roleKind,
      clipEntries,
      layerEntries,
    };
  }

  function _ensureEngineIndex() {
    const raw = window.APK_COMPILED_RIGS;
    if (!raw || !raw.rigs || !raw.rigs.classes) return null;
    if (_cachedEngineRef === raw && _cachedEngineIdx) return _cachedEngineIdx;

    const rigs = raw.rigs;
    const classesObj = rigs.classes || {};
    const byClassName = new Map();
    const byEntityKey = new Map();
    const byAliasLower = new Map();
    const byPopAnim = new Map();
    const groundTrackNames = new Set(["ground_swatch", "ground_swatch_plane"]);

    const classNames = Object.keys(classesObj);
    for (let i = 0; i < classNames.length; i++) {
      const cname = classNames[i];
      const cdata = classesObj[cname];
      if (!cdata) continue;
      const chain = Array.isArray(cdata.chain) ? cdata.chain : [cname];
      const chainSet = new Set(chain);
      const slotMap = new Map();
      const rawSlots = cdata.slots || [];
      for (let s = 0; s < rawSlots.length; s++) {
        const rsl = rawSlots[s];
        const aCalls = (rsl && rsl.apiCalls) || [];
        for (let ai = 0; ai < aCalls.length; ai++) {
          const ac = aCalls[ai];
          if (ac && ac.api === "0x9de784" && ac.strings) {
            const sks = Object.keys(ac.strings);
            for (let si = 0; si < sks.length; si++) {
              const sv = ac.strings[sks[si]];
              if (sv && typeof sv.text === "string" && sv.text) {
                groundTrackNames.add(sv.text);
              }
            }
          }
        }
        const parsed = _parseSlotEntry(rsl);
        slotMap.set(parsed.slot, parsed);
      }

      const info = {
        name: cname,
        chain,
        chainSet,
        slotMap,
        pams: Array.isArray(cdata.pams) ? cdata.pams : [],
        isPlantRig: chainSet.has("PlantAnimRig"),
        isShieldedPlantRig: chainSet.has("PlantAnimRig_Shielded"),
        isZombieRig: chainSet.has("ZombieAnimRig"),
        isMechRig: chainSet.has("ZombieAnimRig_Mech") || chainSet.has("ZombieAnimRig_ZombossMech"),
        isZombossRig: chainSet.has("ZombieAnimRig_ZombossMech"),
        isGargRig: chainSet.has("ZombieAnimRig_Gargantuar"),
        isCreatureRig: chainSet.has("CreatureAnimRig"),
        isDinoRig: chainSet.has("DinosaurAnimRig"),
        isGravestoneRig: chainSet.has("GravestoneAnimRig"),
        isDestroyableGridRig: chainSet.has("GridItemDestroyableAnimRig"),
        isPortalRig: chainSet.has("GridItemZombiePortal_AnimRig") || chainSet.has("EffectAnimRig_ZombiePortal"),
        isLinkedTileRig: chainSet.has("EffectAnimRig_LinkedTile"),
        isSwitchTileRig: chainSet.has("EffectAnimRig_SwitchTile"),
      };
      byClassName.set(cname, info);

      const ents = cdata.entities || [];
      for (let e = 0; e < ents.length; e++) {
        const ent = ents[e];
        if (!ent) continue;
        if (ent.alias) {
          const al = String(ent.alias).toLowerCase();
          byAliasLower.set(al, info);
          if (ent.package) {
            byEntityKey.set(`${String(ent.package).toUpperCase()}:${al}`, info);
          }
        }
        if (ent.popAnim) {
          byPopAnim.set(String(ent.popAnim).toUpperCase(), info);
        }
      }
      for (let p = 0; p < info.pams.length; p++) {
        const pid = String(info.pams[p]).toUpperCase();
        if (!byPopAnim.has(pid)) byPopAnim.set(pid, info);
      }
    }

    const cmdDisp = rigs.commandDispatch || {};
    const directSlot25 = new Map();
    const ovList = cmdDisp.rigSlot25Overrides || [];
    for (let i = 0; i < ovList.length; i++) {
      const ov = ovList[i];
      if (!ov || !ov.class) continue;
      const set = new Set();
      const sc = ov.stringsCompared || [];
      for (let k = 0; k < sc.length; k++) {
        if (sc[k] && typeof sc[k].text === "string" && sc[k].text && sc[k].text !== "pause") {
          set.add(sc[k].text.toLowerCase());
        }
      }
      directSlot25.set(ov.class, set);
    }

    const slot25ByRigClass = new Map();
    for (const [cname, info] of byClassName.entries()) {
      const merged = new Set();
      for (let c = 0; c < info.chain.length; c++) {
        const anc = info.chain[c];
        const ds = directSlot25.get(anc);
        if (ds && ds.size > 0) {
          for (const tok of ds) merged.add(tok);
          break;
        }
      }
      slot25ByRigClass.set(cname, merged);
    }

    const plantGenericCommands = new Set();
    const pBaseCmds = directSlot25.get("PlantAnimRig");
    if (pBaseCmds) {
      for (const tok of pBaseCmds) plantGenericCommands.add(tok);
    }
    const pgd = cmdDisp.plantGenericDispatch;
    if (pgd && Array.isArray(pgd.delegateBindings)) {
      for (let i = 0; i < pgd.delegateBindings.length; i++) {
        const db = pgd.delegateBindings[i];
        if (db && typeof db.command === "string" && db.command) {
          plantGenericCommands.add(db.command.toLowerCase());
        }
      }
    }

    const commandsByEntityClass = new Map();
    const byClsObj = cmdDisp.byClass || {};
    const byClsKeys = Object.keys(byClsObj);
    for (let i = 0; i < byClsKeys.length; i++) {
      const clsKey = byClsKeys[i];
      const arr = byClsObj[clsKey] || [];
      const set = new Set();
      for (let j = 0; j < arr.length; j++) {
        const cmds = (arr[j] && arr[j].commands) || [];
        for (let m = 0; m < cmds.length; m++) {
          if (typeof cmds[m] === "string" && cmds[m] && cmds[m] !== "pause") {
            set.add(cmds[m].toLowerCase());
          }
        }
      }
      if (set.size > 0) commandsByEntityClass.set(clsKey, set);
    }

    const allDispatchedCommands = new Set();
    const byCmdObj = cmdDisp.byCommand || {};
    const byCmdKeys = Object.keys(byCmdObj);
    for (let i = 0; i < byCmdKeys.length; i++) {
      const ck = byCmdKeys[i];
      if (ck && ck !== "pause") allDispatchedCommands.add(ck.toLowerCase());
    }
    for (const tok of plantGenericCommands) allDispatchedCommands.add(tok);

    const slotRoles = rigs.slotRoles || {};
    const apis = rigs.apis || {};

    _cachedEngineRef = raw;
    _cachedEngineIdx = {
      byClassName,
      byEntityKey,
      byAliasLower,
      byPopAnim,
      slot25ByRigClass,
      plantGenericCommands,
      commandsByEntityClass,
      allDispatchedCommands,
      slotRoles,
      apis,
      groundTrackNames: Array.from(groundTrackNames),
    };
    return _cachedEngineIdx;
  }

  function getRigClassInfo(entityOrClassName, pam, fallbackBaseClass) {
    const idx = _ensureEngineIndex();
    if (!idx) return null;
    if (typeof entityOrClassName === "string" && entityOrClassName) {
      const direct = idx.byClassName.get(entityOrClassName);
      if (direct) return direct;
      const byLow = idx.byAliasLower.get(entityOrClassName.toLowerCase());
      if (byLow) return byLow;
    }
    if (entityOrClassName && typeof entityOrClassName !== "string") {
      const explicitCls = entityOrClassName.animRigClass || entityOrClassName.popAnimRigClass || entityOrClassName.rigClass;
      if (explicitCls && idx.byClassName.has(explicitCls)) {
        return idx.byClassName.get(explicitCls);
      }
      if (entityOrClassName.id) {
        const byAl = idx.byAliasLower.get(String(entityOrClassName.id).toLowerCase());
        if (byAl) return byAl;
      }
      if (entityOrClassName.popAnim) {
        const byPa = idx.byPopAnim.get(String(entityOrClassName.popAnim).toUpperCase());
        if (byPa) return byPa;
      }
    }
    if (pam && pam.entity) {
      const entClasses = pam.entity.classes || [];
      for (let i = 0; i < entClasses.length; i++) {
        const c = entClasses[i];
        if (c && c.class && idx.byClassName.has(c.class)) {
          return idx.byClassName.get(c.class);
        }
      }
      if (pam.entity.id) {
        const byAl = idx.byAliasLower.get(String(pam.entity.id).toLowerCase());
        if (byAl) return byAl;
      }
    }
    if (pam && pam.popAnim) {
      const byPa = idx.byPopAnim.get(String(pam.popAnim).toUpperCase());
      if (byPa) return byPa;
    }
    if (fallbackBaseClass && idx.byClassName.has(fallbackBaseClass)) {
      return idx.byClassName.get(fallbackBaseClass);
    }
    return null;
  }

  function getCommandDispatch() {
    const idx = _ensureEngineIndex();
    return idx
      ? {
          plantGenericCommands: idx.plantGenericCommands,
          slot25ByRigClass: idx.slot25ByRigClass,
          commandsByEntityClass: idx.commandsByEntityClass,
          allDispatchedCommands: idx.allDispatchedCommands,
        }
      : null;
  }

  /* ===================== PAM CLIP & LAYER MAP HELPERS ===================== */
  const _pamClipKeyMapCache = new WeakMap();
  const _pamLayerSpriteMapCache = new WeakMap();
  const _pamGroundTrackCache = new WeakMap();

  function _getClipKeyMap(pam) {
    if (!pam || !pam.clips) return null;
    let map = _pamClipKeyMapCache.get(pam);
    if (!map) {
      map = new Map();
      const keys = Object.keys(pam.clips);
      for (let i = 0; i < keys.length; i++) {
        const k = keys[i];
        const low = k.toLowerCase();
        if (!map.has(low)) map.set(low, k);
      }
      _pamClipKeyMapCache.set(pam, map);
    }
    return map;
  }

  function _getLayerSpriteMap(pam) {
    if (!pam || !Array.isArray(pam.layers)) return null;
    let entry = _pamLayerSpriteMapCache.get(pam);
    if (!entry) {
      const exact = new Map();
      const lower = new Map();
      for (let i = 0; i < pam.layers.length; i++) {
        const nm = String(pam.layers[i] || "");
        if (!nm) continue;
        let exArr = exact.get(nm);
        if (!exArr) {
          exArr = [];
          exact.set(nm, exArr);
        }
        exArr.push(i);
        const low = nm.toLowerCase();
        let lowArr = lower.get(low);
        if (!lowArr) {
          lowArr = [];
          lower.set(low, lowArr);
        }
        lowArr.push(i);
      }
      entry = { exact, lower };
      _pamLayerSpriteMapCache.set(pam, entry);
    }
    return entry;
  }

  function _addSpritesByName(targetSet, layerMap, name) {
    if (!layerMap || !name) return false;
    const hit = layerMap.exact.get(name) || layerMap.lower.get(String(name).toLowerCase());
    if (!hit || !hit.length) return false;
    for (let i = 0; i < hit.length; i++) targetSet.add(hit[i]);
    return true;
  }

  function _deleteSpritesByName(targetSet, layerMap, name) {
    if (!layerMap || !name) return false;
    const hit = layerMap.exact.get(name) || layerMap.lower.get(String(name).toLowerCase());
    if (!hit || !hit.length) return false;
    for (let i = 0; i < hit.length; i++) targetSet.delete(hit[i]);
    return true;
  }

  function _hideGroundReferenceTracks(hiddenSprites, pam, layerMap, entity) {
    const idx = _ensureEngineIndex();
    if (idx && Array.isArray(idx.groundTrackNames) && idx.groundTrackNames.length > 0) {
      for (let i = 0; i < idx.groundTrackNames.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, idx.groundTrackNames[i]);
      }
    } else {
      _addSpritesByName(hiddenSprites, layerMap, "ground_swatch");
      _addSpritesByName(hiddenSprites, layerMap, "ground_swatch_plane");
    }
    const ld = (pam && pam.layerData) || null;
    if (ld && Array.isArray(ld.groundTrack)) {
      for (let i = 0; i < ld.groundTrack.length; i++) {
        const gt = ld.groundTrack[i];
        if (!gt) continue;
        if (Array.isArray(gt.sprites)) {
          for (let k = 0; k < gt.sprites.length; k++) hiddenSprites.add(gt.sprites[k]);
        }
        if (typeof gt.name === "string" && gt.name) {
          _addSpritesByName(hiddenSprites, layerMap, gt.name);
        }
      }
    }
    if (entity) {
      const gtn = typeof entity.groundTrackName === "string"
        ? entity.groundTrackName
        : (entity.groundTrackName && typeof entity.groundTrackName.value === "string" ? entity.groundTrackName.value : "");
      if (gtn) _addSpritesByName(hiddenSprites, layerMap, gtn);
    }
    if (pam && pam.entity && pam.entity.groundTrackName) {
      const pgtn = typeof pam.entity.groundTrackName === "string"
        ? pam.entity.groundTrackName
        : pam.entity.groundTrackName.value;
      if (typeof pgtn === "string" && pgtn) _addSpritesByName(hiddenSprites, layerMap, pgtn);
    }
  }

  function _findActualClipKey(pam, candidate) {
    if (!pam || !pam.clips || candidate === null || candidate === undefined) return null;
    const str = String(candidate);
    if (Object.prototype.hasOwnProperty.call(pam.clips, str)) return str;
    const map = _getClipKeyMap(pam);
    const low = str.toLowerCase();
    if (map && map.has(low)) return map.get(low);
    if (pam.clipAliases && pam.clipAliases[low]) {
      const aliased = pam.clipAliases[low];
      if (Object.prototype.hasOwnProperty.call(pam.clips, aliased)) return aliased;
      if (map && map.has(String(aliased).toLowerCase())) return map.get(String(aliased).toLowerCase());
    }
    return null;
  }

  function resolveClip(pam, clipName) {
    if (!pam || !pam.clips) return null;
    if (clipName !== null && clipName !== undefined) {
      const hit = _findActualClipKey(pam, clipName);
      if (hit !== null) return pam.clips[hit];
    }
    const entityIdle = pam.entity && pam.entity.popAnimIdleAnim && pam.entity.popAnimIdleAnim.value;
    if (entityIdle) {
      const hitIdle = _findActualClipKey(pam, entityIdle);
      if (hitIdle) return pam.clips[hitIdle];
    }
    const rigInfo = getRigClassInfo(null, pam, null);
    if (rigInfo) {
      const rigIdle = _collectSlotClips(rigInfo, [55, 33, 32], pam, { damageIndex: 0, rigState: 1 });
      for (let i = 0; i < rigIdle.length; i++) {
        const rk = _findActualClipKey(pam, rigIdle[i]);
        if (rk) return pam.clips[rk];
      }
    }
    const stdFallbacks = [
      "idle",
      "idle1",
      "idle_stage1",
      "lvl1_idle",
      "stage1_idle",
      "stage1_idle1",
      "idle_above",
      "animation",
      "loop",
      "walk",
      "undamaged",
    ];
    for (let i = 0; i < stdFallbacks.length; i++) {
      const fk = _findActualClipKey(pam, stdFallbacks[i]);
      if (fk) return pam.clips[fk];
    }
    const keys = Object.keys(pam.clips);
    return keys.length ? pam.clips[keys[0]] : null;
  }

  function resolvePreviewIdleClip(plantMeta, pam) {
    if (!pam || !pam.clips) return "idle";
    const isZenPlantClip = (cn) => /^(?:water|zen_idle)$|^zen_|_zen$/i.test(String(cn || ""));
    const entityIdle = pam.entity && pam.entity.popAnimIdleAnim && pam.entity.popAnimIdleAnim.value;
    if (entityIdle && !isZenPlantClip(entityIdle)) {
      const hitEnt = _findActualClipKey(pam, entityIdle);
      if (hitEnt) return hitEnt;
    }
    if (hasClip(pam, "idle5") && hasClip(pam, "idle3") && _getClipFrameCount(pam, resolveClip(pam, "idle")) <= 4) {
      return _findActualClipKey(pam, "idle3") || "idle3";
    }
    const rigClassHint = plantMeta && typeof plantMeta === "object"
      ? (plantMeta.animRigClass || plantMeta.rigClass || null)
      : (typeof plantMeta === "string" ? plantMeta : null);
    const rigInfo = getRigClassInfo(rigClassHint, pam, "PlantAnimRig");
    const isPreviewStage3Rig = Boolean(
      rigInfo && rigInfo.chainSet && (
        rigInfo.chainSet.has("PlantAnimRig_Sunshroom") ||
        rigInfo.chainSet.has("PlantAnimRig_Strawburst") ||
        rigInfo.chainSet.has("PlantAnimRig_KiwiBeast") ||
        rigInfo.chainSet.has("PlantAnimRig_Ultomato")
      )
    );
    const isElectricBlueberryPreviewRig = Boolean(
      rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_ElectricBlueberry")
    );
    if (isElectricBlueberryPreviewRig) {
      const ebHit = firstExistingClip(pam, ["idle3_2", "idle3_3", "idle4_1", "idle1_1"]);
      if (ebHit) return ebHit;
    }
    const isRedStingerRig = Boolean(
      rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_RedStinger")
    );
    let previewColZone = 0;
    if (isRedStingerRig && plantMeta && typeof plantMeta === "object") {
      const rawActs = Array.isArray(plantMeta.actions)
        ? plantMeta.actions
        : (plantMeta.obb && plantMeta.obb.props && plantMeta.obb.props.objdata && Array.isArray(plantMeta.obb.props.objdata.Actions)
          ? plantMeta.obb.props.objdata.Actions
          : []);
      for (let z = 0; z < 2 && z < rawActs.length; z++) {
        const cdMin = Number(rawActs[z] && rawActs[z].CooldownTimeMin);
        if (Number.isFinite(cdMin) && cdMin > 0 && cdMin < 90000) {
          previewColZone = z;
          break;
        }
      }
    }
    const ovrPreviewStage = (plantMeta && typeof plantMeta === "object" && Number(plantMeta._overridePreviewStage) >= 1)
      ? Math.round(Number(plantMeta._overridePreviewStage))
      : 0;
    const previewStage = ovrPreviewStage > 0 ? ovrPreviewStage : (isPreviewStage3Rig ? 3 : 1);
    const previewCtx = { damageIndex: 0, rigState: previewStage, stageOne: previewStage, colZone: previewColZone };
    const slotClips = rigInfo ? _collectSlotClips(rigInfo, [46, 55, 33, 32], pam, previewCtx) : [];
    const zonePreviewCands = isRedStingerRig ? [`idle${previewColZone + 1}_1`, `idle${previewColZone + 1}`] : [];
    const cands = isPreviewStage3Rig
      ? [
        `idle_stage${previewStage}`,
        `stage${previewStage}_idle`,
        `idle${previewStage}_1`,
        ...slotClips,
        "idle_stage1",
        "stage1_idle",
        "idle1_1",
        "idle",
        "idle1",
      ]
      : [
        ...zonePreviewCands,
        ...slotClips,
        "idle",
        "idle1",
        "idle_stage1",
        "lvl1_idle",
        "stage1_idle",
        "stage1_idle1",
        "idle_above",
        "animation",
        "loop",
      ];
    const hit = firstExistingClip(pam, cands);
    if (hit) return hit;
    const keys = Object.keys(pam.clips);
    return keys.length ? keys[0] : "idle";
  }

  function hasClip(pam, clipName) {
    return _findActualClipKey(pam, clipName) !== null;
  }

  function firstExistingClip(pam, candidates) {
    if (!pam || !pam.clips || !candidates) return null;
    for (let i = 0; i < candidates.length; i++) {
      const cand = candidates[i];
      if (cand === null || cand === undefined || cand === false) continue;
      const hit = _findActualClipKey(pam, cand);
      if (hit !== null) return hit;
    }
    return null;
  }

  function _getClipFrameCount(_pam, clipObj) {
    if (!clipObj) return 0;
    if (Array.isArray(clipObj.frames)) return clipObj.frames.length;
    if (typeof clipObj.frameCount === "number" && clipObj.frameCount > 0) return clipObj.frameCount;
    if (typeof clipObj.start === "number" && typeof clipObj.end === "number" && clipObj.end >= clipObj.start) {
      return clipObj.end - clipObj.start + 1;
    }
    return 0;
  }

  function _pamFramesMeanDiff(fA, fB) {
    if (!Array.isArray(fA) || !Array.isArray(fB) || !fA.length || !fB.length) return -1;
    const byKey = new Map();
    for (let i = 0; i < fA.length; i++) {
      const c = fA[i];
      if (!c) continue;
      const k = `${c[0]}:${c[8]}:${c.length > 10 ? c[10] : -1}`;
      let arr = byKey.get(k);
      if (!arr) { arr = []; byKey.set(k, arr); }
      arr.push(c);
    }
    const used = new Map();
    let sum = 0;
    let cnt = 0;
    for (let i = 0; i < fB.length; i++) {
      const c = fB[i];
      if (!c) continue;
      const k = `${c[0]}:${c[8]}:${c.length > 10 ? c[10] : -1}`;
      const arr = byKey.get(k);
      if (!arr) continue;
      const idx = used.get(k) || 0;
      if (idx >= arr.length) continue;
      used.set(k, idx + 1);
      const a = arr[idx];
      sum += Math.hypot((c[5] || 0) - (a[5] || 0), (c[6] || 0) - (a[6] || 0));
      cnt++;
    }
    return cnt > 0 ? (sum / cnt) : -1;
  }

  // Sexy::PopAnim timeline seam calibration (0x1545b70): detect closed Flash loops (frame[end] == frame[start]) and contiguous clip chains (clipA.end + 1 == clipB.start)
  function _ensureClipTimelineMeta(pam) {
    if (!pam || pam._clipSeamCalibrated || !pam.clips) return;
    pam._clipSeamCalibrated = true;
    const frames = Array.isArray(pam.frames) ? pam.frames : null;
    if (!frames || !frames.length) return;
    const startMap = new Map();
    for (const [k, cl] of Object.entries(pam.clips)) {
      if (!cl || typeof cl.start !== "number") continue;
      const low = String(k || "").toLowerCase();
      if (/^(?:particles|die\d*|death\d*|final_die|closed_die|open_die|charred|electrocuted)/.test(low)) continue;
      if (!startMap.has(cl.start)) startMap.set(cl.start, { name: low, clip: cl });
    }
    for (const [k, cl] of Object.entries(pam.clips)) {
      if (!cl || typeof cl.start !== "number" || typeof cl.end !== "number") continue;
      const nF = cl.end - cl.start + 1;
      cl._loopClosesOnF0 = false;
      cl._contigNextFrameIdx = -1;
      cl._contigNextClipLow = "";
      if (nF >= 4 && frames[cl.start] && frames[cl.end] && frames[cl.end - 1]) {
        const dWrap = _pamFramesMeanDiff(frames[cl.end], frames[cl.start]);
        const dPrev = _pamFramesMeanDiff(frames[cl.end - 1], frames[cl.end]);
        if (dWrap >= 0 && dWrap <= 0.08 && dPrev > 0.05) {
          cl._loopClosesOnF0 = true;
        }
      }
      const nextEntry = startMap.get(cl.end + 1);
      if (nextEntry && frames[cl.end] && frames[cl.end + 1]) {
        cl._contigNextClipLow = nextEntry.name;
        const dSeam = _pamFramesMeanDiff(frames[cl.end], frames[cl.end + 1]);
        // Never bridge a landing/action clip into an adjacent mid-air pose clip (e.g. ZOMBIE_EGYPT_IMP.PAM "land" f314 -> "fly" f315; ZombieAnimRig_Imp::vfunc_85 / vfunc_86, sub_1545378)
        if (dSeam > 0.08 && !/^(?:fly|thrown|flying|imp fly)$/.test(nextEntry.name)) {
          cl._contigNextFrameIdx = cl.end + 1;
        }
      }
    }
  }

  // GridItemAnimRig_LilyPad (sub_deeb40 0xdeeb40, run again from vfunc_22 0xdefecc when a clip ends): plays one idle at
  // a time, picked by weight: "idle" 600, "idle2" 30, "idle3" 10 ("idle" alone is a 2-frame still). PlantLilyPad::vfunc_7
  // (0xdecfa0) turns a planted pad into this grid item, so planted pads use it too.
  function selectLilyPadIdle(owner, now, pam) {
    if (!owner._lilyIdle || now < owner._lilyIdle.start || now - owner._lilyIdle.start >= owner._lilyIdle.dur) {
      const roll = Math.random() * 640;
      const clip = roll < 600 ? "idle" : (roll < 630 ? "idle2" : "idle3");
      owner._lilyIdle = { clip, start: now, dur: getClipDuration(pam, clip, 2.0 / 30.0) };
    }
    return { clip: owner._lilyIdle.clip, t: now - owner._lilyIdle.start };
  }

  function getClipDuration(pam, clipName, fallbackSec = 0.75, options = null) {
    const c = resolveClip(pam, clipName);
    if (!c) return fallbackSec;
    _ensureClipTimelineMeta(pam);
    const nFrames = _getClipFrameCount(pam, c);
    if (nFrames <= 0) return fallbackSec;
    const fps = c.fps || (pam && pam.fps) || 30;
    // Sexy::PopAnim::Update: stopFrame is reached at (end - start)/fps = (nFrames - 1)/fps.
    // One-shot clips always end on that stop frame. Loop clips keep the existing contiguous-next exception,
    // and closed Flash loops never bridge: holding frame 0 for a whole frame drew one hitch per cycle.
    const isOneShot = Boolean(options && options.oneShot);
    let effFrames;
    if (isOneShot) {
      const stopIdx = (typeof c.stopFrame === "number" && typeof c.start === "number")
        ? Math.max(0, Math.min(nFrames - 1, c.stopFrame - c.start))
        : (nFrames - 1);
      effFrames = Math.max(0, stopIdx);
    } else {
      const bridgesNext = typeof c._contigNextFrameIdx === "number" && c._contigNextFrameIdx >= 0 && !c._loopClosesOnF0 && !c._swatchSeamClosed;
      effFrames = (nFrames >= 2 && !bridgesNext) ? (nFrames - 1) : nFrames;
    }
    return effFrames / Math.max(1, fps);
  }

  function _decodePamEvent(ev, fps) {
    if (!Array.isArray(ev) || !ev.length) return null;
    if (ev.length >= 4 && typeof ev[2] === "string") {
      const frameOff = Number(ev[0]) || 0;
      const tSec = typeof ev[1] === "number" ? ev[1] : frameOff / Math.max(1, fps || 30);
      return { frameOffset: frameOff, timeSec: tSec, cmd: ev[2], arg: typeof ev[3] === "string" ? ev[3] : "" };
    }
    const tSec = Number(ev[0]) || 0;
    const cmd = typeof ev[1] === "string" ? ev[1] : "";
    const arg = typeof ev[2] === "string" ? ev[2] : "";
    return { frameOffset: Math.round(tSec * Math.max(1, fps || 30)), timeSec: tSec, cmd, arg };
  }

  // Gameplay command lookup must use the requested label (including its declared alias).
  // resolveClip is also used to draw idle/preview fallbacks, which may contain unrelated commands.
  function resolveCommandClip(pam, clipName) {
    const key = _findActualClipKey(pam, clipName);
    return key !== null ? pam.clips[key] : null;
  }

  function getClipEventTime(pam, clipName, tokens, fallbackSec = 0.5) {
    const c = resolveCommandClip(pam, clipName);
    if (!c || !Array.isArray(c.events) || !c.events.length || !tokens) {
      return fallbackSec;
    }
    const rawList = typeof tokens === "string"
      ? [tokens]
      : Array.isArray(tokens)
        ? tokens
        : typeof tokens[Symbol.iterator] === "function"
          ? Array.from(tokens)
          : [];
    if (!rawList.length) return fallbackSec;
    const fps = c.fps || (pam && pam.fps) || 30;
    const lowTokens = [];
    for (let t = 0; t < rawList.length; t++) {
      if (rawList[t]) lowTokens.push(String(rawList[t]).toLowerCase());
    }
    if (!lowTokens.length) return fallbackSec;

    // Actual PAM command names are exact. A substring of a different command (e.g.
    // fire_breath_stop vs fire) is not a matching animation trigger. Keep explicit arg
    // matching for callers identifying a command's argument, but prefer an exact command.
    let argTime = null;
    for (let i = 0; i < c.events.length; i++) {
      const dec = _decodePamEvent(c.events[i], fps);
      if (!dec) continue;
      if (lowTokens.includes(dec.cmd.toLowerCase())) return dec.timeSec;
      if (argTime === null && lowTokens.includes(dec.arg.toLowerCase())) argTime = dec.timeSec;
    }
    return argTime ?? fallbackSec;
  }

  function _collectEntityCommandSets(pam, entityHint, idx) {
    const entityOwnCmds = new Set();
    const pamHandlerCmds = new Set();
    const genericCmds = new Set();

    const handlersObj = (pam && pam.commandHandlers) || null;
    if (handlersObj && typeof handlersObj === "object") {
      const hKeys = Object.keys(handlersObj);
      for (let i = 0; i < hKeys.length; i++) {
        const hk = String(hKeys[i] || "").toLowerCase();
        if (hk && hk !== "pause") pamHandlerCmds.add(hk);
      }
    }

    if (idx) {
      const rigInfo = getRigClassInfo(entityHint, pam, null);
      if (rigInfo) {
        const s25 = idx.slot25ByRigClass.get(rigInfo.name);
        if (s25) {
          const targetSet = rigInfo.name === "PlantAnimRig" ? genericCmds : entityOwnCmds;
          for (const cmd of s25) targetSet.add(cmd);
        }
      }
      if (entityHint && typeof entityHint !== "string") {
        const chains = [entityHint.classChain, entityHint.frameworkChain, entityHint.propsClassChain];
        for (let k = 0; k < chains.length; k++) {
          const ch = chains[k];
          if (!Array.isArray(ch)) continue;
          for (let j = 0; j < ch.length; j++) {
            const byCls = ch[j] && idx.commandsByEntityClass.get(ch[j]);
            if (byCls) {
              for (const cmd of byCls) entityOwnCmds.add(cmd);
            }
          }
        }
      } else if (typeof entityHint === "string" && entityHint) {
        const directSet = idx.commandsByEntityClass.get(entityHint);
        if (directSet) {
          for (const cmd of directSet) entityOwnCmds.add(cmd);
        }
      }
      if (pam && pam.entity && Array.isArray(pam.entity.classes)) {
        for (let i = 0; i < pam.entity.classes.length; i++) {
          const clsName = pam.entity.classes[i] && pam.entity.classes[i].class;
          const byCls = clsName && idx.commandsByEntityClass.get(clsName);
          if (byCls) {
            for (const cmd of byCls) entityOwnCmds.add(cmd);
          }
        }
      }
      if (!rigInfo || rigInfo.isPlantRig) {
        for (const cmd of idx.plantGenericCommands) genericCmds.add(cmd);
      }
    }

    return { entityOwnCmds, pamHandlerCmds, genericCmds };
  }

  function getClipCommandEvents(pam, clipName, entityHint, fpsOverride) {
    const c = resolveCommandClip(pam, clipName);
    if (!c || !Array.isArray(c.events) || !c.events.length) return [];
    const fps = fpsOverride || c.fps || (pam && pam.fps) || 30;
    const idx = _ensureEngineIndex();
    const { entityOwnCmds, pamHandlerCmds, genericCmds } = _collectEntityCommandSets(pam, entityHint || null, idx);
    const handlersObj = (pam && pam.commandHandlers) || null;
    const out = [];
    for (let i = 0; i < c.events.length; i++) {
      const dec = _decodePamEvent(c.events[i], fps);
      if (!dec || !dec.cmd) continue;
      const cmdLow = dec.cmd.toLowerCase();
      if (cmdLow === "pause") continue;
      const isEntitySpecific = entityOwnCmds.has(cmdLow);
      const isPamHandler = pamHandlerCmds.has(cmdLow);
      const isGenericAction = genericCmds.has(cmdLow);
      const handlerMeta = (handlersObj && (handlersObj[dec.cmd] || handlersObj[cmdLow])) || null;
      out.push({
        frameOffset: dec.frameOffset,
        timeSec: dec.timeSec,
        cmd: dec.cmd,
        arg: dec.arg,
        isEntitySpecific,
        isPamHandler,
        isGenericAction,
        handled: isEntitySpecific || isPamHandler || isGenericAction,
        handlerMeta,
      });
    }
    return out;
  }

  function getClipFireDelay(pam, clipName, arg2, arg3, arg4) {
    let fallbackRatio = null;
    let entityHint = null;
    let fpsOverride = null;
    if (typeof arg2 === "number" && typeof arg3 === "number") {
      fpsOverride = arg2;
      fallbackRatio = arg3;
      entityHint = arg4 || null;
    } else if (typeof arg2 === "number") {
      fallbackRatio = arg2;
      entityHint = arg3 || null;
    } else if (arg2) {
      entityHint = arg2;
      if (typeof arg3 === "number") fallbackRatio = arg3;
    }

    const c = resolveCommandClip(pam, clipName);
    if (!c) return 0;
    const fps = fpsOverride || c.fps || (pam && pam.fps) || 30;
    const idx = _ensureEngineIndex();
    const hasEvents = Array.isArray(c.events) && c.events.length > 0;

    if (hasEvents) {
      const { entityOwnCmds, pamHandlerCmds, genericCmds } = _collectEntityCommandSets(pam, entityHint, idx);
      if (entityOwnCmds.size > 0) {
        for (let i = 0; i < c.events.length; i++) {
          const dec = _decodePamEvent(c.events[i], fps);
          if (dec && dec.cmd && entityOwnCmds.has(dec.cmd.toLowerCase())) {
            return dec.timeSec;
          }
        }
      }
      if (pamHandlerCmds.size > 0) {
        for (let i = 0; i < c.events.length; i++) {
          const dec = _decodePamEvent(c.events[i], fps);
          if (dec && dec.cmd && pamHandlerCmds.has(dec.cmd.toLowerCase())) {
            return dec.timeSec;
          }
        }
      }
      if (typeof c.fireDelay === "number" && isFinite(c.fireDelay)) {
        return c.fireDelay;
      }
      if (genericCmds.size > 0) {
        for (let i = 0; i < c.events.length; i++) {
          const dec = _decodePamEvent(c.events[i], fps);
          if (dec && dec.cmd && genericCmds.has(dec.cmd.toLowerCase())) {
            return dec.timeSec;
          }
        }
      }
    } else if (typeof c.fireDelay === "number" && isFinite(c.fireDelay)) {
      return c.fireDelay;
    }

    if (typeof fallbackRatio === "number" && isFinite(fallbackRatio) && fallbackRatio > 0) {
      return getClipDuration(pam, clipName, 1.0) * fallbackRatio;
    }
    return 0;
  }

  /* ===================== PATH-SENSITIVE CONDITION EVALUATION ===================== */
  function _computeThreeStageDamage(hpRatio) {
    const r = Math.max(0, Math.min(1, typeof hpRatio === "number" ? hpRatio : 1.0));
    return r > (2.0 / 3.0) ? 0 : r > (1.0 / 3.0) ? 1 : 2;
  }

  function _resolveReflectedField(fieldName, stateCtx) {
    if (!fieldName) return 0;
    const dotPos = fieldName.indexOf(".");
    const memberName = dotPos >= 0 ? fieldName.slice(dotPos + 1) : fieldName;

    if (stateCtx && stateCtx.fieldOverrides && Object.prototype.hasOwnProperty.call(stateCtx.fieldOverrides, memberName)) {
      return Number(stateCtx.fieldOverrides[memberName]) || 0;
    }
    if (stateCtx && stateCtx.entity) {
      const ent = stateCtx.entity;
      if (Object.prototype.hasOwnProperty.call(ent, memberName) && ent[memberName] !== undefined) {
        const rawV = ent[memberName];
        return typeof rawV === "boolean" ? (rawV ? 1 : 0) : (Number(rawV) || 0);
      }
    }
    if (!stateCtx) return 0;

    switch (memberName) {
      case "m_currentDamageStateIndex":
      case "m_damageState":
      case "m_queuedDamageStateAnim":
        return typeof stateCtx.damageIndex === "number" ? stateCtx.damageIndex : 0;
      case "m_state":
        return typeof stateCtx.rigState === "number" ? stateCtx.rigState : 1;
      case "m_locState":
        return typeof stateCtx.colZone === "number" ? stateCtx.colZone : 0;
      case "m_level":
        return typeof stateCtx.stageZero === "number" ? stateCtx.stageZero : 0;
      case "m_isCoolingDown":
        return stateCtx.isCoolingDown ? 1 : 0;
      case "m_isReadyToFire":
        return stateCtx.isCoolingDown ? 0 : 1;
      case "m_submerged":
        return stateCtx.submerged ? 1 : 0;
      case "m_selected":
        return stateCtx.selected ? 1 : 0;
      case "m_downed":
        return stateCtx.downed ? 1 : 0;
      case "m_growthLevel":
      case "m_currentGrowthStage":
        return typeof stateCtx.stageOne === "number" ? stateCtx.stageOne : 1;
      case "m_plantfoodBulbs":
        return (stateCtx.pfActive || stateCtx.pfBulbsActive) ? 1 : 0;
      case "m_hasBeenPlantfooded":
        return (stateCtx.pfActive || stateCtx.pfPermanentBoost) ? 1 : 0;
      case "m_hasShield":
        return stateCtx.hasShield ? 1 : 0;
      case "m_currentArmorIndex":
        return typeof stateCtx.pfArmorIndex === "number" ? stateCtx.pfArmorIndex : 0;
      case "m_shadowBoosted":
        return stateCtx.shadowPowered ? 1 : 0;
      case "m_hasPlayedFirstIdle":
        return stateCtx.inIntro ? 0 : 1;
      case "m_barrelDamageIndex":
        return typeof stateCtx.barrelDamageIndex === "number" ? stateCtx.barrelDamageIndex : 0;
      case "m_flagType":
        return typeof stateCtx.flagType === "number" ? stateCtx.flagType : 0;
      case "m_helmType":
        return typeof stateCtx.helmType === "number" ? stateCtx.helmType : 0;
      case "m_helmDamageIndex":
        return typeof stateCtx.helmDamageIndex === "number" ? stateCtx.helmDamageIndex : 0;
      case "m_isJamming":
      case "m_jamActive":
      case "m_discoMode":
        return stateCtx.jamActive ? 1 : 0;
      case "m_dancing":
        return stateCtx.dancing ? 1 : 0;
      case "m_running":
        return stateCtx.running ? 1 : 0;
      case "m_rolling":
        return stateCtx.rolling ? 1 : 0;
      case "m_hasBalloon":
        return stateCtx.hasBalloon ? 1 : 0;
      case "m_hasShovel":
        return stateCtx.hasShovel ? 1 : 0;
      case "m_hasSurfboard":
        return stateCtx.hasSurfboard ? 1 : 0;
      case "m_hasNewspaper":
        return stateCtx.hasNewspaper ? 1 : 0;
      case "m_hasLaptop":
        return stateCtx.hasLaptop ? 1 : 0;
      case "m_hasStilts":
        return stateCtx.hasStilts ? 1 : 0;
      case "m_isHanging":
        return stateCtx.isHanging ? 1 : 0;
      case "m_isFallingFromSky":
        return stateCtx.isFalling ? 1 : 0;
      case "m_kicked":
        return stateCtx.isKicked ? 1 : 0;
      case "m_hasTakenCatastrophicDamage":
        return stateCtx.catastrophicDamage ? 1 : 0;
      case "m_charmed":
      case "m_isCharmed":
      case "m_animRateModifier+0x4":
        return stateCtx.charmed ? 1 : 0;
      case "m_inIntroAnim":
        return stateCtx.inIntro ? 1 : 0;
      case "m_isDying":
        return stateCtx.isDying ? 1 : 0;
      case "m_isOpen":
        return stateCtx.isOpen ? 1 : 0;
      case "m_totalDamageStates":
        return typeof stateCtx.totalDamageStates === "number" ? stateCtx.totalDamageStates : 3;
      case "m_playingIdle":
        return stateCtx.playingIdle ? 1 : 0;
      case "m_isCovered":
        return stateCtx.isCovered ? 1 : 0;
      case "m_zombieType+0x18":
        // ZombieAnimRig_ChickenFarmer (0xaeb778 / 0xaeb714) & ZombieAnimRig_WeaselHoarder (0xaec424): non-zero while critters/log are carried
        return stateCtx.hasCritters ? 1 : 0;
      default:
        // Zero-initialized C++ memory default for unmapped rig/entity fields and offsets
        return 0;
    }
  }

  function _compareOp(lhs, op, rhs) {
    switch (op) {
      case "==":
      case "===":
        return (lhs | 0) === (rhs | 0);
      case "!=":
      case "!==":
        return (lhs | 0) !== (rhs | 0);
      case "<":
      case "<s":
        return (lhs | 0) < (rhs | 0);
      case "<=":
      case "<=s":
        return (lhs | 0) <= (rhs | 0);
      case ">":
      case ">s":
        return (lhs | 0) > (rhs | 0);
      case ">=":
      case ">=s":
        return (lhs | 0) >= (rhs | 0);
      case "<u":
        return (lhs >>> 0) < (rhs >>> 0);
      case "<=u":
        return (lhs >>> 0) <= (rhs >>> 0);
      case ">u":
        return (lhs >>> 0) > (rhs >>> 0);
      case ">=u":
        return (lhs >>> 0) >= (rhs >>> 0);
      case "f<":
      case "f<|uo":
        return lhs < rhs;
      case "f<=":
      case "f<=|uo":
        return lhs <= rhs;
      case "f>":
      case "f>|uo":
        return lhs > rhs;
      case "f>=":
      case "f>=|uo":
        return lhs >= rhs;
      default:
        return false;
    }
  }

  function _unwrapOuterCall(str, fnPrefix) {
    if (str.length <= fnPrefix.length + 1) return null;
    for (let i = 0; i < fnPrefix.length; i++) {
      if (str.charCodeAt(i) !== fnPrefix.charCodeAt(i)) return null;
    }
    if (str.charCodeAt(fnPrefix.length) !== 40 || str.charCodeAt(str.length - 1) !== 41) return null;
    let depth = 0;
    for (let i = fnPrefix.length; i < str.length; i++) {
      const ch = str.charCodeAt(i);
      if (ch === 40) depth++;
      else if (ch === 41) {
        depth--;
        if (depth === 0 && i < str.length - 1) return null;
      }
    }
    return depth === 0 ? str.slice(fnPrefix.length + 1, str.length - 1).trim() : null;
  }

  function _stripOuterParens(str) {
    let s = str.trim();
    while (s.length >= 2 && s.charCodeAt(0) === 40 && s.charCodeAt(s.length - 1) === 41) {
      let depth = 0;
      let wrapsAll = true;
      for (let i = 0; i < s.length; i++) {
        const ch = s.charCodeAt(i);
        if (ch === 40) depth++;
        else if (ch === 41) {
          depth--;
          if (depth === 0 && i < s.length - 1) {
            wrapsAll = false;
            break;
          }
        }
      }
      if (!wrapsAll || depth !== 0) break;
      s = s.slice(1, s.length - 1).trim();
    }
    return s;
  }

  function _parseIntToken(tok) {
    if (!tok) return null;
    const n = Number(tok);
    if (!Number.isFinite(n)) return null;
    if (n === 4294967295) return -1;
    return n;
  }

  function _evalTermValue(rawTerm, condFields, stateCtx) {
    if (typeof rawTerm !== "string") return Number(rawTerm) || 0;
    let s = _stripOuterParens(rawTerm);
    if (!s) return 0;

    let bitMaskMode = 0;
    for (let iter = 0; iter < 6; iter++) {
      const uW = _unwrapOuterCall(s, "w") || _unwrapOuterCall(s, "sxt") || _unwrapOuterCall(s, "zx8") || _unwrapOuterCall(s, "float");
      if (uW !== null) {
        s = _stripOuterParens(uW);
        continue;
      }
      const uBit0 = _unwrapOuterCall(s, "bit0") || _unwrapOuterCall(s, "bit");
      if (uBit0 !== null) {
        bitMaskMode = 1;
        s = _stripOuterParens(uBit0);
        continue;
      }
      const uBit31 = _unwrapOuterCall(s, "bit31");
      if (uBit31 !== null) {
        bitMaskMode = 31;
        s = _stripOuterParens(uBit31);
        continue;
      }
      break;
    }

    const applyMask = (val) => {
      if (bitMaskMode === 1) return (val | 0) & 1;
      if (bitMaskMode === 31) return ((val >>> 31) & 1);
      return val;
    };

    const directNum = _parseIntToken(s);
    if (directNum !== null) return applyMask(directNum);

    if (s === "arg_x1" || s === "w(arg_x1)") {
      return applyMask(stateCtx && typeof stateCtx.argX1 === "number" ? stateCtx.argX1 : 0);
    }
    if (s === "arg_x2" || s === "w(arg_x2)") {
      return applyMask(stateCtx && typeof stateCtx.argX2 === "number" ? stateCtx.argX2 : 0);
    }

    const minusHexIdx = s.lastIndexOf("-0x");
    if (minusHexIdx > 0) {
      const leftPart = s.slice(0, minusHexIdx).trim();
      const rightHex = _parseIntToken(s.slice(minusHexIdx + 1).trim());
      if (rightHex !== null && (leftPart === "w(arg_x1)" || leftPart === "arg_x1")) {
        const ax1 = stateCtx && typeof stateCtx.argX1 === "number" ? stateCtx.argX1 : 0;
        return applyMask((ax1 - rightHex) | 0);
      }
    }

    if (s.split("loopvar@").length > 1) {
      return applyMask(stateCtx && typeof stateCtx.argX1 === "number" ? stateCtx.argX1 : 0);
    }

    let baseResolved = null;
    if (Array.isArray(condFields) && condFields.length > 0) {
      for (let i = 0; i < condFields.length; i++) {
        const cf = condFields[i] && condFields[i].field;
        if (cf && s.split(cf).length > 1) {
          baseResolved = _resolveReflectedField(cf, stateCtx);
          break;
        }
      }
    }
    if (baseResolved === null && s.charCodeAt(0) === 116 && s.split("this.").length > 1) {
      const afterThis = s.split("this.")[1] || "";
      const colonParts = afterThis.split(":");
      const fToken = (colonParts[0] || "").trim().split(/\s+/)[0];
      if (fToken) baseResolved = _resolveReflectedField(fToken, stateCtx);
    }
    if (baseResolved === null && (s === "w(arg_x1)" || s.split("w(arg_x1)").length > 1)) {
      baseResolved = stateCtx && typeof stateCtx.argX1 === "number" ? stateCtx.argX1 : 0;
    }

    if (baseResolved !== null) {
      const clampParts = s.split("asr31");
      if (clampParts.length > 1) {
        const subSegs = clampParts[0].split("sub32 ");
        const subAmt = subSegs.length > 1 ? (parseInt(subSegs[1], 10) || 0) : 0;
        return applyMask(Math.max(0, (baseResolved | 0) - subAmt));
      }
      const subParts = s.split("sub32 ");
      if (subParts.length === 2) {
        const subAmt = parseInt(subParts[1], 10);
        if (!isNaN(subAmt)) return applyMask(((baseResolved | 0) - subAmt) | 0);
      }
      const addParts = s.split("add32 ");
      if (addParts.length === 2) {
        const addAmt = parseInt(addParts[1], 10);
        if (!isNaN(addAmt)) return applyMask(((baseResolved | 0) + addAmt) | 0);
      }
      return applyMask(baseResolved);
    }

    if (stateCtx) {
      if (Object.prototype.hasOwnProperty.call(stateCtx, s) && stateCtx[s] !== undefined) {
        const v = stateCtx[s];
        return applyMask(typeof v === "boolean" ? (v ? 1 : 0) : (Number(v) || 0));
      }
      if (stateCtx.entity && Object.prototype.hasOwnProperty.call(stateCtx.entity, s) && stateCtx.entity[s] !== undefined) {
        const ev = stateCtx.entity[s];
        return applyMask(typeof ev === "boolean" ? (ev ? 1 : 0) : (Number(ev) || 0));
      }
    }

    // Default unmapped C++ field offset / global / register memory to 0
    return applyMask(0);
  }

  function _splitConditionSides(expr, op) {
    if (!expr || !op) return null;
    const token = ` ${op} `;
    let depth = 0;
    for (let i = 0; i <= expr.length - token.length; i++) {
      const ch = expr.charCodeAt(i);
      if (ch === 40) depth++;
      else if (ch === 41 && depth > 0) depth--;
      else if (depth === 0) {
        let match = true;
        for (let k = 0; k < token.length; k++) {
          if (expr.charCodeAt(i + k) !== token.charCodeAt(k)) {
            match = false;
            break;
          }
        }
        if (match) {
          return [expr.slice(0, i).trim(), expr.slice(i + token.length).trim()];
        }
      }
    }
    return null;
  }

  function _evalSingleCondition(cond, stateCtx) {
    if (!cond) return true;
    const expr = String(cond.expr || "").trim();
    if (!expr) return true;
    if (_findLabelMissExprSet.has(expr) || _findLabelHitExprSet.has(expr)) {
      return true;
    }
    if (
      expr.split("cc!?").length > 1 ||
      expr.split("str_assign").length > 1 ||
      expr.split("0x500000000").length > 1
    ) {
      return true;
    }
    const op = String(cond.op || "==").trim();
    const sides = _splitConditionSides(expr, op);
    if (!sides) return false;
    const lhs = _evalTermValue(sides[0], cond.fields, stateCtx);
    const rhs = _evalTermValue(sides[1], cond.fields, stateCtx);
    return _compareOp(lhs, op, rhs);
  }

  function _evalRigConditions(conditions, stateCtx) {
    if (!conditions || !conditions.length) return true;
    for (let i = 0; i < conditions.length; i++) {
      if (!_evalSingleCondition(conditions[i], stateCtx)) return false;
    }
    return true;
  }

  function _evalVisibilityArgX2(x2Val, stateCtx) {
    if (x2Val === 1 || x2Val === true) return true;
    if (x2Val === 0 || x2Val === false || x2Val === undefined || x2Val === null) return false;
    if (typeof x2Val === "number") return x2Val !== 0;
    if (typeof x2Val === "string") {
      const trimmed = x2Val.trim();
      if (!trimmed || trimmed === "0" || trimmed === "false") return false;
      if (trimmed === "1" || trimmed === "true") return true;
      if (trimmed.charCodeAt(0) === 33) {
        return !_evalVisibilityArgX2(trimmed.slice(1), stateCtx);
      }
      const ops = ["===", "!==", "==", "!=", "<=s", ">=s", "<=u", ">=u", "<=", ">=", "<s", ">s", "<u", ">u", "<", ">"];
      for (let i = 0; i < ops.length; i++) {
        const sides = _splitConditionSides(trimmed, ops[i]);
        if (sides) {
          const lhs = _evalTermValue(sides[0], null, stateCtx);
          const rhs = _evalTermValue(sides[1], null, stateCtx);
          return _compareOp(lhs, ops[i], rhs);
        }
      }
      return _evalTermValue(trimmed, null, stateCtx) !== 0;
    }
    return Boolean(x2Val);
  }

  function _extractTrailingNumber(str) {
    let i = str.length - 1;
    while (i >= 0 && str.charCodeAt(i) >= 48 && str.charCodeAt(i) <= 57) i--;
    if (i === str.length - 1) return null;
    return parseInt(str.slice(i + 1), 10);
  }

  function _orderIndexedCandidates(arr, targetNum) {
    if (typeof targetNum !== "number" || arr.length <= 1) return arr;
    const exact = [];
    const rest = [];
    for (let i = 0; i < arr.length; i++) {
      const n = _extractTrailingNumber(arr[i]);
      if (n === targetNum) exact.push(arr[i]);
      else rest.push(arr[i]);
    }
    return exact.concat(rest);
  }

  // Rig modules (anim/rigs/*.mjs, AnimRigRegistry): `static clipGetterSlots` lists the slots whose C++ returns a clip
  // name; installCppCores puts their methods on the live rig class, and _collectSlotClips asks them first
  const _rigGetterCache = new Map();
  function _rigGetterSlots(rigObj) {
    const name = rigObj && rigObj.constructor ? rigObj.constructor.name : "";
    if (_rigGetterCache.has(name)) return _rigGetterCache.get(name);
    const g = typeof window !== "undefined" ? window : globalThis;
    const reg = g.PvZ2Es6Classes && g.PvZ2Es6Classes.animRigs;
    const Mod = reg && typeof reg.resolveAnimRigModule === "function" ? reg.resolveAnimRigModule(name) : null;
    const slots = Mod && Array.isArray(Mod.clipGetterSlots) && Mod.clipGetterSlots.length ? new Set(Mod.clipGetterSlots) : null;
    _rigGetterCache.set(name, slots);
    return slots;
  }

  function _collectSlotClips(rigInfo, slotNums, pam, stateCtx) {
    if (!rigInfo || !slotNums || !slotNums.length) return [];
    const primary = [];
    const fallbacks = [];
    const seen = new Set();
    const pamClipKeys = pam && pam.clips ? Object.keys(pam.clips) : null;
    const targetIdx = stateCtx
      ? (stateCtx.preferredIndex ?? stateCtx.stageOne ?? stateCtx.headCount ?? stateCtx.damageIndex ?? null)
      : null;

    const isPlantOrPadRig = Boolean(
      rigInfo &&
      rigInfo.chainSet &&
      (rigInfo.chainSet.has("PlantAnimRig") || rigInfo.chainSet.has("GridItemAnimRig_LilyPad"))
    );
    const pushCandidate = (val, isFb) => {
      if (!val || val === "never give me up") return;
      const low = val.toLowerCase();
      if (isPlantOrPadRig && (low === "water" || low === "zen_idle" || low.startsWith("zen_"))) return;
      if (seen.has(low)) return;
      seen.add(low);
      if (isFb) fallbacks.push(val);
      else primary.push(val);
    };

    const rigEnt = stateCtx && stateCtx.entity;
    const rigObj = rigEnt && typeof rigEnt.ensureAnimRig === "function" ? rigEnt.ensureAnimRig() : null;
    const getterSlots = rigObj ? _rigGetterSlots(rigObj) : null;
    if (getterSlots) {
      for (let s = 0; s < slotNums.length; s++) {
        const fn = getterSlots.has(slotNums[s]) ? rigObj["vfunc_" + slotNums[s]] : null;
        if (typeof fn !== "function") continue;
        const got = fn.call(rigObj, stateCtx, pam);
        for (const v of Array.isArray(got) ? got : [got]) if (typeof v === "string") pushCandidate(v, false);
      }
    }

    for (let s = 0; s < slotNums.length; s++) {
      const sl = rigInfo.slotMap.get(slotNums[s]);
      if (!sl || !sl.clipEntries.length) continue;
      for (let i = 0; i < sl.clipEntries.length; i++) {
        const ce = sl.clipEntries[i];
        if (!_evalRigConditions(ce.conditions, stateCtx)) continue;
        for (let v = 0; v < ce.values.length; v++) {
          pushCandidate(ce.values[v], ce.isFallback);
        }
        if (ce.matchedLabels && ce.matchedLabels.length) {
          const ordered = _orderIndexedCandidates(ce.matchedLabels, targetIdx);
          for (let m = 0; m < ordered.length; m++) pushCandidate(ordered[m], ce.isFallback);
        } else if (ce.regex && pamClipKeys) {
          const matched = [];
          for (let k = 0; k < pamClipKeys.length; k++) {
            if (ce.regex.test(pamClipKeys[k])) matched.push(pamClipKeys[k]);
          }
          const ordered = _orderIndexedCandidates(matched, targetIdx);
          for (let m = 0; m < ordered.length; m++) pushCandidate(ordered[m], ce.isFallback);
        }
      }
    }
    return primary.concat(fallbacks);
  }

  function _collectSlotLayers(rigInfo, slotNums, pam, stateCtx, filterApi, filterStrArg) {
    if (!rigInfo || !slotNums || !slotNums.length) return [];
    const out = [];
    const seen = new Set();
    const pamLayers = (pam && Array.isArray(pam.layers)) ? pam.layers : null;

    const pushLayer = (val) => {
      if (!val) return;
      const low = val.toLowerCase();
      if (seen.has(low)) return;
      seen.add(low);
      out.push(val);
    };

    for (let s = 0; s < slotNums.length; s++) {
      const sl = rigInfo.slotMap.get(slotNums[s]);
      if (!sl || !sl.layerEntries.length) continue;
      for (let i = 0; i < sl.layerEntries.length; i++) {
        const le = sl.layerEntries[i];
        if (filterApi) {
          if (filterApi === "return") {
            if (le.source !== "return") continue;
          } else if (le.api !== filterApi) {
            continue;
          }
        }
        if (filterStrArg && le.strArg && le.strArg !== filterStrArg) continue;
        if (!_evalRigConditions(le.conditions, stateCtx)) continue;
        for (let v = 0; v < le.values.length; v++) pushLayer(le.values[v]);
        if (le.matchedLayers && le.matchedLayers.length) {
          for (let m = 0; m < le.matchedLayers.length; m++) pushLayer(le.matchedLayers[m]);
        } else if (le.regex && pamLayers) {
          for (let k = 0; k < pamLayers.length; k++) {
            if (pamLayers[k] && le.regex.test(pamLayers[k])) pushLayer(pamLayers[k]);
          }
        }
      }
    }
    return out;
  }

  function _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, slotNums, pam, stateCtx) {
    if (!rigInfo || !layerMap || !slotNums || !slotNums.length) return false;
    const pamLayers = (pam && Array.isArray(pam.layers)) ? pam.layers : null;
    let appliedAny = false;

    const applyName = (layerName, showLayer) => {
      if (!layerName) return;
      if (showLayer) _deleteSpritesByName(hiddenSprites, layerMap, layerName);
      else _addSpritesByName(hiddenSprites, layerMap, layerName);
      appliedAny = true;
    };

    for (let s = 0; s < slotNums.length; s++) {
      const sl = rigInfo.slotMap.get(slotNums[s]);
      if (!sl || !sl.layerEntries.length) continue;
      for (let i = 0; i < sl.layerEntries.length; i++) {
        const le = sl.layerEntries[i];
        if (le.api !== "0x9db8d0") continue;
        if (!_evalRigConditions(le.conditions, stateCtx)) continue;
        const showLayer = _evalVisibilityArgX2(le.args ? le.args.x2 : 0, stateCtx);
        for (let v = 0; v < le.values.length; v++) {
          applyName(le.values[v], showLayer);
        }
        if (le.matchedLayers && le.matchedLayers.length) {
          for (let m = 0; m < le.matchedLayers.length; m++) applyName(le.matchedLayers[m], showLayer);
        } else if (le.regex && pamLayers) {
          for (let k = 0; k < pamLayers.length; k++) {
            if (pamLayers[k] && le.regex.test(pamLayers[k])) applyName(pamLayers[k], showLayer);
          }
        }
      }
    }
    return appliedAny;
  }

  function _inspectProgDamageSlotProfile(rigInfo) {
    let maxZeroBasedStage = -1;
    let maxOneBasedStage = -1;
    let hasZeroEquality = false;
    let hasCumulativeGtZero = false;

    const slotNums = [53, 67];
    for (let s = 0; s < slotNums.length; s++) {
      const sl = rigInfo && rigInfo.slotMap.get(slotNums[s]);
      if (!sl || !sl.layerEntries.length) continue;
      for (let i = 0; i < sl.layerEntries.length; i++) {
        const le = sl.layerEntries[i];
        if (le.api !== "0x9db8d0") continue;
        const conds = le.conditions || [];
        for (let c = 0; c < conds.length; c++) {
          const cd = conds[c];
          if (!cd) continue;
          const expr = String(cd.expr || "").trim();
          const op = cd.op || "";
          if (op === ">s" && expr === "w(arg_x1) >s 0") {
            hasCumulativeGtZero = true;
          }
          if (op === "==") {
            const sides = _splitConditionSides(expr, "==");
            const rhsVal = sides ? _parseIntToken(sides[1]) : null;
            if (rhsVal !== null && rhsVal >= 0) {
              if (rhsVal === 0) hasZeroEquality = true;
              if (rhsVal > maxZeroBasedStage) maxZeroBasedStage = rhsVal;
              if (rhsVal > maxOneBasedStage) maxOneBasedStage = rhsVal;
            }
          }
        }
      }
    }
    return {
      maxZeroBasedStage,
      maxOneBasedStage,
      isOneBasedMechStage: !hasZeroEquality && maxOneBasedStage >= 1 && !hasCumulativeGtZero,
      isCumulativeCrackStage: hasCumulativeGtZero && !hasZeroEquality,
    };
  }

  /* ===================== CHAIN-BASED LAYER FILTER FACTORY ===================== */
  const _allowAllFilter = () => 1;

  function _makeChainVisibilityFilter(pam, hiddenSprites, hiddenChains) {
    const hasHiddenSp = Boolean(hiddenSprites && hiddenSprites.size > 0);
    const hasHiddenCh = Boolean(hiddenChains && hiddenChains.size > 0);
    if (!hasHiddenSp && !hasHiddenCh) return _allowAllFilter;
    const chains = (pam && Array.isArray(pam.chains)) ? pam.chains : null;
    if (chains && chains.length > 0) {
      return function (chainIdx, spriteIdx) {
        if (hasHiddenCh && chainIdx >= 0 && hiddenChains.has(chainIdx)) return 0;
        if (hasHiddenSp && chainIdx >= 0 && chainIdx < chains.length) {
          const ch = chains[chainIdx];
          if (ch) {
            for (let i = 0; i < ch.length; i++) {
              if (hiddenSprites.has(ch[i])) return 0;
            }
          }
          return 1;
        }
        if (hasHiddenSp && spriteIdx >= 0 && hiddenSprites.has(spriteIdx)) return 0;
        return 1;
      };
    }
    return function (chainIdx, spriteIdx) {
      if (hasHiddenCh && chainIdx >= 0 && hiddenChains.has(chainIdx)) return 0;
      if (hasHiddenSp && spriteIdx >= 0 && hiddenSprites.has(spriteIdx)) return 0;
      return 1;
    };
  }

  function _applyDamagePhasesVisibility(hiddenSprites, layerMap, phases, hpRatio) {
    if (!Array.isArray(phases) || !phases.length || !layerMap) return false;
    let chosenIdx = -1;
    let bestThreshold = -Infinity;
    let lowestIdx = -1;
    let lowestThreshold = Infinity;
    for (let i = 0; i < phases.length; i++) {
      const ph = phases[i];
      if (!ph || !Array.isArray(ph.Layers)) continue;
      for (let k = 0; k < ph.Layers.length; k++) {
        _addSpritesByName(hiddenSprites, layerMap, ph.Layers[k]);
      }
      const startPct = typeof ph.StartAtHealthPercent === "number" ? ph.StartAtHealthPercent : 0.0;
      if (startPct < lowestThreshold) {
        lowestThreshold = startPct;
        lowestIdx = i;
      }
      if (hpRatio + 1e-6 >= startPct && startPct >= bestThreshold) {
        bestThreshold = startPct;
        chosenIdx = i;
      }
    }
    if (chosenIdx < 0) chosenIdx = lowestIdx;
    if (chosenIdx >= 0 && phases[chosenIdx] && Array.isArray(phases[chosenIdx].Layers)) {
      const activeLayers = phases[chosenIdx].Layers;
      for (let k = 0; k < activeLayers.length; k++) {
        _deleteSpritesByName(hiddenSprites, layerMap, activeLayers[k]);
      }
    }
    return true;
  }

  function _applyPortalWindowData(hiddenSprites, pam, layerMap, worldOverride) {
    // Exact GridItemZombiePortal::sub_7e374c (libPVZ2.so @ 0x7e374c..0x7e3ec8):
    // 1. Always honor explicit per-entity worldOverride BEFORE any cached pam.layerData.portalWindow!
    // 2. Only the 10 world keys below enable a portal_window_* layer; "modern", "rift1a", and "" hide ALL 10
    //    portal_window_* layers so the glowing cyan spacetime tear (portal_main_opening + crack_perm) renders!
    const prefix = "portal_window_";
    const hasExplicitOverride = worldOverride !== null && worldOverride !== undefined && String(worldOverride).trim() !== "";
    const ld = pam && pam.layerData;
    const pw = ld && ld.portalWindow;
    if (!hasExplicitOverride && pw) {
      const others = pw.otherWindowLayers || [];
      for (let i = 0; i < others.length; i++) {
        const sp = others[i] && others[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
      if (Array.isArray(pw.sprites)) {
        for (let k = 0; k < pw.sprites.length; k++) hiddenSprites.delete(pw.sprites[k]);
      }
      return;
    }
    if (layerMap && layerMap.lower) {
      let hasAnyPortalWindowLayer = false;
      for (const lowName of layerMap.lower.keys()) {
        if (lowName.length > prefix.length && lowName.indexOf(prefix) === 0) {
          hasAnyPortalWindowLayer = true;
          break;
        }
      }
      if (!hasAnyPortalWindowLayer) return;
      const rawW = hasExplicitOverride
        ? String(worldOverride).toLowerCase().trim()
        : String((pw && pw.world && pw.world.value) || "").toLowerCase().trim();
      const binaryPortalWindowMap = {
        egypt: "egypt",
        eighties: "80s",
        "80s": "80s",
        beach: "beach",
        dark: "darkages",
        darkages: "darkages",
        dino: "dino",
        future: "futureworld",
        futureworld: "futureworld",
        iceage: "iceage",
        lostcity: "lostcity",
        pirate: "pirate",
        west: "wildwest",
        wildwest: "wildwest",
        cowboy: "wildwest",
        chicken: "wildwest",
        cowboy: "wildwest",
        wildwest: "wildwest",
      };
      const mappedSuffix = Object.prototype.hasOwnProperty.call(binaryPortalWindowMap, rawW)
        ? binaryPortalWindowMap[rawW]
        : "";
      const targetExact = mappedSuffix ? `${prefix}${mappedSuffix}` : "";
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (lowName.length > prefix.length && lowName.indexOf(prefix) === 0) {
          if (targetExact && lowName === targetExact) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.delete(indices[k]);
          } else {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
    }
  }

  function _isWoundRevealArmor(ar) {
    const layers = ar && ar.layers;
    if (!Array.isArray(layers) || layers.length !== 1) return false;
    const lh = ar.layerHealth;
    if (Array.isArray(lh) && lh.length > 0) return false;
    const rawFlags = ar.flags || ar.ArmorFlags;
    if (!Array.isArray(rawFlags) || !rawFlags.length) return false;
    const flagSet = new Set(rawFlags.map((f) => String(f).toLowerCase()));
    if (!flagSet.has("passdamage") || !flagSet.has("damageable")) return false;
    if (flagSet.has("droppable") || flagSet.has("helm") || flagSet.has("body") || flagSet.has("invincible")) {
      return false;
    }
    return true;
  }

  function _selectArmorStageIndex(ar) {
    const layers = (ar && (ar.layers || ar.ArmorLayers)) || [];
    const nL = layers.length;
    if (nL <= 1) return 0;
    const maxHp = Math.max(1, Number(ar.maxHp ?? ar.hp ?? ar.BaseHealth ?? 1));
    const curHp = Math.max(0, Number(ar.hp ?? maxHp));
    const curFrac = curHp / maxHp;
    const lh = ar.layerHealth || ar.ArmorLayerHealth;
    if (Array.isArray(lh) && lh.length > 0) {
      const th0 = Number(lh[0]) <= 1.0 ? Number(lh[0]) : Number(lh[0]) / maxHp;
      if (lh.length >= nL && th0 >= 0.999) {
        let idx = 0;
        for (let i = 1; i < nL; i++) {
          const th = Number(lh[i]) <= 1.0 ? Number(lh[i]) : Number(lh[i]) / maxHp;
          if (curFrac <= th) idx = i;
        }
        return Math.min(nL - 1, idx);
      }
      let idx = 0;
      const limit = Math.min(lh.length, nL - 1);
      for (let i = 0; i < limit; i++) {
        const th = Number(lh[i]) <= 1.0 ? Number(lh[i]) : Number(lh[i]) / maxHp;
        if (curFrac <= th) idx = i + 1;
      }
      return Math.min(nL - 1, idx);
    }
    if (nL === 3) {
      return _computeThreeStageDamage(curFrac);
    }
    if (curFrac >= 1.0) return 0;
    return Math.min(nL - 1, Math.max(0, Math.floor((1.0 - curFrac + 1e-9) * nL)));
  }

  /* ===================== ZOMBIE LAYER VISIBILITY (solstice-pam/2) ===================== */
  function hasZombieStatusLayer(z, pam, statusSlot = 64) {
    const layerMap = _getLayerSpriteMap(pam);
    if (!layerMap) return false;
    const rigInfo = getRigClassInfo(z, pam, "ZombieAnimRig_Basic");
    if (!rigInfo) return false;
    const names = _collectSlotLayers(rigInfo, [statusSlot], pam, null, null, null);
    for (let i = 0; i < names.length; i++) {
      const n = names[i];
      if (layerMap.exact.has(n) || layerMap.lower.has(String(n).toLowerCase())) return true;
    }
    return false;
  }

  function buildZombieLayerFilter(z, pam, _activeArmorTag, hpRatio) {
    const layerMap = _getLayerSpriteMap(pam);
    if (!layerMap || !z) return _allowAllFilter;

    const rigInfo = getRigClassInfo(z, pam, "ZombieAnimRig_Basic");
    const effectiveHpRatio = typeof hpRatio === "number"
      ? hpRatio
      : ((z.maxHp && z.maxHp > 0) ? (z.hp ?? z.maxHp) / z.maxHp : 1.0);
    const clampedHp = Math.max(0, Math.min(1, effectiveHpRatio));
    const hiddenSprites = new Set();

    // 1. Hide root-motion ground reference tracks
    _hideGroundReferenceTracks(hiddenSprites, pam, layerMap, z);

    // Layers a ported class hid on its rig (rig.m_hiddenLayers, sub_b549c8 @ 0xb549c8 for ZombieGargantuar::vfunc_71 @
    // 0xb5495c: the imp on the back is hidden while the Gargantuar shrinks or is shrunk; the Explorer torch, the
    // Hamster Ball rider, the Lost City Gargantuar and the Treasure Yeti hide theirs the same way)
    if (z && z.m_animRig && z.m_animRig.m_hiddenLayers instanceof Set) {
      for (const layerName of z.m_animRig.m_hiddenLayers) _addSpritesByName(hiddenSprites, layerMap, layerName);
    }

    // ZombieAnimRig_TreasureYeti::vfunc_21 (0xb69bc0): every "worldhat_*" layer is hidden (sub_b69d54); one is shown
    // only on a level the player has already completed (sub_1241550), which the editor has no record of
    if (rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_TreasureYeti")) {
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (lowName.startsWith("worldhat_")) for (const i of indices) hiddenSprites.add(i);
      }
    }

    // 2. Apply PAM layerData toggle, armor, and particleLayerOverride baseline hides
    const ld = (pam && pam.layerData) || null;
    if (ld) {
      const toggles = ld.toggle || [];
      for (let i = 0; i < toggles.length; i++) {
        const sp = toggles[i] && toggles[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
      const armorsLd = ld.armor || [];
      for (let i = 0; i < armorsLd.length; i++) {
        const sp = armorsLd[i] && armorsLd[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
      const partOv = ld.particleLayerOverride || [];
      for (let i = 0; i < partOv.length; i++) {
        const sp = partOv[i] && partOv[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
    }

    if (Array.isArray(z.armorToggleLayers)) {
      for (let i = 0; i < z.armorToggleLayers.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, z.armorToggleLayers[i]);
      }
    }
    if (Array.isArray(z.armors)) {
      for (let i = 0; i < z.armors.length; i++) {
        const al = (z.armors[i] && z.armors[i].layers) || [];
        for (let k = 0; k < al.length; k++) _addSpritesByName(hiddenSprites, layerMap, al[k]);
      }
    } else if (Array.isArray(z.armorLayers)) {
      for (let k = 0; k < z.armorLayers.length; k++) _addSpritesByName(hiddenSprites, layerMap, z.armorLayers[k]);
    }

    // 2b. Baseline hides for Gargantuar wounds, orphan PAM armor variants, fire overlays, and OBB DamagePhases
    const gargWoundLayers = [];
    for (const [lowName, indices] of layerMap.lower.entries()) {
      if (lowName.indexOf("gargantuar_damage_") === 0) {
        gargWoundLayers.push(lowName);
        for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
      }
    }
    const baselineOrphanArmorAndFx = [
      "zombie_armor_barrel_damage1",
      "zombie_armor_barrel_damage2",
      "allstar_head_helmet_particle_damaged1",
      "allstar_head_helmet_particle_damaged2",
      "needforspeed_zombie_armor_bucket_damage_01",
      "needforspeed_zombie_armor_bucket_damage_02",
      "needforspeed_zombie_armor_cone_damage_01",
      "needforspeed_zombie_armor_cone_damage_02",
      "_zombie_camel_board_head_damage1",
      "_zombie_camel_board_head_damage2",
      "zombie_camel_board_head_etching_damage1",
      "zombie_camel_board_stone",
      "zombie_camel_board_stone_damage1",
      "garg_all_squashed",
      "white_out",
    ];
    for (let i = 0; i < baselineOrphanArmorAndFx.length; i++) {
      _addSpritesByName(hiddenSprites, layerMap, baselineOrphanArmorAndFx[i]);
    }
    if (!z._newspaperBurnedByFire) {
      _addSpritesByName(hiddenSprites, layerMap, "_zombie_newspaper_flame");
    }
    if (rigInfo && (rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_Poncho"))) {
      if (z && typeof z.updateCustomArmorState === "function") {
        if (!z._ponchoRigInited && typeof z.initObject === "function") {
          z.initObject(); // ZombiePoncho::vfunc_7 (0xaee274)
          if (typeof z.setupFromProps === "function") z.setupFromProps(); // ZombiePoncho::vfunc_169 (0xaee448)
        }
        const pArmors = typeof z.cppFindPonchoArmors === "function" ? z.cppFindPonchoArmors() : null;
        const curPonchoTotalArmorHp = (pArmors && pArmors.ponchoAr ? Math.max(0, Number(pArmors.ponchoAr.hp) || 0) : 0) +
          (pArmors && pArmors.plateAr ? Math.max(0, Number(pArmors.plateAr.hp) || 0) : 0);
        if (typeof z._prevPonchoArmorHp === "number" && curPonchoTotalArmorHp < z._prevPonchoArmorHp && typeof z.getArmorImpactSound === "function") {
          z.getArmorImpactSound(null, null); // ZombiePoncho::vfunc_186 (0xaeecb4) sync plate damage index on armor hit
        }
        z._prevPonchoArmorHp = curPonchoTotalArmorHp;
        if (pArmors && pArmors.ponchoAr && (pArmors.ponchoAr.broken || !(Number(pArmors.ponchoAr.hp) > 0)) && !z._ponchoOuterDropped && typeof z.spawnDroppedArmorParticle === "function") {
          z.spawnDroppedArmorParticle(5); // ZombiePoncho::vfunc_187 (0xaee744) outer poncho drop
        }
        if (pArmors && pArmors.plateAr && (pArmors.plateAr.broken || !(Number(pArmors.plateAr.hp) > 0)) && !z._ponchoPlateDropped && typeof z.spawnDroppedArmorParticle === "function") {
          z.spawnDroppedArmorParticle(6); // ZombiePoncho::vfunc_187 (0xaee744) inner metal plate drop
        }
        z.updateCustomArmorState(); // ZombiePoncho::vfunc_53 (0xaeec9c)
        if (typeof z.getArmorDamageMultiplier === "function") z.getArmorDamageMultiplier(); // ZombiePoncho::vfunc_54 (0xaeee44)
      }
      const ponchoBaseHide = [
        "poncho",
        "plate",
        "zombie_poncho_armor1_norm",
        "zombie_poncho_armor1_damage1",
        "zombie_poncho_armor1_damage2",
      ];
      for (let i = 0; i < ponchoBaseHide.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, ponchoBaseHide[i]);
      }
    }
    if (
      (z.isFireBreather || (rigInfo && (rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_FireBreather")))) &&
      (z.torchOut || (z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0)
    ) {
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (lowName === "burn_01" || lowName === "burn_02" || lowName === "_zombie_flame" || lowName.indexOf("torchwood_") === 0) {
          for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
        }
      }
    }
    // sub_b1db68 (0xb1db68) -> sub_9db8d0 (0x9db8d0): hide ZombieExplorer / explorer_veteran 8 torch fire layers when torchOut / !m_hasTorch
    if (
      (z.isTorch || (Array.isArray(z.classChain) && z.classChain.includes("ZombieExplorer"))) &&
      (z.torchOut || z.m_hasTorch === false)
    ) {
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (
          lowName === "torch_end_lit" ||
          lowName === "torch_fire_animation" ||
          lowName === "torch_fire_fire_frame_01" ||
          lowName === "torch_fire_frame_01" ||
          lowName === "torch_fire_frame_02" ||
          lowName === "torch_fire_frame_03" ||
          lowName === "torch_fire_frame_04" ||
          lowName === "torch_fireball"
        ) {
          for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
        }
      }
    }
    const zOd = z.obb && z.obb.props && z.obb.props.objdata;
    const zPhases = (Array.isArray(z.damagePhases) && z.damagePhases) ||
      (z.damagePhases && Array.isArray(z.damagePhases.Phases) && z.damagePhases.Phases) ||
      (zOd && zOd.DamagePhases && Array.isArray(zOd.DamagePhases.Phases) && zOd.DamagePhases.Phases) ||
      null;
    if (zPhases) {
      _applyDamagePhasesVisibility(hiddenSprites, layerMap, zPhases, clampedHp);
    }

    const baseStateCtx = _buildZombieStateCtx(z, clampedHp);

    // 3. Rig SetLayerVisible (0x9db8d0 x2: 0=hide, 1=show), limb stringLists, and status slots
    if (rigInfo) {
      const progProf = _inspectProgDamageSlotProfile(rigInfo);
      let barrelStage = baseStateCtx.barrelDamageIndex;
      if (typeof z.barrelDamageIndex !== "number") {
        if (z.barrelBroken || clampedHp <= 0) {
          barrelStage = Math.max(3, progProf.maxZeroBasedStage + 1);
        } else if (progProf.maxZeroBasedStage > 2) {
          const stageCount = progProf.maxZeroBasedStage + 1;
          barrelStage = clampedHp >= 1.0
            ? 0
            : Math.min(progProf.maxZeroBasedStage, Math.max(0, Math.floor((1.0 - clampedHp + 1e-9) * stageCount)));
        } else {
          barrelStage = _computeThreeStageDamage(clampedHp);
        }
      }

      const rigLayerCtx = { ...baseStateCtx, barrelDamageIndex: barrelStage };

      // Detached particle locator layers (slots 44, 49, 80 + x2 particle arg of 0x5ac148 in slots 40, 45)
      const particleSlots = _collectSlotLayers(rigInfo, [44, 49, 80], pam, rigLayerCtx, null, null);
      for (let i = 0; i < particleSlots.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, particleSlots[i]);
      }
      const limbParticles = _collectSlotLayers(rigInfo, [40, 45], pam, rigLayerCtx, "0x5ac148", "x2");
      for (let i = 0; i < limbParticles.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, limbParticles[i]);
      }
      if (!rigInfo.isZombossRig) {
        const rigArmorSlots = _collectSlotLayers(rigInfo, [76, 77, 78, 79, 81], pam, rigLayerCtx, null, null);
        for (let i = 0; i < rigArmorSlots.length; i++) {
          _addSpritesByName(hiddenSprites, layerMap, rigArmorSlots[i]);
        }
      }

      // Slot 21 SetupInitialLayerVisibility (honoring x2: 0=hide vs 1=show and conditions at all HP ratios)
      _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [21], pam, rigLayerCtx);

      // Flag vs non-flag arm layers (slot 50 SetLayerVisible + slots 73/74 vs 75)
      const isFlagCarrier = !!(z.isFlag || (z.flagType && z.flagType !== "noflag"));
      const flagVal = isFlagCarrier ? 1 : 0;
      _applySetLayerVisibleSlots(
        hiddenSprites,
        layerMap,
        rigInfo,
        [50],
        pam,
        { ...rigLayerCtx, flagType: -1, argX1: flagVal }
      );
      const flagLayers = _collectSlotLayers(rigInfo, [73, 74], pam, rigLayerCtx, null, null);
      const nonFlagLayers = _collectSlotLayers(rigInfo, [75], pam, rigLayerCtx, null, null);
      for (let i = 0; i < flagLayers.length; i++) {
        if (isFlagCarrier) _deleteSpritesByName(hiddenSprites, layerMap, flagLayers[i]);
        else _addSpritesByName(hiddenSprites, layerMap, flagLayers[i]);
      }
      for (let i = 0; i < nonFlagLayers.length; i++) {
        if (isFlagCarrier) _addSpritesByName(hiddenSprites, layerMap, nonFlagLayers[i]);
        else _deleteSpritesByName(hiddenSprites, layerMap, nonFlagLayers[i]);
      }

      // Progressive rig damage layers (slots 53 & 67 at ALL HP ratios 0.0 .. 1.0 including 1.0 full HP)
      _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [53], pam, rigLayerCtx);

      let slot67ArgX1 = barrelStage;
      if (progProf.isOneBasedMechStage) {
        const count = Math.max(1, progProf.maxOneBasedStage);
        slot67ArgX1 = clampedHp >= 1.0
          ? 0
          : Math.min(count, 1 + Math.max(0, Math.floor((1.0 - clampedHp + 1e-9) * count)));
      } else if (progProf.isCumulativeCrackStage) {
        // ZombieFutureProtector::vfunc_29 (0xb4733c) passes the zombie health stage 0..6 to vfunc_67 (0xb48e50)
        slot67ArgX1 = Number(z.m_protectorDamageState || 0);
      }
      _applySetLayerVisibleSlots(
        hiddenSprites,
        layerMap,
        rigInfo,
        [67],
        pam,
        { ...rigLayerCtx, barrelDamageIndex: -1, argX1: slot67ArgX1 }
      );

      // Zomboss slot-70 6-stage damage layer progression across all 10 Zomboss rigs
      if (rigInfo.isZombossRig) {
        for (let st = 1; st <= 6; st++) {
          const stLayers = _collectSlotLayers(rigInfo, [70], pam, { ...rigLayerCtx, argX1: st }, null, null);
          for (let k = 0; k < stLayers.length; k++) _addSpritesByName(hiddenSprites, layerMap, stLayers[k]);
        }
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("damage_state_") !== -1 || lowName.indexOf("zomboss_damage_") === 0) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
        _addSpritesByName(hiddenSprites, layerMap, "dragon_damage_jaw");
        if (clampedHp < 1.0) {
          const zbStage = Math.min(6, Math.max(1, Math.ceil((1.0 - clampedHp) * 6)));
          if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_ZombossMech_Dark"))) {
            for (let st = 1; st <= zbStage; st++) {
              const stLayers = _collectSlotLayers(rigInfo, [70], pam, { ...rigLayerCtx, argX1: st }, null, null);
              for (let k = 0; k < stLayers.length; k++) _deleteSpritesByName(hiddenSprites, layerMap, stLayers[k]);
            }
            if (zbStage >= 6) _deleteSpritesByName(hiddenSprites, layerMap, "dragon_damage_jaw");
          } else {
            let activeZbLayers = _collectSlotLayers(rigInfo, [70], pam, { ...rigLayerCtx, argX1: zbStage }, null, null);
            if (!activeZbLayers.length && zbStage > 1) {
              activeZbLayers = _collectSlotLayers(rigInfo, [70], pam, { ...rigLayerCtx, argX1: zbStage - 1 }, null, null);
            }
            for (let k = 0; k < activeZbLayers.length; k++) _deleteSpritesByName(hiddenSprites, layerMap, activeZbLayers[k]);
            if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_ZombossMech_LostCity"))) {
              _deleteSpritesByName(hiddenSprites, layerMap, `Damage_State_${zbStage}_basket_head`);
            }
          }
        }
      }

      // Creature, Boss, and General PAM multi-stage body damage progressions
      const threeBandDmg = _computeThreeStageDamage(clampedHp);
      if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_Dodo"))) {
        const dodoParts3 = ["tail", "body_front", "thigh_front", "neck", "wing_front"];
        for (let i = 0; i < dodoParts3.length; i++) {
          const pt = dodoParts3[i];
          _addSpritesByName(hiddenSprites, layerMap, `dodo_${pt}1`);
          _addSpritesByName(hiddenSprites, layerMap, `damage1_dodo_${pt}`);
          _addSpritesByName(hiddenSprites, layerMap, `damage2_dodo_${pt}`);
          const activeDodo = threeBandDmg === 0 ? `dodo_${pt}1` : (threeBandDmg === 1 ? `damage1_dodo_${pt}` : `damage2_dodo_${pt}`);
          _deleteSpritesByName(hiddenSprites, layerMap, activeDodo);
        }
        _addSpritesByName(hiddenSprites, layerMap, "dodo_body_back1");
        _addSpritesByName(hiddenSprites, layerMap, "damage1_dodo_body_back");
        _deleteSpritesByName(hiddenSprites, layerMap, threeBandDmg === 0 ? "dodo_body_back1" : "damage1_dodo_body_back");
      } else if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_Bull"))) {
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("damage1_bull_") === 0 || lowName.indexOf("damage2_bull_") === 0) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
        if (threeBandDmg === 1) {
          for (const [lowName, indices] of layerMap.lower.entries()) {
            if (lowName.indexOf("damage1_bull_") === 0) {
              for (let k = 0; k < indices.length; k++) hiddenSprites.delete(indices[k]);
            }
          }
        } else if (threeBandDmg >= 2) {
          for (const [lowName, indices] of layerMap.lower.entries()) {
            if (lowName.indexOf("damage2_bull_") === 0) {
              for (let k = 0; k < indices.length; k++) hiddenSprites.delete(indices[k]);
            }
          }
        }
      } else if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_LostCityBug"))) {
        const bugDmgLayers = ["bug_body_dmg", "bug_head_dmg", "bug_head2_dmg", "bug_eyel_dmg", "bug_antenneardmg"];
        for (let i = 0; i < bugDmgLayers.length; i++) {
          if (clampedHp <= 0.5) _deleteSpritesByName(hiddenSprites, layerMap, bugDmgLayers[i]);
          else _addSpritesByName(hiddenSprites, layerMap, bugDmgLayers[i]);
        }
      } else if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_TreasureYeti"))) {
        if (clampedHp > 0.75) _addSpritesByName(hiddenSprites, layerMap, "damage_arm");
        else _deleteSpritesByName(hiddenSprites, layerMap, "damage_arm");
        if (clampedHp > 0.50) _addSpritesByName(hiddenSprites, layerMap, "damage_body");
        else _deleteSpritesByName(hiddenSprites, layerMap, "damage_body");
        if (clampedHp > 0.25) _addSpritesByName(hiddenSprites, layerMap, "damage_head");
        else _deleteSpritesByName(hiddenSprites, layerMap, "damage_head");
      } else if ((rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_Prospector"))) {
        const showProsDmg = clampedHp <= 0.5 || Boolean(z.prospectorBlasted || z.prospectorPhase);
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("damage_zombie_pros_") === 0) {
            for (let k = 0; k < indices.length; k++) {
              if (showProsDmg) hiddenSprites.delete(indices[k]);
              else hiddenSprites.add(indices[k]);
            }
          }
        }
        const dynStates = ["_dynamite_extinguished", "dynamite_burnt", "_dynamite_burning_01", "_dynamite_burning_02", "_dynamite_burning_03"];
        for (let i = 0; i < dynStates.length; i++) _addSpritesByName(hiddenSprites, layerMap, dynStates[i]);
        // The flame grows with the fuse, not with damage: vfunc_29 (0xaf0974) sets rig state 1 / 2 / 3 at fuse
        // progress <= 50% / <= 80% / above (sub_af326c 0xaf326c: _dynamite_burning_01/02/03; 4 burnt at "explode",
        // 5 extinguished). z.m_fuseStage is that state.
        const rigState = typeof z.m_fuseStage === "number" ? z.m_fuseStage : null;
        if (rigState === 4 || (rigState === null && (z.prospectorBlasted || z.prospectorPhase))) {
          _deleteSpritesByName(hiddenSprites, layerMap, "dynamite_burnt");
        } else if (rigState === 5 || z.dynamiteExtinguished || z.torchOut || (z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0) {
          _deleteSpritesByName(hiddenSprites, layerMap, "_dynamite_extinguished");
        } else {
          const stage = rigState === 2 || rigState === 3 ? rigState : 1;
          _deleteSpritesByName(hiddenSprites, layerMap, "_dynamite_burning_0" + stage);
        }
      }

      if (layerMap.lower.has("cake_layer4")) {
        // ZombieAnimRig_CakeTank::vfunc_67 (0xb7ba10): 5 discrete cake layer states [0..4] driven by ZombieCakeTank i32_48c (0xb7b200 -> 0xb6f984)
        const cakeStep = typeof z.m_cakeDamageLayerStep === "number"
          ? z.m_cakeDamageLayerStep
          : (clampedHp <= 0 ? 4 : (clampedHp <= 0.38 ? 3 : (clampedHp <= 0.77 ? 2 : (clampedHp <= 0.94 ? 1 : 0))));
        if (cakeStep >= 1) _addSpritesByName(hiddenSprites, layerMap, "cake_layer4");
        if (cakeStep >= 2) _addSpritesByName(hiddenSprites, layerMap, "cake_layer3");
        if (cakeStep >= 3) _addSpritesByName(hiddenSprites, layerMap, "cake_layer2");
        if (cakeStep >= 4) {
          _addSpritesByName(hiddenSprites, layerMap, "cake_layer1");
          _deleteSpritesByName(hiddenSprites, layerMap, "cake_layer1_broken");
          _deleteSpritesByName(hiddenSprites, layerMap, "cake_layer1_broken_lower");
        } else {
          _addSpritesByName(hiddenSprites, layerMap, "cake_layer1_broken");
          _addSpritesByName(hiddenSprites, layerMap, "cake_layer1_broken_lower");
        }
      }
      if (layerMap.lower.has("column_damagestate_01")) {
        for (let st = 1; st <= 5; st++) _addSpritesByName(hiddenSprites, layerMap, `column_damagestate_0${st}`);
        if (clampedHp < 1.0) {
          const cSt = Math.min(5, Math.max(1, Math.ceil((1.0 - clampedHp) * 5)));
          _deleteSpritesByName(hiddenSprites, layerMap, `column_damagestate_0${cSt}`);
        }
      }
      if (layerMap.lower.has("treadmill_state01_damage_01")) {
        const gPhase = Math.max(0, Math.min(2, Number(z.generalPhase || 0)));
        const tStates = ["treadmill_state01", "treadmill_state02", "treadmill_state03"];
        for (let pIdx = 0; pIdx < 3; pIdx++) {
          if (pIdx !== gPhase) _addSpritesByName(hiddenSprites, layerMap, tStates[pIdx]);
        }
        const tDmg1 = ["treadmill_state01_damage_01", "treadmill_state01_damage_02", "treadmill_state01_damage_03", "treadmill_state01_damage_04", "treadmill_state01_damage_05"];
        const tDmg2 = ["tradmill_state02_base_damage", "tradmill_state02_base_damage_02", "tradmill_state02_base_damage_03", "tradmill_state02_base_damage_04", "tradmill_state02_base_damage_05"];
        const tDmg3 = ["treadmill_state03_damage_01", "treadmill_state03_damage_02", "treadmill_state03_damage_03", "treadmill_state03_damage_04", "treadmill_state03_damage_05"];
        const allTDmg = [tDmg1, tDmg2, tDmg3];
        for (let pIdx = 0; pIdx < 3; pIdx++) {
          for (let s = 0; s < 5; s++) _addSpritesByName(hiddenSprites, layerMap, allTDmg[pIdx][s]);
        }
        if (clampedHp < 1.0) {
          const tSt = Math.min(5, Math.max(1, Math.ceil((1.0 - clampedHp) * 5)));
          _deleteSpritesByName(hiddenSprites, layerMap, allTDmg[gPhase][tSt - 1]);
        }
      }
      if (layerMap.lower.has("damage4_discoball")) {
        for (let st = 4; st <= 6; st++) _addSpritesByName(hiddenSprites, layerMap, `damage${st}_discoball`);
        if (clampedHp < 1.0) {
          const dSt = clampedHp <= 0.33 ? 6 : (clampedHp <= 0.67 ? 5 : 4);
          _deleteSpritesByName(hiddenSprites, layerMap, `damage${dSt}_discoball`);
        }
      }

      // Arm drop (slot 56 stringList + slot 45 x1) & PAM-verified upper-arm bone swap pairs (slot 57 + slot 47 + PAM scan)
      const armFrac = typeof z.armDropFraction === "number" ? z.armDropFraction : (typeof z.getArmDropFraction === "function" ? z.getArmDropFraction(null) : 0.5);
      const isFlying = !!(z.flying || z.isSpawnedFlying);
      const canDropArm = armFrac >= 0 && !z.isGarg && !isFlying && !rigInfo.isMechRig && !rigInfo.isGargRig;
      const armDropped = !!(z.mowedDown || z.armDropped || (canDropArm && clampedHp <= armFrac));

      const rawArmDropHide = [
        ..._collectSlotLayers(rigInfo, [56], pam, rigLayerCtx, "return", null),
        ..._collectSlotLayers(rigInfo, [45], pam, rigLayerCtx, "0x5ac148", "x1"),
      ];

      const intactUpperLayers = [];
      const boneStubLayers = [];
      const sl57 = rigInfo.slotMap.get(57);
      if (sl57 && sl57.layerEntries.length) {
        for (let i = 0; i < sl57.layerEntries.length; i++) {
          const le = sl57.layerEntries[i];
          if (!_evalRigConditions(le.conditions, rigLayerCtx)) continue;
          const vals = le.values || [];
          for (let k = 0; k + 1 < vals.length; k += 2) {
            if (vals[k] && layerMap.lower.has(String(vals[k]).toLowerCase())) intactUpperLayers.push(vals[k]);
            if (vals[k + 1] && layerMap.lower.has(String(vals[k + 1]).toLowerCase())) boneStubLayers.push(vals[k + 1]);
          }
        }
      }
      const sl47Bones = _collectSlotLayers(rigInfo, [47], pam, rigLayerCtx, "0x9db8d0", "x1");
      for (let i = 0; i < sl47Bones.length; i++) {
        if (layerMap.lower.has(String(sl47Bones[i]).toLowerCase())) boneStubLayers.push(sl47Bones[i]);
      }

      // Scan PAM layers for *_bone / *_bone2 stubs that have a real intact counterpart in the same PAM
      const pamLayerArr = Array.isArray(pam.layers) ? pam.layers : [];
      for (let i = 0; i < pamLayerArr.length; i++) {
        const lName = pamLayerArr[i];
        if (!lName || typeof lName !== "string") continue;
        const low = lName.toLowerCase();
        let baseStem = null;
        let suffixNum = "";
        // chicken_leg_outer_bone is the live yellow lower shank of Chicken/Turkey/ChickenFarmer (connecting drumstick to chicken_toe), NOT a severed arm stub!
        if (low.startsWith("chicken_leg")) continue;
        if (low.endsWith("_bone")) {
          baseStem = low.slice(0, -5);
        } else if (low.endsWith("_bone2")) {
          baseStem = low.slice(0, -6);
          suffixNum = "2";
        }
        if (!baseStem) continue;
        const candIntact = suffixNum === "2"
          ? [`${baseStem}2`, `${baseStem}_02`, baseStem]
          : [baseStem, `${baseStem}_norm`, `${baseStem}_01`, `${baseStem}1`, baseStem.replace(/_upper$/, "arml")];
        let matchedIntact = null;
        for (let c = 0; c < candIntact.length; c++) {
          if (layerMap.lower.has(candIntact[c])) {
            matchedIntact = candIntact[c];
            break;
          }
        }
        if (matchedIntact) {
          intactUpperLayers.push(matchedIntact);
          boneStubLayers.push(lName);
        } else if (low === "zombie_arm_outer_upper_bone") {
          // Standard PvZ2 upper-arm bone stub on hybrid rigs (Jester/Chefster/DiscoDeity) whose intact upper arm uses a different prefix
          boneStubLayers.push(lName);
        }
      }

      const boneStubLowerSet = new Set(boneStubLayers.map((b) => String(b).toLowerCase()));
      const armDropHide = [];
      for (let i = 0; i < rawArmDropHide.length; i++) {
        const nm = rawArmDropHide[i];
        if (nm && !boneStubLowerSet.has(String(nm).toLowerCase())) armDropHide.push(nm);
      }
      if (armDropped && armDropHide.length === 0 && boneStubLayers.length > 0) {
        const fallbackLowerArm = ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
        for (let i = 0; i < fallbackLowerArm.length; i++) {
          if (layerMap.lower.has(fallbackLowerArm[i])) armDropHide.push(fallbackLowerArm[i]);
        }
      }

      if (armDropped) {
        for (let i = 0; i < armDropHide.length; i++) _addSpritesByName(hiddenSprites, layerMap, armDropHide[i]);
        for (let i = 0; i < intactUpperLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, intactUpperLayers[i]);
        for (let i = 0; i < boneStubLayers.length; i++) _deleteSpritesByName(hiddenSprites, layerMap, boneStubLayers[i]);
      } else {
        for (let i = 0; i < intactUpperLayers.length; i++) _deleteSpritesByName(hiddenSprites, layerMap, intactUpperLayers[i]);
        for (let i = 0; i < boneStubLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, boneStubLayers[i]);
      }

      // Head drop (slot 55 stringList + slot 40 x1 + slot 42 SetLayerVisible + slot 43 HideLayer)
      const vtableAllowsHeadDrop = typeof z.canDropHead === "function" ? z.canDropHead() !== false : true;
      const isHeadless = vtableAllowsHeadDrop && !z.keepHeadOnDie && !(z.isBug && z._bugOnlyKill) && !!(
        z.mowedDown ||
        z.bleedingOut ||
        z.dyingHeadless ||
        z.headDropped ||
        (clampedHp <= 0 && !z.skipHeadDropState && !z.isGarg && !rigInfo.isMechRig && !rigInfo.isGargRig)
      );
      if (isHeadless) {
        const headHide = [
          ..._collectSlotLayers(rigInfo, [55], pam, rigLayerCtx, "return", null),
          ..._collectSlotLayers(rigInfo, [40], pam, rigLayerCtx, "0x5ac148", "x1"),
          ..._collectSlotLayers(rigInfo, [43], pam, rigLayerCtx, "0x9dfbd4", "x1"),
        ];
        if (!headHide.length && layerMap.lower.has("zombie_skull")) {
          headHide.push("zombie_skull", "zombie_jaw", "zombie_pupil");
        }
        for (let i = 0; i < headHide.length; i++) _addSpritesByName(hiddenSprites, layerMap, headHide[i]);
        _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [42], pam, rigLayerCtx);
      } else if (z.barrelBroken && z.isStandaloneBarrel && rigInfo.rigClass === "ZombieAnimRig_PirateBarrel") {
        // ZombieAnimRig_PirateBarrel::vfunc_43 (0xbc3aa0): barrel_side only exists on ZombieAnimRig_PirateBarrel; never call inherited ZombieAnimRig::vfunc_43 (0x8dd83c) on ZombiePirateBarrelPusher (which hides its head)
        const brokenSide = _collectSlotLayers(rigInfo, [43], pam, rigLayerCtx, "0x9dfbd4", "x1");
        for (let i = 0; i < brokenSide.length; i++) _addSpritesByName(hiddenSprites, layerMap, brokenSide[i]);
      }

      // Butter (slot 64 + universal *_butter* cleanup) & Ink (slot 65 + universal ink* cleanup)
      const butterLayers = _collectSlotLayers(rigInfo, [64], pam, rigLayerCtx, null, null);
      const showButter = !z.mowedDown && !z.headDropped && !z.bleedingOut && (z.hp === undefined || z.hp > 0) && (z.butterTimer || 0) > 0;
      for (let i = 0; i < butterLayers.length; i++) {
        if (showButter) _deleteSpritesByName(hiddenSprites, layerMap, butterLayers[i]);
        else _addSpritesByName(hiddenSprites, layerMap, butterLayers[i]);
      }
      if (!showButter) {
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName === "butter" || lowName === "notbutter" || lowName.endsWith("_butter") || lowName.indexOf("_butter_") !== -1) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
      const inkLayers = _collectSlotLayers(rigInfo, [65], pam, rigLayerCtx, null, null);
      const showInk = !z.mowedDown && ((z.poisonTimer || 0) > 0 || (z.inkTimer || 0) > 0);
      for (let i = 0; i < inkLayers.length; i++) {
        if (showInk) _deleteSpritesByName(hiddenSprites, layerMap, inkLayers[i]);
        else _addSpritesByName(hiddenSprites, layerMap, inkLayers[i]);
      }
      if (!showInk) {
        _addSpritesByName(hiddenSprites, layerMap, "ink");
        _addSpritesByName(hiddenSprites, layerMap, "ink_chair");
        _addSpritesByName(hiddenSprites, layerMap, "ink_imp");
      }
    }

    // 4. Reveal active OBB ARMORTYPES layers according to runtime armor HP & 2/3, 1/3 thresholds
    if (!z.mowedDown) {
      if (Array.isArray(z.armors) && z.armors.length > 0) {
        for (let aIdx = 0; aIdx < z.armors.length; aIdx++) {
          const ar = z.armors[aIdx];
          if (!ar) continue;
          let alayers = ar.layers || [];
          if (!alayers.length) continue;
          if (
            alayers.length === 2 &&
            alayers[0] === "zombie_armor_barrel_norm" &&
            alayers[1] === "zombie_armor_barrel_damage1" &&
            layerMap.lower.has("zombie_armor_barrel_damage2")
          ) {
            alayers = ["zombie_armor_barrel_norm", "zombie_armor_barrel_damage1", "zombie_armor_barrel_damage2"];
          }

          const rawFlags = ar.flags || [];
          const isInvincible = !!(ar.invincible || (Array.isArray(rawFlags) && rawFlags.some((f) => String(f).toLowerCase() === "invincible")));
          const isVisibleOnDestroy = !!(ar.visibleondestroy || (Array.isArray(rawFlags) && rawFlags.some((f) => String(f).toLowerCase() === "visibleondestroy")));
          const maxHp = Number(ar.maxHp ?? ar.hp ?? 0);
          const curHp = Number(ar.hp ?? 0);

          // GargArmorDefault1..5 (gargantuar_damage_1..5) are *_upper clean-skin cover patches drawn over bandaged base limbs:
          // keep them visible while curHp > 0 && !ar.broken, and leave them hidden once broken so band-aids appear progressively.
          if (_isWoundRevealArmor(ar)) {
            if (isInvincible || (!ar.broken && curHp > 0)) {
              _deleteSpritesByName(hiddenSprites, layerMap, alayers[0]);
            }
            continue;
          }

          // visibleondestroy armors (IZSarcophagusDefault, LaptopDefault) keep their final damaged layer visible when broken
          if ((ar.broken || (!isInvincible && curHp <= 0)) && !ar.dropped && !ar.stolen) {
            if (isVisibleOnDestroy && alayers.length > 0) {
              _deleteSpritesByName(hiddenSprites, layerMap, alayers[alayers.length - 1]);
            }
            continue;
          }
          if (ar.dropped || ar.stolen) continue;

          if (isInvincible || curHp > 0) {
            const stageAr = alayers !== ar.layers
              ? { layers: alayers, layerHealth: [0.67, 0.33], hp: curHp, maxHp }
              : ar;
            const stageIdx = isInvincible ? 0 : _selectArmorStageIndex(stageAr);
            let unhidViaLd = false;
            if (ld && Array.isArray(ld.armor) && alayers === ar.layers) {
              for (let k = 0; k < ld.armor.length; k++) {
                const entry = ld.armor[k];
                // the PAM's layer data is keyed by the armor's place in the zombie type's list: armor attached at run time
                // (knighting) takes that place with other layers, so the layer name has to agree too
                if (entry && entry.armor === aIdx && entry.index === stageIdx && Array.isArray(entry.sprites) && entry.sprites.length &&
                  String(entry.name || "").toLowerCase() === String(alayers[stageIdx] || "").toLowerCase()) {
                  for (let s = 0; s < entry.sprites.length; s++) hiddenSprites.delete(entry.sprites[s]);
                  unhidViaLd = true;
                }
              }
            }
            if (!unhidViaLd && alayers[stageIdx]) {
              _deleteSpritesByName(hiddenSprites, layerMap, alayers[stageIdx]);
            }
          }
        }
      } else if (gargWoundLayers.length > 0) {
        gargWoundLayers.sort();
        const hideCount = clampedHp >= 0.999
          ? 0
          : Math.min(gargWoundLayers.length, Math.max(1, Math.ceil((1.0 - clampedHp) * gargWoundLayers.length)));
        for (let w = hideCount; w < gargWoundLayers.length; w++) {
          _deleteSpritesByName(hiddenSprites, layerMap, gargWoundLayers[w]);
        }
      } else if (layerMap.lower.has("zombie_armor_barrel_norm") && (!Array.isArray(z.armors) || !z.armors.length)) {
        const bLayers = ["zombie_armor_barrel_norm", "zombie_armor_barrel_damage1", "zombie_armor_barrel_damage2"];
        for (let b = 0; b < bLayers.length; b++) _addSpritesByName(hiddenSprites, layerMap, bLayers[b]);
        const bStg = _computeThreeStageDamage(clampedHp);
        _deleteSpritesByName(hiddenSprites, layerMap, bLayers[bStg]);
      } else if (pam && pam.entity && Array.isArray(pam.entity.armor) && pam.entity.armor.length > 0) {
        const entArmors = pam.entity.armor;
        for (let aIdx = 0; aIdx < entArmors.length; aIdx++) {
          const ear = entArmors[aIdx];
          if (!ear || !Array.isArray(ear.ArmorLayers) || !ear.ArmorLayers.length) continue;
          const flags = ear.ArmorFlags || [];
          const isInv = !!(z.invincible || (Array.isArray(flags) && flags.some((f) => String(f).toLowerCase() === "invincible")));
          const curArmorHp = typeof z.armorHp === "number" ? z.armorHp : Number(ear.BaseHealth || 0);
          const maxArmorHp = typeof z.maxArmorHp === "number" && z.maxArmorHp > 0 ? z.maxArmorHp : Number(ear.BaseHealth || 1);
          if (_isWoundRevealArmor({ layers: ear.ArmorLayers, layerHealth: ear.ArmorLayerHealth, flags })) {
            if (isInv || curArmorHp > 0) {
              _deleteSpritesByName(hiddenSprites, layerMap, ear.ArmorLayers[0]);
            }
            continue;
          }
          if (isInv || curArmorHp > 0) {
            const stgIdx = isInv
              ? 0
              : _selectArmorStageIndex({
                  layers: ear.ArmorLayers,
                  layerHealth: ear.ArmorLayerHealth,
                  hp: curArmorHp,
                  maxHp: maxArmorHp,
                });
            _deleteSpritesByName(hiddenSprites, layerMap, ear.ArmorLayers[stgIdx]);
          }
        }
      } else if (Array.isArray(z.armorLayers) && z.armorLayers.length > 0) {
        if (z.invincible || (z.armorHp || 0) > 0) {
          const stgIdx = z.invincible
            ? 0
            : _selectArmorStageIndex({ layers: z.armorLayers, hp: z.armorHp, maxHp: z.maxArmorHp });
          _deleteSpritesByName(hiddenSprites, layerMap, z.armorLayers[stgIdx]);
        }
      }
    }

    // 5. Sync Camel & Roman Shield parent board state containers (_zombie_camel_board_{head,hump,tail}_{norm,damage1,damage2})
    if (
      layerMap.lower.has("_zombie_camel_board_head_states") ||
      layerMap.lower.has("not_zombie_camel_board_head_states")
    ) {
      const pfxList = ["", "not"];
      const roles = ["head", "hump", "tail"];
      const activeRole = (z._camelSegmentRole === "hump" || z._camelSegmentRole === "tail") ? z._camelSegmentRole : "head";
      const isAlmanacThreePanel = layerMap.lower.has("not_zombie_camel_board_head_states");

      let boardStage = _computeThreeStageDamage(clampedHp);
      let boardBroken = false;
      if (Array.isArray(z.armors) && z.armors.length > 0) {
        for (let aIdx = 0; aIdx < z.armors.length; aIdx++) {
          const ar = z.armors[aIdx];
          if (!ar || !Array.isArray(ar.layers)) continue;
          if (ar.layers.some((ln) => String(ln || "").indexOf("camel_board") !== -1)) {
            if (ar.broken || (!ar.invincible && Number(ar.hp ?? 0) <= 0)) {
              boardBroken = true;
            } else {
              boardStage = ar.invincible ? 0 : _selectArmorStageIndex(ar);
            }
            break;
          }
        }
      }

      const hasSeparateStoneBoard = layerMap.lower.has("zombie_camel_board_stone");
      _addSpritesByName(hiddenSprites, layerMap, "_zombie_camel_board_drop");
      _addSpritesByName(hiddenSprites, layerMap, "_zombie_egypt_camel_board_drop");
      _addSpritesByName(hiddenSprites, layerMap, "not_zombie_camel_board_drop");
      _addSpritesByName(hiddenSprites, layerMap, "zombie_camel_dust_cloud");
      for (let ck = 1; ck <= 8; ck++) {
        _addSpritesByName(hiddenSprites, layerMap, `zombie_camel_board_chunk_0${ck}`);
      }
      for (let pi = 0; pi < pfxList.length; pi++) {
        const pfx = pfxList[pi];
        for (let ri = 0; ri < roles.length; ri++) {
          const rl = roles[ri];
          const stContainer = `${pfx}_zombie_camel_board_${rl}_states`;
          if (!layerMap.lower.has(stContainer)) continue;
          if (!isAlmanacThreePanel && rl !== activeRole) {
            _addSpritesByName(hiddenSprites, layerMap, stContainer);
            continue;
          }
          const cNorm = `${pfx}_zombie_camel_board_${rl}_norm`;
          const cDmg1 = `${pfx}_zombie_camel_board_${rl}_damage1`;
          const cDmg2 = `${pfx}_zombie_camel_board_${rl}_damage2`;
          const eNorm = `${pfx}zombie_camel_board_${rl}_etching_norm`;
          const eDmg1a = `${pfx}zombie_camel_board_${rl}_etching_damage_01`;
          const eDmg1b = `${pfx}zombie_camel_board_${rl}_etching_damage1`;
          const eDmg2 = `${pfx}zombie_camel_board_${rl}_etching_damage_02`;
          const sStone = `${pfx}zombie_camel_board_stone`;
          const sDmg1 = `${pfx}zombie_camel_board_stone_damage1`;
          const allBoardStates = [cNorm, cDmg1, cDmg2, eNorm, eDmg1a, eDmg1b, eDmg2, sStone, sDmg1];
          for (let s = 0; s < allBoardStates.length; s++) {
            _addSpritesByName(hiddenSprites, layerMap, allBoardStates[s]);
          }
          if (!boardBroken) {
            if (boardStage === 0) {
              _deleteSpritesByName(hiddenSprites, layerMap, cNorm);
              if (!hasSeparateStoneBoard) _deleteSpritesByName(hiddenSprites, layerMap, eNorm);
            } else if (boardStage === 1) {
              _deleteSpritesByName(hiddenSprites, layerMap, cDmg1);
              if (hasSeparateStoneBoard) {
                _deleteSpritesByName(hiddenSprites, layerMap, sStone);
                _deleteSpritesByName(hiddenSprites, layerMap, sDmg1);
              } else {
                _deleteSpritesByName(hiddenSprites, layerMap, eDmg1a);
                _deleteSpritesByName(hiddenSprites, layerMap, eDmg1b);
                _deleteSpritesByName(hiddenSprites, layerMap, eNorm);
              }
            } else {
              _deleteSpritesByName(hiddenSprites, layerMap, cDmg2);
              if (!hasSeparateStoneBoard) _deleteSpritesByName(hiddenSprites, layerMap, eDmg2);
            }
          }
        }
      }
    }


    // 5b. ZombieTurkey / ZombieChicken: hide roast-platter & bucket-death layers while walking/idle without bucket
    // (Never hide chicken_leg_outer_bone — that is the live outer leg shank used by idle & idle2!)
    if ((layerMap.lower.has("chicken_bucket_front") || layerMap.lower.has("stuffing")) && !z._playingChickenBucketDie) {
      const hasBucketArmor = Array.isArray(z.armors) && z.armors.some((ar) => ar && !ar.broken && Number(ar.hp ?? 0) > 0 && /bucket/i.test(String(ar.id || ar.type || "")));
      // ZombieChicken::vfunc_204 (0xae79e8): keep feather_burst layers (parrot_particle_feather, parrot_cloud, parrot_burst) visible while dying
      const turkeyHide = ["plate", "grape", "stuffing", "leaves", "carrot", "chicken_leg", "chicken_body", "particle_feather_01", "particle_feather_02", "_particles"];
      for (let ti = 0; ti < turkeyHide.length; ti++) _addSpritesByName(hiddenSprites, layerMap, turkeyHide[ti]);
      if (!z._isDyingZombie) {
        _addSpritesByName(hiddenSprites, layerMap, "parrot_particle_feather");
        _addSpritesByName(hiddenSprites, layerMap, "parrot_cloud");
        _addSpritesByName(hiddenSprites, layerMap, "parrot_burst");
      }
      if (!hasBucketArmor) {
        _addSpritesByName(hiddenSprites, layerMap, "chicken_bucket_back");
        _addSpritesByName(hiddenSprites, layerMap, "chicken_bucket_back2");
        _addSpritesByName(hiddenSprites, layerMap, "chicken_bucket_front");
      }
    }

    // 6. State-driven accessory & rider layer hiding (BeachSurfer board/foam, PirateCaptain parrot, Gargantuar Imp, Bull rider, Helpdesk laptop)
    if (z.isSurfer || layerMap.lower.has("zombie_surfboard1")) {
      const surferInWater = !!(z._isSurfingWater);
      const surferSplashClip = z.smashClip === "surf_transition" || (z._cppAnim && z._cppAnim.clip === "surf_transition") || z.dieKey === "surf_die";
      if ((!surferInWater && !surferSplashClip) || z.droppedSurfboard) {
        _addSpritesByName(hiddenSprites, layerMap, "surf_foam_base");
        _addSpritesByName(hiddenSprites, layerMap, "node_pirate_water_splash_froth");
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("water_splash") !== -1) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
      // sub_ad0a98 (0xad0a98) & sub_ad1444 (0xad1444): hide all surfboard layers once dropped, else show only active stage 1..5
      if (z.droppedSurfboard) {
        _addSpritesByName(hiddenSprites, layerMap, "zombie_surfboard1");
        _addSpritesByName(hiddenSprites, layerMap, "zombie_surfboard2");
        for (let k = 1; k <= 5; k++) {
          _addSpritesByName(hiddenSprites, layerMap, `surf_board1_damage${k}`);
          _addSpritesByName(hiddenSprites, layerMap, `surf_board2_damage${k}`);
        }
      } else {
        const stage = typeof z._surferBoardDamageStage === "number" && z._surferBoardDamageStage >= 1 ? z._surferBoardDamageStage : 1;
        for (let k = 1; k <= 5; k++) {
          if (k !== stage) {
            _addSpritesByName(hiddenSprites, layerMap, `surf_board1_damage${k}`);
            _addSpritesByName(hiddenSprites, layerMap, `surf_board2_damage${k}`);
          }
        }
      }
    }

    // ZombieAnimRig_PirateCaptain (0xbcbd14), ZombieAnimRig_PirateCaptain::vfunc_42 (0xbcc060), sub_bca860 (0xbca860) & ZombiePirateCaptain::vfunc_71 (0xbcb7d0):
    // hide hat parrot sprites when m_parrotShown is false (away in flight, shrunk-detached, or dead) or Captain is headless/dying
    if ((z.isPirateCaptain || layerMap.lower.has("parrot_body")) && (z.m_parrotShown === false || z._parrotDead || z._parrotShrunkGone || z._parrotAway || z.bleedingOut || z.dyingHeadless || !(z.hp > 0))) {
      const capParrotLayers = [
        "parrot_foot", "parrot_wing_01", "parrot_tail", "parrot_body", "parrot_neck", "parrot_head",
        "gull_wing_back_01", "gull_wing_back_02", "gull_wing_back_03", "gull_wing_back_04", "gull_wing_back_05", "gull_wing_back_06",
        "gull_wing_01", "gull_wing_02", "gull_wing_03", "gull_wing_04", "gull_wing_05", "gull_wing_06",
      ];
      for (let i = 0; i < capParrotLayers.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, capParrotLayers[i]);
      }
    }

    // sub_ac94b8 (0xac94b8) & ZombieBeachFisherman::vfunc_217 (0xac9c80):
    // SetLayerVisible("zombie_fishingpole_hook", false) while cast hook projectile / latched hook is out on the board
    if (z.fishermanHookState && z.fishermanHookState._hideRodHook) {
      _addSpritesByName(hiddenSprites, layerMap, "zombie_fishingpole_hook");
      _addSpritesByName(hiddenSprites, layerMap, "fisher_line");
    }

    if (layerMap.lower.has("hamsterball_tag_base")) {
      const wantLbl = z.hamsterBallLabel ? `label_${String(z.hamsterBallLabel).toLowerCase()}` : "";
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (lowName.indexOf("label_") === 0 && lowName !== wantLbl) {
          for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
        }
      }
      if (!wantLbl) _addSpritesByName(hiddenSprites, layerMap, "hamsterball_tag_base");
    }
    // ZombieZcorpRacerZombie (post-chair crash zombie on foot) hides all office chair sprites;
    // crashed ZombieZcorpRacer (vfunc_172 @ 0xbf07ac) hides chair_bottom_2 and the ejected rider body during chair_crash
    if (z.zombieClass === "ZombieZcorpRacerZombie") {
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (lowName.indexOf("chair_") === 0 || lowName.indexOf("zombie_chair_") === 0 || lowName === "ink_chair" || lowName === "butter_chair") {
          for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
        }
      }
      } else if (z.isZcorpChair && (z.racerSlammed || z.zapDeath || z._hideChairBottom2)) {
        _addSpritesByName(hiddenSprites, layerMap, "chair_bottom_2");
      }
    // ZombieRomanImp sub_be03ac (0xbe03ac): hide impnet_ball & impnet_rope unless carrying an unfired launch net (u8_455 == 1)
    if ((z.isRomanImp || z.zombieClass === "ZombieRomanImp") && (z._hideRomanNetLayers || (!z._hasRomanNet && !z.u8_455) || z._romanNetThrown)) {
      _addSpritesByName(hiddenSprites, layerMap, "impnet_ball");
      _addSpritesByName(hiddenSprites, layerMap, "impnet_rope");
    }
    const gargAmmoUsed = Number(z.impAmmoThrownCount || (z.impThrown ? 99 : 0));
    if ((z.isGarg || (rigInfo && rigInfo.isGargRig)) && gargAmmoUsed > 0) {
      const zPropsG = (z.obb && z.obb.props && z.obb.props.objdata) || {};
      const thArr = Array.isArray(zPropsG.HealthThresholdToImpAmmoLayers) ? zPropsG.HealthThresholdToImpAmmoLayers : [];
      if (Array.isArray(z.hiddenImpProjectileLayers) && z.hiddenImpProjectileLayers.length > 0) {
        for (let li = 0; li < z.hiddenImpProjectileLayers.length; li++) {
          _addSpritesByName(hiddenSprites, layerMap, z.hiddenImpProjectileLayers[li]);
        }
      }
      if (thArr.length > 0) {
        const upto = Math.min(thArr.length, gargAmmoUsed);
        for (let ti = 0; ti < upto; ti++) {
          const pHide = thArr[ti] && thArr[ti].ProjectileLayersToHide;
          if (Array.isArray(pHide)) {
            for (let li = 0; li < pHide.length; li++) {
              _addSpritesByName(hiddenSprites, layerMap, pHide[li]);
            }
          }
        }
      } else if (!hasClip(pam, "laser_start")) {
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("zombie_imp_") === 0 || lowName === "zombie_gargantuar_whiterope") {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
    }

    const isWestBullRiderImpOnly = Boolean(
      z._isStandaloneBullRiderImp ||
      (!z.isBull && /^west_bullrider/i.test(String(z.id || "")))
    );
    if (isWestBullRiderImpOnly) {
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (
          lowName.indexOf("zombie_bull_") === 0 ||
          lowName.indexOf("_zombie_bull_") === 0 ||
          lowName.indexOf("bull_") === 0 ||
          lowName === "ink_bull" ||
          lowName === "butter_bull"
        ) {
          for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
        }
      }
    } else if ((z.isBull || (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_Bull"))) && (z.thrownRider || z._bullRiderHidden || z.shrunk)) {
      // ZombieBull::vfunc_71 (0xae53a0) & sub_ae541c (0xae541c): hide Imp rider and cowboy hat layers when thrown or shrunk
      for (const [lowName, indices] of layerMap.lower.entries()) {
        if (lowName.indexOf("zombie_imp_") === 0 || lowName.indexOf("_zombie_imp_") === 0 || lowName === "ink_imp" || lowName === "zombie_cowboy_hat_back" || lowName === "zombie_cowboy_hat_front") {
          for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
        }
      }
    }

    if (z.laptopThrown) {
      _addSpritesByName(hiddenSprites, layerMap, "zombie_laptop_norm");
      _addSpritesByName(hiddenSprites, layerMap, "zombie_laptop_dmg1");
      _addSpritesByName(hiddenSprites, layerMap, "zombie_laptop_dmg2");
      _addSpritesByName(hiddenSprites, layerMap, "_zombie_corporate_laptop_states");
    }

    // Layers a zombie class switches off on its own rig at setup (PopAnimRig sub_9db8d0(layer, 0)).
    // ZombiePirateBarrelPusher::vfunc_169 (0xbc46a4) -> sub_bc4738: the pushed barrel is a separate ZombiePirateBarrel, so
    // the 7 barrel layers inside the pusher PAM never show (they loop with the 89-frame walk clip, not with the barrel)
    if (Array.isArray(z.m_hiddenRigLayers)) {
      for (let i = 0; i < z.m_hiddenRigLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, z.m_hiddenRigLayers[i]);
    }

    // ZombiePirateBarrel::vfunc_184 (0xbc2d24) -> ZombieAnimRig_PirateBarrel::vfunc_53 (0xbc3950): 3-band barrel_front damage layers
    if (z.isStandaloneBarrel || layerMap.lower.has("barrel_front_normal")) {
      const bMax = Math.max(1, Number(z.maxHp || 1100));
      const bBand = Math.max(0, Math.min(2, 2 - Math.floor(Math.max(0, Number(z.hp || 0)) / (bMax / 3.0))));
      if (bBand !== 0) _addSpritesByName(hiddenSprites, layerMap, "barrel_front_normal");
      if (bBand !== 1) _addSpritesByName(hiddenSprites, layerMap, "barrel_front_damage_01");
      if (bBand !== 2) _addSpritesByName(hiddenSprites, layerMap, "barrel_front_damage_02");
    }

    // ZombieAnimRig_WeaselHoarder::vfunc_59 & ZombieAnimRig_ChickenFarmer::vfunc_59: hide log/weasels and chickens/wire once released
    if (z.releasedCritters) {
      if ((z.isWeaselHoarder || layerMap.lower.has("zombie_skull_tree")) && z.smashClip !== "weasel_attack") {
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("weasel") === 0 || lowName === "tree" || lowName === "tree_back" || lowName === "zombie_skull_tree") {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
      if (z.isChickenFarmer || layerMap.lower.has("wire_01")) {
        const hasGobblerBody = layerMap.lower.has("_chicken_bod");
        for (const [lowName, indices] of layerMap.lower.entries()) {
          if (lowName.indexOf("chicken_") === 0 || lowName.indexOf("_chicken_") === 0 || lowName.indexOf("turkey_") === 0 || lowName.indexOf("wire_") === 0 || (hasGobblerBody && (lowName === "head" || lowName === "neck"))) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
    }

    // Despite its name "newspaper_dmg2_flame" is the art of the paper's last damage stage: _zombie_newspaper_dmg2 draws it
    // as its child, and eat_newspaper draws it directly. It shows with that armor layer (ARMORTYPES NewspaperDefault
    // ArmorLayers[2]) or while the paper burns, never with the earlier stages
    const paperLast = layerMap.lower.get("_zombie_newspaper_dmg2");
    if (paperLast && !z._newspaperBurnedByFire) {
      if (paperLast.every((i) => hiddenSprites.has(i))) _addSpritesByName(hiddenSprites, layerMap, "newspaper_dmg2_flame");
      else _deleteSpritesByName(hiddenSprites, layerMap, "newspaper_dmg2_flame");
    }

    return _makeChainVisibilityFilter(pam, hiddenSprites);
  }

  /* ===================== PLANT COSTUME & PF LAYER VISIBILITY (solstice-pam/2) ===================== */
  const _pamPlantLayerMetaCache = new WeakMap();
  const _pfExactClipNames = new Set([
    "plantfood",
    "plantfood_on",
    "plantfood_off",
    "plantfood_start",
    "plantfood_loop",
    "plantfood_end",
    "plantfood_idle",
    "attack_plantfood",
    "plantfood2",
  ]);
  const _unequippedSentinels = new Set(["", "0", "none", "off", "false", "null", "default"]);

  function _extractCostumeGroupKey(layerName) {
    if (!layerName || typeof layerName !== "string") return null;
    const low = layerName.toLowerCase();
    if (low.indexOf("custom_") !== 0 && low.indexOf("costume_") !== 0) return null;
    const parts = low.split("_");
    if (parts.length >= 2 && parts[0] && parts[1]) {
      return `${parts[0]}_${parts[1]}`;
    }
    return low;
  }

  function _getPlantPamLayerMeta(pam, rigInfo) {
    if (!pam || typeof pam !== "object") return null;
    let cached = _pamPlantLayerMetaCache.get(pam);
    if (cached) return cached;

    const customGroups = new Map();
    const customChainGroups = new Map();
    const costumeIdToGroup = new Map();
    const allCustomSprites = new Set();
    const allCustomChains = new Set();
    const customContainers = new Set();

    const addGroupChain = (grpKey, chIdx) => {
      if (!grpKey || typeof chIdx !== "number" || chIdx < 0) return;
      const gLow = String(grpKey).toLowerCase();
      let cSet = customChainGroups.get(gLow);
      if (!cSet) {
        cSet = new Set();
        customChainGroups.set(gLow, cSet);
      }
      cSet.add(chIdx);
      allCustomChains.add(chIdx);
    };
    const pfOnlySprites = new Set();

    const addGroupSprite = (groupKey, spIdx) => {
      if (!groupKey || typeof spIdx !== "number" || spIdx < 0) return;
      const gLow = String(groupKey).toLowerCase();
      let gSet = customGroups.get(gLow);
      if (!gSet) {
        gSet = new Set();
        customGroups.set(gLow, gSet);
      }
      gSet.add(spIdx);
      allCustomSprites.add(spIdx);
    };

    const pamLayers = Array.isArray(pam.layers) ? pam.layers : [];
    for (let i = 0; i < pamLayers.length; i++) {
      const nm = pamLayers[i];
      if (!nm || typeof nm !== "string") continue;
      const grp = _extractCostumeGroupKey(nm);
      if (grp) {
        addGroupSprite(grp, i);
        const exactLow = nm.toLowerCase();
        if (exactLow !== grp) addGroupSprite(exactLow, i);
      }
    }

    const containerCandidates = new Set();
    const ld = pam.layerData || null;
    if (ld && Array.isArray(ld.costumes)) {
      for (let i = 0; i < ld.costumes.length; i++) {
        const ce = ld.costumes[i];
        if (!ce) continue;
        const sps = Array.isArray(ce.sprites) ? ce.sprites : [];
        if (ce.isContainer) {
          for (let k = 0; k < sps.length; k++) containerCandidates.add(sps[k]);
          continue;
        }
        const gName = ce.group || ce.name || "";
        for (let k = 0; k < sps.length; k++) {
          addGroupSprite(gName, sps[k]);
          if (ce.name && ce.name !== gName) addGroupSprite(ce.name, sps[k]);
        }
        if (Array.isArray(ce.costumeIds) && gName) {
          const gLow = String(gName).toLowerCase();
          for (let c = 0; c < ce.costumeIds.length; c++) {
            const cid = Number(ce.costumeIds[c]);
            if (Number.isFinite(cid)) costumeIdToGroup.set(cid, gLow);
          }
        }
      }
    }

    if (pam.costumeRules && Array.isArray(pam.costumeRules.declaredCostumes)) {
      const decl = pam.costumeRules.declaredCostumes;
      for (let i = 0; i < decl.length; i++) {
        const dc = decl[i];
        if (dc && typeof dc.costumeId === "number" && dc.layerName) {
          costumeIdToGroup.set(dc.costumeId, String(dc.layerName).toLowerCase());
        }
      }
    }

    const declaredGroupSet = new Set();
    if (pam.costumeRules && Array.isArray(pam.costumeRules.declaredCostumes)) {
      for (let i = 0; i < pam.costumeRules.declaredCostumes.length; i++) {
        const dc = pam.costumeRules.declaredCostumes[i];
        if (dc && dc.layerName) declaredGroupSet.add(String(dc.layerName).toLowerCase());
      }
    }

    const rawChainNames = pam.chainNames;
    if (rawChainNames && typeof rawChainNames === "object") {
      const entries = Array.isArray(rawChainNames)
        ? rawChainNames.map((arr, idx) => [idx, arr])
        : Object.keys(rawChainNames).map((k) => [Number(k), rawChainNames[k]]);
      for (let ei = 0; ei < entries.length; ei++) {
        const c = entries[ei][0];
        const cnArr = entries[ei][1];
        if (!Number.isFinite(c) || c < 0 || !Array.isArray(cnArr)) continue;
        for (let k = 0; k < cnArr.length; k++) {
          const instNm = cnArr[k];
          if (!instNm || typeof instNm !== "string") continue;
          const instLow = instNm.toLowerCase();
          if (instLow === "_custom") continue;
          const grp = _extractCostumeGroupKey(instNm);
          if (grp) {
            addGroupChain(grp, c);
            if (instLow !== grp) addGroupChain(instLow, c);
          } else if (declaredGroupSet.has(instLow)) {
            addGroupChain(instLow, c);
          }
        }
      }
    }

    const chains = Array.isArray(pam.chains) ? pam.chains : null;
    for (let i = 0; i < pamLayers.length; i++) {
      const nm = pamLayers[i];
      if (typeof nm === "string" && nm.toLowerCase() === "_custom") {
        containerCandidates.add(i);
      }
    }
    for (const i of containerCandidates) {
      let wrapsNonCostume = false;
      if (chains && chains.length > 0) {
        for (let c = 0; c < chains.length; c++) {
          const ch = chains[c];
          if (Array.isArray(ch) && ch.indexOf(i) >= 0) {
            const leaf = ch[ch.length - 1];
            if (!allCustomSprites.has(leaf) && !allCustomChains.has(c)) {
              wrapsNonCostume = true;
              break;
            }
          }
        }
      }
      if (!wrapsNonCostume) customContainers.add(i);
    }

    if (Array.isArray(pam.pfExclusiveSprites)) {
      for (let i = 0; i < pam.pfExclusiveSprites.length; i++) {
        const si = pam.pfExclusiveSprites[i];
        if (typeof si === "number" && si >= 0) pfOnlySprites.add(si);
      }
    } else if (pam.clips && typeof pam.clips === "object") {
      const rigPfClipLow = new Set();
      if (rigInfo) {
        const rcList = _collectSlotClips(rigInfo, [58, 57, 53, 52, 36, 35, 49], pam, null);
        for (let r = 0; r < rcList.length; r++) {
          if (rcList[r]) rigPfClipLow.add(String(rcList[r]).toLowerCase());
        }
      }
      const inPf = new Set();
      const inBase = new Set();
      const topFrames = Array.isArray(pam.frames) ? pam.frames : null;
      const clipKeys = Object.keys(pam.clips);
      for (let k = 0; k < clipKeys.length; k++) {
        const ck = clipKeys[k];
        const cObj = pam.clips[ck];
        if (!cObj) continue;
        const cLow = ck.toLowerCase();
        const firstTok = cLow.split("_")[0];
        const isPf = _pfExactClipNames.has(cLow) || firstTok === "plantfood" || rigPfClipLow.has(cLow);
        const targetSet = isPf ? inPf : inBase;
        if (Array.isArray(cObj.frames)) {
          for (let fi = 0; fi < cObj.frames.length; fi++) {
            const fCalls = cObj.frames[fi];
            if (!Array.isArray(fCalls)) continue;
            for (let d = 0; d < fCalls.length; d++) {
              const dc = fCalls[d];
              if (Array.isArray(dc) && dc.length > 10 && typeof dc[10] === "number" && dc[10] >= 0) {
                targetSet.add(dc[10]);
              }
            }
          }
        } else if (topFrames) {
          const st = typeof cObj.start === "number" ? cObj.start : 0;
          const cnt = _getClipFrameCount(pam, cObj);
          const endIdx = Math.min(topFrames.length, st + cnt);
          for (let fi = Math.max(0, st); fi < endIdx; fi++) {
            const fCalls = topFrames[fi];
            if (!Array.isArray(fCalls)) continue;
            for (let d = 0; d < fCalls.length; d++) {
              const dc = fCalls[d];
              if (Array.isArray(dc) && dc.length > 10 && typeof dc[10] === "number" && dc[10] >= 0) {
                targetSet.add(dc[10]);
              }
            }
          }
        }
      }
      if (inBase.size > 0) {
        for (const si of inPf) {
          if (!inBase.has(si) && !allCustomSprites.has(si) && !customContainers.has(si)) {
            pfOnlySprites.add(si);
          }
        }
        if (pfOnlySprites.size > 0) {
          const baseStems = new Set();
          for (const si of inBase) {
            const nm = String(pamLayers[si] || "").toLowerCase();
            if (nm && !allCustomSprites.has(si)) baseStems.add(nm.split("_")[0]);
          }
          const pfStems = new Set();
          for (const si of pfOnlySprites) {
            const nm = String(pamLayers[si] || "").toLowerCase();
            const st = nm.split("_")[0];
            if (st && !baseStems.has(st)) pfStems.add(st);
          }
          if (pfStems.size > 0) {
            const usedChainSprites = new Set();
            if (chains) {
              for (let c = 0; c < chains.length; c++) {
                const ch = chains[c];
                if (Array.isArray(ch)) {
                  for (let j = 0; j < ch.length; j++) usedChainSprites.add(ch[j]);
                }
              }
            }
            for (let si = 0; si < pamLayers.length; si++) {
              if (inBase.has(si) || inPf.has(si) || usedChainSprites.has(si)) continue;
              const nm = String(pamLayers[si] || "").toLowerCase();
              if (!nm || nm.indexOf("_") === 0) continue;
              if (pfStems.has(nm.split("_")[0])) pfOnlySprites.add(si);
            }
          }
        }
      }
    }

    const darkSprites = new Set();
    const darkPfSprites = new Set();
    const darkBlinkSprites = new Set();
    const unboostedPairSprites = new Set();
    const networkSprites = new Set();
    const unnetworkedPairSprites = new Set();
    const vineBackSprites = new Set();
    const headLeafByNum = new Map();
    const chargeBerryByNum = new Map();
    const transientSpinSprites = new Set();

    const lowerLayerToSprites = new Map();
    for (let si = 0; si < pamLayers.length; si++) {
      const rawNm = pamLayers[si];
      if (!rawNm || typeof rawNm !== "string") continue;
      const lowNm = rawNm.toLowerCase();
      let arr = lowerLayerToSprites.get(lowNm);
      if (!arr) {
        arr = [];
        lowerLayerToSprites.set(lowNm, arr);
      }
      arr.push(si);
    }

    for (let si = 0; si < pamLayers.length; si++) {
      const rawNm = pamLayers[si];
      if (!rawNm || typeof rawNm !== "string") continue;
      const lowNm = rawNm.toLowerCase();
      const toks = lowNm.split("_");

      let hasBackTok = false;
      let hasDarkTok = false;
      let hasBlinkTok = false;
      let hasPfTok = false;
      for (let ti = 0; ti < toks.length; ti++) {
        const tk = toks[ti];
        if (tk === "back" || tk === "behind") hasBackTok = true;
        if (tk === "dark") hasDarkTok = true;
        if (tk === "blink") hasBlinkTok = true;
        if (tk === "pf") hasPfTok = true;
      }
      if (hasBackTok && !allCustomSprites.has(si) && !pfOnlySprites.has(si)) {
        vineBackSprites.add(si);
      }

      if (hasDarkTok && !allCustomSprites.has(si)) {
        darkSprites.add(si);
        if (hasPfTok) darkPfSprites.add(si);
        if (hasBlinkTok) darkBlinkSprites.add(si);
        const strippedToks = [];
        for (let ti = 0; ti < toks.length; ti++) {
          if (toks[ti] !== "dark") strippedToks.push(toks[ti]);
        }
        const baseKey = strippedToks.join("_");
        const baseHits = lowerLayerToSprites.get(baseKey);
        if (baseHits) {
          for (let bi = 0; bi < baseHits.length; bi++) unboostedPairSprites.add(baseHits[bi]);
        }
      }

      if (toks.length >= 2 && toks[toks.length - 1] === "network" && !allCustomSprites.has(si)) {
        networkSprites.add(si);
        const baseNetToks = [];
        for (let ti = 0; ti < toks.length - 1; ti++) baseNetToks.push(toks[ti]);
        const baseNetKey = baseNetToks.join("_");
        const baseNetHits = lowerLayerToSprites.get(baseNetKey);
        if (baseNetHits) {
          for (let bi = 0; bi < baseNetHits.length; bi++) unnetworkedPairSprites.add(baseNetHits[bi]);
        }
      }

      if (!hasDarkTok) {
        const tailNum = _extractTrailingNumber(lowNm);
        if (tailNum !== null && toks.length >= 2 && toks[toks.length - 2] === "head") {
          const lastTok = toks[toks.length - 1];
          if (lastTok === `leaf${tailNum}`) {
            let lSet = headLeafByNum.get(tailNum);
            if (!lSet) {
              lSet = new Set();
              headLeafByNum.set(tailNum, lSet);
            }
            lSet.add(si);
          }
        }
      }

      if (toks.length >= 2 && toks[0] === "holly" && !allCustomSprites.has(si)) {
        let chargeNum = null;
        if (toks[1] === "berry1" || toks[1] === "leaf1") chargeNum = 1;
        else if (toks[1] === "berry2" || toks[1] === "leaf2") chargeNum = 2;
        else if (toks[1] === "berry3" || toks[1] === "leaf3") chargeNum = 3;
        if (chargeNum !== null) {
          let cSet = chargeBerryByNum.get(chargeNum);
          if (!cSet) {
            cSet = new Set();
            chargeBerryByNum.set(chargeNum, cSet);
          }
          cSet.add(si);
        }
      }

      if (
        (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Nightshade") && toks[0] === "spin" && (toks[1] === "back1" || toks[1] === "front1" || toks[1] === "effect")) ||
        (toks.length >= 3 && toks[1] === "petal" && toks[2] === "loose")
      ) {
        transientSpinSprites.add(si);
      }
    }

    const bowlingBulbLoadedBySlot = new Map();
    const bowlingBulbUnloadedBySlot = new Map();
    const celeryArmByDamage = new Map();
    if (Array.isArray(pam.layers)) {
      for (let si = 0; si < pam.layers.length; si++) {
        const rawLn = String(pam.layers[si] || "").trim().toLowerCase();
        if (!rawLn) continue;
        const mBulb = /^bulb([123])_(.+)$/.exec(rawLn);
        if (mBulb) {
          const bSlot = Number(mBulb[1]);
          const bPart = mBulb[2];
          const targetMap = bPart === "body_unloaded" ? bowlingBulbUnloadedBySlot : bowlingBulbLoadedBySlot;
          let bSet = targetMap.get(bSlot);
          if (!bSet) {
            bSet = new Set();
            targetMap.set(bSlot, bSet);
          }
          bSet.add(si);
        }
        if (rawLn.startsWith("celery_wally_arm_")) {
          let dmgIdx = -1;
          if (rawLn.endsWith("_undamaged")) dmgIdx = 0;
          else if (rawLn.endsWith("_damaged1")) dmgIdx = 1;
          else if (rawLn.endsWith("_damaged2")) dmgIdx = 2;
          if (dmgIdx >= 0) {
            let cSet = celeryArmByDamage.get(dmgIdx);
            if (!cSet) {
              cSet = new Set();
              celeryArmByDamage.set(dmgIdx, cSet);
            }
            cSet.add(si);
          }
        }
      }
    }

    cached = {
      customGroups,
      customChainGroups,
      costumeIdToGroup,
      allCustomSprites,
      allCustomChains,
      customContainers,
      pfOnlySprites,
      darkSprites,
      darkPfSprites,
      darkBlinkSprites,
      unboostedPairSprites,
      networkSprites,
      unnetworkedPairSprites,
      vineBackSprites,
      headLeafByNum,
      chargeBerryByNum,
      transientSpinSprites,
      bowlingBulbLoadedBySlot,
      bowlingBulbUnloadedBySlot,
      celeryArmByDamage,
    };
    _pamPlantLayerMetaCache.set(pam, cached);
    return cached;
  }

  function hasVineBackLayers(pam) {
    if (!pam || typeof pam !== "object") return false;
    const rigInfo = getRigClassInfo(null, pam, "PlantAnimRig");
    const meta = _getPlantPamLayerMeta(pam, rigInfo);
    return !!(meta && meta.vineBackSprites && meta.vineBackSprites.size > 0);
  }

  function getAvailableCostumeGroups(plantMeta, pam) {
    const out = [];
    const seen = new Set();
    const pushKey = (rawVal) => {
      if (!rawVal || typeof rawVal !== "string") return;
      const low = rawVal.trim().toLowerCase();
      if (!low || _unequippedSentinels.has(low)) return;
      const grp = _extractCostumeGroupKey(low) || low;
      if (!seen.has(grp)) {
        seen.add(grp);
        out.push(grp);
      }
    };
    if (plantMeta && Array.isArray(plantMeta.costumeLayers)) {
      for (let i = 0; i < plantMeta.costumeLayers.length; i++) {
        pushKey(plantMeta.costumeLayers[i]);
      }
    }
    if (pam && typeof pam === "object") {
      const rigInfo = getRigClassInfo(plantMeta || null, pam, "PlantAnimRig");
      const meta = _getPlantPamLayerMeta(pam, rigInfo);
      if (meta && meta.customGroups) {
        for (const grp of meta.customGroups.keys()) pushKey(grp);
      }
      if (meta && meta.customChainGroups) {
        for (const grp of meta.customChainGroups.keys()) pushKey(grp);
      }
      if (pam.costumeRules && Array.isArray(pam.costumeRules.declaredCostumes)) {
        for (let i = 0; i < pam.costumeRules.declaredCostumes.length; i++) {
          const dc = pam.costumeRules.declaredCostumes[i];
          if (dc && dc.layerName) pushKey(dc.layerName);
        }
      }
      if (Array.isArray(pam.costumeTags)) {
        for (let i = 0; i < pam.costumeTags.length; i++) pushKey(pam.costumeTags[i]);
      }
    }
    return out;
  }

  function _resolveEquippedCostumeGroup(ent, meta) {
    if (!ent) return null;
    const raw = ent.equippedCostumeLayer ?? ent.costumeLayer ?? ent.costumeTag ?? null;
    if (raw === null || raw === undefined || raw === false || raw === 0) return null;
    if (typeof raw === "number") {
      if (!Number.isFinite(raw) || raw <= 0) return null;
      if (meta && meta.costumeIdToGroup.has(raw)) return meta.costumeIdToGroup.get(raw);
      const idx = Math.floor(raw) - 1;
      if (Array.isArray(ent.costumeLayers) && idx >= 0 && idx < ent.costumeLayers.length) {
        const cl = String(ent.costumeLayers[idx] || "").toLowerCase();
        return _extractCostumeGroupKey(cl) || cl || null;
      }
      if (meta && meta.customGroups && meta.customGroups.size > 0) {
        const keys = Array.from(meta.customGroups.keys());
        if (idx >= 0 && idx < keys.length) return keys[idx];
      }
      return null;
    }
    const str = String(raw).trim();
    const low = str.toLowerCase();
    if (_unequippedSentinels.has(low)) return null;
    const asNum = Number(str);
    if (Number.isInteger(asNum) && asNum > 0) {
      if (meta && meta.costumeIdToGroup.has(asNum)) return meta.costumeIdToGroup.get(asNum);
      const idx = asNum - 1;
      if (Array.isArray(ent.costumeLayers) && idx >= 0 && idx < ent.costumeLayers.length) {
        const cl = String(ent.costumeLayers[idx] || "").toLowerCase();
        return _extractCostumeGroupKey(cl) || cl || null;
      }
      if (meta && meta.customGroups && meta.customGroups.size > 0) {
        const keys = Array.from(meta.customGroups.keys());
        if (idx >= 0 && idx < keys.length) return keys[idx];
      }
    }
    return _extractCostumeGroupKey(low) || low;
  }

  function buildPlantLayerFilter(p, pam, vinePass) {
    const layerMap = _getLayerSpriteMap(pam);
    if (!layerMap) {
      return vinePass === "back" ? (() => false) : _allowAllFilter;
    }

    const ent = (p && typeof p === "object") ? p : { hp: 1, maxHp: 1, pfActive: false };
    const hasCustomPfClip = Boolean(
      ent._allowPfSprites ||
      (ent._spawnCustomClip && (ent._spawnCustomClip.timer || 0) > 0 && /plantfood|^pf_/i.test(String(ent._spawnCustomClip.clip || ""))) ||
      (ent._armorBreakOffTimer || 0) > 0
    );
    const isExtendedPfVisual = Boolean(
      ent.pfActive ||
      (ent.pfTimer || 0) > 0 ||
      ent.pfTorchBoosted ||
      ent.pfHypnoGarg ||
      ent.currantPowered ||
      hasCustomPfClip
    );
    const rigInfo = getRigClassInfo(ent, pam, "PlantAnimRig");
    const meta = _getPlantPamLayerMeta(pam, rigInfo);
    const hiddenSprites = new Set();

    _hideGroundReferenceTracks(hiddenSprites, pam, layerMap, ent);

    const plantPhases = _extractGridDamagePhases(ent);
    if (plantPhases) {
      const pHpRatio = (ent.maxHp && ent.maxHp > 0) ? Math.max(0, Math.min(1, (ent.hp ?? 1) / ent.maxHp)) : 1.0;
      _applyDamagePhasesVisibility(hiddenSprites, layerMap, plantPhases, pHpRatio);
    }

    const ld = (pam && pam.layerData) || null;
    if (ld) {
      const partOv = ld.particleLayerOverride || [];
      for (let i = 0; i < partOv.length; i++) {
        const sp = partOv[i] && partOv[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
      const toggles = ld.toggle || [];
      for (let i = 0; i < toggles.length; i++) {
        const sp = toggles[i] && toggles[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
      const rigInit = ld.rigInitHide || [];
      for (let i = 0; i < rigInit.length; i++) {
        const sp = rigInit[i] && rigInit[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
      const isPfNow = isExtendedPfVisual;
      const pfArmLd = ld.pfArmor || [];
      for (let i = 0; i < pfArmLd.length; i++) {
        const pfItem = pfArmLd[i];
        if (!pfItem) continue;
        if (isPfNow && pfItem.api === "pam:plantfoodExclusive") continue;
        const sp = pfItem.sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
    }

    // 1. Costume layers & timeline instances (PlantAnimRig 0x5c790c + CostumeProps.CostumeList + catalog costumeLayers)
    const hiddenChains = (meta && meta.allCustomChains && meta.allCustomChains.size > 0)
      ? new Set(meta.allCustomChains)
      : null;
    if (meta) {
      for (const si of meta.allCustomSprites) hiddenSprites.add(si);
      for (const ci of meta.customContainers) hiddenSprites.add(ci);
    }
    if (Array.isArray(ent.costumeLayers)) {
      for (let i = 0; i < ent.costumeLayers.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, ent.costumeLayers[i]);
      }
    }
    if (pam && Array.isArray(pam.costumeTags)) {
      for (let i = 0; i < pam.costumeTags.length; i++) {
        if (typeof pam.costumeTags[i] === "string") {
          _addSpritesByName(hiddenSprites, layerMap, pam.costumeTags[i]);
        }
      }
    }

    const equippedGroup = _resolveEquippedCostumeGroup(ent, meta);
    if (equippedGroup) {
      let unhidCostume = false;
      if (meta && meta.customGroups.has(equippedGroup)) {
        for (const si of meta.customGroups.get(equippedGroup)) {
          hiddenSprites.delete(si);
          unhidCostume = true;
        }
      }
      if (hiddenChains && meta && meta.customChainGroups && meta.customChainGroups.has(equippedGroup)) {
        for (const chIdx of meta.customChainGroups.get(equippedGroup)) {
          hiddenChains.delete(chIdx);
          unhidCostume = true;
        }
      }
      const directHit = layerMap.lower.get(equippedGroup);
      if (directHit && directHit.length) {
        for (let i = 0; i < directHit.length; i++) {
          hiddenSprites.delete(directHit[i]);
          unhidCostume = true;
        }
      }
      if (unhidCostume && meta) {
        for (const ci of meta.customContainers) hiddenSprites.delete(ci);
      }
    }

    const stateCtx = _buildPlantStateCtx(ent);
    const hasPfArmor = !!(
      ent.pfArmor ||
      ent.pfHelmet ||
      (ent.pfArmorHp || 0) > 0 ||
      (rigInfo && rigInfo.isShieldedPlantRig && stateCtx.pfActive)
    );
    const pfHpRatio = (typeof ent.pfArmorHp === "number" && typeof ent.pfArmorMaxHp === "number" && ent.pfArmorMaxHp > 0)
      ? Math.max(0, Math.min(1, ent.pfArmorHp / ent.pfArmorMaxHp))
      : Math.max(0, Math.min(1, (ent.hp ?? 1) / Math.max(1, ent.maxHp ?? 1)));

    if (rigInfo) {
      // 2. SetupInitialLayerVisibility (slot 21 0x9db8d0 evaluating x2 & conditions)
      const pfArmorSlots = _collectSlotLayers(rigInfo, [68, 69], pam, null, null, null);
      const pfArmorLowerSet = new Set(pfArmorSlots.map((nm) => nm.toLowerCase()));
      if (ld && Array.isArray(ld.pfArmor)) {
        for (let i = 0; i < ld.pfArmor.length; i++) {
          if (ld.pfArmor[i] && ld.pfArmor[i].name) {
            pfArmorLowerSet.add(String(ld.pfArmor[i].name).toLowerCase());
          }
        }
      }

      const sl21 = rigInfo.slotMap.get(21);
      if (sl21 && sl21.layerEntries.length) {
        for (let i = 0; i < sl21.layerEntries.length; i++) {
          const le = sl21.layerEntries[i];
          if (le.api !== "0x9db8d0") continue;
          if (!_evalRigConditions(le.conditions, stateCtx)) continue;
          const showLayer = _evalVisibilityArgX2(le.args ? le.args.x2 : 0, stateCtx);
          for (let v = 0; v < le.values.length; v++) {
            const nm = le.values[v];
            if (!nm) continue;
            const isPfLayer = pfArmorLowerSet.has(nm.toLowerCase());
            if (isPfLayer && !hasPfArmor && !isExtendedPfVisual) {
              _addSpritesByName(hiddenSprites, layerMap, nm);
              continue;
            }
            if (showLayer) _deleteSpritesByName(hiddenSprites, layerMap, nm);
            else _addSpritesByName(hiddenSprites, layerMap, nm);
          }
        }
      }

      // 3. PlantFood / Shielded armor layers (slots 68 & 69 0x9db8d0 + numbered stage returns + ld.pfArmor)
      const sl69 = rigInfo.slotMap.get(69);
      let handledViaSlot69 = false;
      if (sl69 && sl69.layerEntries.some((le) => le.api === "0x9db8d0")) {
        let maxPfStage = 0;
        for (let i = 0; i < sl69.layerEntries.length; i++) {
          const le = sl69.layerEntries[i];
          if (le.api !== "0x9db8d0") continue;
          for (let v = 0; v < le.values.length; v++) {
            _addSpritesByName(hiddenSprites, layerMap, le.values[v]);
          }
          const conds = le.conditions || [];
          for (let c = 0; c < conds.length; c++) {
            const expr = String((conds[c] && conds[c].expr) || "");
            const mh = expr.lastIndexOf("-0x");
            if (mh > 0) {
              const idxVal = parseInt(expr.slice(mh + 3), 16);
              if (!isNaN(idxVal) && idxVal > maxPfStage) maxPfStage = idxVal;
            }
          }
        }
        if (hasPfArmor) {
          const totalStages = maxPfStage + 1;
          const pfStageIdx = totalStages === 3
            ? _computeThreeStageDamage(pfHpRatio)
            : (pfHpRatio >= 1.0 ? 0 : Math.min(maxPfStage, Math.max(0, Math.floor((1.0 - pfHpRatio + 1e-9) * totalStages))));
          _applySetLayerVisibleSlots(
            hiddenSprites,
            layerMap,
            rigInfo,
            [68, 69],
            pam,
            { ...stateCtx, argX1: pfStageIdx, argX2: 0 }
          );
        }
        handledViaSlot69 = true;
      }

      if (!handledViaSlot69) {
        const pfArmorBase = _collectSlotLayers(rigInfo, [68, 69], pam, stateCtx, "return", null);
        const ldPfNames = (ld && Array.isArray(ld.pfArmor))
          ? ld.pfArmor.filter((x) => x && x.name && x.api !== "pam:plantfoodExclusive").map((x) => x.name)
          : [];
        const combinedPfSeeds = pfArmorBase.concat(ldPfNames);
        if (combinedPfSeeds.length > 0) {
          const allPfStages = [];
          for (let i = 0; i < combinedPfSeeds.length; i++) {
            const baseName = combinedPfSeeds[i];
            const numTail = _extractTrailingNumber(baseName);
            const stemLen = numTail !== null ? (baseName.length - String(numTail).length) : 0;
            if (numTail !== null && stemLen > 2 && Array.isArray(pam.layers)) {
              const stemLow = baseName.slice(baseName.length - baseName.length, stemLen).toLowerCase();
              for (let k = 0; k < pam.layers.length; k++) {
                const cand = String(pam.layers[k] || "");
                const candLow = cand.toLowerCase();
                if (candLow.indexOf(stemLow) === 0 && _extractTrailingNumber(candLow) !== null) {
                  if (!allPfStages.some((x) => x.toLowerCase() === candLow)) allPfStages.push(cand);
                }
              }
            }
            if (!allPfStages.some((x) => x.toLowerCase() === baseName.toLowerCase())) {
              allPfStages.push(baseName);
            }
          }
          const dmgRankOf = (nm) => {
            const m = /damage_?(\d+)$/i.exec(String(nm || ""));
            return m ? Number(m[1]) : 0;
          };
          const hasExplicitDmgSuffix = allPfStages.some((nm) => /damage_?\d+$/i.test(String(nm || "")));
          allPfStages.sort((a, b) => (
            hasExplicitDmgSuffix
              ? (dmgRankOf(a) - dmgRankOf(b))
              : ((_extractTrailingNumber(a) || 0) - (_extractTrailingNumber(b) || 0))
          ));
          for (let i = 0; i < allPfStages.length; i++) {
            _addSpritesByName(hiddenSprites, layerMap, allPfStages[i]);
          }
          if (hasPfArmor && allPfStages.length > 0) {
            const nSt = allPfStages.length;
            const stIdx = nSt === 3
              ? _computeThreeStageDamage(pfHpRatio)
              : (pfHpRatio >= 1.0 ? 0 : Math.min(nSt - 1, Math.max(0, Math.floor((1.0 - pfHpRatio + 1e-9) * nSt))));
            _deleteSpritesByName(hiddenSprites, layerMap, allPfStages[stIdx]);
          }
        }
      }
    }

    // 4. Strictly hide all PlantFood-exclusive clip sprites whenever !isExtendedPfVisual and !hasPfArmor
    if (!isExtendedPfVisual && !hasPfArmor && meta && meta.pfOnlySprites.size > 0) {
      for (const si of meta.pfOnlySprites) hiddenSprites.add(si);
    }

    // 4B. Explicit PAM-grounded PF armor, warning-light, flame & morph layer sets (Endurian, Explode-O-Nut, Torchwood, Holo-nut, Escape Root)
    if (layerMap.lower.has("endurian_plantfood_armor") || layerMap.lower.has("pf_armor_1")) {
      const endPfFx = ["wallnut_plantfood_silhouette_filtered", "wallnut_plantfood_fx_lightning_filtered"];
      if (!stateCtx.pfActive) {
        for (let i = 0; i < endPfFx.length; i++) _addSpritesByName(hiddenSprites, layerMap, endPfFx[i]);
      }
      const endAllPfArmor = [
        "endurian_plantfood_armor",
        "PF_armor_1", "armor2", "armor_3",
        "armor_damage_1", "armor_damage_2", "armor_damage_3",
        "armor_damage_1_attack", "armor_damage_2_attack", "armor_damage_3_attack",
        "PF_spike1", "PF_spike2", "PF_spike3", "PF_spike4",
        "PF_spike5", "PF_spike6", "PF_spike7", "PF_spike8",
      ];
      for (let i = 0; i < endAllPfArmor.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, endAllPfArmor[i]);
      }
      if (hasPfArmor) {
        const pfStgE = _computeThreeStageDamage(pfHpRatio);
        _deleteSpritesByName(hiddenSprites, layerMap, "endurian_plantfood_armor");
        const isEndAtkNow = (ent._endurianAttackRem || 0) > 0 || Boolean(ent._endurianPhase && ent._endurianPhase !== "idle");
        if (pfStgE === 0) {
          _deleteSpritesByName(hiddenSprites, layerMap, "PF_armor_1");
          _deleteSpritesByName(hiddenSprites, layerMap, isEndAtkNow ? "armor_damage_1_attack" : "armor_damage_1");
          for (let s = 1; s <= 8; s++) _deleteSpritesByName(hiddenSprites, layerMap, `PF_spike${s}`);
        } else if (pfStgE === 1) {
          _deleteSpritesByName(hiddenSprites, layerMap, "armor2");
          _deleteSpritesByName(hiddenSprites, layerMap, isEndAtkNow ? "armor_damage_2_attack" : "armor_damage_2");
          for (let s = 1; s <= 6; s++) _deleteSpritesByName(hiddenSprites, layerMap, `PF_spike${s}`);
        } else {
          _deleteSpritesByName(hiddenSprites, layerMap, "armor_3");
          _deleteSpritesByName(hiddenSprites, layerMap, isEndAtkNow ? "armor_damage_3_attack" : "armor_damage_3");
          for (let s = 1; s <= 3; s++) _deleteSpritesByName(hiddenSprites, layerMap, `PF_spike${s}`);
        }
      }
    }

    if (layerMap.lower.has("warning_light_orange") || layerMap.lower.has("explode_lid")) {
      if (!stateCtx.pfActive) {
        _addSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_silhouette_filtered");
        _addSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_fx_lightning_filtered");
      }
      const eonPfLayers = [
        "wallnut_plantfood_armor_01", "wallnut_plantfood_armor_02", "wallnut_plantfood_armor_03",
        "warning_light", "warning_light_orange", "warning_light_red",
      ];
      for (let i = 0; i < eonPfLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, eonPfLayers[i]);
      if (hasPfArmor) {
        const pfStgN = _computeThreeStageDamage(pfHpRatio);
        _deleteSpritesByName(hiddenSprites, layerMap, "_wallnut_armor_states");
        if (pfStgN === 0) {
          _deleteSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_armor_01");
          _deleteSpritesByName(hiddenSprites, layerMap, "warning_light");
        } else if (pfStgN === 1) {
          _deleteSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_armor_02");
          _deleteSpritesByName(hiddenSprites, layerMap, "warning_light_orange");
        } else {
          _deleteSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_armor_03");
          _deleteSpritesByName(hiddenSprites, layerMap, "warning_light_red");
        }
      }
    }

    if (layerMap.lower.has("torchwood_fire_plantfood_blue") || layerMap.lower.has("empeach_arc_01")) {
      const isTwPfState = Boolean(stateCtx.pfActive || ent.pfTorchBoosted);
      const isTwTier2 = Number(ent.tier || 1) === 2;
      const twT1OnlyLayers = [
        "torchwood_fire_plantfood_blue", "torchwood_fire_plantfood_white_RAW",
        "torchwood_rim_white_plantfood", "torchwood_plantfood_on",
      ];
      const twT2OnlyLayers = [
        "torchwood_fire_plantfood_blue_t2", "torchwood_fire_plantfood_white_RAW_t2",
        "torchwood_rim_white_plantfood_t2", "torchwood_plantfood_on_t2",
      ];
      if (!isTwPfState) {
        for (let s = 1; s <= 6; s++) _addSpritesByName(hiddenSprites, layerMap, `empeach_arc_0${s}`);
        _addSpritesByName(hiddenSprites, layerMap, "torchwood_platfood_eyeshadow");
        _addSpritesByName(hiddenSprites, layerMap, "torchwood_fire_plantfood_white");
        for (let i = 0; i < twT1OnlyLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, twT1OnlyLayers[i]);
        for (let i = 0; i < twT2OnlyLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, twT2OnlyLayers[i]);
      } else if (isTwTier2) {
        _deleteSpritesByName(hiddenSprites, layerMap, "torchwood_platfood_eyeshadow");
        _deleteSpritesByName(hiddenSprites, layerMap, "torchwood_fire_plantfood_white");
        for (let s = 1; s <= 6; s++) _deleteSpritesByName(hiddenSprites, layerMap, `empeach_arc_0${s}`);
        for (let i = 0; i < twT2OnlyLayers.length; i++) _deleteSpritesByName(hiddenSprites, layerMap, twT2OnlyLayers[i]);
        for (let i = 0; i < twT1OnlyLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, twT1OnlyLayers[i]);
      } else {
        _deleteSpritesByName(hiddenSprites, layerMap, "torchwood_platfood_eyeshadow");
        _deleteSpritesByName(hiddenSprites, layerMap, "torchwood_fire_plantfood_white");
        for (let s = 1; s <= 6; s++) _addSpritesByName(hiddenSprites, layerMap, `empeach_arc_0${s}`);
        for (let i = 0; i < twT1OnlyLayers.length; i++) _deleteSpritesByName(hiddenSprites, layerMap, twT1OnlyLayers[i]);
        for (let i = 0; i < twT2OnlyLayers.length; i++) _addSpritesByName(hiddenSprites, layerMap, twT2OnlyLayers[i]);
      }
    }

    if (layerMap.lower.has("infinut_plantfood_fx_lightning_filtered")) {
      if (!stateCtx.pfActive) {
        _addSpritesByName(hiddenSprites, layerMap, "infinut_plantfood_fx_lightning_filtered");
        if (!((ent._holonutRecoverTimer || 0) > 0)) {
          _addSpritesByName(hiddenSprites, layerMap, "infinut_plantfood_fx_regen_filtered");
        }
      }
    }

    // Pepper-pult's "snapdragon_plantfood_fireball_frame_0N copy" layers are the fire on its pepper in every clip, not
    // Plant Food effects: PlantAnimRig_Pepperpult overrides no layer logic, and the base rig only hides "custom_" layers

    // Tall-nut (POPANIM_PLANT_TALLNUT, fw=PlantPrimalWallnut in Solstice): 3-stage PF armor strictly gated on hasPfArmor
    if (layerMap.lower.has("_tallnut_plantfood_armor") || layerMap.lower.has("tallnut_plantfood_armor_norm")) {
      const tnPfAll = [
        "_tallnut_plantfood_armor",
        "tallnut_plantfood_armor_norm",
        "tallnut_plantfood_armor_damage_01",
        "tallnut_plantfood_armor_damage_02",
      ];
      for (let i = 0; i < tnPfAll.length; i++) _addSpritesByName(hiddenSprites, layerMap, tnPfAll[i]);
      if (hasPfArmor) {
        const pfStgTn = _computeThreeStageDamage(pfHpRatio);
        _deleteSpritesByName(hiddenSprites, layerMap, "_tallnut_plantfood_armor");
        const activeTnLayer = pfStgTn === 0
          ? "tallnut_plantfood_armor_norm"
          : (pfStgTn === 1 ? "tallnut_plantfood_armor_damage_01" : "tallnut_plantfood_armor_damage_02");
        _deleteSpritesByName(hiddenSprites, layerMap, activeTnLayer);
      }
    }

    // Standard Wall-nut (POPANIM_PLANT_WALLNUT, without Explode-O-Nut warning_light): 3-stage PF armor strictly gated on hasPfArmor
    if (
      layerMap.lower.has("wallnut_plantfood_armor_01") &&
      !layerMap.lower.has("warning_light_orange") &&
      !layerMap.lower.has("explode_lid")
    ) {
      if (!stateCtx.pfActive) {
        _addSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_silhouette_filtered");
        _addSpritesByName(hiddenSprites, layerMap, "wallnut_plantfood_fx_lightning_filtered");
      }
      const wnPfAll = [
        "_wallnut_armor_states",
        "wallnut_plantfood_armor_01",
        "wallnut_plantfood_armor_02",
        "wallnut_plantfood_armor_03",
      ];
      for (let i = 0; i < wnPfAll.length; i++) _addSpritesByName(hiddenSprites, layerMap, wnPfAll[i]);
      if (hasPfArmor) {
        const pfStgWn = _computeThreeStageDamage(pfHpRatio);
        _deleteSpritesByName(hiddenSprites, layerMap, "_wallnut_armor_states");
        const activeWnLayer = pfStgWn === 0
          ? "wallnut_plantfood_armor_01"
          : (pfStgWn === 1 ? "wallnut_plantfood_armor_02" : "wallnut_plantfood_armor_03");
        _deleteSpritesByName(hiddenSprites, layerMap, activeWnLayer);
      }
    }

    // Pea-nut (POPANIM_PLANT_PEANUT): 3-stage PF helmet strictly gated on hasPfArmor
    if (layerMap.lower.has("peanut_plantfood_helmet") || layerMap.lower.has("plantfood_helmet2")) {
      const pnPfAll = [
        "Peanut_Plantfood_Helmet",
        "Plantfood_Helmet2",
        "Plantfood_Helmet2_damage1",
        "Plantfood_Helmet2_Damage2",
      ];
      for (let i = 0; i < pnPfAll.length; i++) _addSpritesByName(hiddenSprites, layerMap, pnPfAll[i]);
      if (hasPfArmor) {
        const pfStgPn = _computeThreeStageDamage(pfHpRatio);
        _deleteSpritesByName(hiddenSprites, layerMap, "Peanut_Plantfood_Helmet");
        const activePnLayer = pfStgPn === 0
          ? "Plantfood_Helmet2"
          : (pfStgPn === 1 ? "Plantfood_Helmet2_damage1" : "Plantfood_Helmet2_Damage2");
        _deleteSpritesByName(hiddenSprites, layerMap, activePnLayer);
      }
    }

    // Potato Mine / Primal Potato Mine PF-only layers (exclude POPANIM_PLANT_POTATOMINE_MINI which has no potatomine_dirt_front
    // and authors its sole normal dirt mound potatomine_mini_98x42 on layer potatomine_dirt_back_plantfood!)
    if (!isExtendedPfVisual) {
      if (layerMap.lower.has("potatomine_plantfood_hole")) {
        _addSpritesByName(hiddenSprites, layerMap, "potatomine_plantfood_hole");
      }
      if (layerMap.lower.has("potatomine_dirt_back_plantfood") && layerMap.lower.has("potatomine_dirt_front")) {
        _addSpritesByName(hiddenSprites, layerMap, "potatomine_dirt_back_plantfood");
      }
      if (layerMap.lower.has("stunion_eye_burp_rt_plantfood")) {
        _addSpritesByName(hiddenSprites, layerMap, "stunion_eye_burp_rt_plantfood");
        _addSpritesByName(hiddenSprites, layerMap, "stunion_eye_burp_rt_plantfood_02");
      }
    }
    // Grave Buster active lawn eating: hide embedded moving dirt/rocks so only stationary POPANIM_EFFECTS_GRAVEBUSTER_DIRT sits at grave base
    if (layerMap.lower.has("gravebuster_dirt") && ent && typeof ent.actionTimer === "number") {
      _addSpritesByName(hiddenSprites, layerMap, "gravebuster_dirt");
      _addSpritesByName(hiddenSprites, layerMap, "gravebuster_rock_01");
      _addSpritesByName(hiddenSprites, layerMap, "gravebuster_rock_02");
      _addSpritesByName(hiddenSprites, layerMap, "gravebuster_rock_03");
    }
    // Witch Hazel (PlantAnimRig_WitchHazel slot 21, 0xf435f0): witchhazel_effect_left/right carry 66x67 purple authoring locator squares!
    // Always keep both locator sprites hidden; BoardRender evaluates their bone transforms directly to attach left & right hand magic orbs.
    if (layerMap.lower.has("witchhazel_effect_right") || layerMap.lower.has("witchhazel_effect_left")) {
      _addSpritesByName(hiddenSprites, layerMap, "witchhazel_effect_right");
      _addSpritesByName(hiddenSprites, layerMap, "witchhazel_effect_left");
    }
    // Tangle Kelp cursor drag & placement ghost: suppress wide beach wading sea-foam overlay tracks while placing
    if (ent && ent._isPreviewGhost && layerMap.lower.has("tanglekelp_tentacle1_bottom")) {
      for (let wi = 1; wi <= 10; wi++) {
        _addSpritesByName(hiddenSprites, layerMap, `Wading_Overlay_Wave${wi}`);
      }
      _addSpritesByName(hiddenSprites, layerMap, "Ripple_Under_Shadow_Base");
      _addSpritesByName(hiddenSprites, layerMap, "Ripple_Under_Shadow_Base copy");
      _addSpritesByName(hiddenSprites, layerMap, "Ripple_Trail_Base");
    }
    // Tangle Kelp attack_submerge / attack / attack_emerge draw every layer, as PlantAnimRig_TangleKelp hides none
    // (hiding Bubble_Burst and the splash layers only in submerge/emerge made them pop on at each phase change).
    if (!(ent && ent.costumeTag) && layerMap.lower.has("powerlily_back_right")) {
      _addSpritesByName(hiddenSprites, layerMap, "_custom");
      _addSpritesByName(hiddenSprites, layerMap, "custom_1");
      _addSpritesByName(hiddenSprites, layerMap, "custom_2");
      _addSpritesByName(hiddenSprites, layerMap, "custom_3");
    }

    // PlantAnimRig_EscapeRoot slot 21 (0xf24578): hide embedded morph plant sprite groups unless morph-unwrapping,
    // while keeping Escape Root's own dirt mound & pop sparkle (potatomine_rock_01..03, potatomine_dirt_right/left/front, mower_spawn_pow2 copy2).
    if (layerMap.lower.has("_cherrybomb_attack") || layerMap.lower.has("grapeshot_attack")) {
      const erMorphType = String(ent._erMorphType || "").toLowerCase();
      const erMorphPotato = ["potatomine_mouth", "potatomine_eye", "potatomine_dirt_back", "_potatomine_attack"];
      const erMorphPrimal = ["potatomine_dirt_back2", "potatomine_dirt_left2", "potatomine_dirt_right2", "potatomine_dirt_front2", "prpotato_attack"];
      const erMorphCherry = [
        "mc_cherrybomb_leaf", "mc_cherrybomb_stem", "mc_cherrybomb_head_right", "mc_cherrybomb_eye_right",
        "mc_cherrybomb_pupil", "mc_cherrybomb_brow_right", "mc_cherrybomb_eye_left", "mc_cherrybomb_brow_left",
        "mc_cherrybomb_mouth_02", "mc_cherrybomb_head_left", "mc_cherrybomb_mouth_01", "mc_cherrybomb_spark",
        "mc_cherrybomb_eye_wide", "mc_cherrybomb_brow_wide_02", "mc_cherrybomb_brow_wide_03", "mc_cherrybomb_mouth_04",
        "mc_cherrybomb_brow_wide_01", "mc_cherrybomb_mouth_03", "_CherryBomb_attack",
      ];
      const erMorphGrape = [
        "grapeshot_leaf", "grapeshot_backgrape", "grapeshot_base", "grapeshot_bodyshadow2",
        "grapeshot_grapebottom_eyeright", "pupil3", "grapeshot_graperight2_eyeleft", "grapeshot_pupil2",
        "grapeshot_graperight2_mouth", "grapeshot_graperight2_right", "grapeshot_pupil", "grapeshot_grapeleft1_eyeright",
        "grapeshot_grapeleft2_mouth", "grapeshot_grapeleft2_eyeleft", "grapeshot_stem", "grapeshot_grapeleft_eyeleft",
        "grapeshot_bodyshadow1", "grapeshot_graperight_mouth", "grapeshot_graperight_eye", "grapeshot_centergrape_eyeleft",
        "grapeshot_centergrape_eyeright", "grapeshot_grapecenter_mouth", "lightbeam", "grapeshot_attack",
      ];
      if (erMorphType !== "potatomine") {
        for (let i = 0; i < erMorphPotato.length; i++) _addSpritesByName(hiddenSprites, layerMap, erMorphPotato[i]);
      }
      if (erMorphType !== "primalpotatomine") {
        for (let i = 0; i < erMorphPrimal.length; i++) _addSpritesByName(hiddenSprites, layerMap, erMorphPrimal[i]);
      }
      if (erMorphType !== "cherrybomb" && erMorphType !== "cherry_bomb") {
        for (let i = 0; i < erMorphCherry.length; i++) _addSpritesByName(hiddenSprites, layerMap, erMorphCherry[i]);
      }
      if (erMorphType !== "grapeshot") {
        for (let i = 0; i < erMorphGrape.length; i++) _addSpritesByName(hiddenSprites, layerMap, erMorphGrape[i]);
      }
    }

    // 5. Shadow-boosted dark vs unboosted layer sets, network-linked vine sets, and regrowing petal counts
    if (meta) {
      if (meta.darkSprites.size > 0) {
        if (stateCtx.shadowPowered) {
          for (const si of meta.unboostedPairSprites) hiddenSprites.add(si);
          for (const si of meta.darkSprites) {
            if (meta.darkPfSprites.has(si) && !stateCtx.pfActive) {
              hiddenSprites.add(si);
            } else if (!meta.darkBlinkSprites.has(si)) {
              hiddenSprites.delete(si);
            }
          }
        } else {
          for (const si of meta.darkSprites) hiddenSprites.add(si);
        }
      }

      if (meta.networkSprites.size > 0) {
        if (ent.networkLinked) {
          for (const si of meta.unnetworkedPairSprites) hiddenSprites.add(si);
          for (const si of meta.networkSprites) hiddenSprites.delete(si);
        } else {
          for (const si of meta.networkSprites) hiddenSprites.add(si);
        }
      }

      if (meta.headLeafByNum.size > 0 && typeof ent.nightshadeLeaves === "number" && !stateCtx.shadowPowered) {
        const remLeaves = Math.max(0, Math.round(ent.nightshadeLeaves));
        for (const [leafNum, spSet] of meta.headLeafByNum.entries()) {
          for (const si of spSet) {
            if (leafNum > remLeaves) hiddenSprites.add(si);
            else hiddenSprites.delete(si);
          }
        }
      }

      if (meta.chargeBerryByNum && meta.chargeBerryByNum.size > 0) {
        const regrowingReady = (ent.reloadTimer || 0) > 0 && (ent.reloadTimer || 0) <= 0.62;
        const remCharges = regrowingReady
          ? 0
          : (typeof ent.hollyCharges === "number" ? Math.max(0, Math.round(ent.hollyCharges)) : 3);
        for (const [chgIdx, spSet] of meta.chargeBerryByNum.entries()) {
          for (const si of spSet) {
            if (chgIdx > remCharges) hiddenSprites.add(si);
            else hiddenSprites.delete(si);
          }
        }
      }

      if (meta.bowlingBulbLoadedBySlot && meta.bowlingBulbLoadedBySlot.size > 0) {
        const bAmmo = Array.isArray(ent.bulbAmmo) ? ent.bulbAmmo : [true, true, true];
        for (let bSlot = 1; bSlot <= 3; bSlot++) {
          const hasBulb = Boolean(bAmmo[bSlot - 1]);
          const loadedSet = meta.bowlingBulbLoadedBySlot.get(bSlot);
          const unloadedSet = meta.bowlingBulbUnloadedBySlot.get(bSlot);
          if (hasBulb) {
            if (unloadedSet) for (const si of unloadedSet) hiddenSprites.add(si);
            if (loadedSet) for (const si of loadedSet) hiddenSprites.delete(si);
          } else {
            if (loadedSet) for (const si of loadedSet) hiddenSprites.add(si);
            if (unloadedSet) for (const si of unloadedSet) hiddenSprites.delete(si);
          }
        }
      }

      if (meta.celeryArmByDamage && meta.celeryArmByDamage.size > 0) {
        const hpFracC = (typeof ent.maxHp === "number" && ent.maxHp > 0 && typeof ent.hp === "number")
          ? (ent.hp / ent.maxHp)
          : 1.0;
        const wantDmgC = hpFracC > (2.0 / 3.0) ? 0 : (hpFracC > (1.0 / 3.0) ? 1 : 2);
        for (const [dIdx, spSet] of meta.celeryArmByDamage.entries()) {
          for (const si of spSet) {
            if (dIdx === wantDmgC) hiddenSprites.delete(si);
            else hiddenSprites.add(si);
          }
        }
      }

      if (meta.transientSpinSprites.size > 0 && !stateCtx.pfActive && (ent.attackAnimTimer || 0) <= 0) {
        for (const si of meta.transientSpinSprites) hiddenSprites.add(si);
      }

      if (vinePass === "back") {
        if (meta.vineBackSprites.size === 0) return () => false;
        const totalLayers = Array.isArray(pam.layers) ? pam.layers.length : 0;
        for (let si = 0; si < totalLayers; si++) {
          if (!meta.vineBackSprites.has(si)) hiddenSprites.add(si);
        }
      } else if (vinePass === "front" && meta.vineBackSprites.size > 0) {
        for (const si of meta.vineBackSprites) hiddenSprites.add(si);
      }
    }

    return _makeChainVisibilityFilter(pam, hiddenSprites, hiddenChains);
  }

  function buildPlantRigLayerFilter(p, pam, vinePass) {
    return buildPlantLayerFilter(p, pam, vinePass);
  }

  function buildChooserPreviewLayerFilter(plantMeta, pam, equippedCostumeLayer) {
    const src = (plantMeta && typeof plantMeta === "object") ? plantMeta : {};
    const previewEnt = {
      id: src.id || src.typeName || "",
      typeName: src.typeName || src.id || "",
      animRigClass: src.animRigClass || null,
      classChain: src.classChain || null,
      frameworkChain: src.frameworkChain || null,
      obb: src.obb || null,
      damagePhases: src.damagePhases || null,
      costumeLayers: Array.isArray(src.costumeLayers) ? src.costumeLayers : null,
      hp: 1,
      maxHp: 1,
      heads: 1,
      bulbAmmo: [true, true, true],
      pfActive: false,
      pfTimer: 0,
      pfArmor: false,
      pfHelmet: false,
      pfArmorHp: 0,
      equippedCostumeLayer: equippedCostumeLayer ?? src.equippedCostumeLayer ?? src.costumeTag ?? 0,
    };
    return buildPlantLayerFilter(previewEnt, pam);
  }

  /* ===================== GRID / DINO / EFFECT / SPLAT FILTERS ===================== */
  function _extractGridDamagePhases(g) {
    if (!g) return null;
    if (Array.isArray(g.damagePhases)) return g.damagePhases;
    if (g.damagePhases && Array.isArray(g.damagePhases.Phases)) return g.damagePhases.Phases;
    if (g.props && g.props.DamagePhases && Array.isArray(g.props.DamagePhases.Phases)) {
      return g.props.DamagePhases.Phases;
    }
    const od = g.obb && g.obb.props && g.obb.props.objdata;
    if (od && od.DamagePhases && Array.isArray(od.DamagePhases.Phases)) {
      return od.DamagePhases.Phases;
    }
    return null;
  }

  function _computeGridDamageIndex(g, hpRatio, defaultStates) {
    const phases = _extractGridDamagePhases(g);
    if (Array.isArray(phases) && phases.length > 1) {
      let chosenIdx = -1;
      let bestThreshold = -Infinity;
      let lowestIdx = 0;
      let lowestThreshold = Infinity;
      for (let i = 0; i < phases.length; i++) {
        const ph = phases[i];
        const startPct = (ph && typeof ph.StartAtHealthPercent === "number") ? ph.StartAtHealthPercent : 0.0;
        if (startPct < lowestThreshold) {
          lowestThreshold = startPct;
          lowestIdx = i;
        }
        if (hpRatio + 1e-6 >= startPct && startPct >= bestThreshold) {
          bestThreshold = startPct;
          chosenIdx = i;
        }
      }
      return chosenIdx >= 0 ? chosenIdx : lowestIdx;
    }
    const od = g && g.obb && g.obb.props && g.obb.props.objdata;
    const gProps = (g && g.props) || null;
    const rawDsc = Number((g && g.damageStateCount) || (od && od.DamageStateCount) || (gProps && gProps.DamageStateCount) || 0);
    const dsc = rawDsc > 1 ? rawDsc : (defaultStates || 0);
    if (dsc > 1) {
      if (hpRatio >= 1.0) return 0;
      return Math.min(dsc - 1, Math.max(0, Math.floor((1.0 - hpRatio + 1e-9) * dsc)));
    }
    return _computeThreeStageDamage(hpRatio);
  }

  function buildGridItemLayerFilter(g, gpam) {
    const layerMap = _getLayerSpriteMap(gpam);
    if (!layerMap || !g) return _allowAllFilter;

    const hiddenSprites = new Set();
    const hpRatio = (g.maxHp && g.maxHp > 0) ? Math.max(0, Math.min(1, g.hp / g.maxHp)) : 1.0;

    _hideGroundReferenceTracks(hiddenSprites, gpam, layerMap, g);

    // 1. Portal window visibility from PAM binary table overlay
    _applyPortalWindowData(hiddenSprites, gpam, layerMap, g.portalWorld || null);

    // 2. OBB DamagePhases
    const phases = _extractGridDamagePhases(g);
    const hadPhases = _applyDamagePhasesVisibility(hiddenSprites, layerMap, phases, hpRatio);

    // 3. Rig initial & slot 32 SetLayerVisible (0x9db8d0 + C++ snprintf formatted damage layers)
    const rigInfo = getRigClassInfo(g, gpam, null);
    const od = g.obb && g.obb.props && g.obb.props.objdata;
    const gProps = g.props || null;
    const rawDsc = Number(g.damageStateCount || (od && od.DamageStateCount) || (gProps && gProps.DamageStateCount) || 0);
    const rigCls = (rigInfo && rigInfo.name) || g.popAnimRigClass || g.animRigClass || (od && (od.PopAnimRigClass || od.AnimRigClass)) || "";
    const inIntro = (typeof g.spawnElapsed === "number" && g.spawnElapsed < 0.55);

    if (rigInfo) {
      const defaultDsc = rigCls === "TentAnimRig" || rigCls === "BackpackAnimRig"
        ? 6
        : (rigCls === "GravestoneAnimRig_ZombieTimeSpawner" ? 4 : (rigInfo.isGravestoneRig ? 5 : 3));
      const dmgIdx = _computeGridDamageIndex(g, hpRatio, defaultDsc);
      const gCtx = {
        entity: g,
        damageIndex: dmgIdx,
        argX1: dmgIdx,
        argX2: 0,
        helmType: Number(g.helmType || 0),
        totalDamageStates: rawDsc > 1 ? rawDsc : defaultDsc,
        inIntro,
      };
      _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [21], gpam, gCtx);
      if (!hadPhases) {
        _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [32], gpam, gCtx);
      }
    }

    if (!hadPhases) {
      if (rigCls === "TentAnimRig" || layerMap.lower.has("tent_full_damage_1")) {
        const dsc = rawDsc > 1 ? rawDsc : 6;
        const dmgIdx = _computeGridDamageIndex(g, hpRatio, dsc);
        _addSpritesByName(hiddenSprites, layerMap, "tent_full");
        for (let k = 1; k <= 5; k++) _addSpritesByName(hiddenSprites, layerMap, `tent_full_damage_${k}`);
        _deleteSpritesByName(hiddenSprites, layerMap, dmgIdx === 0 ? "tent_full" : `tent_full_damage_${Math.min(5, dmgIdx)}`);
      } else if (rigCls === "BackpackAnimRig" || layerMap.lower.has("backpack_damaged_1")) {
        const dsc = rawDsc > 1 ? rawDsc : 6;
        const dmgIdx = _computeGridDamageIndex(g, hpRatio, dsc);
        _addSpritesByName(hiddenSprites, layerMap, "backpack_undamaged");
        for (let k = 1; k <= 5; k++) _addSpritesByName(hiddenSprites, layerMap, `backpack_damaged_${k}`);
        _deleteSpritesByName(hiddenSprites, layerMap, dmgIdx === 0 ? "backpack_undamaged" : `backpack_damaged_${Math.min(5, dmgIdx)}`);
      } else if (rigCls === "GridItemDestroyableAnimRig" || g.damageLayerRoot || (od && od.DamageLayerRoot) || (gProps && gProps.DamageLayerRoot)) {
        const root = String(g.damageLayerRoot || (od && od.DamageLayerRoot) || (gProps && gProps.DamageLayerRoot) || "damage");
        const dsc = rawDsc > 1 ? rawDsc : 6;
        const dmgIdx = _computeGridDamageIndex(g, hpRatio, dsc);
        const undmg = String(
          g.overrideUndamagedLayer ||
          (od && od.OverrideUndamagedLayer) ||
          (gProps && gProps.OverrideUndamagedLayer) ||
          (layerMap.lower.has(`${root}0`.toLowerCase()) ? `${root}0` : "undamaged")
        );
        _addSpritesByName(hiddenSprites, layerMap, undmg);
        for (let k = 0; k <= Math.max(dsc, 6); k++) _addSpritesByName(hiddenSprites, layerMap, `${root}${k}`);
        _deleteSpritesByName(hiddenSprites, layerMap, dmgIdx === 0 ? undmg : `${root}${dmgIdx}`);
      } else if (rigCls === "GravestoneAnimRig_ZombieTimeSpawner" || layerMap.lower.has("tomb_spawner_crown_norm")) {
        const dsc = rawDsc > 1 ? rawDsc : 4;
        const dmgIdx = _computeGridDamageIndex(g, hpRatio, dsc);
        const hType = Number(g.helmType || 0);
        let helmKey = hType === 1 ? "cone" : (hType === 2 ? "bucket" : (hType === 9 ? "crown" : ""));
        if (!helmKey && layerMap.lower.has("tomb_spawner_crown_norm") && !layerMap.lower.has("tomb_spawner_cone_norm")) {
          helmKey = "crown";
        } else if (helmKey && !layerMap.lower.has(`tomb_spawner_${helmKey}_norm`) && layerMap.lower.has("tomb_spawner_crown_norm")) {
          helmKey = "crown";
        }
        const families = ["cone", "bucket", "crown"];
        for (let f = 0; f < families.length; f++) {
          const fm = families[f];
          _addSpritesByName(hiddenSprites, layerMap, `tomb_spawner_${fm}`);
          _addSpritesByName(hiddenSprites, layerMap, `tomb_spawner_${fm}_norm`);
          for (let k = 2; k <= 4; k++) _addSpritesByName(hiddenSprites, layerMap, `tomb_spawner_${fm}_damage${k}`);
        }
        if (helmKey) {
          _deleteSpritesByName(hiddenSprites, layerMap, `tomb_spawner_${helmKey}`);
          const stageLayer = dmgIdx === 0
            ? `tomb_spawner_${helmKey}_norm`
            : `tomb_spawner_${helmKey}_damage${(dmgIdx + 1) < 4 ? (dmgIdx + 1) : 4}`;
          _deleteSpritesByName(hiddenSprites, layerMap, stageLayer);
        }
      } else if (rigCls === "SurfboardAnimRig" && inIntro) {
        const dsc = rawDsc > 1 ? rawDsc : 5;
        const dmgIdx = _computeGridDamageIndex(g, hpRatio, dsc);
        for (let k = 1; k <= 5; k++) {
          _addSpritesByName(hiddenSprites, layerMap, `surf_board1_damage${k}`);
          _addSpritesByName(hiddenSprites, layerMap, `surf_board2_damage${k}`);
        }
        const nextBoardLayer = dmgIdx + 1; const activeBoardLayer = nextBoardLayer < 5 ? nextBoardLayer : 5;
        _deleteSpritesByName(hiddenSprites, layerMap, `surf_board1_damage${activeBoardLayer}`);
        _deleteSpritesByName(hiddenSprites, layerMap, `surf_board2_damage${activeBoardLayer}`);
      } else if (
        !hasClip(gpam, "undamaged") &&
        (layerMap.lower.has("damage1") || layerMap.lower.has("undamaged"))
      ) {
        // Layer-based gravestone PAMs (e.g. POPANIM_GRAVESTONES_EGYPT with clip "idle" and layers undamaged, damage1..4)
        const dsc = rawDsc > 1 ? rawDsc : 5;
        const dmgIdx = _computeGridDamageIndex(g, hpRatio, dsc);
        if (layerMap.lower.has("undamaged")) _addSpritesByName(hiddenSprites, layerMap, "undamaged");
        for (let k = 1; k <= 5; k++) _addSpritesByName(hiddenSprites, layerMap, `damage${k}`);
        if (dmgIdx === 0) {
          if (layerMap.lower.has("undamaged")) _deleteSpritesByName(hiddenSprites, layerMap, "undamaged");
        } else {
          _deleteSpritesByName(hiddenSprites, layerMap, `damage${Math.min(dsc - 1, dmgIdx)}`);
        }
      }
    }

    return _makeChainVisibilityFilter(gpam, hiddenSprites);
  }

  function buildDinoLayerFilter(dn, pam) {
    const layerMap = _getLayerSpriteMap(pam);
    if (!layerMap) return _allowAllFilter;
    const hiddenSprites = new Set();

    _hideGroundReferenceTracks(hiddenSprites, pam, layerMap, dn);

    const isCharmed = !!(dn && dn.charmed);
    const rigInfo = getRigClassInfo(dn, pam, "DinosaurAnimRig");
    if (rigInfo) {
      const dCtx = { entity: dn || null, charmed: isCharmed };
      _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [21], pam, dCtx);
    }

    // Hide charm heart-eye & sparkle overlays when dinosaur is uncharmed, and hide chill ice sparkles by default
    const frostLayers = ["ice_sparkle", "_iceberg_frostball", "iceberg_frostball"];
    for (let i = 0; i < frostLayers.length; i++) {
      _addSpritesByName(hiddenSprites, layerMap, frostLayers[i]);
    }
    if (!isCharmed) {
      const charmOnlyLayers = [
        "heart_eyes_ani",
        "hearteyes",
        "heart_perm",
        "heart_lft",
        "heart_lft_break1",
        "heart_lft_break1 copy",
        "heart_mid_burst",
        "higlight",
        "smile_corner",
      ];
      for (let i = 0; i < charmOnlyLayers.length; i++) {
        _addSpritesByName(hiddenSprites, layerMap, charmOnlyLayers[i]);
      }
    }
    return _makeChainVisibilityFilter(pam, hiddenSprites);
  }

  function buildEffectRigLayerFilter(fx, pam) {
    const layerMap = _getLayerSpriteMap(pam);
    if (!layerMap) return _allowAllFilter;
    const hiddenSprites = new Set();

    _hideGroundReferenceTracks(hiddenSprites, pam, layerMap, fx);

    if (fx && fx.eightiesJamGenre) {
      const curG = String(fx.eightiesJamGenre || "").toLowerCase().replace(/^jam_/, "");
      const prevG = String(fx.prevEightiesJamGenre || "").toLowerCase().replace(/^jam_/, "");
      for (const [lowName, indices] of layerMap.lower.entries()) {
        const mJam = /^_main_jam_([a-z0-9]+)_(intro|loop|outro)$/.exec(lowName);
        if (mJam) {
          const gName = mJam[1];
          const gKind = mJam[2];
          const keep = (gKind === "intro" || gKind === "loop")
            ? (gName === curG)
            : Boolean(prevG && gName === prevG && prevG !== curG);
          if (!keep) {
            for (let k = 0; k < indices.length; k++) hiddenSprites.add(indices[k]);
          }
        }
      }
    }

    const ld = (pam && pam.layerData) || null;
    if (ld && Array.isArray(ld.particleLayerOverride)) {
      for (let i = 0; i < ld.particleLayerOverride.length; i++) {
        const sp = ld.particleLayerOverride[i] && ld.particleLayerOverride[i].sprites;
        if (Array.isArray(sp)) {
          for (let k = 0; k < sp.length; k++) hiddenSprites.add(sp[k]);
        }
      }
    }
    if (ld && Array.isArray(ld.costumes)) {
      const fxMeta = _getPlantPamLayerMeta(pam, null);
      const eqGrp = _resolveEquippedCostumeGroup(fx, fxMeta);
      if (fxMeta) {
        for (const si of fxMeta.allCustomSprites) hiddenSprites.add(si);
        for (const ci of fxMeta.customContainers) hiddenSprites.add(ci);
      }
      if (eqGrp && fxMeta && fxMeta.customGroups.has(eqGrp)) {
        for (const si of fxMeta.customGroups.get(eqGrp)) hiddenSprites.delete(si);
        for (const ci of fxMeta.customContainers) hiddenSprites.delete(ci);
      }
    }

    if (fx) {
      _applyPortalWindowData(hiddenSprites, pam, layerMap, fx.portalWorld || null);
      const phases = _extractGridDamagePhases(fx);
      if (phases) {
        const hpRatio = (fx.maxHp && fx.maxHp > 0) ? Math.max(0, Math.min(1, fx.hp / fx.maxHp)) : 1.0;
        _applyDamagePhasesVisibility(hiddenSprites, layerMap, phases, hpRatio);
      }
    }

    const rigInfo = getRigClassInfo(fx, pam, null);
    if (rigInfo) {
      _applySetLayerVisibleSlots(hiddenSprites, layerMap, rigInfo, [21], pam, { entity: fx || null });
    }

    return _makeChainVisibilityFilter(pam, hiddenSprites);
  }

  function buildImpactSplatLayerFilter(sp, pam) {
    const layerMap = _getLayerSpriteMap(pam);
    if (!layerMap) return _allowAllFilter;
    const hiddenSprites = new Set();

    _hideGroundReferenceTracks(hiddenSprites, pam, layerMap, sp);

    const ld = (pam && pam.layerData) || null;
    if (ld && Array.isArray(ld.particleLayerOverride)) {
      for (let i = 0; i < ld.particleLayerOverride.length; i++) {
        const pe = ld.particleLayerOverride[i];
        if (pe && Array.isArray(pe.sprites)) {
          for (let k = 0; k < pe.sprites.length; k++) hiddenSprites.add(pe.sprites[k]);
        }
      }
    }
    if (ld && Array.isArray(ld.costumes)) {
      const spMeta = _getPlantPamLayerMeta(pam, null);
      if (spMeta) {
        for (const si of spMeta.allCustomSprites) hiddenSprites.add(si);
        for (const ci of spMeta.customContainers) hiddenSprites.add(ci);
      }
    }

    // Effect_PopAnim (0x1230edc) owns base PopAnimRig (0x9d999c) unless an explicit rigClass is provided
    const idx = _ensureEngineIndex();
    const explicitRig = sp && (sp.rigClass || sp.animRigClass)
      ? getRigClassInfo(sp, pam, null)
      : (idx && idx.classes ? idx.classes.PopAnimRig || null : null);
    if (explicitRig) {
      _applySetLayerVisibleSlots(hiddenSprites, layerMap, explicitRig, [21], pam, { entity: sp || null });
    }
    return _makeChainVisibilityFilter(pam, hiddenSprites);
  }

  /* ===================== PLANT ANIMRIG CLIP SELECTOR ===================== */
  function _buildPlantStateCtx(p, hpRatioOverride = undefined, simRef = null) {
    const hpRatio = typeof hpRatioOverride === "number"
      ? Math.max(0, Math.min(1, hpRatioOverride))
      : Math.max(0, Math.min(1, (p.hp ?? 1) / Math.max(1, p.maxHp ?? 1)));
    const isFourBandRig = Boolean(
      p.animRigClass === "PlantAnimRig_Peanut" ||
      p.animRigClass === "PlantAnimRig_Endurian" ||
      p.animRigClass === "PlantAnimRig_ExplodeONut" ||
      p.animRigClass === "PlantAnimRig_Wallnut" ||
      p.animRigClass === "PlantAnimRig_Tallnut" ||
      p.animRigClass === "PlantAnimRig_PrimalWallnut"
    );
    const fourBandIdx = hpRatio > 0.75 ? 0 : hpRatio > 0.50 ? 1 : hpRatio > 0.25 ? 2 : 3;
    const damageIndex = typeof p.damageStage === "number"
      ? p.damageStage
      : (isFourBandRig ? fourBandIdx : _computeThreeStageDamage(hpRatio));
    const col = typeof p.col === "number" ? p.col : 0;
    let resolvedColZone = typeof p.locZone === "number"
      ? p.locZone
      : (typeof p.redStingerLocState === "number" ? p.redStingerLocState : null);
    if (resolvedColZone === null && Array.isArray(p.powers)) {
      for (let pi = 0; pi < p.powers.length; pi++) {
        const pw = p.powers[pi];
        const locArr = (pw && pw.data && Array.isArray(pw.data.LocationData) && pw.data.LocationData) ||
          (pw && pw.record && pw.record.fields && Array.isArray(pw.record.fields.LocationData) && pw.record.fields.LocationData) ||
          null;
        if (locArr && locArr.length >= 2) {
          const leftMax = Number(locArr[0] && locArr[0].RightmostColumn !== undefined ? locArr[0].RightmostColumn : -1);
          const midMax = Number(locArr[1] && locArr[1].RightmostColumn !== undefined ? locArr[1].RightmostColumn : 8);
          resolvedColZone = col <= leftMax ? 0 : (col <= midMax ? 1 : 2);
          break;
        }
      }
    }
    const colZone = resolvedColZone !== null ? resolvedColZone : (col <= 1 ? 0 : (col <= 8 ? 1 : 2));
    const stg = Math.max(
      1,
      Number(
        p.zoyStage ||
        p.growthStage ||
        p.reincarnationStage ||
        p.strawburstStage ||
        p.kiwiStage ||
        p.tigerStage ||
        1
      )
    );
    const heads = Math.max(1, Number(p.heads || 1));
    const levelZero = heads > 1 ? (heads - 1) : (stg - 1);
    const depletedBulbs = Array.isArray(p.bulbAmmo) && !p.bulbAmmo[0] && !p.bulbAmmo[1] && !p.bulbAmmo[2];
    const isCoolingDown = !!(
      p.isCoolingDown ||
      p.m_isCoolingDown ||
      p.isReloading ||
      p.chewing ||
      depletedBulbs ||
      (p.reloadTimer || 0) > 0 ||
      (p.chewTimer || 0) > 0
    );
    const pfActive = !!(p.pfActive || (p.pfTimer || 0) > 0);
    const pfArmorActive = !!(p.pfArmor || p.pfHelmet || (p.pfArmorHp || 0) > 0);
    let computedArmorIdx = 0;
    if (typeof p.pfArmorIndex === "number") {
      computedArmorIdx = p.pfArmorIndex;
    } else if (typeof p.pfArmorHp === "number" && typeof p.pfArmorMaxHp === "number" && p.pfArmorMaxHp > 0 && p.pfArmorHp > 0) {
      const arRatio = Math.max(0, Math.min(1, p.pfArmorHp / p.pfArmorMaxHp));
      computedArmorIdx = arRatio >= 0.999 ? 0 : Math.min(3, Math.max(1, Math.ceil((1.0 - arRatio) * 3)));
    }
    const submerged = !!(p.submerged || p.m_submerged || p.armed === false || p.hiding || p.cactusDucked);
    const downed = !!(p.downed || p.m_downed || (typeof p.hp === "number" && (p.maxHp || 0) > 5 && p.hp <= 5 && p.canProjectorDown));
    const rigState = p.sleeping ? 15 : (isCoolingDown ? 11 : (p.shadowPowered ? 8 : 1));

    return {
      entity: p,
      damageIndex,
      rigState,
      colZone,
      stageZero: levelZero,
      stageOne: stg,
      headCount: heads > 1 ? heads : null,
      isCoolingDown,
      submerged,
      isAiming: (simRef && "aimingArtilleryPlant" in simRef) ? (simRef.aimingArtilleryPlant === p) : !!(p.isAiming || p.m_isAiming),
      selected: (simRef && "swappingEscapeRoot" in simRef) ? (simRef.swappingEscapeRoot === p) : !!(p.selected || p.m_selected),
      downed,
      pfActive,
      pfPermanentBoost: !!p.cactusPfBoosted,
      pfBulbsActive: !!p.pfBulbsActive,
      pfArmorActive,
      hasShield: pfArmorActive || (pfActive && !!p.pfShield),
      pfArmorIndex: computedArmorIdx,
      shadowPowered: !!p.shadowPowered,
      inIntro: (p.spawnAnimTimer || 0) > 0,
      preferredIndex: stg > 1 ? stg : (heads > 1 ? heads : (damageIndex > 0 ? damageIndex : null)),
    };
  }

  const _entityRigBlendMap = new WeakMap();

  function _isRestingIdleClipName(clipName) {
    const low = String(clipName || "").toLowerCase();
    return (
      low === "idle" || low === "idle2" || low === "idle3" || low === "idle4" || low === "idle5" ||
      low === "idle_above" || low === "idle_above2" || low === "loop" ||
      low === "plant_idle" || low === "burrow_idle" || low === "projector_idle" ||
      /^(?:idle_down\d*|down_idle(?:_plantfood\d*)?|idle_plantfood\d*)$/.test(low) ||
      /^idle\d*(?:_\d+|_dmg\d+(?:_\d+)?|_stage\d+(?:_\d*)?|_leaves\d+)?$/.test(low) ||
      /^(?:lvl|stage)\d+_(?:idle\d*|cooldown)$/.test(low)
    );
  }

  function _isCyclicLoopClipForBlend(entity, low) {
    if (_isRestingIdleClipName(low)) return true;
    if (
      low === "walk" || low === "walk2" || low === "eat" ||
      low === "reload_idle" || low === "reload_loop" ||
      low === "burrow_loop" || low === "head_fire_pf_loop" || low === "plantfood_shield_loop" ||
      low === "active_loop" || low === "plant_active_loop" || low === "special_idle" || low === "ready_idle" ||
      /^(?:plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|plantfood_shieldidle(?:_damage\d+)?|attack_loop(?:_damage\d*)?|attack\d+loop)$/.test(low)
    ) {
      return true;
    }
    if (entity && typeof entity === "object") {
      if ((entity.pfTorchBoosted || entity.pfHypnoGarg || entity.currantPowered) && /^(?:plantfood|plantfood_t2|plantfood_loop)$/.test(low)) {
        return true;
      }
      if ((entity.pfArmor || (entity.pfArmorHp || 0) > 0) && !((entity.pfTimer || 0) > 0) && low === "plantfood3") {
        return true;
      }
      if ((entity.pfTimer || 0) > 0) {
        if (entity._repeaterGiantPhase && low === "plantfood2") return false;
        if (/^(?:plantfood_on(?:_t2)?|plantfoodon|plantfood_off|plantfoodoff|plantfood_start|plantfood_end|plantfood_pop|plantfood_burp(?:_end)?|plantfood_stage\d+|pf_burrow|plant_active_burrow|recover)$/.test(low)) {
          return false;
        }
        if (Array.isArray(entity._pfClipSeq) && entity._pfClipSeq.length > 0) {
          let rem = Math.max(0, Number(entity.pfElapsed || 0));
          for (let i = 0; i < entity._pfClipSeq.length; i++) {
            const seg = entity._pfClipSeq[i];
            const d = Math.max(0.02, Number(seg.dur || 0.5));
            if (rem < d || i === entity._pfClipSeq.length - 1) return Boolean(seg.loop);
            rem -= d;
          }
        }
        if (/^(?:plantfood\d*|plantfood_t2|plantfood_idle|plantfood_loop\d*|loop_plantfood\d*|attack_plantfood)$/.test(low)) {
          return true;
        }
      }
    }
    return false;
  }

  function _createPamBlendSlot() {
    // Sexy::PopAnim (0x15454e4, 0x1545b70, 0x7491d0): per-PAM pose-snapshot blend state
    // mirrors mBlendTicksTotal (+0x70), mBlendTicksCur (+0x74), mBlendDelay (+0x78),
    // and frozen per-object mBlendSrcTransform/mBlendSrcColor captured on PlayBlend.
    return {
      lastClip: "",
      lastElapsed: 0,
      lastPlayLoop: false,
      lastPlayOneShot: false,
      lastRenderTime: -1,
      lastRenderFrame: null,
      lastCommitSim: -1,
      lastCommitFrame: null,
      lastRenderedPoses: null,
      blendSrcPoses: null,
      fromClip: "",
      fromElapsed: 0,
      fromPlayLoop: false,
      fromPlayOneShot: false,
      mBlendTicksTotal: 0,
      mBlendTicksCur: 0,
      mBlendDelay: 0,
    };
  }

  function _clonePoseSnapshot(poses) {
    if (!Array.isArray(poses) || !poses.length) return null;
    const out = new Array(poses.length);
    for (let i = 0; i < poses.length; i++) {
      const p = poses[i];
      out[i] = Array.isArray(p) ? p.slice() : p;
    }
    return out;
  }

  function _getOrCreateEntityRigState(entity) {
    if (!entity || typeof entity !== "object") return null;
    let st = _entityRigBlendMap.get(entity);
    if (!st) {
      st = {
        wasInAction: false,
        idleAnchorClock: 0,
        lastSelectSim: -1,
        pamSlots: Object.create(null),
      };
      _entityRigBlendMap.set(entity, st);
    } else if (!st.pamSlots) {
      st.pamSlots = Object.create(null);
    }
    return st;
  }

  function _getOrCreatePamBlendSlot(entity, pam) {
    const st = _getOrCreateEntityRigState(entity);
    if (!st || !pam) return null;
    const key = String(pam._pamUid || pam.popAnim || "pam");
    let slot = st.pamSlots[key];
    if (!slot) {
      slot = _createPamBlendSlot();
      st.pamSlots[key] = slot;
    }
    return slot;
  }

  function transferEntityRigState(srcEntity, dstEntity) {
    if (!srcEntity || !dstEntity || typeof srcEntity !== "object" || typeof dstEntity !== "object") return;
    const prev = _entityRigBlendMap.get(srcEntity);
    if (!prev) return;
    const clonedSlots = Object.create(null);
    if (prev.pamSlots) {
      const keys = Object.keys(prev.pamSlots);
      for (let i = 0; i < keys.length; i++) {
        const k = keys[i];
        const s = prev.pamSlots[k];
        if (!s) continue;
        clonedSlots[k] = {
          ...s,
          lastRenderedPoses: _clonePoseSnapshot(s.lastRenderedPoses),
          blendSrcPoses: _clonePoseSnapshot(s.blendSrcPoses),
        };
      }
    }
    _entityRigBlendMap.set(dstEntity, {
      wasInAction: Boolean(prev.wasInAction),
      idleAnchorClock: Number(prev.idleAnchorClock || 0),
      lastSelectSim: Number(prev.lastSelectSim ?? -1),
      pamSlots: clonedSlots,
    });
  }

  // Sexy::PopAnim::PlayBlend (0x15454e4): record the exact final rendered poses (already
  // incorporating any active mid-blend CalcObjectPos 0x1545b70 transforms) so the next clip
  // transition inherits the exact last rendered pose with zero discontinuity.
  function _commitRenderedPoses(entity, pam, poses, simTime, renderFrame = null) {
    if (
      !entity ||
      typeof entity !== "object" ||
      entity._isOneShotSplat ||
      entity._forceLoopClip ||
      entity._noRigBlend ||
      entity._forceAdditivePass ||
      !pam ||
      !Array.isArray(poses) ||
      !poses.length
    ) {
      return;
    }
    const clockNow = (typeof simTime === "number" && Number.isFinite(simTime))
      ? simTime
      : ((typeof entity.animClock === "number" && Number.isFinite(entity.animClock)) ? entity.animClock : NaN);
    if (!Number.isFinite(clockNow)) return;
    const slot = _getOrCreatePamBlendSlot(entity, pam);
    if (!slot) return;
    // Multi-pass entities append only in the same *render*, not each frame with a paused sim clock.
    const sameRender = Number.isFinite(renderFrame)
      ? slot.lastCommitFrame === renderFrame
      : Math.abs(clockNow - slot.lastCommitSim) < 1e-6;
    if (slot.lastRenderedPoses && sameRender) {
      for (let i = 0; i < poses.length; i++) {
        slot.lastRenderedPoses.push(poses[i]);
      }
    } else {
      slot.lastRenderedPoses = poses;
      slot.lastCommitSim = clockNow;
      slot.lastCommitFrame = renderFrame;
    }
  }

  function _resolveBlendState(entity, pam, clipName, elapsedSec, simTime, renderFrame = null) {
    if (
      !entity ||
      typeof entity !== "object" ||
      entity._isOneShotSplat ||
      entity._forceLoopClip ||
      entity._noRigBlend ||
      !pam ||
      !clipName
    ) {
      return null;
    }
    const slot = _getOrCreatePamBlendSlot(entity, pam);
    if (!slot) return null;

    if (entity._ccSkipBlendOnce) {
      entity._ccSkipBlendOnce = false;
      slot.lastClip = String(clipName);
      slot.lastElapsed = Math.max(0, Number(elapsedSec) || 0);
      slot.lastPlayLoop = Boolean(entity._rigPlayLoop || entity._forceLoopClip);
      slot.lastPlayOneShot = Boolean(entity._rigPlayOneShot || entity._isOneShotSplat);
      slot.lastRenderTime = Number.isFinite(simTime) ? simTime : (Number.isFinite(entity.animClock) ? entity.animClock : -1);
      slot.lastRenderFrame = renderFrame;
      slot.fromClip = "";
      slot.blendSrcPoses = null;
      slot.mBlendTicksTotal = 0;
      slot.mBlendTicksCur = 0;
      slot.mBlendDelay = 0;
      return null;
    }
    // Sexy::PopAnim::UpdateF (0x7491d0): mBlendDelay (+0x78) and mBlendTicksCur (+0x74)
    // advance by monotonic TimeMgr->mDeltaTime (+0x28), never stalling when entity.animClock pauses.
    const clockNow = (typeof simTime === "number" && Number.isFinite(simTime))
      ? simTime
      : ((typeof entity.animClock === "number" && Number.isFinite(entity.animClock)) ? entity.animClock : NaN);
    if (!Number.isFinite(clockNow)) {
      return null;
    }
    simTime = clockNow;

    const curClip = String(clipName);
    const curLow = curClip.toLowerCase();
    const curElapsed = Math.max(0, Number(elapsedSec) || 0);
    const curPlayLoop = Boolean(entity._rigPlayLoop || entity._forceLoopClip);
    const curPlayOneShot = Boolean(entity._rigPlayOneShot || entity._isOneShotSplat);

    if (slot.lastRenderTime < 0 || simTime < slot.lastRenderTime - 0.05) {
      slot.lastClip = curClip;
      slot.lastElapsed = curElapsed;
      slot.lastPlayLoop = curPlayLoop;
      slot.lastPlayOneShot = curPlayOneShot;
      slot.lastRenderTime = simTime;
      slot.lastRenderFrame = renderFrame;
      slot.fromClip = "";
      slot.blendSrcPoses = null;
      slot.mBlendTicksTotal = 0;
      slot.mBlendTicksCur = 0;
      slot.mBlendDelay = 0;
      return null;
    }

    const sameFramePass = Number.isFinite(renderFrame)
      ? slot.lastRenderFrame === renderFrame
      : Math.abs(simTime - slot.lastRenderTime) < 1e-6;
    if (!sameFramePass) {
      const stepDt = Math.max(0, simTime - slot.lastRenderTime);
      const prevLow = slot.lastClip.toLowerCase();
      const clipChanged = Boolean(prevLow && prevLow !== curLow);
      let sameClipRestarted = false;
      if (!clipChanged && prevLow && !curPlayLoop && !_isCyclicLoopClipForBlend(entity, curLow)) {
        const cDur = getClipDuration(pam, curClip, 0.75);
        if (curElapsed < slot.lastElapsed - 0.04 && slot.lastElapsed < cDur - 0.06) {
          sameClipRestarted = true;
        }
      }
      if (sameClipRestarted && !clipChanged) {
        // PopAnim::Play (0x1545378): same-clip restart is a direct frame-0 cut,
        // never a synthetic crossfade from the old tail.
        slot.fromClip = "";
        slot.blendSrcPoses = null;
        slot.mBlendTicksTotal = 0;
        slot.mBlendTicksCur = 0;
        slot.mBlendDelay = 0;
      } else if (clipChanged) {
        const outClip = slot.lastClip;
        const outElapsed = slot.lastElapsed;
        const outPlayLoop = slot.lastPlayLoop;
        const outPlayOneShot = slot.lastPlayOneShot;
        const outWasCyclic = Boolean(outPlayLoop || (!outPlayOneShot && _isCyclicLoopClipForBlend(entity, prevLow)));

        // Sexy::PopAnim (0x1545b70): contiguous Flash timeline cuts (outMeta.end + 1 === curMeta.start) are authored frame-exact; skip synthetic crossfade
        // ONLY for non-cyclic one-shot clips that actually reached their final frame (never looping clips like walk/eat/idle!).
        _ensureClipTimelineMeta(pam);
        const outMeta = resolveClip(pam, outClip);
        const curMeta = resolveClip(pam, curClip);
        const outFps = Math.max(1, (outMeta && outMeta.fps) || pam.fps || 30);
        const outSpanF = (outMeta && typeof outMeta.start === "number" && typeof outMeta.end === "number")
          ? Math.max(0, outMeta.end - outMeta.start)
          : 0;
        const isContigFlashCut = Boolean(
          clipChanged &&
          !outWasCyclic &&
          outMeta &&
          curMeta &&
          typeof outMeta.end === "number" &&
          typeof curMeta.start === "number" &&
          outMeta.end + 1 === curMeta.start &&
          (outSpanF <= 1 || outElapsed * outFps >= outSpanF - 1.5)
        );
        // ZombieAnimRig_Imp::vfunc_85 (0xb421f4) / vfunc_86 (0xb42600), ZombieAnimRig_FutureImp::vfunc_86 (0xb422cc) / vfunc_89 (0xb427e8),
        // ZombieAnimRig_BullRider::vfunc_86 (0xd7dc10) / vfunc_89 (0xd7e0b8), & ZombieAnimRig::vfunc_33 (0x8dc460) -> PopAnimRig::vfunc_13 (0x9dc50c)
        // -> sub_1545378 (0x1545378, Sexy::PopAnim::Play, 0 blend frames): pod/bull flight->land impact cuts and authored frame-exact land/get_up/transition->walk cuts
        // switch directly at frame 0; 1-frame "fly" -> "land" uses a crisp 0.05s (3-tick) uncurl blend into land[3] ground squash.
        const isPodOrBullAirToLand = (
          (/^(?:imp fly|drop|fall|imp fall)$/.test(prevLow) && /^(?:imp land|impact)$/.test(curLow)) ||
          (/^(?:fly|thrown|flying|fly_loop)$/.test(prevLow) && /^(?:land2|fly_end)$/.test(curLow))
        );
        const isStaticFlyToLandSquash = (prevLow === "fly" && curLow === "land" && outSpanF <= 1);
        const isImpRecoverOut = /^(?:land|land2|imp land|imp get up|get_up|impact|transition)$/.test(prevLow);
        const isImpRecoverNext = /^(?:imp get up|get_up|transition|walk|zombie walk|imp walk)$/.test(curLow);
        const isDirectImpTosserPlayCut = Boolean(
          clipChanged &&
          (
            isPodOrBullAirToLand ||
            (isImpRecoverOut && isImpRecoverNext && (outSpanF <= 1 || outElapsed * outFps >= outSpanF - 1.5))
          )
        );
        if (isContigFlashCut || isDirectImpTosserPlayCut) {
          slot.fromClip = "";
          slot.blendSrcPoses = null;
          slot.mBlendTicksTotal = 0;
          slot.mBlendTicksCur = 0;
          slot.mBlendDelay = 0;
        } else {
          // Sexy::PopAnim::PlayBlend (0x15454e4): freeze exact last rendered poses (including any in-progress blend)
          slot.blendSrcPoses = (slot.lastRenderedPoses && slot.lastRenderedPoses.length > 0)
            ? _clonePoseSnapshot(slot.lastRenderedPoses)
            : null;
          slot.fromClip = outClip;
          slot.fromElapsed = outElapsed;
          slot.fromPlayLoop = Boolean(outPlayLoop);
          slot.fromPlayOneShot = Boolean(outPlayOneShot);
          // ZombieAnimRig::vfunc_37 (0x8dcd1c) -> sub_9dc7d8 (0x9dc7d8) -> sub_15454e4 (0x15454e4):
          // cap death and locomotion cross-clip blends to 0.14s..0.16s so tossed props in die (e.g. ra_staff)
          // never float detached between walk and die while preserving frame-exact sub-pixel joint continuity.
          const curDur = getClipDuration(pam, curClip, 0.75);
          const isDieTarget = Boolean(
            entity._isDyingZombie ||
            /(?:^|[_\s])(?:die\d*|death\d*|chair_crash)(?:$|[_\s])/.test(curLow)
          );
          const blendTotal = isStaticFlyToLandSquash
            ? 0.05
            : (isDieTarget
                ? Math.min(0.16, Math.max(0.10, curDur * 0.22))
                : Math.min(0.14, Math.max(0.08, curDur * 0.22)));
          slot.mBlendTicksTotal = blendTotal;
          slot.mBlendDelay = 0.0;
          // Advance first tick immediately like Sexy::PopAnim::UpdateF (0x7491d0)
          slot.mBlendTicksCur = Math.min(blendTotal, stepDt);
        }
      } else if (slot.mBlendTicksTotal > 0) {
        // Sexy::PopAnim::UpdateF (0x7491d0): decrement mBlendDelay (+0x78) then increment mBlendTicksCur (+0x74)
        if (slot.mBlendDelay > 0) {
          slot.mBlendDelay = Math.max(0.0, slot.mBlendDelay - stepDt);
        } else {
          slot.mBlendTicksCur = Math.min(slot.mBlendTicksTotal, slot.mBlendTicksCur + stepDt);
        }
      }
      slot.lastClip = curClip;
      slot.lastElapsed = curElapsed;
      slot.lastPlayLoop = curPlayLoop;
      slot.lastPlayOneShot = curPlayOneShot;
      slot.lastRenderTime = simTime;
      slot.lastRenderFrame = renderFrame;
    }

    if (slot.mBlendTicksTotal > 0 && slot.mBlendTicksCur < slot.mBlendTicksTotal && (slot.blendSrcPoses || slot.fromClip)) {
      // Sexy::PopAnim::CalcObjectPos (0x1545b70): exact linear ratio t = mBlendTicksCur / mBlendTicksTotal
      const weight = slot.mBlendDelay > 0
        ? 0.0
        : Math.max(0.0, Math.min(1.0, slot.mBlendTicksCur / slot.mBlendTicksTotal));
      return {
        blendSrcPoses: slot.blendSrcPoses,
        fromClip: slot.fromClip,
        fromElapsed: slot.fromElapsed,
        fromPlayLoop: slot.fromPlayLoop,
        fromPlayOneShot: slot.fromPlayOneShot,
        weight,
      };
    }
    if (slot.mBlendTicksTotal > 0 && slot.mBlendTicksCur >= slot.mBlendTicksTotal) {
      slot.fromClip = "";
      slot.blendSrcPoses = null;
      slot.mBlendTicksTotal = 0;
      slot.mBlendTicksCur = 0;
      slot.mBlendDelay = 0;
    }
    return null;
  }

  // Legacy animation selection uses a logical clip/clock instead of
  // calling playAnim. Remap at the logical transition, not when merely
  // setting/removing a prefix while an existing animation plays.
  function observeSnowiePrefix(owner,pam,sel) {
    if(!owner||!sel?.clip)return sel;
    const prev=owner._snowieObservedPlayback;
    if(!prev||prev.logical!==sel.clip||(!sel.forceLoop&&sel.t<prev.t)) {
      const clip=owner._snowieAnimPrefix===undefined?sel.clip:owner._snowieAnimPrefix+sel.clip;
      owner._snowieObservedPlayback={logical:sel.clip,clip,t:sel.t};
      return {...sel,clip};
    }
    prev.t=sel.t;
    return prev.clip===sel.clip?sel:{...sel,clip:prev.clip};
  }

  function selectPlantClipAndTime(sim, p, pam) {
    if (!pam || !pam.clips) return { clip: "idle", t: 0 };
    const modeStr = (sim && sim.mode) || "battle";
    // PlantConditionTracker::vfunc_3 (0x129bff4): frostStage 1 & 2 apply zero visual/attack slow; only stage 3 freezes
    const chillRate = 1.0;
    const animTimeVal = (sim && typeof sim.animTime === "number") ? sim.animTime : 0;
    const rawIdleClock = modeStr === "setup"
      ? (animTimeVal + ((typeof p.animOffset === "number" && Number.isFinite(p.animOffset)) ? p.animOffset : 0))
      : (typeof p.animClock === "number" ? p.animClock : (animTimeVal * chillRate + ((typeof p.animOffset === "number" && Number.isFinite(p.animOffset)) ? p.animOffset : 0)));
    const rawSel = _selectPlantClipAndTimeInner(sim, p, pam, modeStr, rawIdleClock);
    const sel = p?._snowiePlantPamPlayback ? rawSel : observeSnowiePrefix(p,pam,rawSel);
    if (modeStr === "battle" && p && (p.frostStage || 0) < 3) {
      const st = _getOrCreateEntityRigState(p);
      if (st) {
        if (st.lastSelectSim >= 0 && rawIdleClock < st.lastSelectSim - 0.05) {
          st.wasInAction = false;
          st.idleAnchorClock = 0;
        }
        st.lastSelectSim = rawIdleClock;
        const isIdle = _isRestingIdleClipName(sel.clip);
        if (!isIdle) {
          st.wasInAction = true;
        } else {
          if (st.wasInAction) {
            st.idleAnchorClock = rawIdleClock;
            st.wasInAction = false;
          }
          if (st.idleAnchorClock > 0 && sel.t === rawIdleClock) {
            const outSel = { clip: sel.clip, t: Math.max(0, rawIdleClock - st.idleAnchorClock) };
            if (p && p.m_animRig && typeof p.m_animRig.syncObservedSelection === "function") {
              p.m_animRig.syncObservedSelection(outSel.clip, outSel.t, true, false, pam, { getClipDuration });
            }
            return outSel;
          }
        }
      }
    }
    if (p && sel && p.m_animRig && typeof p.m_animRig.syncObservedSelection === "function") {
      const pLoop = Boolean(sel.forceLoop || _isRestingIdleClipName(sel.clip));
      const pOnce = Boolean(sel.forceOneShot);
      p.m_animRig.syncObservedSelection(sel.clip, sel.t, pLoop, pOnce, pam, { getClipDuration });
    }
    return sel;
  }

  function _selectPlantClipAndTimeInner(sim, p, pam, modeStr, idleT) {
    const script=p?._snowiePlantPamPlayback;
    if(script&&pam?.clips?.[script.clip])return{clip:script.clip,t:script.time,forceLoop:script.loop,forceOneShot:!script.loop};
    const rigInfo = getRigClassInfo(p, pam, "PlantAnimRig");
    const stateCtx = _buildPlantStateCtx(p, undefined, sim);

    // Resting / idle clips from rig slot 55 (GetIdleAnimName), slots 33 / 32, and stage-indexed idle clips
    const idleStateCtx = { ...stateCtx, damageIndex: 0 };
    const isPfClipToken = (c) => /plantfood|^pf_|_pf$/i.test(String(c || ""));
    const allowPfIdleTokens = Boolean(stateCtx.pfActive || p.pfTorchBoosted || p.pfHypnoGarg);
    const s55Clips = _collectSlotClips(rigInfo, [55], pam, idleStateCtx).filter((c) => allowPfIdleTokens || !isPfClipToken(c));
    const baseRigIdleClips = (s55Clips.length > 0
      ? s55Clips
      : _collectSlotClips(rigInfo, [33, 32], pam, idleStateCtx)
    ).filter((c) => allowPfIdleTokens || !isPfClipToken(c));
    const stgNow = stateCtx.stageOne || 1;
    const stageIdleFallbacks = (
      stgNow > 1 ||
      hasClip(pam, "idle_stage1") ||
      hasClip(pam, "idle_stage1_") ||
      hasClip(pam, "lvl1_idle") ||
      hasClip(pam, "stage1_idle") ||
      hasClip(pam, "stage1_idle1")
    )
      ? [
        `idle_stage${stgNow}`,
        `idle_stage${stgNow}_`,
        `idle_stage${stgNow}_2`,
        `lvl${stgNow}_idle`,
        `stage${stgNow}_idle`,
        `stage${stgNow}_idle1`,
      ]
      : [];
    const rigIdleClips = stgNow > 1
      ? [...stageIdleFallbacks, ...baseRigIdleClips]
      : [...baseRigIdleClips, ...stageIdleFallbacks];
    const isLocZoneRig = Boolean(
      rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_RedStinger")
    );
    const locZoneIdleCands = isLocZoneRig
      ? [`idle${stateCtx.colZone + 1}_1`, `idle${stateCtx.colZone + 1}`]
      : [];

    if (modeStr === "setup" || ((modeStr !== "battle" || ((sim && (sim.battlePhase || sim.phase)) || "playing") !== "playing") && (p.instantFuse || 0) > 0)) {
      if (p.shadowPowered) {
        const spSetup = firstExistingClip(pam, ["powered_idle", "shadow_idle", "moon_idle", ...locZoneIdleCands, ...rigIdleClips, "idle2", "idle"]);
        if (spSetup) return { clip: spSetup, t: idleT };
      }
      const setupPreviewClip = resolvePreviewIdleClip(p, pam);
      const isLiveStagedBoardPlant =
        Number.isInteger(p.col) &&
        Number.isInteger(p.row) &&
        (Number(p.growthStage || 0) >= 1 || Number(p.strawburstStage || 0) >= 1 || Number(p.kiwiStage || 0) >= 1);
      const setupHit = firstExistingClip(
        pam,
        isLiveStagedBoardPlant
          ? [...locZoneIdleCands, ...rigIdleClips, setupPreviewClip, "idle", "idle_down", "attack"]
          : [...locZoneIdleCands, setupPreviewClip, ...rigIdleClips, "idle", "idle_down", "attack"]
      );
      return { clip: setupHit || firstExistingClip(pam, Object.keys(pam.clips)) || "idle", t: idleT };
    }

    if ((p.frostStage || 0) >= 3) {
      const frzClip = firstExistingClip(pam, [...locZoneIdleCands, ...rigIdleClips, "idle"]) || "idle";
      return { clip: frzClip, t: p.animOffset || 0 };
    }

    if (p._puffVanishing && hasClip(pam, "idle_stage4")) {
      return { clip: _findActualClipKey(pam, "idle_stage4") || "idle_stage4", t: p._puffVanishElapsed || 0 };
    }

    if (p._guacRushState) {
      const grClip = firstExistingClip(pam, ["special2", "attack"]);
      if (grClip) return { clip: grClip, t: p._guacRushState.elapsed || 0 };
    }

    if (p._mineSwellState) {
      const msClip = firstExistingClip(pam, ["attack", "idle"]);
      if (msClip) return { clip: msClip, t: p._mineSwellState.elapsed || 0 };
    }

    if (p.rushing) {
      const rushClip = firstExistingClip(pam, ["special2", "attack_run", "plantfood_run", "attack"]);
      if (rushClip) return { clip: rushClip, t: (p.rushElapsed || 0) * 1.35 };
    }

    if ((p.spawnAnimTimer || 0) > 0) {
      const spCands = p.spawnAnimClip
        ? [p.spawnAnimClip, "plant", "spawn", "rise", "emerge", "intro", "grow"]
        : ["plant", "spawn", "rise", "emerge", "intro", "grow"];
      const spClip = firstExistingClip(pam, spCands);
      if (spClip) return { clip: spClip, t: p.spawnAnimElapsed || 0 };
    }

    // PlantFood branch (slots 58, 57, 53, 52, 36, 35, 49) - strictly isolated from resting idle
    if (stateCtx.pfActive) {
      // PlantAnimRig repeats its PlantFood loop clip (vtable[58]) until the PlantFood ends (Plant sub_1277aec: for
      // PlantFoodPlayCount plays, or the whole PlantFoodDurationSeconds when the count is 0), while
      // BoardRender._h5_evalPamClipPoses60 holds a loop:false clip on its last frame, so loop-clip time is wrapped here;
      // intro / outro clips (plantfood_on / _off / _start / _end) stay one-shot
      const pfLoopRigClips = _collectSlotClips(rigInfo, [58], pam, stateCtx).map((c) => String(c).toLowerCase());
      const pfLoopTime = (clipKey, tSec) => {
        const low = String(clipKey || "").toLowerCase();
        if (p._repeaterGiantPhase && low === "plantfood2") return tSec;
        if (/^plantfood_stage\d+$/.test(low)) return tSec;
        const isLoopClip = pfLoopRigClips.includes(low) ||
          /^(?:plantfood\d*|plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|attack_plantfood)$/.test(low);
        const loopDur = isLoopClip ? getClipDuration(pam, clipKey, 0) : 0;
        return loopDur > 0 ? tSec % loopDur : tSec;
      };
      if (Array.isArray(p._pfClipSeq) && p._pfClipSeq.length > 0) {
        let remSeq = Math.max(0, Number(p.pfElapsed || 0));
        for (let si = 0; si < p._pfClipSeq.length; si++) {
          const seg = p._pfClipSeq[si];
          const segDur = Math.max(0.02, Number(seg.dur || 0.5));
          if (remSeq < segDur || si === p._pfClipSeq.length - 1) {
            const actualKey = _findActualClipKey(pam, seg.clip) || firstExistingClip(pam, [seg.clip, "plantfood"]);
            if (actualKey) {
              if (seg.loop) {
                const oneDur = Math.max(0.04, Number(seg.oneLoopDur) || getClipDuration(pam, actualKey, segDur));
                return { clip: actualKey, t: (remSeq % oneDur) };
              }
              return { clip: actualKey, t: Math.min(remSeq, Math.max(0, segDur - 1.0 / 60.0)) };
            }
          }
          remSeq -= segDur;
        }
      }
      if (p._cauliPfSeq && hasClip(pam, "plantfood_start") && hasClip(pam, "plantfood_loop")) {
        const elC = Math.max(0, Number(p.pfElapsed || 0));
        const startDurC = getClipDuration(pam, "plantfood_start", 10.0 / 30.0);
        const loopDurC = getClipDuration(pam, "plantfood_loop", 13.0 / 30.0);
        const playCntC = Math.max(1, Number(p._cauliPfSeq.playCount || 9));
        const loopsTotalC = playCntC * loopDurC;
        if (elC < startDurC) {
          return { clip: _findActualClipKey(pam, "plantfood_start") || "plantfood_start", t: elC };
        }
        if (elC < startDurC + loopsTotalC) {
          const loopOff = elC - startDurC;
          const loopIdx = Math.floor(loopOff / Math.max(0.05, loopDurC));
          const loopKey = (loopIdx % 2 === 1 && hasClip(pam, "plantfood_loop2")) ? "plantfood_loop2" : "plantfood_loop";
          return { clip: _findActualClipKey(pam, loopKey) || loopKey, t: loopOff - loopIdx * loopDurC };
        }
        if (hasClip(pam, "plantfood_end")) {
          return { clip: _findActualClipKey(pam, "plantfood_end") || "plantfood_end", t: Math.max(0, elC - startDurC - loopsTotalC) };
        }
      }
      if (p._threePhasePfSeq) {
        const onName3 = p._threePhasePfSeq.onClip || "plantfood_on";
        const midName3 = p._threePhasePfSeq.midClip || "plantfood";
        const offName3 = p._threePhasePfSeq.offClip || "plantfood_off";
        if (hasClip(pam, onName3) && hasClip(pam, midName3) && hasClip(pam, offName3)) {
          const el3 = Math.max(0, Number(p.pfElapsed || 0));
          const rem3 = Math.max(0, Number(p.pfTimer || 0));
          const onKey3 = _findActualClipKey(pam, onName3) || onName3;
          const midKey3 = _findActualClipKey(pam, midName3) || midName3;
          const offKey3 = _findActualClipKey(pam, offName3) || offName3;
          const onDur3 = Number(p._threePhasePfSeq.onDur) || getClipDuration(pam, onKey3, 0.7);
          const offDur3 = Number(p._threePhasePfSeq.offDur) || getClipDuration(pam, offKey3, 0.7);
          if (el3 < onDur3) {
            return { clip: onKey3, t: Math.min(el3, Math.max(0, onDur3 - 1.0 / 60.0)) };
          }
          if (rem3 <= offDur3) {
            const offT = Math.max(0, offDur3 - rem3);
            return { clip: offKey3, t: Math.min(offT, Math.max(0, offDur3 - 1.0 / 60.0)) };
          }
          return { clip: midKey3, t: pfLoopTime(midKey3, Math.max(0, el3 - onDur3)) };
        }
      }
      if (p._aloePfSeq) {
        const elA = Number(p.pfElapsed || 0);
        const sDurA = Number(p._aloePfSeq.startDur || 1.3);
        const lDurA = Number(p._aloePfSeq.loopDur || 2.0);
        if (elA < sDurA && hasClip(pam, "plantfood_start")) {
          return { clip: _findActualClipKey(pam, "plantfood_start") || "plantfood_start", t: elA };
        }
        if (elA < sDurA + lDurA && hasClip(pam, "plantfood_loop")) {
          const loopKeyA = _findActualClipKey(pam, "plantfood_loop") || "plantfood_loop";
          return { clip: loopKeyA, t: pfLoopTime(loopKeyA, elA - sDurA) };
        }
        if (hasClip(pam, "plantfood_end")) {
          return { clip: _findActualClipKey(pam, "plantfood_end") || "plantfood_end", t: Math.max(0, elA - sDurA - lDurA) };
        }
      }
      if (Array.isArray(p._garlimitePfSeq) && p._garlimitePfSeq.length > 0) {
        let remPfSeq = Math.max(0, p.pfElapsed || 0);
        for (let si = 0; si < p._garlimitePfSeq.length; si++) {
          const seg = p._garlimitePfSeq[si];
          const segDur = Math.max(0.05, Number(seg.dur || 0.5));
          if (remPfSeq < segDur || si === p._garlimitePfSeq.length - 1) {
            const cKey = firstExistingClip(pam, [seg.clip, "plantfood"]);
            if (cKey) return { clip: cKey, t: Math.min(remPfSeq, Math.max(0, segDur - 1.0 / 60.0)) };
          }
          remPfSeq -= segDur;
        }
      }
      if (p.pfAnimClip && hasClip(pam, p.pfAnimClip)) {
        const pfAnimKey = _findActualClipKey(pam, p.pfAnimClip) || p.pfAnimClip;
        return { clip: pfAnimKey, t: pfLoopTime(pfAnimKey, typeof p.pfAnimTime === "number" ? p.pfAnimTime : (p.pfElapsed || 0)) };
      }
      const pfRigClips = _collectSlotClips(rigInfo, [58, 57, 53, 52, 36, 35, 49], pam, stateCtx);
      const pfClip = firstExistingClip(pam, [
        ...pfRigClips,
        `plantfood_stage${stateCtx.stageOne}`,
        "plantfood",
        "plantfood_on",
        "plantfood_start",
        "plantfood_loop",
        "plantfood_idle",
        "attack_plantfood",
        "special",
      ]);
      if (pfClip) return { clip: pfClip, t: pfLoopTime(pfClip, p.pfElapsed || 0) };
    }

    if (typeof p._sbState === "number" || (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Springbean"))) {
      const sbSt = typeof p._sbState === "number" ? p._sbState : 10;
      if (sbSt === 11) {
        const c11 = firstExistingClip(pam, ["attack", "idle"]);
        if (c11) return { clip: c11, t: p._sbPhaseElapsed || 0 };
      } else if (sbSt === 12) {
        const c12 = firstExistingClip(pam, ["idle3", "attack", "idle"]);
        if (c12) return { clip: c12, t: p._sbPhaseElapsed || 0 };
      } else if (sbSt === 13) {
        const c13 = firstExistingClip(pam, ["attack2", "attack"]);
        if (c13) return { clip: c13, t: p._sbPhaseElapsed || 0 };
      } else if (sbSt === 14) {
        const c14 = firstExistingClip(pam, ["recover", "idle2", "idle"]);
        if (c14) return { clip: c14, t: p._sbPhaseElapsed || 0 };
      } else if (sbSt === 15) {
        const c15 = firstExistingClip(pam, ["recover2", "recover", "idle"]);
        if (c15) return { clip: c15, t: p._sbPhaseElapsed || 0 };
      } else {
        const c10 = firstExistingClip(pam, [p._sbIdleClip || "idle", "idle", "idle2"]);
        if (c10) return { clip: c10, t: typeof p._sbIdleElapsed === "number" ? p._sbIdleElapsed : idleT };
      }
    }

    if (p._stalliaTriggered || (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Stallia"))) {
      if (p._stalliaTriggered) {
        const stAtk = firstExistingClip(pam, ["attack", "special"]);
        if (stAtk) return { clip: stAtk, t: p._stalliaElapsed || 0 };
      } else {
        const stIdle = firstExistingClip(pam, [p._stalliaIdleClip || "idle", "idle", "idle2", "idle3", "idle4"]);
        if (stIdle) return { clip: stIdle, t: typeof p._stalliaIdleElapsed === "number" ? p._stalliaIdleElapsed : idleT };
      }
    }

    if (p._stunionTriggered) {
      const suAtk = firstExistingClip(pam, ["attack", "special"]);
      if (suAtk) return { clip: suAtk, t: p._stunionElapsed || 0 };
    }

    if (p._gumnutTriggered || typeof p._gumnutIdleElapsed === "number") {
      if (p._gumnutTriggered) {
        const gmAtk = firstExistingClip(pam, ["attack", "special"]);
        if (gmAtk) return { clip: gmAtk, t: p._gumnutElapsed || 0 };
      } else {
        const gmIdle = firstExistingClip(pam, [p._gumnutIdleClip || "idle", "idle", "idle2", "idle3"]);
        if (gmIdle) return { clip: gmIdle, t: p._gumnutIdleElapsed || 0 };
      }
    }

    if (p._hurriState) {
      const hkClip = firstExistingClip(pam, ["attack", "special", "idle"]);
      if (hkClip) return { clip: hkClip, t: p._hurriAnimT || 0 };
    }

    if (!stateCtx.pfActive && p._noctarineCloudState && p._noctarineCloudState.clip && hasClip(pam, p._noctarineCloudState.clip)) {
      // PlantNoctarineCloud::vfunc_7 @ 0xff2c44 & vfunc_31 @ 0xff3e80: animation..animation3 (unpowered) vs animation4..animation6 (powered)
      const ncKey = _findActualClipKey(pam, p._noctarineCloudState.clip) || p._noctarineCloudState.clip;
      return { clip: ncKey, t: p._noctarineCloudState.t || 0 };
    }

    if (p._thymeWarpState) {
      const twClip = firstExistingClip(pam, ["attack", "special", "idle"]);
      if (twClip) return { clip: twClip, t: p._thymeWarpState.elapsed || 0 };
    }

    if (!stateCtx.pfActive && p._pokraState && p._pokraState.clip && hasClip(pam, p._pokraState.clip)) {
      const pkKey = _findActualClipKey(pam, p._pokraState.clip) || p._pokraState.clip;
      return { clip: pkKey, t: p._pokraState.animTime || 0 };
    }

    if (p._powerLilyState) {
      const plClip = firstExistingClip(pam, ["animation", "attack", "special", "idle"]);
      if (plClip) return { clip: plClip, t: p._powerLilyState.elapsed || 0 };
    }

    if ((p.imitaterMorphRem || 0) > 0 && hasClip(pam, "attack")) {
      return { clip: _findActualClipKey(pam, "attack") || "attack", t: p._imitaterElapsed || 0 };
    }

    if (typeof p._sproutTransitionElapsed === "number") {
      const trClip = firstExistingClip(pam, ["transition", "warning", "idle"]);
      if (trClip) return { clip: trClip, t: p._sproutTransitionElapsed };
    }
    if ((p.sproutGermTimer || 0) > 0 && p.sproutGermTimer <= 5.0 && hasClip(pam, "warning")) {
      return { clip: _findActualClipKey(pam, "warning") || "warning", t: idleT };
    }

    if (!stateCtx.pfActive && p._chomperState) {
      const chPh = p._chomperState.phase;
      const chClipName = chPh === "special" ? "special" : (chPh === "bite_end" ? "bite_end" : "bite");
      const chHit = firstExistingClip(pam, [chClipName, "bite", "attack"]);
      if (chHit) return { clip: chHit, t: p._chomperState.elapsed || 0 };
    }

    if (!stateCtx.pfActive && p._olivePitState && p._olivePitState.clip && hasClip(pam, p._olivePitState.clip)) {
      // PlantOlivePit::vfunc_7 @ 0xfb4cdc & sub_fb4e0c: drill -> drill_idle -> oil_spit / chewing_start..chewing_end
      const opKey = _findActualClipKey(pam, p._olivePitState.clip) || p._olivePitState.clip;
      return { clip: opKey, t: p._olivePitState.t || 0 };
    }

    if (p._erArmState) {
      const erPh = p._erArmState.phase;
      const erEl = p._erArmState.elapsed || 0;
      if (erPh === "arming" || erPh === "plant") {
        if (erEl < 30.0 / 30.0 && hasClip(pam, "plant")) {
          return { clip: _findActualClipKey(pam, "plant") || "plant", t: erEl };
        }
        const cBuWait = firstExistingClip(pam, stateCtx.selected ? ["plant_active_loop", "plant_idle"] : ["plant_idle"]);
        if (cBuWait) return { clip: cBuWait, t: idleT };
      } else if (erPh === "buried") {
        const cBu = firstExistingClip(pam, stateCtx.selected ? ["plant_active_loop", "plant_idle"] : ["plant_idle"]);
        if (cBu) return { clip: cBu, t: idleT };
      } else if (erPh === "emerge") {
        const cEm = firstExistingClip(pam, ["recover", "idle_above"]);
        if (cEm) return { clip: cEm, t: erEl };
      }
    }

    if (!stateCtx.pfActive && p.pfTorchBoosted) {
      const twLoopKey = (Number(p.tier || 1) === 2 && hasClip(pam, "plantfood_t2"))
        ? (_findActualClipKey(pam, "plantfood_t2") || "plantfood_t2")
        : (_findActualClipKey(pam, "plantfood") || "plantfood");
      if (hasClip(pam, twLoopKey)) {
        const twDur = Math.max(0.1, getClipDuration(pam, twLoopKey, 21.0 / 30.0));
        return { clip: twLoopKey, t: idleT % twDur };
      }
    }
    if (!stateCtx.pfActive && p.pfHypnoGarg && hasClip(pam, "plantfood")) {
      const hyKey = _findActualClipKey(pam, "plantfood") || "plantfood";
      const hyDur = Math.max(0.2, getClipDuration(pam, hyKey, 121.0 / 30.0));
      return { clip: hyKey, t: idleT % hyDur };
    }
    if (p._spawnCustomClip && (p._spawnCustomClip.timer || 0) > 0 && hasClip(pam, p._spawnCustomClip.clip)) {
      const scKey = _findActualClipKey(pam, p._spawnCustomClip.clip) || p._spawnCustomClip.clip;
      const scDur = getClipDuration(pam, scKey, p._spawnCustomClip.dur || 0.5);
      return { clip: scKey, t: Math.min(Math.max(0, p._spawnCustomClip.elapsed || 0), Math.max(0, scDur - 1.0 / 60.0)) };
    }
    if ((p._armorBreakOffTimer || 0) > 0 && hasClip(pam, "plantfood_off")) {
      const abKey = _findActualClipKey(pam, "plantfood_off") || "plantfood_off";
      const abDur = getClipDuration(pam, abKey, 8.0 / 30.0);
      return { clip: abKey, t: Math.min(Math.max(0, p._armorBreakOffElapsed || 0), Math.max(0, abDur - 1.0 / 60.0)) };
    }
    if ((p._potatomineRecoverTimer || 0) > 0 && hasClip(pam, "recover")) {
      const pmRecKey = _findActualClipKey(pam, "recover") || "recover";
      const pmRecDur = getClipDuration(pam, pmRecKey, 14.0 / 30.0);
      return { clip: pmRecKey, t: Math.min(Math.max(0, pmRecDur - p._potatomineRecoverTimer), Math.max(0, pmRecDur - 1.0 / 60.0)) };
    }
    if ((p._erRecoverTimer || 0) > 0 && hasClip(pam, "recover")) {
      return { clip: _findActualClipKey(pam, "recover") || "recover", t: p._erRecoverElapsed || 0 };
    }

    if (p._kelpAttackState) {
      const kpClip = firstExistingClip(pam, [p._kelpAttackState.clip || "attack", "attack"]);
      const kpRawT = typeof p._kelpAttackState.animTime === "number"
        ? p._kelpAttackState.animTime
        : (p._kelpAttackState.elapsed || 0);
      // attack_submerge / attack / attack_emerge are one-shot: hold the last frame instead of wrapping back to frame 0
      // on the frame the phase ends (that one-frame jump back to the first pose was the kelp "flicker" while grabbing)
      const kpDur = kpClip ? getClipDuration(pam, kpClip, 0) : 0;
      const kpT = kpDur > 0 ? Math.min(Math.max(0, kpRawT), Math.max(0, kpDur - 1.0 / 60.0)) : kpRawT;
      if (kpClip) return { clip: kpClip, t: kpT, forceOneShot: true };
    }

    if (p._parsnipRushState) {
      const prClip = p._parsnipRushState.phase === "drop"
        ? firstExistingClip(pam, ["drop", "attack_pop", "attack"])
        : firstExistingClip(pam, ["attack_pop", "attack"]);
      if (prClip) return { clip: prClip, t: p._parsnipRushState.elapsed || 0 };
    }

    if (!stateCtx.pfActive && p._celeryState) {
      if (p._celeryState === "rising") {
        const upClip = firstExistingClip(pam, ["up", "emerge", "idle"]);
        if (upClip) {
          const upDur = getClipDuration(pam, upClip, 32.0 / 30.0);
          return { clip: upClip, t: Math.min(Math.max(0, upDur - 1.0 / 60.0), p._celeryPhaseElapsed || 0) };
        }
      } else if (p._celeryState === "lowering") {
        const dnClip = firstExistingClip(pam, ["down", "idle_down"]);
        if (dnClip) {
          const dnDur = getClipDuration(pam, dnClip, 32.0 / 30.0);
          return { clip: dnClip, t: Math.min(Math.max(0, dnDur - 1.0 / 60.0), p._celeryPhaseElapsed || 0) };
        }
      } else if (p._celeryState === "active") {
        if (p._celeryAttacking) {
          const elCelA = p._celeryPhaseElapsed || 0;
          if (elCelA < 8.0 / 30.0 && hasClip(pam, "attack")) {
            return { clip: _findActualClipKey(pam, "attack") || "attack", t: elCelA };
          }
          const alClip = firstExistingClip(pam, ["attack_loop", "attack"]);
          if (alClip) return { clip: alClip, t: Math.max(0, elCelA - 8.0 / 30.0) };
        } else if ((p._celeryAttackEndRem || 0) > 0 && hasClip(pam, "attack_end")) {
          return { clip: _findActualClipKey(pam, "attack_end") || "attack_end", t: Math.max(0, (18.0 / 30.0) - p._celeryAttackEndRem) };
        }
      }
    }

    if (!stateCtx.pfActive && ((p._endurianPhase && p._endurianPhase !== "idle") || (p._endurianAttackRem || 0) > 0)) {
      const dIdxE = stateCtx.damageIndex || 0;
      const baseEndClip = p._endurianPhase === "start"
        ? "attack_start"
        : (p._endurianPhase === "end" ? "attack_end" : "attack_loop");
      const endAtkCands = dIdxE >= 3
        ? [`${baseEndClip}_damage3`, `${baseEndClip}_damage2`, `${baseEndClip}_damage`, baseEndClip]
        : dIdxE === 2
          ? [`${baseEndClip}_damage2`, `${baseEndClip}_damage`, baseEndClip]
          : dIdxE === 1
            ? [`${baseEndClip}_damage`, baseEndClip]
            : [baseEndClip];
      const endHit = firstExistingClip(pam, endAtkCands);
      const endT = (p._endurianPhase === "start" || p._endurianPhase === "end")
        ? (p._endurianPhaseElapsed || 0)
        : (typeof p._endurianPhaseElapsed === "number" ? p._endurianPhaseElapsed : idleT);
      if (endHit) return { clip: endHit, t: endT };
    }

    if (!stateCtx.pfActive && (p.attackAnimTimer || 0) <= 0 && (p._bulbReloadTimer || 0) > 0 && p._bulbReloadClip) {
      const brClip = firstExistingClip(pam, [p._bulbReloadClip, "reload"]);
      if (brClip) return { clip: brClip, t: p._bulbReloadElapsed || 0 };
    }

    if (!stateCtx.pfActive && (p.attackAnimTimer || 0) <= 0 && (p._aloeChargeAnimTimer || 0) > 0 && hasClip(pam, "charged")) {
      return { clip: _findActualClipKey(pam, "charged") || "charged", t: p._aloeChargeAnimElapsed || 0 };
    }

    if (p.squashState) {
      const dirSuf = p.squashDir === "left" ? "left" : "right";
      const sdRig = p.squashData || {};
      const sqEl = Math.max(0, p.squashElapsed || 0);
      if (p.squashState === "windup") {
        // PlantSquash (0xecc4f8): 'turn' (36f) glares & turns left ending in exact jump_up_left pose;
        // 'size_up' (36f) glares right ending in exact jump_up_right pose. Never chain right-facing size_up after left-facing turn!
        const windClip = dirSuf === "left"
          ? firstExistingClip(pam, ["turn", "size_up", `jump_up_${dirSuf}`, "idle"])
          : firstExistingClip(pam, ["size_up", `look_${dirSuf}`, `jump_up_${dirSuf}`, "idle"]);
        if (windClip) {
          const windDurRig = Math.max(0.15, Number(sdRig.windupDur || 1.20));
          const windNativeDur = getClipDuration(pam, windClip, 36.0 / 30.0);
          return { clip: windClip, t: Math.min(windNativeDur - 1.0 / 60.0, (sqEl / windDurRig) * windNativeDur) };
        }
      } else if (p.squashState === "crouch_launch") {
        // jump_up_left/right frames 0..13 (up to pause@13f = 0.4333s) squat deep on the ground before liftoff
        const jc = firstExistingClip(pam, [`jump_up_${dirSuf}`, "jump_up_right", "attack"]);
        if (jc) {
          const pauseAtSec = 13.0 / 30.0;
          const crouchDur = Math.max(0.08, Number(sdRig.crouchDur || pauseAtSec));
          return { clip: jc, t: Math.min(pauseAtSec, (sqEl / crouchDur) * pauseAtSec) };
        }
      } else if (p.squashState === "jump_up" || p.squashState === "jump" || p.squashState === "return_home") {
        // jump_up_left/right frames 13..23 stretch Squash upward in flight and hold at apex
        const jc = firstExistingClip(pam, [`jump_up_${dirSuf}`, "jump_up_right", "attack"]);
        if (jc) {
          const pauseAtSec = 13.0 / 30.0;
          const fullUpDur = Math.max(pauseAtSec + 0.1, getClipDuration(pam, jc, 24.0 / 30.0));
          const airSpan = Math.max(0.05, fullUpDur - pauseAtSec);
          const durRef = p.squashState === "return_home"
            ? Math.max(0.15, Number(sdRig.returnDur || 0.48))
            : Math.max(0.10, Number(sdRig.riseDur || 0.36));
          const jt = pauseAtSec + Math.min(airSpan - 1.0 / 60.0, (Math.min(sqEl, durRef) / durRef) * airSpan);
          return { clip: jc, t: jt };
        }
      } else if (p.squashState === "slam_down") {
        // [plantfood_]jump_down_left/right frames 0..2 hold the stretched downward dive pose at pause@2f until ground impact
        const slamCands = sdRig.isPf
          ? [`plantfood_jump_down_${dirSuf}`, `jump_down_${dirSuf}`, "jump_down_right", "attack2"]
          : [`jump_down_${dirSuf}`, "jump_down_right", "attack2", "idle"];
        const lc = firstExistingClip(pam, slamCands);
        if (lc) {
          const pauseDownSec = 2.0 / 30.0;
          const slamDurRig = Math.max(0.06, Number(sdRig.slamDownDur || 0.16));
          return { clip: lc, t: Math.min(pauseDownSec, (sqEl / slamDurRig) * pauseDownSec) };
        }
      } else {
        // Ground impact ('land' / 'impact'): unpause from frame 2 (2/30s) through end of [plantfood_]jump_down (shockwave + native fade)
        const landCands = sdRig.isPf
          ? [`plantfood_jump_down_${dirSuf}`, `jump_down_${dirSuf}`, "jump_down_right", "attack2"]
          : [`jump_down_${dirSuf}`, "jump_down_right", "attack2", "idle"];
        const lc = firstExistingClip(pam, landCands);
        if (lc) {
          const pauseDownSec = 2.0 / 30.0;
          const slamNativeDur = getClipDuration(pam, lc, 24.0 / 30.0);
          const postSpan = Math.max(0.05, slamNativeDur - pauseDownSec);
          const impactDurRig = Math.max(0.15, Number(sdRig.impactDur || postSpan));
          const lt = pauseDownSec + Math.min(postSpan - 1.0 / 60.0, (sqEl / impactDurRig) * postSpan);
          return { clip: lc, t: lt };
        }
      }
    }

    if ((p.instantFuse || 0) > 0) {
      const instCands = p.attackClipKey ? [p.attackClipKey] : [];
      const instClip = firstExistingClip(pam, [...instCands, "explode", "explosion", "special", "attack", "plantfood", "animation", "idle"]);
      if (instClip) return { clip: instClip, t: p.instantElapsed || 0 };
    }

    if (p.isMint && typeof p.mintLifeElapsed === "number") {
      const mEl = p.mintLifeElapsed;
      const mIntro = Number(p.mintIntroDur || 0);
      const mLoop = Number(p.mintLoopDur || 0);
      if (mIntro > 0 && mEl < mIntro && hasClip(pam, "intro")) {
        return { clip: _findActualClipKey(pam, "intro") || "intro", t: mEl };
      }
      if (mLoop > 0 && mEl >= mIntro + mLoop && hasClip(pam, "outro")) {
        return { clip: _findActualClipKey(pam, "outro") || "outro", t: Math.max(0, mEl - mIntro - mLoop) };
      }
      if (hasClip(pam, "loop")) {
        return { clip: _findActualClipKey(pam, "loop") || "loop", t: Math.max(0, mEl - mIntro) };
      }
    }

    if ((p.reincarnationTransitionRem || 0) > 0 && p.reincarnationTransitionClip) {
      const rtHit = firstExistingClip(pam, [p.reincarnationTransitionClip, "transition2", "transition", "special"]);
      if (rtHit) return { clip: rtHit, t: p.reincarnationTransitionElapsed || 0 };
    }

    if (p.zoyTransitionClip) {
      const ztHit = firstExistingClip(pam, [p.zoyTransitionClip, "transition", "special", "attack"]);
      if (ztHit) return { clip: ztHit, t: p.zoyPhaseElapsed || 0 };
    }

    if ((p.growAnimTimer || 0) > 0) {
      const stg = stateCtx.stageOne;
      const gClip = firstExistingClip(pam, [
        `grow${Math.max(1, stg - 1)}`,
        `growth_stage${Math.max(1, stg - 1)}`,
        `grow_stage${stg}`,
        "grow",
      ]);
      if (gClip) return { clip: gClip, t: p.growAnimElapsed || 0 };
    }

    if ((p.burpTimer || 0) > 0) {
      const sw = firstExistingClip(pam, ["special_end", "swallow", "bite_end", "chewing_end", "attack_swallow", "burrow_return_idle"]);
      if (sw) return { clip: sw, t: p.burpElapsed || 0 };
    }
    if ((p.chewTimer || 0) > 0 || p.chewing) {
      const ch = firstExistingClip(pam, ["special_idle", "chew", "chewing", "chewing_loop", "attack_loop chew", "burrow_return_chewing", "busy", "idle2"]);
      if (ch) return { clip: ch, t: idleT };
    }

    if (p.armed === false) {
      const rec = firstExistingClip(pam, ["recover", "arm", "grow", "rise", "emerge"]);
      const recDur = rec ? Math.max(0.35, getClipDuration(pam, rec, 0.52)) : 0.52;
      // a Potato Mine only starts "recover" once its arm time is up (PlantPotatomine::vfunc_36); the
      // _potatomineRecoverTimer branch above plays that rise
      const isMine = Array.isArray(p.frameworkChain) && p.frameworkChain.includes("PlantPotatomine");
      if (!isMine && rec && (p.armTimer || 0) <= recDur && (p.armTimer || 0) > 0) {
        return { clip: rec, t: Math.max(0, recDur - (p.armTimer || 0)) };
      }
      if (!p.isPreplaced && typeof p._unarmedElapsed === "number" && hasClip(pam, "plant")) {
        const plClipKey = _findActualClipKey(pam, "plant") || "plant";
        const plDur = getClipDuration(pam, plClipKey, 29.0 / 30.0);
        if (plDur > 0.1 && p._unarmedElapsed < plDur) {
          return { clip: plClipKey, t: p._unarmedElapsed };
        }
      }
      const un = firstExistingClip(pam, ["unarmed", "plant_idle", ...s55Clips.filter((c) => !/^idle\d*$/i.test(String(c || ""))), "down_idle"]);
      if (un) return { clip: un, t: idleT };
    }

    if (p.hiding || p.cactusDucked) {
      if ((p.attackAnimTimer || 0) > 0 || (p.cactusSpikeTimer || 0) > 0) {
        const pfDownAtk = stateCtx.pfPermanentBoost ? ["down_attack_plantfood", "burrow_attack01_plantfood"] : [];
        const ba = firstExistingClip(pam, [...pfDownAtk, "burrow_attack01", "attack_down", "spike_attack", "down_attack", "attack2", "attack"]);
        if (ba) return { clip: ba, t: p.attackAnimElapsed || 0 };
      }
      const pfDownCands = stateCtx.pfPermanentBoost ? ["down_idle_plantfood", "idle_down_plantfood"] : [];
      const hd = firstExistingClip(pam, [...pfDownCands, ...s55Clips, "idle_down", "down_idle", "hide_idle", "submerged_idle", "burrow_idle", "sleep", "sleep_idle", "idle0", "idle2"]);
      if (hd) return { clip: hd, t: idleT };
    }

    if (!stateCtx.pfActive && (p.attackAnimTimer || 0) <= 0 && p.citronState) {
      if (p.citronState === "recovery" && hasClip(pam, "recovery")) {
        return { clip: _findActualClipKey(pam, "recovery") || "recovery", t: p.citronPhaseElapsed || 0 };
      }
      if (p.citronState === "charging" && hasClip(pam, "charge")) {
        return { clip: _findActualClipKey(pam, "charge") || "charge", t: (p.citronPhaseElapsed || 0) * (p.citronChargeRate || 1.0) };
      }
    }

    // Reload / Cooldown 3-phase C++ state machine (entry reload -> looping reload_idle/recover -> exit reload_end/recover2/ready)
    if (((p.reloadTimer || 0) > 0 && (p.attackAnimTimer || 0) <= 0 && !stateCtx.pfActive) || p.isCoolingDown || p.m_isCoolingDown || p.isReloading) {
      if ((p.attackAnimTimer || 0) <= 0 && !stateCtx.pfActive) {
        const isHollyRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_HollyKnight"));
        const isArmedIdleName = (c) => /^idle\d*(?:_\d+)?$/i.test(String(c || ""));
        const rlLoopSlots = _collectSlotClips(rigInfo, [64, 66, 42, 44], pam, stateCtx).filter((c) => !isArmedIdleName(c) && c !== "reload_end");
        const s55CoolSlots = _collectSlotClips(rigInfo, [55], pam, stateCtx).filter((c) => !isArmedIdleName(c) && c !== "reload_end");
        const cdLoop = firstExistingClip(pam, [
          ...rlLoopSlots,
          ...s55CoolSlots,
          "idle_nocharge",
          "reload_loop",
          "reload_idle",
          "recover",
          "charging",
          "charge",
          "busy",
          "stage1_cooldown",
          "cooldown_idle",
          "empty_idle",
          "unarmed",
          "sleep_idle",
          "idle2",
        ]);

        const rlEndSlots = _collectSlotClips(rigInfo, [65, 43, 41], pam, stateCtx).filter(
          (c) => c !== "reload" && c !== "reload_loop" && c !== "reload_idle" && !isArmedIdleName(c)
        );
        const endCands = isHollyRig
          ? ["ready", ...rlEndSlots, "reload_end", "recover2", "stage1_spawn", "wakeup"]
          : [...rlEndSlots, "reload_end", "recover2", "stage1_spawn", "wakeup"];
        if (cdLoop !== "recover") endCands.push("recover");
        const rlEndClip = firstExistingClip(pam, endCands);
        const endDur = rlEndClip ? getClipDuration(pam, rlEndClip, 0.65) : 0;

        const rlStartSlots = _collectSlotClips(rigInfo, [63, 40], pam, stateCtx).filter(
          (c) => c !== cdLoop && c !== rlEndClip && c !== "reload_end" && c !== "recover2" && c !== "wakeup" && !isArmedIdleName(c)
        );
        const rlStart = firstExistingClip(pam, [...rlStartSlots, "reload", "empty_state_start", "cooldown_start"]);

        if (rlStart && rlStart !== cdLoop && rlStart !== rlEndClip && typeof p.reloadElapsed === "number" && (p.reloadTimer || 0) > Math.max(0.60, endDur)) {
          const startDur = getClipDuration(pam, rlStart, 0.65);
          if (p.reloadElapsed < startDur) {
            return { clip: rlStart, t: p.reloadElapsed };
          }
        }

        if (rlEndClip && (p.reloadTimer || 0) > 0 && p.reloadTimer <= endDur) {
          return { clip: rlEndClip, t: Math.max(0, endDur - p.reloadTimer) };
        }

        if (cdLoop) {
          // a newly played clip starts at frame 0 (PlantMissileToe::vfunc_96 0xf36c8c plays "reload_idle" when "reload"
          // stops), so the loop runs from the end of the intro, not from the shared idle clock; plants cooling down on their
          // own timers have no reload clock, and an idle clip standing in for the loop is not restarted: both keep the idle one
          const timed = (p.reloadTimer || 0) > 0 && typeof p.reloadElapsed === "number" && !isArmedIdleName(cdLoop);
          const introDur = rlStart && rlStart !== cdLoop && rlStart !== rlEndClip ? getClipDuration(pam, rlStart, 0.65) : 0;
          return { clip: cdLoop, t: timed ? Math.max(0, p.reloadElapsed - introDur) : idleT };
        }
      }
    }

    // Attack branch (slot 34 + stage slot 68)
    if ((p.attackAnimTimer || 0) > 0) {
      const rigAtkClips = _collectSlotClips(rigInfo, [34, 68], pam, stateCtx);
      const stg = stateCtx.stageOne;
      const hdCnt = Math.max(1, Number(p.heads || 1));
      const effTierIdx = Math.max(stg, hdCnt);
      const atkCands = [];
      if (p.attackClipKey) {
        if (stateCtx.damageIndex > 0) {
          atkCands.push(`${p.attackClipKey}_damage${stateCtx.damageIndex}`);
        }
        atkCands.push(p.attackClipKey);
      }
      if (stateCtx.pfPermanentBoost) atkCands.push("attack_plantfood");
      if (p.shadowPowered) atkCands.push("powered_attack", "shadow_attack");
      atkCands.push(
        `playattack${stg}`,
        `lvl${stg}_attack_start`,
        `lvl${stg}_attack`,
        `attack${effTierIdx}_start`
      );
      if (stg > 1 || hasClip(pam, "stage1_attack") || hasClip(pam, "attack_stage1") || hasClip(pam, "special_stage1")) {
        atkCands.push(`attack_stage${stg}`, `special_stage${stg}`, `stage${stg}_attack`);
      }
      if (hdCnt > 1) atkCands.push(`attack ${hdCnt}`, `attack_${hdCnt}`, `attack${hdCnt}`);
      if (stateCtx.damageIndex > 0) atkCands.push(`attack_damage${stateCtx.damageIndex}`);
      atkCands.push(...rigAtkClips, "attack", "attack1", "attack2", "head_fire", "attack_loop", "shoot", "lob", "special");
      const aKey = firstExistingClip(pam, atkCands);
      if (aKey) return { clip: aKey, t: p.attackAnimElapsed || 0 };
    }

    // Manual Aiming / EscapeRoot Selected branch (PlantBanana, PlantMissileToe, PlantHollyKnight, PlantEscapeRoot)
    if (stateCtx.isAiming || stateCtx.selected) {
      const selSlots = _collectSlotClips(rigInfo, [46, 33, 55], pam, { ...stateCtx, selected: true });
      const isEscapeRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_EscapeRoot"));
      if (isEscapeRig) {
        const selEl = typeof p._erSelectElapsed === "number" ? p._erSelectElapsed : 99;
        const startDurEr = getClipDuration(pam, "active_start", 23.0 / 30.0);
        if (selEl < startDurEr && hasClip(pam, "active_start")) {
          return { clip: _findActualClipKey(pam, "active_start") || "active_start", t: selEl };
        }
        const loopHitEr = firstExistingClip(pam, ["active_loop", "plant_active_loop", "idle_above"]);
        if (loopHitEr) return { clip: loopHitEr, t: selEl < 90 ? Math.max(0, selEl - startDurEr) : idleT };
      }
      const isHollyRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_HollyKnight"));
      const aimCands = isHollyRig
        ? ["ready", "aim", "aim_loop", "active_loop", ...selSlots, ...rigIdleClips, "idle"]
        : ["ready_idle", "aim", "aim_loop", "ready", "active_loop", "armed_idle", ...selSlots, ...rigIdleClips, "idle"];
      const aimHit = firstExistingClip(pam, aimCands);
      if (aimHit) return { clip: aimHit, t: idleT };
    }

    if (
      (p.actionElapsed || 0) > 0 &&
      hasClip(pam, "attack") &&
      (!hasClip(pam, "idle") || p._hotPotatoMelting || (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_HotPotato")))
    ) {
      const actEl = Math.max(0, p.actionElapsed || 0);
      const isHotPotatoRig = Boolean(p._hotPotatoMelting || (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_HotPotato")));
      if (isHotPotatoRig) {
        const atkKeyHp = _findActualClipKey(pam, "attack") || "attack";
        const atkNativeHp = getClipDuration(pam, atkKeyHp, 140.0 / 30.0);
        const landDurHp = Number(p._hpLandDur ?? (27.0 / 30.0));
        const meltDurHp = Math.max(0.25, Number(p._hpMeltDur ?? p._hotPotatoTotalDur ?? 2.5));
        const fadeDurHp = Math.max(0.2, Number(p._hpFadeDur ?? (29.0 / 30.0)));
        let hpClipT = 0;
        if (actEl < landDurHp) {
          hpClipT = (actEl / Math.max(0.05, landDurHp)) * (27.0 / 30.0);
        } else if (actEl < landDurHp + meltDurHp) {
          const uM = Math.min(1.0, Math.max(0.0, (actEl - landDurHp) / meltDurHp));
          hpClipT = (27.0 + uM * 83.0) / 30.0;
        } else {
          const uF = Math.min(1.0, Math.max(0.0, (actEl - landDurHp - meltDurHp) / fadeDurHp));
          hpClipT = (110.0 + uF * 29.0) / 30.0;
        }
        return { clip: atkKeyHp, t: Math.min(atkNativeHp - 1.0 / 60.0, hpClipT) };
      }
      const atkIntroKey = _findActualClipKey(pam, "attack") || "attack";
      const introDurGb = getClipDuration(pam, atkIntroKey, 30.0 / 30.0);
      if (actEl < introDurGb || !hasClip(pam, "attack1")) {
        return { clip: atkIntroKey, t: actEl };
      }
      const atkLoopKey = _findActualClipKey(pam, "attack1") || "attack1";
      const loopDurGb = Math.max(0.2, getClipDuration(pam, atkLoopKey, 20.0 / 30.0));
      return { clip: atkLoopKey, t: (actEl - introDurGb) % loopDurGb };
    }

    // Shadow-powered / Helped branch (slots 61, 60, 39, 38)
    if (p.shadowPowered) {
      const helpedClips = _collectSlotClips(rigInfo, [61, 60, 39, 38], pam, stateCtx);
      const spIdle = firstExistingClip(pam, [...helpedClips, "powered_idle", "shadow_idle", "moon_idle", "active_loop", "idle2"]);
      if (spIdle) return { clip: spIdle, t: idleT };
    }

    // Shielded PF armor / permanent PF boost idle branch (e.g. Cactus idle_plantfood..idle_plantfood4, Explode-O-Nut stage-3 blinking plantfood3)
    if (stateCtx.pfArmorActive || stateCtx.pfPermanentBoost) {
      const isExplodeNutRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_ExplodeONut"));
      if (isExplodeNutRig && stateCtx.pfArmorActive) {
        const pfRatioEon = (p.pfArmorMaxHp || 0) > 0 ? Math.max(0, Math.min(1, (p.pfArmorHp || 0) / p.pfArmorMaxHp)) : 1.0;
        if (_computeThreeStageDamage(pfRatioEon) >= 2 && hasClip(pam, "plantfood3")) {
          const eonPf3Key = _findActualClipKey(pam, "plantfood3") || "plantfood3";
          const eonPf3Dur = Math.max(0.2, getClipDuration(pam, eonPf3Key, 48.0 / 30.0));
          return { clip: eonPf3Key, t: idleT % eonPf3Dur };
        }
        const eonIdlePool = ["idle3", "idle2", "idle3", "idle"].map((k) => _findActualClipKey(pam, k)).filter(Boolean);
        if (eonIdlePool.length > 0) {
          const segDur = 50.0 / 30.0;
          const idxEon = Math.floor(Math.max(0, idleT) / segDur) % eonIdlePool.length;
          return { clip: eonIdlePool[idxEon], t: Math.max(0, idleT) % segDur };
        }
      }
      const shClips = _collectSlotClips(rigInfo, [37, 33], pam, stateCtx).filter((c) => {
        const cl = String(c || "").toLowerCase();
        if (!cl || cl === "plantfood_off" || /^(?:damage\d*|idle2?_damage\d*|dmg\d*)/.test(cl)) return false;
        if (!allowPfIdleTokens && isPfClipToken(cl) && !/^idle_plantfood\d*$/.test(cl)) return false;
        return true;
      });
      const arSuffix = stateCtx.pfArmorActive && stateCtx.pfArmorIndex > 0 ? String(stateCtx.pfArmorIndex + 1) : "";
      const shHit = firstExistingClip(pam, [...shClips, ...(arSuffix ? [`idle_plantfood${arSuffix}`] : []), "idle_plantfood"]);
      if (shHit) return { clip: shHit, t: idleT };
    }

    // Multi-stage / multi-head / leaf-count / column-zone idle variants
    const stg = stateCtx.stageOne;
    const isStageRig = !!(
      stg > 1 ||
      hasClip(pam, "lvl1_idle") ||
      hasClip(pam, "idle_stage1") ||
      hasClip(pam, "idle_stage1_") ||
      hasClip(pam, "stage1_idle") ||
      hasClip(pam, "stage1_idle1") ||
      (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Reincarnation"))
    );
    if (isStageRig) {
      const stgIdle = firstExistingClip(pam, [
        `lvl${stg}_idle`,
        `idle_stage${stg}`,
        `idle_stage${stg}_`,
        `idle_stage${stg}_2`,
        `stage${stg}_idle`,
        `stage${stg}_idle1`,
        `idle${stg}`,
      ]);
      if (stgIdle) return { clip: stgIdle, t: idleT };
    }

    const isLeafRig = !!(
      (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_ChardGuard")) ||
      hasClip(pam, "idle_leaves3") ||
      hasClip(pam, "idle0")
    );
    if (isLeafRig && typeof p.leaves === "number") {
      const lv = Math.max(0, Math.min(3, Math.round(p.leaves)));
      if (lv > 0 && p._chardProxReady) {
        const prEl = p._chardProxElapsed || 0;
        const prepClip = firstExistingClip(pam, [`attack_leaves${lv}`]);
        const prepDur = prepClip ? getClipDuration(pam, prepClip, 33.0 / 30.0) : 0;
        if (prepClip && prEl < prepDur) {
          return { clip: prepClip, t: prEl };
        }
        const rdyClip = firstExistingClip(pam, [`attack_idle_leaves${lv}`, `idle_leaves${lv}`]);
        if (rdyClip) return { clip: rdyClip, t: Math.max(0, prEl - prepDur) };
      }
      const lfFallback = lv >= 3 ? "idle" : lv === 2 ? "idle2" : lv === 1 ? "idle3" : "idle0";
      const lfHit = firstExistingClip(pam, [
        `idle_leaves${lv}`,
        `idle2_leaves${lv}`,
        `idle3_leaves${lv}`,
        lfFallback,
      ]);
      if (lfHit) return { clip: lfHit, t: idleT };
    }

    const hdCnt = Math.max(1, Number(p.heads || 1));
    if (hdCnt > 1) {
      const mhHit = firstExistingClip(pam, [`idle${hdCnt}`, `idle_${hdCnt}`, `idle ${hdCnt}`]);
      if (mhHit) return { clip: mhHit, t: idleT };
    }
    if (isLocZoneRig && stateCtx.colZone >= 0) {
      const czDmgCands = (stateCtx.colZone === 2 && stateCtx.damageIndex > 0)
        ? [`idle3_dmg${stateCtx.damageIndex}_1`, `idle3_dmg${stateCtx.damageIndex}`]
        : [];
      const czClips = _collectSlotClips(rigInfo, [33, 46], pam, stateCtx);
      const czHit = firstExistingClip(pam, [
        ...czDmgCands,
        `idle${stateCtx.colZone + 1}_1`,
        `idle${stateCtx.colZone + 1}`,
        ...czClips,
      ]);
      if (czHit) return { clip: czHit, t: idleT };
    }

    if ((p._holonutDieTimer || 0) > 0 && hasClip(pam, "die")) {
      return { clip: _findActualClipKey(pam, "die") || "die", t: p._holonutDieElapsed || 0 };
    }
    if (p.downed || stateCtx.downed || (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Holonut") && (p.hp || 0) <= 1)) {
      const downHit = firstExistingClip(pam, ["projector_idle", "projector", "downed_idle", "idle"]);
      if (downHit) return { clip: downHit, t: idleT };
    }
    if ((p._holonutRecoverTimer || 0) > 0 && hasClip(pam, "recover")) {
      return { clip: _findActualClipKey(pam, "recover") || "recover", t: p._holonutRecoverElapsed || 0 };
    }
    // CRITICAL ENGINE LAW: across all 171 plant PAMs, "water" & "zen_idle" are Zen Garden watering-can / aquarium-bowl clips
    // (e.g. Tangle Kelp's glass fishbowl tanglekelp_125x64 + 87x65, Lily Pad's 124x86 cell-wide water cup) - NEVER select them on the lawn!

    // Damage state branch (slots 46, 47, 56 - NEVER slot 37 GetPlantfoodEndAnimName, ONLY genuine damage clips;
    // armored Wall-nut/Explode-O-Nut keep swaying 'idle' while pfArmorActive because their 'damage*' clips omit wallnut_plantfood_armor_* layers)
    const hasOverlayPfArmor = Boolean(
      stateCtx.pfArmorActive &&
      rigInfo &&
      rigInfo.chainSet &&
      (rigInfo.chainSet.has("PlantAnimRig_Wallnut") || rigInfo.chainSet.has("PlantAnimRig_ExplodeONut"))
    );
    if (stateCtx.damageIndex > 0 && !hasOverlayPfArmor) {
      const isGenuineDamageClip = (c) => {
        const cl = String(c || "").toLowerCase();
        if (!cl || (!allowPfIdleTokens && isPfClipToken(cl))) return false;
        return /(?:^|_)damage\d*$|(?:^|_)dmg\d*(?:_\d+)?$|^projector|^downed_idle$/i.test(cl);
      };
      const dmgRigClips = _collectSlotClips(rigInfo, [46, 47, 56], pam, stateCtx).filter(isGenuineDamageClip);
      const dmgCands = stateCtx.damageIndex === 1
        ? ["damage", "idle_damage", "idle2_damage", "idle_damage1", "damage1", ...dmgRigClips]
        : stateCtx.damageIndex === 2
          ? ["damage2", "idle_damage2", "idle2_damage2", ...dmgRigClips, "damage", "idle_damage", "idle_damage1"]
          : [
              `damage${stateCtx.damageIndex}`,
              `idle_damage${stateCtx.damageIndex}`,
              "damage3",
              "idle_damage3",
              ...dmgRigClips,
              "damage2",
              "idle_damage2",
              "damage",
              "idle_damage",
            ];
      if (stateCtx.downed) dmgCands.unshift("projector", "projector_idle", "downed_idle");
      const dmgHit = firstExistingClip(pam, dmgCands);
      if (dmgHit) return { clip: dmgHit, t: idleT };
    }

    // 4-stage recharge progression (PlantAnimRig_Caulipower @ 0xf491a4 & PlantAnimRig_ElectricBlueberry @ 0xf0b5f0, slot 67)
    const isCaulipowerRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Caulipower"));
    const isElectricBlueberryRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_ElectricBlueberry"));
    if (isCaulipowerRig || isElectricBlueberryRig) {
      const remCd = Math.max(0, typeof p.fireTimer === "number" ? p.fireTimer : 0);
      const maxCd = Math.max(1.0, Number(p._lastFireRechargeDur || p.fireInterval || (isCaulipowerRig ? 9.0 : 12.0)));
      const isReadyStage = remCd <= 0.05 || (typeof p.pendingShotTimer === "number" && p.pendingShotTimer >= 0);
      const chargeProg = Math.max(0, Math.min(0.9999, 1.0 - remCd / maxCd));
      const stageIdx = isReadyStage
        ? 3
        : Math.max(0, Math.min(3, Math.floor(chargeProg * 4.0)));
      if (isCaulipowerRig) {
        const cpStageClip = firstExistingClip(pam, [`idle${stageIdx + 1}_1`, "idle4_1", "idle1_1"]);
        if (cpStageClip) return { clip: cpStageClip, t: idleT };
      } else {
        const ebPools = [
          ["idle1_1", "idle1_2"],
          ["idle2_1", "idle2_2", "idle2_3", "idle2_4"],
          ["idle3_1", "idle3_2", "idle3_3"],
          ["idle4_1", "idle4_2", "idle4_3"],
        ];
        const pool = (ebPools[stageIdx] || ebPools[3]).map((k) => _findActualClipKey(pam, k)).filter(Boolean);
        if (pool.length > 0) {
          if (p._ebStageIdx !== stageIdx || !p._ebActiveClip || !pool.includes(p._ebActiveClip)) {
            p._ebStageIdx = stageIdx;
            p._ebVariantCounter = (p._ebVariantCounter || 0) + 1;
            p._ebActiveClip = pool[p._ebVariantCounter % pool.length];
            p._ebClipStartT = idleT;
          } else {
            const curDur = Math.max(0.25, getClipDuration(pam, p._ebActiveClip, 1.5));
            if (idleT - (p._ebClipStartT || 0) >= curDur) {
              p._ebVariantCounter = (p._ebVariantCounter || 0) + 1;
              p._ebActiveClip = pool[p._ebVariantCounter % pool.length];
              p._ebClipStartT = idleT;
            }
          }
          return { clip: p._ebActiveClip, t: Math.max(0, idleT - (p._ebClipStartT || 0)) };
        }
      }
    }

    // Coconut Cannon armed state (PlantAnimRig_CoconutCannon slot 33 @ 0xeb86ec):
    // Weighted random armed clips: idle (weight 10), idle2 (weight 5), idle3 bounce (weight 1) ONLY while armed (reloadTimer <= 0).
    if (String(p.id || "").toLowerCase() === "lilypad" && hasClip(pam, "idle2") && hasClip(pam, "idle3")) {
      return selectLilyPadIdle(p, idleT, pam);
    }

    const isCoconutRig = Boolean(rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_CoconutCannon"));
    if (isCoconutRig && (p.reloadTimer || 0) <= 0) {
      const cIdle1 = _findActualClipKey(pam, "idle");
      const cIdle2 = _findActualClipKey(pam, "idle2") || cIdle1;
      const cIdle3 = _findActualClipKey(pam, "idle3") || cIdle1;
      if (cIdle1) {
        if (!p._ccArmedClip || typeof p._ccArmedStartT !== "number" || idleT < p._ccArmedStartT) {
          p._ccArmedClip = cIdle1;
          p._ccArmedStartT = idleT;
          p._ccArmedLoopsSinceBounce = 0;
        } else {
          const ccDur = Math.max(0.3, getClipDuration(pam, p._ccArmedClip, 1.0));
          if (idleT - p._ccArmedStartT >= ccDur) {
            p._ccArmedStartT = idleT;
            p._ccArmedLoopsSinceBounce = (p._ccArmedLoopsSinceBounce || 0) + 1;
            // Guarantee natural periodic bounce while respecting 10:5:1 C++ weight distribution
            const roll = Math.random() * 16.0;
            if (cIdle3 && (roll >= 15.0 || p._ccArmedLoopsSinceBounce >= 7)) {
              p._ccArmedClip = cIdle3;
              p._ccArmedLoopsSinceBounce = 0;
            } else if (cIdle2 && roll >= 10.0) {
              p._ccArmedClip = cIdle2;
            } else {
              p._ccArmedClip = cIdle1;
            }
          }
        }
        return { clip: p._ccArmedClip, t: Math.max(0, idleT - p._ccArmedStartT) };
      }
    }

    // Lily Pad lawn idle cycle: strictly idle3 (65f), idle4 (93f), idle5 (97f small side Bubble_Burst) - NEVER Zen Garden "water" (124x86 cell-wide cup!)
    if (hasClip(pam, "idle5") && hasClip(pam, "idle3") && _getClipFrameCount(pam, resolveClip(pam, "idle")) <= 4) {
      const lpPool = ["idle3", "idle4", "idle5"].map((k) => _findActualClipKey(pam, k)).filter(Boolean);
      if (lpPool.length > 0) {
        if (!p._lpIdleClip || !lpPool.includes(p._lpIdleClip) || typeof p._lpIdleStartT !== "number" || idleT < p._lpIdleStartT) {
          p._lpIdleIdx = 0;
          p._lpIdleClip = lpPool[0];
          p._lpIdleStartT = idleT;
        } else {
          const lpDur = Math.max(0.5, getClipDuration(pam, p._lpIdleClip, 2.5));
          if (idleT - p._lpIdleStartT >= lpDur) {
            p._lpIdleIdx = ((p._lpIdleIdx || 0) + 1) % lpPool.length;
            p._lpIdleClip = lpPool[p._lpIdleIdx];
            p._lpIdleStartT = idleT;
          }
        }
        return { clip: p._lpIdleClip, t: Math.max(0, idleT - p._lpIdleStartT) };
      }
    }

    // Tangle Kelp ocean idle variations: strictly idle (52f), idle2 (52f), idle3 (52f) - NEVER Zen Garden fishbowl "water" or "zen_idle"!
    if (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_TangleKelp")) {
      const tkPool = ["idle", "idle2", "idle3"].map((k) => _findActualClipKey(pam, k)).filter(Boolean);
      if (tkPool.length > 0) {
        if (!p._tkIdleClip || !tkPool.includes(p._tkIdleClip) || typeof p._tkIdleStartT !== "number" || idleT < p._tkIdleStartT) {
          p._tkIdleIdx = 0;
          p._tkIdleClip = tkPool[0];
          p._tkIdleStartT = idleT;
        } else {
          const tkDur = Math.max(0.5, getClipDuration(pam, p._tkIdleClip, 52.0 / 30.0));
          if (idleT - p._tkIdleStartT >= tkDur) {
            p._tkIdleIdx = ((p._tkIdleIdx || 0) + 1) % tkPool.length;
            p._tkIdleClip = tkPool[p._tkIdleIdx];
            p._tkIdleStartT = idleT;
          }
        }
        return { clip: p._tkIdleClip, t: Math.max(0, idleT - p._tkIdleStartT) };
      }
    }

    // Garlimite (POPANIM_PLANT_GARLIMITE / ailmint): OBB IdleAnimationWeights locks healthy idle strictly to "idle" (80f),
    // while Chili Bean (sharing plantfood3/plantfood4 clip names) continues to OBB IdleAnimationWeights {idle:50, idle2:49, idle3:1}.
    if (String((p && p.id) || "").toLowerCase() !== "chilibean" && hasClip(pam, "plantfood4") && hasClip(pam, "plantfood3") && hasClip(pam, "idle")) {
      return { clip: _findActualClipKey(pam, "idle") || "idle", t: idleT };
    }

    // Chomper periodic lick/scratch idle variations (idle 60f, idle2 60f, idle3 71f lick, idle4 92f scratch)
    if (rigInfo && rigInfo.chainSet && rigInfo.chainSet.has("PlantAnimRig_Chomper")) {
      const chPool = ["idle", "idle2", "idle", "idle3", "idle2", "idle4"].map((k) => _findActualClipKey(pam, k)).filter(Boolean);
      if (chPool.length > 1) {
        if (!p._chIdleClip || typeof p._chIdleStartT !== "number" || idleT < p._chIdleStartT) {
          p._chIdleIdx = 0;
          p._chIdleClip = chPool[0];
          p._chIdleStartT = idleT;
        } else {
          const chDur = Math.max(0.8, getClipDuration(pam, p._chIdleClip, 2.0));
          if (idleT - p._chIdleStartT >= chDur) {
            p._chIdleIdx = ((p._chIdleIdx || 0) + 1) % chPool.length;
            p._chIdleClip = chPool[p._chIdleIdx];
            p._chIdleStartT = idleT;
          }
        }
        return { clip: p._chIdleClip, t: Math.max(0, idleT - p._chIdleStartT) };
      }
    }

    // OBB IdleAnimationWeights support (e.g. Shrinking Violet {"idle":70, "idle2":15, "idle3":15} periodic peek)
    if (!p._isPreviewGhost && p.armed !== false && Number(p.hp ?? 1) >= Number(p.maxHp ?? 1) * 0.66) {
      const rawWeightsObj = (p && p.idleAnimationWeights && typeof p.idleAnimationWeights === "object")
        ? p.idleAnimationWeights
        : (p && p.obb && p.obb.props && p.obb.props.objdata && p.obb.props.objdata.IdleAnimationWeights)
        || (p && p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata && p.plantCat.obb.props.objdata.IdleAnimationWeights)
        || null;
      if (rawWeightsObj && typeof rawWeightsObj === "object") {
        const wEntries = [];
        let totalW = 0;
        for (const [rawClipKey, rawW] of Object.entries(rawWeightsObj)) {
          const wNum = Number(rawW);
          if (!Number.isFinite(wNum) || wNum <= 0) continue;
          if (/plantfood|^zen_|_zen$|^water$/i.test(rawClipKey)) continue;
          const actualKey = _findActualClipKey(pam, rawClipKey);
          if (!actualKey) continue;
          wEntries.push({ clip: actualKey, weight: wNum });
          totalW += wNum;
        }
        if (wEntries.length > 1 && totalW > 0) {
          wEntries.sort((a, b) => b.weight - a.weight);
          const primaryClipW = wEntries[0].clip;
          const secondaryEntries = wEntries.slice(1);
          const secondaryTotalW = secondaryEntries.reduce((acc, e) => acc + e.weight, 0);
          const pickWeightedIdle = (forceSecondary) => {
            const pool = forceSecondary && secondaryEntries.length > 0 ? secondaryEntries : wEntries;
            const poolTotal = forceSecondary && secondaryEntries.length > 0 ? secondaryTotalW : totalW;
            let r = Math.random() * poolTotal;
            for (let wi = 0; wi < pool.length; wi++) {
              r -= pool[wi].weight;
              if (r <= 0) return pool[wi].clip;
            }
            return pool[pool.length - 1].clip;
          };
          if (!p._iwState || typeof p._iwState.startT !== "number" || idleT < p._iwState.startT) {
            p._iwState = {
              clip: primaryClipW,
              startT: idleT,
              primaryRun: 1,
            };
          } else {
            const curIwDur = Math.max(0.5, getClipDuration(pam, p._iwState.clip, 1.6667));
            if (idleT - p._iwState.startT >= curIwDur) {
              const forcePeek = p._iwState.clip === primaryClipW && (p._iwState.primaryRun || 0) >= 3;
              const nextClipW = pickWeightedIdle(forcePeek);
              p._iwState.primaryRun = nextClipW === primaryClipW ? ((p._iwState.primaryRun || 0) + 1) : 0;
              p._iwState.clip = nextClipW;
              p._iwState.startT = idleT;
              p._ccSkipBlendOnce = true;
            }
          }
          return { clip: p._iwState.clip, t: Math.max(0, idleT - p._iwState.startT) };
        }
      }
    }

    const armedAboveCands = (p.armed === true && hasClip(pam, "plant_idle"))
      ? ["idle_above", "active_loop", "plant_active_loop"]
      : [];
    const baseIdle = firstExistingClip(pam, [...armedAboveCands, ...rigIdleClips, "idle", "animation", "loop"]);
    const liveSimAnimT = (sim && typeof sim.animTime === "number") ? sim.animTime : 0;
    const resolvedIdleT = typeof p._armedAtAnimTime === "number"
      ? (Math.max(0, liveSimAnimT - p._armedAtAnimTime) + Number(p._justArmedIdleOffset || 0))
      : (typeof p._armedAtClock === "number"
          ? (Math.max(0, (typeof p.animClock === "number" ? p.animClock : idleT) - p._armedAtClock) + Number(p._justArmedIdleOffset || 0))
          : idleT);
    return { clip: baseIdle || Object.keys(pam.clips)[0] || "idle", t: resolvedIdleT };
  }

  /* ===================== ZOMBIE LOCOMOTION, ROOT MOTION & CLIP SELECTOR ===================== */
  function _buildZombieStateCtx(z, hpRatioOverride) {
    const hpRatio = typeof hpRatioOverride === "number"
      ? Math.max(0, Math.min(1, hpRatioOverride))
      : Math.max(0, Math.min(1, (z.hp ?? 1) / Math.max(1, z.maxHp ?? 1)));
    const damageIndex = typeof z.damageStage === "number" ? z.damageStage : _computeThreeStageDamage(hpRatio);
    const armorAlive = !!(
      z.invincible ||
      (z.armorHp || 0) > 0 ||
      (Array.isArray(z.armors) && z.armors.some((a) => a && !a.broken && !a.dropped && (a.invincible || (a.hp || 0) > 0)))
    );
    const isFlagCarrier = !!(z.isFlag || (z.flagType && z.flagType !== "noflag"));
    return {
      entity: z,
      damageIndex,
      rigState: z.eating ? 4 : 1,
      shrunk: !!z.shrunk,
      chilled: (z.chillTimer || 0) > 0,
      buttered: (z.butterTimer || 0) > 0,
      armDropped: !!z.armDropped,
      headDropped: !!(z.headDropped || z.bleedingOut || z.dyingHeadless || z.mowedDown),
      barrelBroken: !!z.barrelBroken,
      jamActive: !!(z.jamActive || z.discoMode),
      dancing: !!z.cowboyDanceState,
      running: !!((z.isAllStar && !z.tackled) || (z.isNewspaper && (z._newspaperEnraging && (z.smashTimer || 0) > 0 && typeof z.updateStateDiscardNewspaper === "function" ? (z.updateStateDiscardNewspaper(z.m_board || null, 0), false) : z.enraged)) || (z.isBull && !z.thrownRider)),
      rolling: !!z.rolling,
      barrelDamageIndex: typeof z.barrelDamageIndex === "number"
        ? z.barrelDamageIndex
        : ((z.barrelBroken || hpRatio <= 0) ? 3 : damageIndex),
      flagType: isFlagCarrier ? 1 : 0,
      helmType: typeof z.helmType === "number" ? z.helmType : 0,
      helmDamageIndex: typeof z.helmDamageIndex === "number" ? z.helmDamageIndex : 0,
      hasBalloon: !z.balloonPopped,
      hasShovel: !z.shovelLost,
      hasSurfboard: !z.droppedSurfboard && !z.surfboardLost,
      hasNewspaper: armorAlive && !z.newspaperLost && !z.enraged,
      hasShield: (armorAlive && !z.sarcophagusBroken && !z.barrelBroken && !z.newspaperLost) || (Boolean(z.isSurfer) && !z.droppedSurfboard && !z.surfboardLost),
      hasLaptop: !z.laptopLost && !z.laptopThrown && (armorAlive || Boolean(z.isHelpdesk)),
      hasStilts: !z.stiltsLost,
      isHanging: !!z.parachutePhase,
      isFalling: (z.airDropTimer || 0) > 0,
      isKicked: !!z.kicked,
      catastrophicDamage: hpRatio <= 0.25,
      playingIdle: false,
      isCovered: !!z.isCovered,
      hasCritters: !z.releasedCritters,
    };
  }

  function pickZombieLocomotionClip(z, zpam, rigInfo) {
    if (!zpam || !zpam.clips) return { clip: "walk", rateMul: 1.0 };
    const rInfo = (rigInfo && rigInfo.slotMap) ? rigInfo : getRigClassInfo(z, zpam, "ZombieAnimRig_Basic");
    const stateCtx = _buildZombieStateCtx(z);

    if (z.cowboyDanceState && z.cowboyDanceState.phase === "loop" && hasClip(zpam, "dance loop")) {
      return { clip: _findActualClipKey(zpam, "dance loop"), rateMul: 1.0 };
    }
    // ZombieTreasureYeti::vfunc_204 (0xb68fac): retreating Yeti plays 180-frame walk_backwards loop
    if ((z.m_state === 16 || z.m_cppState === 16 || z._yetiEscaping) && hasClip(zpam, "walk_backwards")) {
      return { clip: _findActualClipKey(zpam, "walk_backwards") || "walk_backwards", rateMul: 1.0 };
    }
    // POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS: stage jam idle clips (idle_punk, idle_newwave, idle_hiphop, idle_8bit, idle_metal)
    if (hasClip(zpam, "idle_punk") && hasClip(zpam, "idle_metal")) {
      const jamOrder = Array.isArray(z.zombossStageJamOrder) ? z.zombossStageJamOrder : ["jam_punk", "jam_pop", "jam_rap", "jam_8bit", "jam_metal"];
      const rawJam = String(z._activeBoardJam || jamOrder[Math.max(0, Number(z.zombossStageIdx || 0)) % jamOrder.length] || "jam_punk").toLowerCase();
      const jamToClip = rawJam.includes("metal") ? "idle_metal"
        : (rawJam.includes("8bit") ? "idle_8bit"
        : (rawJam.includes("rap") || rawJam.includes("hiphop") ? "idle_hiphop"
        : (rawJam.includes("pop") || rawJam.includes("ballad") || rawJam.includes("newwave") ? "idle_newwave" : "idle_punk")));
      const hitZbJam = firstExistingClip(zpam, [jamToClip, "idle_punk"]);
      if (hitZbJam) return { clip: hitZbJam, rateMul: 1.0 };
    }
    if (z.jamActive) {
      const rigJamWalk = _collectSlotClips(rInfo, [59, 33], zpam, stateCtx);
      const jamWalk = firstExistingClip(zpam, [...rigJamWalk, "walk_jam", "jam_walk"]);
      if (jamWalk) return { clip: jamWalk, rateMul: 1.15 };
    }
    if (z.isStandaloneBarrel && hasClip(zpam, "roll")) {
      return { clip: _findActualClipKey(zpam, "roll") || "roll", rateMul: (z._barrelPushed && !z._barrelGrindingPlant) ? 1.0 : 0.0 };
    }
    if (z.pushingBlocks || (z.isBarrelRoller && !z.barrelBroken) || (z.isArcade && z.pushingArcade)) {
      const pC = firstExistingClip(zpam, ["push", "carry", "walk"]);
      if (pC) return { clip: pC, rateMul: 1.0 };
    }
    // ZombieAnimRig_PirateBarrelPusher::vfunc_59 (0xbc6780): switch to walk2 once barrel is released/broken
    if (z.isBarrelRoller && z.barrelBroken && hasClip(zpam, "walk2")) {
      return { clip: _findActualClipKey(zpam, "walk2") || "walk2", rateMul: 1.0 };
    }
    // ZombieAnimRig_PirateCaptain (0xbcbd14): switch to walk2 while parrot is away, dead, or shrunk-detached
    if (z.isPirateCaptain && (z._parrotAway || z._parrotDead || z._parrotShrunkGone) && hasClip(zpam, "walk2")) {
      return { clip: _findActualClipKey(zpam, "walk2") || "walk2", rateMul: 1.0 };
    }
    if (z._jesterSpinState) {
      const js = z._jesterSpinState;
      const wantJC = js.phase === "spinup" ? "spinup" : (js.phase === "spindown" ? "spindown" : (js.moving ? "spin_walk" : "spin"));
      const hitJC = firstExistingClip(zpam, [wantJC, "spin", "spin_walk"]);
      if (hitJC) return { clip: hitJC, rateMul: 1.0 };
    }
    if (z.isJester && z.spinning) {
      const jC = firstExistingClip(zpam, ["spin", "juggle", "special", "walk2", "walk"]);
      if (jC) return { clip: jC, rateMul: 1.6 };
    }
    if (hasClip(zpam, "lvl1_tiger_attack")) {
      const tStg = Math.max(1, Math.min(3, Number(z.tigerStage || 1)));
      const tgC = firstExistingClip(zpam, [`lvl${tStg}_tiger_attack`, "lvl1_tiger_attack"]);
      if (tgC) return { clip: tgC, rateMul: 1.0 };
    }
    // ZombieModernBalloon::vfunc_124 (0xbbbb4c) & ZombieFutureJetpack::vfunc_124 (0xb442d0): POPANIM_ZOMBIE_ZOMBIE_MODERN_BALLOON loops "fly" while airborne
    if (z.isBalloon || (rInfo && rInfo.rigClass === "ZombieAnimRig_ModernBalloon") || (z.isJetpack && hasClip(zpam, "fly") && hasClip(zpam, "fly_start"))) {
      const flyingNow = !z.balloonPopped && Boolean(z.isBalloon || z.isJetpack || z.flying || z.isSpawnedFlying);
      const bC = flyingNow
        ? firstExistingClip(zpam, ["walk_fly", "fly", "idle_fly", "walk"])
        : firstExistingClip(zpam, ["walk_ground", "walk2", "walk"]);
      if (bC) return { clip: bC, rateMul: 1.0 };
    }
    // ZombiePharaoh::vfunc_204 (0xb1f114), ZombiePharaoh::vfunc_206 (0xb1f5c4) & ZombieAnimRig_Sarcophagus::vfunc_59 (0xd24c04): busted sarcophagus Pharaoh sprints in 65-frame walk_norm
    if (z.isSarcophagus && z.sarcophagusBroken) {
      if (z.m_pharaohState === 16 && !(z.smashTimer > 0) && typeof z.exitStateBreakSarcophagus === "function") {
        z.m_pharaohState = 1;
        z.exitStateBreakSarcophagus(sim, 1);
      }
      if (hasClip(zpam, "walk_norm")) {
        return { clip: _findActualClipKey(zpam, "walk_norm") || "walk_norm", rateMul: 1.0 };
      }
    }
    // ZombieLostCityBug state 17 (vfunc_207 -> sub_b9b6e8) loops "fly" while it passes over plants
    if (z.isBug && z._bugFly === "over" && hasClip(zpam, "fly")) {
      return { clip: _findActualClipKey(zpam, "fly") || "fly", rateMul: 1.0 };
    }
    if (z.isPoleVaulter && !z.vaulted) {
      const pvRun = firstExistingClip(zpam, ["run_pole", "walk_pole", "run", "walk"]);
      if (pvRun) return { clip: pvRun, rateMul: 1.25 };
    }
    if (z.isStiltwalker) {
      const stW = firstExistingClip(zpam, z.stiltsLost ? ["stilt_zombie_walk_stage2", "walk2", "walk"] : ["stilt_zombie_walk_stage1", "walk"]);
      if (stW) return { clip: stW, rateMul: 1.0 };
    }
    if (z.isParrot || z.isDove) {
      if ((z._parrotPhase === "carry" || z._parrotPhase === "lift") && hasClip(zpam, "carry")) return { clip: _findActualClipKey(zpam, "carry"), rateMul: 1.0 };
      if (z._parrotFlyRight) {
        const pRet = firstExistingClip(zpam, ["fly back", "fly_back", "fly"]);
        if (pRet) return { clip: pRet, rateMul: 1.0 };
      }
      const pFly = firstExistingClip(zpam, ["fly", "walk"]);
      if (pFly) return { clip: pFly, rateMul: 1.0 };
    }
    // ZombieModernAllStar::vfunc_204 (0xbb94b8) plays "run" in ZMASZS_Running (!z.tackled); Zombie::vfunc_123 (0xc50324) plays "walk" in ZS_Walk (z.tackled)
    if (hasClip(zpam, "walk") && hasClip(zpam, "run") && Array.isArray(z.classChain) && z.classChain.includes("ZombieModernAllStar") && !z.classChain.includes("ZombieBigHeadAllStar")) {
      const wantRun = !z.tackled;
      return {
        clip: wantRun ? (_findActualClipKey(zpam, "run") || "run") : (_findActualClipKey(zpam, "walk") || "walk"),
        rateMul: 1.0,
      };
    }
    // ZombieAnimRig_ModernAllStar::vfunc_0 (0xbba134) & ZombieDinoBully::vfunc_0 (0xb0aaa4): POPANIM_ZOMBIE_ZOMBIE_MODERN_ALLSTAR swaps walk (20f sprint) and run (90f walk)
    if (hasClip(zpam, "walk") && hasClip(zpam, "run") && (z.isAllStar || (rInfo && rInfo.rigClass === "ZombieAnimRig_ModernAllStar") || (Array.isArray(z.classChain) && z.classChain.includes("ZombieDinoBully")))) {
      const wObj = resolveClip(zpam, "walk");
      const rObj = resolveClip(zpam, "run");
      const wLen = wObj ? _getClipFrameCount(zpam, wObj) : 90;
      const rLen = rObj ? _getClipFrameCount(zpam, rObj) : 20;
      if (Math.abs(wLen - rLen) >= 25) {
        const sprintKey = wLen < rLen ? (_findActualClipKey(zpam, "walk") || "walk") : (_findActualClipKey(zpam, "run") || "run");
        const walkKey = wLen < rLen ? (_findActualClipKey(zpam, "run") || "run") : (_findActualClipKey(zpam, "walk") || "walk");
        const wantSprint = Boolean(z.isAllStar && !z.tackled);
        return { clip: wantSprint ? sprintKey : walkKey, rateMul: wantSprint ? 1.35 : 1.0 };
      }
    }
    if ((z.isAllStar && !z.tackled) || ((z.isNewspaper && !z.isHelpdesk) && z.enraged) || (z.isBull && (z._bullCharging !== undefined ? z._bullCharging : !z.thrownRider))) {
      const rC = firstExistingClip(zpam, ["run", "bull run", "charge", "chair_walk", "walk2", "walk"]);
      if (rC) return { clip: rC, rateMul: 1.35 };
    }
    if (z._isStandaloneBullRiderImp || (!z.isBull && (hasClip(zpam, "imp walk") || hasClip(zpam, "zombie walk")) && hasClip(zpam, "bull walk"))) {
      const iw = firstExistingClip(zpam, ["zombie walk", "imp walk", "walk"]);
      if (iw) return { clip: iw, rateMul: 1.0 };
    }
    if (z.isBull) {
      const bw = firstExistingClip(zpam, ["bull walk", "walk"]);
      if (bw) return { clip: bw, rateMul: 1.0 };
    }
    // ZombieAnimRig_Zcorp_Racer::vfunc_59 (0xbf1138): select "chair_walk" while seated on office chair even though PAM also contains on-foot "walk"
    if (((z.isZcorpChair && !z.racerSlammed && z.zombieClass !== "ZombieZcorpRacerZombie") || !hasClip(zpam, "walk")) && hasClip(zpam, "chair_walk")) {
      return { clip: _findActualClipKey(zpam, "chair_walk") || "chair_walk", rateMul: 1.0 };
    }

    // ZombieEightiesPunk::vfunc_66 (0xb37fc0) & ZombieEightiesBreakDancer::vfunc_66 (0xb2df74): omit jam locomotion clips when !z.jamActive
    const rawRigWalkClips = _collectSlotClips(rInfo, [59, 33], zpam, stateCtx);
    const rigWalkClips = z.jamActive ? rawRigWalkClips : rawRigWalkClips.filter((c) => !/(?:^|_)jam(?:_|$)/i.test(String(c || "")));
    const wC = firstExistingClip(zpam, [
      ...rigWalkClips,
      ...(!z.releasedCritters ? ["walk with chickens", "tree_walk"] : []),
      ...(stateCtx.hasLaptop && !z.enraged ? ["laptop_walk"] : []),
      ...((z.isSurfer && !z.droppedSurfboard) ? ["walk_board"] : []),
      ...(stateCtx.hasShield && !z.enraged ? ["walk_newspaper", "walk_board"] : ["pharaoh_walk", "walk_unarmored"]),
      ...(!stateCtx.hasShovel ? ["walk_no_shovel"] : []),
      ...(!stateCtx.hasShield ? ["walk_norm"] : []),
      "walk",
      "walk1",
      "play",
      "laptop_walk",
      "roll",
      "walk_fly",
      "fly",
      "march",
      "skate",
      "chair_walk",
      "bull walk",
      "idle",
      "attack",
      "loop",
      "animation",
      "start",
    ]);
    return { clip: wC || Object.keys(zpam.clips)[0] || "walk", rateMul: 1.0 };
  }

  function _extractClipGroundTrackX(zpam, clipKey, clipObj, trackName) {
    if (!zpam || !clipObj) return null;
    if (Array.isArray(clipObj.groundX) && clipObj.groundX.length >= 2) {
      return clipObj.groundX;
    }
    let perClipCache = _pamGroundTrackCache.get(zpam);
    if (!perClipCache) {
      perClipCache = new Map();
      _pamGroundTrackCache.set(zpam, perClipCache);
    }
    const cacheKey = `${clipKey}|${trackName || "ground_swatch"}`;
    if (perClipCache.has(cacheKey)) return perClipCache.get(cacheKey);

    const layerMap = _getLayerSpriteMap(zpam);
    const frames = zpam.frames;
    const chains = zpam.chains;
    if (!layerMap || !Array.isArray(frames) || !frames.length || !Array.isArray(chains)) {
      perClipCache.set(cacheKey, null);
      return null;
    }
    const swatchSprites = new Set();
    if (trackName) _addSpritesByName(swatchSprites, layerMap, trackName);
    _addSpritesByName(swatchSprites, layerMap, "ground_swatch");
    _addSpritesByName(swatchSprites, layerMap, "ground_swatch_plane");
    if (!swatchSprites.size) {
      perClipCache.set(cacheKey, null);
      return null;
    }

    const start = typeof clipObj.start === "number" ? clipObj.start : 0;
    const count = _getClipFrameCount(zpam, clipObj);
    if (count < 2) {
      perClipCache.set(cacheKey, null);
      return null;
    }

    const gx = [];
    let foundCount = 0;
    let lastVal = 0;
    for (let i = 0; i < count; i++) {
      const fCalls = frames[start + i];
      const queryName=typeof trackName==='string'?trackName:trackName?.value??'ground_swatch';
      const nativeRows=zpam.nativeNamedPose?.origins?.[queryName];
      const raw=nativeRows?.[start+i];
      let frameX=raw?raw[1]+raw[3]:null;
      if (!nativeRows && Array.isArray(fCalls)) {
        for (let k = 0; k < fCalls.length; k++) {
          const dc = fCalls[k];
          const ch = chains[dc[8]];
          let hit = false;
          if (Array.isArray(ch)) {
            for (let s = 0; s < ch.length; s++) {
              if (swatchSprites.has(ch[s])) {
                hit = true;
                break;
              }
            }
          } else if (dc.length > 10 && swatchSprites.has(dc[10])) {
            hit = true;
          }
          if (hit) {
            frameX = dc[5];
            break;
          }
        }
      }
      if (frameX !== null) {
        lastVal = frameX;
        foundCount++;
        gx.push(frameX);
      } else {
        gx.push(lastVal);
      }
    }
    if (foundCount < 2) {
      perClipCache.set(cacheKey, null);
      return null;
    }
    // A clip bridged into a contiguous next clip loops all `count` frames (frame count-1 -> frame 0 is one more frame
    // step, see _h5_evalPamClipPoses60). Walk cycles usually author that last frame as a copy of frame 0's pose with the
    // swatch a full cycle ahead (seamRepeatsFirst): getClipDuration then loops count-1 frames and the last step ends on
    // that copy; an open loop advances its seam step by the mean step.
    const firstCalls = frames[start];
    const lastCalls = frames[start + count - 1];
    let seamRepeatsFirst = Array.isArray(firstCalls) && Array.isArray(lastCalls) && firstCalls.length === lastCalls.length;
    for (let k = 0; seamRepeatsFirst && k < firstCalls.length; k++) {
      const a = firstCalls[k];
      const b = lastCalls[k];
      if (a[0] !== b[0]) {
        seamRepeatsFirst = false;
        break;
      }
      const ch = chains[a[8]];
      if (Array.isArray(ch) && ch.some((s) => swatchSprites.has(s))) continue;
      for (let m = 1; m <= 6; m++) {
        if (Math.abs(a[m] - b[m]) > 0.05) {
          seamRepeatsFirst = false;
          break;
        }
      }
    }
    // The seam frame can also put the swatch back on frame 0 (west_bull "bull run": 138.5 ... 278.0, then 138.5). It is
    // then a plain copy of frame 0: the cycle is the first count-1 frames and the wrap advances by their mean step.
    // ZombieBull::vfunc_211 (0xae42a0) -> sub_8ddaa4 sets the run's anim rate from BullRunSpeed * 64 / the clip's
    // ground-track distance, so that distance is not zero (a zero track fell back to constant speed: sliding feet,
    // user-reported 2026-12-18)
    if (seamRepeatsFirst && count >= 3 && Math.abs(gx[count - 1] - gx[0]) < 0.01) {
      const trimmed = gx.slice(0, count - 1);
      trimmed.wrapStep = (trimmed[trimmed.length - 1] - trimmed[0]) / (trimmed.length - 1);
      trimmed.seamRepeatsFirst = false;
      clipObj._swatchSeamClosed = true;
      perClipCache.set(cacheKey, trimmed);
      return trimmed;
    }
    gx.wrapStep = seamRepeatsFirst ? 0 : (gx[count - 1] - gx[0]) / (count - 1);
    gx.seamRepeatsFirst = seamRepeatsFirst;
    // the ground swatch is an undrawn track layer, so a seam that repeats frame 0 everywhere else closes the loop
    // (_ensureClipTimelineMeta's frame diff counts the swatch, which sits a whole cycle ahead)
    if (seamRepeatsFirst) clipObj._swatchSeamClosed = true;
    perClipCache.set(cacheKey, gx);
    return gx;
  }

  // Per-frame x translation (PAM units) of a named layer in one clip, like the engine's rig layer lookup sub_9df948
  // (ZombieExplorer::vfunc_88 reads "torch_end_lit" and "zombie_expl_foot_inner_heel"). null when the layer is absent.
  const _pamLayerXCache = new WeakMap();
  function getClipLayerX(zpam, clipKey, layerName) {
    if (!zpam || !zpam.clips || !layerName) return null;
    const clipObj = resolveClip(zpam, clipKey);
    if (!clipObj) return null;
    let perPam = _pamLayerXCache.get(zpam);
    if (!perPam) {
      perPam = new Map();
      _pamLayerXCache.set(zpam, perPam);
    }
    const cacheKey = `${clipKey}|${layerName}`;
    if (perPam.has(cacheKey)) return perPam.get(cacheKey);
    const layerMap = _getLayerSpriteMap(zpam);
    const frames = zpam.frames;
    const chains = zpam.chains;
    const sprites = new Set();
    if (layerMap) _addSpritesByName(sprites, layerMap, layerName);
    const start = typeof clipObj.start === "number" ? clipObj.start : 0;
    const count = _getClipFrameCount(zpam, clipObj);
    if (!sprites.size || !Array.isArray(frames) || !Array.isArray(chains) || count < 1) {
      perPam.set(cacheKey, null);
      return null;
    }
    const xs = [];
    let found = 0;
    let last = 0;
    for (let i = 0; i < count; i++) {
      const fCalls = frames[start + i];
      let fx = null;
      if (Array.isArray(fCalls)) {
        for (let k = 0; k < fCalls.length && fx === null; k++) {
          const dc = fCalls[k];
          const ch = chains[dc[8]];
          const hit = Array.isArray(ch) ? ch.some((s) => sprites.has(s)) : (dc.length > 10 && sprites.has(dc[10]));
          if (hit) fx = dc[5];
        }
      }
      if (fx !== null) {
        last = fx;
        found++;
      }
      xs.push(fx !== null ? fx : last);
    }
    const res = found ? xs : null;
    perPam.set(cacheKey, res);
    return res;
  }

  // Native 0x9df948 reads sprite-local translations (ancestor sum), not
  // a flattened leaf image matrix. 0x1545b70 blends only a matched root object
  // with a frozen native PlayBlend snapshot; children keep their authored pose.
  const f32=Math.fround;
  function _nativeBlendComponent(old,current,blend) {
    if(!Number.isFinite(old)||!(blend?.total>0))return f32(current);
    const t=f32(blend.elapsed/blend.total), inv=f32(1-t);
    return f32(f32(old*inv)+f32(current*t));
  }
  function nativeNamedLayerOriginAt(pam,clip,frame,name,blend=null) {
    const c=typeof clip==='string'?resolveClip(pam,clip):clip;
    if(!c)return null;
    const relative=Math.trunc(frame),absolute=(Number(c.start)||0)+relative;
    if(relative<0||relative>=_getClipFrameCount(pam,c))return null;
    const row=pam?.nativeNamedPose?.origins?.[name]?.[absolute];
    if (row) {
      const [root,rx,ry,ix,iy]=row, old=blend?.roots?.[root];
      // Native 9dfb50 reads PopAnim +2c (image/PAM scale) and divides
      // the app's art scale at 6d0e2c; +28 (rig/ArtScale) is independent.
      // Source solstice-pam/2 matrices use two coordinates per board unit.
      return {x:f32(f32(_nativeBlendComponent(old?.[0],rx,blend)*.5)+f32(ix*.5)),
        y:f32(f32(_nativeBlendComponent(old?.[1],ry,blend)*.5)+f32(iy*.5))};
    }
    if (pam?.nativeNamedPose?.origins&&Object.hasOwn(pam.nativeNamedPose.origins,name))return null;
    // Explicit synthetic ground tracks (unit tests, old callers) are already
    // named root coordinates, not leaf-image translations.
    const val=name==='ground_swatch'?c.groundX?.[relative]:null;
    return Number.isFinite(val)?{x:f32(val*.5),y:0}:null;
  }
  function captureNativeNamedSnapshot(pam,clip,frame,blend=null) {
    const c=typeof clip==='string'?resolveClip(pam,clip):clip;
    const absolute=(Number(c?.start)||0)+Math.trunc(frame);
    const roots=pam?.nativeNamedPose?.roots?.[absolute];
    if(!roots)return null;
    return Object.fromEntries(Object.entries(roots).map(([key,xy])=>[key,[
      _nativeBlendComponent(blend?.roots?.[key]?.[0],xy[0],blend),
      _nativeBlendComponent(blend?.roots?.[key]?.[1],xy[1],blend)]]));
  }
  // 9e02a8 resets the world matrix to identity except optional X mirror;
  // 9dfc3c takes the integer min/max of every transformed image corner.
  // AABB extrema commute with truncation for a positive scale, so compiler
  // may save raw extrema. Native art resolution is separate from editor zoom.
  function nativeNamedLayerBoundsAt(pam,clip,frame,name,flip=false,artResolution=768) {
    const c=typeof clip==='string'?resolveClip(pam,clip):clip;
    if(!c)return null;
    const absolute=(Number(c.start)||0)+Math.trunc(frame);
    const named=pam?.nativeNamedPose?.bounds;
    if(!named||!Object.hasOwn(named,name))return null;
    const box=named[name]?.[absolute];
    if(!box)return {mX:0,mY:0,mWidth:0,mHeight:0};
    const artScale=f32(artResolution/600),pamToArt=f32(artScale*.5);
    const loX=Math.trunc(f32((flip?-box[2]:box[0])*pamToArt));
    const hiX=Math.trunc(f32((flip?-box[0]:box[2])*pamToArt));
    const loY=Math.trunc(f32(box[1]*pamToArt)),hiY=Math.trunc(f32(box[3]*pamToArt));
    return {mX:loX,mY:loY,mWidth:hiX-loX,mHeight:hiY-loY};
  }

  function _nativeGroundReach(z,pam,clipObj,trackName,oldFrame,newFrame,changed) {
    const name=typeof trackName==='string'?trackName:trackName?.value??'ground_swatch';
    const prev=nativeNamedLayerOriginAt(pam,clipObj,oldFrame,name);
    // 8dd1e0/8dd268: missing before sample clears. If a clip changes
    // during the update or the authored frame goes backwards, leave cache.
    if(!prev) {z._cppReach268=0;return;}
    if(changed||newFrame<oldFrame)return;
    const next=nativeNamedLayerOriginAt(pam,clipObj,newFrame,name);
    z._cppReach268=next?f32(next.x-prev.x):0;
  }

  function _sampleGroundXAt(gx, fps, timeSec, loopFrames) {
    const n = gx.length;
    if (n < 2) return { cycle: 0, val: gx[0] || 0 };
    // One cycle = the period the renderer loops the clip with: n frame steps, or n - 1 for a closed loop whose last
    // frame is the copy of frame 0 (getClipDuration); its seam step then ends on gx[n - 1], a whole cycle ahead
    const loopN = loopFrames === n - 1 ? n - 1 : n;
    const wrapStep = typeof gx.wrapStep === "number" ? gx.wrapStep : 0;
    const exactF = Math.max(0, timeSec) * fps;
    const cycle = Math.floor(exactF / loopN);
    const localF = exactF - cycle * loopN;
    const i0 = Math.min(loopN - 1, Math.max(0, Math.floor(localF)));
    const frac = localF - i0;
    const v1 = i0 + 1 < n ? gx[i0 + 1] : gx[n - 1] + wrapStep;
    const val = gx[i0] + (v1 - gx[i0]) * frac;
    return { cycle, val };
  }

  // One-shot clip that keeps ground-track locomotion on (Zombie::vfunc_29 0xc3da7c while sub_c4c7b8(this, 1) is set): PAM
  // units the ground track travels between two clip times, and its mean speed; positive = the walking direction
  function getClipGroundTravel(zpam, clipKey, t0, t1, trackName, loop = false) {
    const clipObj = resolveClip(zpam, clipKey);
    const gx = _extractClipGroundTrackX(zpam, clipKey, clipObj, trackName);
    if (!gx || gx.length < 2) return { travel: 0, unitsPerSec: 0 };
    const fps = Math.max(1, (clipObj && clipObj.fps) || zpam.fps || 30);
    const last = gx.length - 1;
    // a looping clip (loop) also travels over its seam, from the last frame back to frame 0
    const seam = loop && typeof gx.wrapStep === "number" ? gx.wrapStep : 0;
    const at = (t) => {
      const f = Math.max(0, Math.min(loop ? last + 1 : last, Number(t || 0) * fps));
      const i = Math.min(last, Math.floor(f));
      return gx[i] + ((i < last ? gx[i + 1] - gx[i] : seam) * (f - i));
    };
    return { travel: at(t1) - at(t0), unitsPerSec: (gx[last] + seam - gx[0]) / (gx.length / fps) };
  }

  // ZombieWithPushingActionAnimRig (BoardUpdate z.trogPushState): while the push action waits ("walkloop") the walk clip
  // keeps looping where it was; onAnimContinued (0xced8dc) then plays "push" once (ZombieAnimRig::vfunc_39 0x8dcedc,
  // one-shot sub_9dbdb8) and its end (onAnimationDone) returns the zombie to walking
  function selectPushActionClip(z, zpam) {
    const ps = z && z.trogPushState;
    if (!ps) return null;
    if (ps.phase === "push") {
      const pushKey = _findActualClipKey(zpam, "push");
      return pushKey ? { clip: pushKey, t: ps.elapsed || 0, forceOneShot: true } : null;
    }
    if (z._gsActive && z.walkClipName && typeof z.walkAnimTime === "number" && hasClip(zpam, z.walkClipName)) {
      return { clip: z.walkClipName, t: z.walkAnimTime, forceLoop: true };
    }
    return null;
  }

  function stepZombieRootMotion(sim, z, zpam, targetPxPerSec, dt, pamScale) {
    const walkDir = (z.hypnotized || z.walkingRight) ? 1.0 : -1.0;
    const isFlying = !!(z.flying || z.isSpawnedFlying);
    if (!zpam || !zpam.clips || isFlying) {
      z._cppReach268 = 0;
      z._gsActive = false;
      z.x += walkDir * targetPxPerSec * dt;
      return;
    }
    const tideCol = (sim && typeof sim.tideCol === "number") ? sim.tideCol : 9;
    const lawnX = (sim && typeof sim.LAWN_X === "number") ? sim.LAWN_X : 457;
    const cellW = (sim && typeof sim.CELL_W === "number") ? sim.CELL_W : 98.304;
    // Keep surfer in surf_idle while z._isSurfingWater is still active until BoardUpdate starts surf_transition
    const inWater = tideCol < 9 && (z.x >= lawnX + tideCol * cellW + 14 || Boolean(z._isSurfingWater && !z.droppedSurfboard));
    if (inWater) {
      z._cppReach268 = 0;
      z._gsActive = false;
      z.x += walkDir * targetPxPerSec * dt;
      return;
    }
    const rigInfo = getRigClassInfo(z, zpam, "ZombieAnimRig_Basic");
    const picked = pickZombieLocomotionClip(z, zpam, rigInfo);
    const clipObj = resolveClip(zpam, picked.clip);
    const gx = _extractClipGroundTrackX(zpam, picked.clip, clipObj, z.groundTrackName);
    const zScale = (z.shrunk ? 0.55 : 1.0) * (z.artScale || 1.0);
    const effScale = (pamScale || 0.78) * zScale;

    if (!gx || gx.length < 2) {
      z._cppReach268 = 0;
      z._gsActive = false;
      z.x += walkDir * targetPxPerSec * dt;
      return;
    }
    const totalPamDx = (gx[gx.length - 1] + (typeof gx.wrapStep === "number" ? gx.wrapStep : 0)) - gx[0];
    const totalScreenDx = Math.abs(totalPamDx) * effScale;
    if (totalScreenDx < 3.0) {
      z._cppReach268 = 0;
      z._gsActive = false;
      z.x += walkDir * targetPxPerSec * dt;
      return;
    }

    const fps = Math.max(1, (clipObj && clipObj.fps) || zpam.fps || 30);
    // a closed loop is drawn over n - 1 frames (getClipDuration); walk the ground track over the same period
    const loopFrames = gx.seamRepeatsFirst && Math.round(getClipDuration(zpam, picked.clip, 0) * fps) === gx.length - 1
      ? gx.length - 1
      : gx.length;
    const clipDur = loopFrames / fps;
    // ZombieAnimRig::vfunc_33 (0x8dc460) uses desiredVelocity * 64 / ground-track velocity, with
    // the animation-rate modifier. PopAnimRig::vfunc_14 (0x9de098) applies that rate without a cap.
    // Clamping it here changes the zombie's actual root motion as well as the visual playback: fast technical
    // wave actors then remain alive too long and prevent WaveManager's remaining-health threshold from firing.
    const animRate = (targetPxPerSec * clipDur) / totalScreenDx;

    if (!z._gsActive || z.walkClipName !== picked.clip || typeof z.walkAnimTime !== "number") {
      const firstSpawnSeed = !z._gsSeededOnce;
      z._gsSeededOnce = true;
      z._gsActive = true;
      z.walkClipName = picked.clip;
      // ZombieAnimRig::vfunc_33 (0x9dc2d0): use random animOffset stagger ONLY on initial spawn;
      // resuming walk after any action clip (throw_end, power, eat, fly_end, shovel_attack) starts at frame 0 (mAnimTime = 0)
      // to match the authored neutral end pose of PvZ2 action clips with zero mid-stride prop jump.
      z.walkAnimTime = firstSpawnSeed ? ((z.animOffset || 0) % Math.max(0.1, clipDur)) : 0.0;
    }

    const oldTime=z.walkAnimTime;
    const prevSample = _sampleGroundXAt(gx, fps, oldTime, loopFrames);
    z.walkAnimTime += dt * animRate;
    const nextSample = _sampleGroundXAt(gx, fps, z.walkAnimTime, loopFrames);

    const cycleDiff = nextSample.cycle - prevSample.cycle;
    const oldFrame=Math.fround(oldTime*fps-prevSample.cycle*loopFrames);
    const newFrame=Math.fround(z.walkAnimTime*fps-nextSample.cycle*loopFrames);
    const groundName=z.groundTrackName??z.cppProps?.()?.GroundTrackName??'ground_swatch';
    // Walk v33 8dc580 -> 9dc50c -> 1545378 starts direct Play before
    // 8dd084 samples the pre-update layer. 1544f40 clears blend fields.
    // A newly chosen walk label is therefore already active at oldFrame;
    // only a label switch *during* rig update would retain old reach.
    _nativeGroundReach(z,zpam,clipObj,groundName,oldFrame,newFrame,false);
    const pamDelta = (nextSample.val - prevSample.val) + cycleDiff * totalPamDx;
    const sign = totalPamDx >= 0 ? 1.0 : -1.0;
    const movePx = Math.max(0, pamDelta * sign * effScale);
    z.x += walkDir * movePx;
  }

  const _SWING_BACK_KF = [
    [0, 1170.9, 4.7], [4, 1168.4, 7.7], [8, 1152.0, 27.1], [12, 1101.8, 73.9],
    [16, 960.3, 160.0], [20, 708.6, 220.2], [24, 516.7, 246.4], [28, 413.4, 211.1],
    [32, 358.8, 179.6], [36, 337.1, 167.2], [40, 335.0, 166.7], [44, 343.6, 177.7],
    [48, 370.3, 204.0], [52, 439.4, 245.1], [56, 658.7, 262.0], [60, 825.0, 230.1],
    [64, 937.7, 166.8], [68, 1020.3, 126.4], [72, 1066.5, 107.9], [76, 1081.0, 102.6],
  ];
  const _SWING_SUCCESS_KF = [
    [0, 1170.6, 3.6], [4, 1170.5, 3.2], [8, 1164.2, 10.1], [12, 1125.0, 50.0],
    [16, 977.0, 149.0], [20, 735.3, 202.9], [24, 550.0, 239.3], [28, 430.5, 200.4],
    [32, 367.1, 178.2], [36, 339.4, 165.3], [40, 320.3, 173.7], [44, 271.5, 214.8],
    [48, 239.5, 278.5], [56, 238.0, 278.5], [65, 235.5, 278.5],
  ];
  const _SWING_FAILURE_KF = [
    [0, 1328.1, 125.5], [4, 1328.0, 128.2], [8, 1321.8, 135.0], [12, 1285.1, 169.2],
    [16, 1136.5, 260.5], [20, 900.0, 270.0], [24, 760.9, 278.5], [28, 579.6, 278.5],
    [32, 459.6, 278.5], [36, 381.3, 276.4], [40, 333.4, 227.1], [44, 309.7, 202.2],
    [48, 306.3, 193.9], [52, 347.2, 236.5], [56, 460.5, 275.9], [63, 458.3, 310.0],
  ];

  function _interpSwingTable(tbl, frameFloat) {
    if (frameFloat <= tbl[0][0]) return [tbl[0][1], tbl[0][2]];
    const last = tbl[tbl.length - 1];
    if (frameFloat >= last[0]) return [last[1], last[2]];
    for (let i = 0; i < tbl.length - 1; i++) {
      const a = tbl[i];
      const b = tbl[i + 1];
      if (frameFloat >= a[0] && frameFloat <= b[0]) {
        const span = Math.max(0.0001, b[0] - a[0]);
        const u = (frameFloat - a[0]) / span;
        return [a[1] + (b[1] - a[1]) * u, a[2] + (b[2] - a[2]) * u];
      }
    }
    return [last[1], last[2]];
  }

  function sampleZombieSwingOffsetBoard(z, zpam) {
    const sw = z && z.swingState;
    if (!sw) {
      return { clip: "walk", t: 0, dur: 0, dxBoard: 0, dzBoard: 0, airborne: false, released: true };
    }
    const phase = sw.phase || "swing_success";
    const clipCand = phase === "swing_back"
      ? "swing back"
      : (phase === "swing_failure" ? "swing failure" : "swing success");
    const clipActual = zpam ? (firstExistingClip(zpam, [clipCand, "swing success", "swing"]) || clipCand) : clipCand;
    const defaultFrames = phase === "swing_back" ? 77 : (phase === "swing_failure" ? 64 : 66);
    const clipMeta = (zpam && zpam.clips && zpam.clips[clipActual]) || null;
    const fps = Number((clipMeta && clipMeta.fps) || (zpam && zpam.fps) || 30) || 30;
    const fCount = Math.max(2, Number((clipMeta && clipMeta.frameCount) || defaultFrames));
    const dur = fCount / fps;
    const elapsed = Math.max(0, Number(sw.elapsed || 0));
    const frameFloat = Math.min(fCount - 1, elapsed * fps);
    const tbl = phase === "swing_back"
      ? _SWING_BACK_KF
      : (phase === "swing_failure" ? _SWING_FAILURE_KF : _SWING_SUCCESS_KF);
    const [waistX, footY] = _interpSwingTable(tbl, frameFloat);
    const released = phase === "swing_back" ? false : (frameFloat >= 48.0);
    const airborne = phase === "swing_back" ? true : (phase === "swing_failure" ? (frameFloat < 54.0) : !released);
    const dxBoard = (phase === "swing_success" && released)
      ? 0.0
      : ((waistX - 235.5) * 0.5);
    const rawDz = (278.5 - footY) * 0.5;
    const dzBoard = airborne ? Math.max(8.0, rawDz) : 0.0;
    return { clip: clipActual, t: elapsed, dur, dxBoard, dzBoard, airborne, released };
  }

  // Zombie::v147 @ 0xc56158 -> ZombieAnimRig::v35 @ 0x8dca58 -> v61 eat (0x8ddf1c),
  // PopAnimRig::v13 @ 0x9dc50c -> direct Play. Winning has its own clock and full authored
  // frame span; the previously active walk/recovery/throw and its speed are not the winning clip.
  function selectWinningZombieClip(sim, z, zpam) {
    if (!zpam || !zpam.clips) return { clip: "eat", t: 0, forceLoop: true };
    const clock = Math.max(0, Number(sim.loseElapsed) || 0);
    const info = getRigClassInfo(z, zpam, "ZombieAnimRig_Basic");
    const stateCtx = _buildZombieStateCtx(z);
    const cands = _collectSlotClips(info, [61, 35], zpam, stateCtx);
    // Monkey's v35 plays an authored eat_start before eat_loop.
    if (hasClip(zpam, "eat_start") && hasClip(zpam, "eat_loop")) {
      const start = getClipDuration(zpam, "eat_start", 0, { oneShot: true });
      if (clock < start) return { clip: _findActualClipKey(zpam, "eat_start"), t: clock, forceOneShot: true };
      return { clip: _findActualClipKey(zpam, "eat_loop"), t: Math.max(0, clock - start), forceLoop: true };
    }
    const clip = firstExistingClip(zpam, [...cands, "eat", "zombie eat", "imp eat", "eat_norm", "eat_loop", "eat2", "attack", "smash", "idle"])
      || Object.keys(zpam.clips)[0] || "idle";
    // The evaluator owns the native label/STOP frame span. Do not modulo by the generic
    // duration helper (which may drop a frame); e.g. the Corporate Garg's eat STOP is f221.
    return observeSnowiePrefix(z, zpam, { clip, t: clock, forceLoop: true });
  }

  function selectZombieClipAndTime(sim, z, zpam) {
    if (sim?.outcome === "lose" && z) {
      const recovery = sim._objectiveLossRecovery?.get(z);
      const scene = z === sim.loseZombie
        ? selectWinningZombieClip(sim, z, zpam)
        : recovery
          ? { clip: recovery.clip, t: Math.min(recovery.stop, recovery.start + Math.max(0, Number(sim.loseElapsed) || 0)), forceOneShot: true }
          : null;
      if (scene) {
        z._rigPlayLoop = Boolean(scene.forceLoop);
        z._rigPlayOneShot = Boolean(scene.forceOneShot);
        return scene;
      }
    }
    // 1. Direct C++ ZombieAnimRig authoritative playback when m_animRig is driving an active state clip
    if (z && z.m_animRig && z.m_animRig.m_authoritative && z.m_animRig.m_curClip && (!zpam || hasClip(zpam, z.m_animRig.m_curClip))) {
      const authClip = zpam ? (_findActualClipKey(zpam, z.m_animRig.m_curClip) || z.m_animRig.m_curClip) : z.m_animRig.m_curClip;
      const isLoopAuth = z.m_animRig.m_playMode === "loop";
      const durAuth = zpam ? getClipDuration(zpam, authClip, 0, { oneShot: !isLoopAuth }) : 0;
      let tAuth = Math.max(0, Number(z.m_animRig.m_curTime || 0));
      if (durAuth > 0) {
        tAuth = isLoopAuth ? (((tAuth % durAuth) + durAuth) % durAuth) : Math.min(tAuth, durAuth);
      }
      z._rigPlayLoop = isLoopAuth;
      z._rigPlayOneShot = !isLoopAuth;
      return { clip: authClip, t: tAuth, forceLoop: isLoopAuth, forceOneShot: !isLoopAuth };
    }
    const res = observeSnowiePrefix(z,zpam,_selectZombieClipAndTimeInner(sim, z, zpam));
    if (z && res) {
      const isLoop = Boolean(res.forceLoop);
      const isOnce = Boolean(res.forceOneShot);
      z._rigPlayLoop = isLoop;
      z._rigPlayOneShot = isOnce;
      // Sync C++ m_animRig & wrap loop time modulo clipDuration exactly like Sexy::PopAnim::Update
      if (zpam && res.clip) {
        if (z.m_animRig && typeof z.m_animRig.syncObservedSelection === "function") {
          res.t = z.m_animRig.syncObservedSelection(res.clip, res.t, isLoop, isOnce, zpam, { getClipDuration });
        } else if (isLoop) {
          const cDur = getClipDuration(zpam, res.clip, 0);
          if (cDur > 0 && res.t >= cDur) {
            res.t = ((res.t % cDur) + cDur) % cDur;
          }
        }
      }
    }
    return res;
  }

  function _selectZombieClipAndTimeInner(sim, z, zpam) {
    if (!zpam || !zpam.clips) return { clip: "idle", t: 0 };
    const rigInfo = getRigClassInfo(z, zpam, "ZombieAnimRig_Basic");
    const stateCtx = _buildZombieStateCtx(z);
    const rawRigIdleClips = _collectSlotClips(rigInfo, [58, 32], zpam, stateCtx);
    const rigIdleClips = (z && z.jamActive) ? rawRigIdleClips : rawRigIdleClips.filter((c) => !/(?:^|_)jam(?:_|$)/i.test(String(c || "")));
    const animTimeVal = (sim && typeof sim.animTime === "number") ? sim.animTime : 0;
    const idleT = animTimeVal + (z.animOffset || 0);
    const modeStr = (sim && sim.mode) || "battle";
    const phaseStr = (sim && (sim.battlePhase || sim.phase)) || "playing";

    if (modeStr !== "battle" || phaseStr !== "playing") {
      const candsPre = [];
      if (z && z.isBull) candsPre.push("bull idle");
      if (z && z.isHelpdesk && stateCtx.hasLaptop) candsPre.push("laptop_idle");
      if (z && z.isNewspaper && !z.isHelpdesk && stateCtx.hasNewspaper) candsPre.push("idle_newspaper");
      if (z && z.isZcorpChair && !z.racerSlammed && z.zombieClass !== "ZombieZcorpRacerZombie") candsPre.push("chair_idle");
      if (z && z.isStiltwalker) candsPre.push(z.stiltsLost ? "stilt_zombie_idle_stage2" : "stilt_zombie_Idle_stage1");
      if (z && z.isSarcophagus && z.sarcophagusBroken) candsPre.push("idle_norm");
      if (z && z.isBigHeadBalloon && !z.balloonPopped) candsPre.push("idle_fly");
      if (z && z.isExcavator && !stateCtx.hasShovel && hasClip(zpam, "idle_no_shovel")) candsPre.push("idle_no_shovel");
      if (z && !z.releasedCritters && hasClip(zpam, "tree_idle")) candsPre.push("tree_idle");
      if (hasClip(zpam, "lvl1_tiger_attack")) {
        const tStgP = Math.max(1, Math.min(3, Number((z && z.tigerStage) || 1)));
        candsPre.push(`lvl${tStgP}_tiger_attack`, "lvl1_tiger_attack");
      }
      candsPre.push(...rigIdleClips, "idle_newspaper", "chair_idle", "laptop_idle", "tree_idle", "idle", "zombie idle", "idle_1", "idle_punk", "roll", "animation", "walk", "attack");
      const preIdle = firstExistingClip(zpam, candsPre) || Object.keys(zpam.clips)[0] || "idle";
      return { clip: preIdle, t: idleT, forceLoop: true };
    }
    if (sim && sim.outcome === "lose" && z !== sim.loseZombie) {
      return { clip: firstExistingClip(zpam, [...rigIdleClips, "idle"]) || Object.keys(zpam.clips)[0] || "idle", t: z.animOffset || 0, forceLoop: true };
    }

    const rate = (sim && sim._computeZombieSpeedMultiplier)
      ? sim._computeZombieSpeedMultiplier(z)
      : (((z.chillTimer || 0) > 0 ? ((sim && sim.speedCondMap && sim.speedCondMap.chilled) || 0.6) : 1.0) * ((z.dinoSpeedTimer || 0) > 0 ? 1.75 : 1.0));
    const liveT = typeof z.animClock === "number" ? z.animClock : (animTimeVal * rate + (z.animOffset || 0));

    // PlantChilibeanSubSystem 0x9b3200: after the two-second stun, v61
    // enters idle while waiting for the 2.5-second damage deadline.
    if ((z._chiliFlatulence && !z._chiliFlatulence.done) || (z.chiliPoisonTimer || 0) > 0) {
      const cf = z._chiliFlatulence;
      if (cf?.state===1) return {clip:firstExistingClip(zpam,[...rigIdleClips,"idle"])||"idle",t:Math.max(0,cf.elapsed-2)};
      if (cf && cf.frozenClip && hasClip(zpam, cf.frozenClip)) {
        return {
          clip: _findActualClipKey(zpam, cf.frozenClip) || cf.frozenClip,
          t: typeof cf.frozenT === "number" ? cf.frozenT : (typeof z.eatAnimTime === "number" ? z.eatAnimTime : (z.animOffset || 0)),
        };
      }
      if (!z._chiliFrozenFallback || !hasClip(zpam, z._chiliFrozenFallback.clip)) {
        const fbClip = z.eating
          ? (firstExistingClip(zpam, [..._collectSlotClips(rigInfo, [61, 35], zpam, stateCtx), "eat"]) || "eat")
          : (firstExistingClip(zpam, ["eat", ...(z.walkClipName ? [z.walkClipName] : []), "walk", ...rigIdleClips, "idle"]) || "eat");
        const fbT = typeof z.eatAnimTime === "number"
          ? z.eatAnimTime
          : (typeof z._lastActiveAnimTime === "number" ? z._lastActiveAnimTime : (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)));
        z._chiliFrozenFallback = { clip: fbClip, t: fbT };
      }
      return { clip: z._chiliFrozenFallback.clip, t: z._chiliFrozenFallback.t };
    }

    // Bleeding-out headless zombie in this.zombies always plays locomotion walk (head hidden via buildZombieLayerFilter)
    if (z.bleedingOut || z.dyingHeadless) {
      if ((z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.gumTimer || 0) > 0 || (z.gumHp || 0) > 0) {
        const pausedWalk = z.walkClipName || firstExistingClip(zpam, ["walk", ..._collectSlotClips(rigInfo, [59, 33], zpam, stateCtx), "idle"]) || Object.keys(zpam.clips)[0] || "walk";
        return { clip: pausedWalk, t: z._gsActive ? (z.walkAnimTime || 0) : (z.animOffset || 0), forceLoop: true };
      }
      if (z._gsActive && z.walkClipName && typeof z.walkAnimTime === "number") {
        return { clip: z.walkClipName, t: z.walkAnimTime, forceLoop: true };
      }
      const bleedPicked = pickZombieLocomotionClip({ ...z, eating: false, smashTimer: 0, isStationaryActor: false }, zpam, rigInfo);
      const walkKey = firstExistingClip(zpam, ["walk", bleedPicked.clip, "idle"]) || bleedPicked.clip || Object.keys(zpam.clips)[0] || "walk";
      return { clip: walkKey, t: liveT * (bleedPicked.rateMul || 1.0), forceLoop: true };
    }

    // POPANIM_EFFECTS_TURKEYPULT_TURKEY: play 9-frame one-shot "born" on initial spawn
    if (hasClip(zpam, "born") && typeof z._aliveSec === "number" && z._aliveSec < (9.0 / 30.0)) {
      return { clip: _findActualClipKey(zpam, "born") || "born", t: z._aliveSec, forceOneShot: true };
    }

    if (z.impPorterPitchState) {
      const landClip = firstExistingClip(zpam, ["land", "die"]) || "land";
      return { clip: landClip, t: z.impPorterPitchState.elapsed || 0, forceOneShot: true };
    }
    if (z.prospectorPhase) {
      const prC = firstExistingClip(zpam, [z.prospectorPhase, "fly", "walk"]);
      const isFlyPr = z.prospectorPhase === "fly";
      if (prC) return { clip: prC, t: z.prospectorElapsed || 0, forceLoop: isFlyPr, forceOneShot: !isFlyPr };
    }
    if ((z.vaultTimer || 0) > 0) {
      const vt = firstExistingClip(zpam, ["vault", "jump", "swing"]);
      if (vt) return { clip: vt, t: z.vaultElapsed || 0, forceOneShot: true };
    }
    if (z.swingState) {
      const swSample = sampleZombieSwingOffsetBoard(z, zpam);
      return { clip: swSample.clip, t: swSample.t, forceOneShot: true };
    }
    if ((z.swingTimer || 0) > 0) {
      const sw = firstExistingClip(zpam, ["swing", "swing success", "drop"]);
      if (sw) return { clip: sw, t: z.swingElapsed || 0, forceOneShot: true };
    }
    if (z.parachutePhase) {
      if (z.parachutePhase === "hang" && z.eating) {
        const he = firstExistingClip(zpam, ["hang_eat", "hang_idle", "idle"]);
        const hEatT = typeof z.eatAnimTime === "number" ? z.eatAnimTime : (z.parachuteElapsed || 0);
        if (he) return { clip: he, t: hEatT, forceLoop: true };
      }
      const ph = firstExistingClip(zpam, [`hang_${z.parachutePhase}`, z.parachutePhase, "hang_idle", "idle"]);
      const isHangLoop = z.parachutePhase === "hang";
      if (ph) return { clip: ph, t: z.parachuteElapsed || 0, forceLoop: isHangLoop, forceOneShot: !isHangLoop };
    }
    if (z.fishermanHookState) {
      const fh = z.fishermanHookState;
      const fhCand = fh.phase === "cast" ? "cast" : (fh.phase === "loop" ? "cast_loop" : "reel");
      const fhClip = firstExistingClip(zpam, [fhCand, "cast", "reel", "idle"]) || "idle";
      const isFhLoop = fh.phase === "loop";
      return { clip: fhClip, t: fh.elapsed || 0, forceLoop: isFhLoop, forceOneShot: !isFhLoop };
    }
    // out of the ground (state 9, Zombie::vfunc_156 0xc5471c) and carried by a storm (state 11, vfunc_162 0xc54a70) the
    // zombie plays its idle (rig vfunc_32 0x8dc27c, clip "idle"); walking, and its blend, start when the state ends
    if (z.riseTimer && z.riseTimer > 0) {
      return { clip: firstExistingClip(zpam, [...rigIdleClips, "idle"]) || "idle", t: Math.max(0, Number(z.riseDur || 1) - z.riseTimer), forceLoop: true };
    }
    if (z.stormKind && z.targetX !== null) {
      return { clip: firstExistingClip(zpam, [...rigIdleClips, "idle"]) || "idle", t: z.stormElapsed || 0, forceLoop: true };
    }
    if ((z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.isStationaryActor && ((z.gumTimer || 0) > 0 || (z.gumHp || 0) > 0))) {
      // ZombieAnimRig_FutureProtector::vfunc_68 (0xb484d8) & ZombieTreasureYeti: stun_start -> stun_idle / stun_loop
      if ((z.stunTimer || 0) > 0 && (hasClip(zpam, "stun_idle") || hasClip(zpam, "stun_loop"))) {
        const stEl = typeof z._stunElapsed === "number" ? z._stunElapsed : 99;
        const stStartDur = hasClip(zpam, "stun_start") ? getClipDuration(zpam, "stun_start", 46.0 / 30.0) : 0;
        if (stStartDur > 0 && stEl < stStartDur) {
          return { clip: _findActualClipKey(zpam, "stun_start") || "stun_start", t: stEl, forceOneShot: true };
        }
        const stLoopKey = firstExistingClip(zpam, ["stun_idle", "stun_loop"]);
        return { clip: stLoopKey, t: stStartDur > 0 ? Math.max(0, stEl - stStartDur) : animTimeVal, forceLoop: true };
      }
      if ((z.smashTimer || 0) > 0 && z.smashClip && hasClip(zpam, z.smashClip)) {
        return { clip: _findActualClipKey(zpam, z.smashClip) || z.smashClip, t: Math.max(0, (z.smashElapsed || 0) - (z.smashClipOffset || 0)), forceOneShot: true };
      }
      if (z.trogPushState) {
        const trogSel = selectPushActionClip(z, zpam);
        if (trogSel) return trogSel;
      }
      if (z.cowboyDanceState) {
        const dc = z.cowboyDanceState.phase === "start" ? "dance start" : z.cowboyDanceState.phase === "loop" ? "dance loop" : "dance stop";
        const dcHit = _findActualClipKey(zpam, dc);
        if (dcHit) {
          return {
            clip: dcHit,
            t: z.cowboyDanceState.phase === "loop" && z._gsActive ? (z.walkAnimTime || 0) : (z.cowboyDanceState.elapsed || 0),
            forceLoop: z.cowboyDanceState.phase === "loop",
          };
        }
      }
      const frozenClip = z.eating
        ? (firstExistingClip(zpam, [..._collectSlotClips(rigInfo, [61, 35], zpam, stateCtx), "eat", "eat_loop", "eat_norm", "idle", "walk"]) || Object.keys(zpam.clips)[0] || "idle")
        : ((z.walkClipName && hasClip(zpam, z.walkClipName) && z.walkClipName) || firstExistingClip(zpam, [..._collectSlotClips(rigInfo, [59, 33], zpam, stateCtx), "walk", "idle"]) || Object.keys(zpam.clips)[0] || "walk");
      const holdT = z._gsActive && !z.eating
        ? (z.walkAnimTime || 0)
        : (typeof z._lastActiveAnimTime === "number" ? z._lastActiveAnimTime : (z.animOffset || 0));
      return { clip: frozenClip, t: holdT, forceLoop: true };
    }
    z._lastActiveAnimTime = liveT;
    // GridItemImpPorterTent::vfunc_29 (0x9df9d0): spawned campers play 37-frame "tent" exit intro before walking
    if ((z._tentExitTimer || 0) > 0 && hasClip(zpam, "tent")) {
      return { clip: _findActualClipKey(zpam, "tent") || "tent", t: z._tentExitElapsed || 0, forceOneShot: true };
    }
    // WaveActionSpiderRainZombieSpawner ("Bot Swarm!"): play pod "fall" -> "drop" or imp "fly" during vertical airDropTimer descent
    if ((z.airDropTimer || 0) > 0) {
      const adTot = Math.max(0.1, Number(z._airDropTotalDur || 0.72));
      const adEl = Math.max(0, adTot - Number(z.airDropTimer || 0));
      if (hasClip(zpam, "fall") && hasClip(zpam, "transition")) {
        const podC = (adEl / adTot >= 0.5 && hasClip(zpam, "drop")) ? "drop" : "fall";
        return { clip: _findActualClipKey(zpam, podC) || podC, t: adEl, forceOneShot: podC === "drop" };
      }
      const adClip = firstExistingClip(zpam, ["fly", "drop", "fall", "walk", "idle"]);
      if (adClip) return { clip: adClip, t: adEl, forceLoop: adClip !== "drop" };
    }
    if (z._bonkFallSeq) {
      z._gsSeededOnce = true;
      z._gsActive = false;
      z.walkAnimTime = 0;
      const bfs = z._bonkFallSeq;
      let remB = Math.max(0, Number(bfs.elapsed || 0));
      if (remB < bfs.bonkDur) {
        return { clip: _findActualClipKey(zpam, bfs.bonkClip) || bfs.bonkClip, t: remB, forceOneShot: true };
      }
      remB -= bfs.bonkDur;
      if (remB < bfs.fallDur) {
        return { clip: _findActualClipKey(zpam, bfs.fallClip) || bfs.fallClip, t: remB, forceOneShot: true };
      }
      remB -= bfs.fallDur;
      if (remB < bfs.landDur) {
        return { clip: _findActualClipKey(zpam, bfs.landClip) || bfs.landClip, t: remB, forceOneShot: true };
      }
      remB -= bfs.landDur;
      return { clip: _findActualClipKey(zpam, bfs.getUpClip) || bfs.getUpClip, t: remB, forceOneShot: true };
    }
    if (z.launchArc) {
      // ZombieImp::vfunc_207 (0xb56694) -> ZombieAnimRig_Imp::vfunc_85 (0xb421f4) / ZombieAnimRig_FutureImp::vfunc_85 (0xb4207c) / ZombieAnimRig_BullRider::vfunc_85 (0xd7db30):
      // loop flight clip ("fly" / "drop" / "imp fly") via sub_9dbedc (0x9dbedc) throughout State 16 ZS_I_Flying, and pre-seed _gsSeededOnce so post-landing walk starts at frame 0.
      z._gsSeededOnce = true;
      z._gsActive = false;
      z.walkAnimTime = 0;
      if (z.launchArc.clip && hasClip(zpam, z.launchArc.clip)) {
        return { clip: _findActualClipKey(zpam, z.launchArc.clip) || z.launchArc.clip, t: liveT, forceLoop: true };
      }
      if (hasClip(zpam, "fall") && hasClip(zpam, "transition")) {
        const podClip = hasClip(zpam, "drop") ? "drop" : "fall";
        return { clip: _findActualClipKey(zpam, podClip) || podClip, t: z.launchArc.elapsed || 0, forceLoop: true };
      }
      if ((z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || "")))) && hasClip(zpam, "imp fly")) {
        return { clip: _findActualClipKey(zpam, "imp fly") || "imp fly", t: z.launchArc.elapsed || 0, forceLoop: true };
      }
      const arcClip = firstExistingClip(zpam, ["thrown", "fly", "flying", "fly_loop", "imp fly", "drop", "jump_mid", "walk", "idle"]);
      if (arcClip) {
        const arcObj = resolveClip(zpam, arcClip);
        const isLiveClockFallback = arcClip === "walk" || arcClip === "idle" || arcClip === "fly_loop";
        return {
          clip: arcClip,
          t: isLiveClockFallback ? liveT : (z.launchArc.elapsed || 0),
          forceLoop: Boolean(isLiveClockFallback || arcClip !== "jump_mid" || (arcObj && (arcObj.end - arcObj.start) <= 1)),
        };
      }
    }
    if (z._jetpackFlyOverState && hasClip(zpam, "fly_up") && hasClip(zpam, "up_idle") && hasClip(zpam, "fly_down")) {
      const jfs = z._jetpackFlyOverState;
      const wantJp = jfs.phase === "up" ? "fly_up" : (jfs.phase === "cruise" ? "up_idle" : "fly_down");
      const isJpLoop = jfs.phase === "cruise";
      return { clip: _findActualClipKey(zpam, wantJp) || wantJp, t: jfs.elapsed || 0, forceLoop: isJpLoop, forceOneShot: !isJpLoop };
    }
    // ZombieIceAgeDodo::vfunc_204 (0xb8a168) & vfunc_210 (0xb8a724): continuous fly_start -> fly_loop -> fly_end state clips
    if (z._dodoFlightPhase && hasClip(zpam, "fly_start") && hasClip(zpam, "fly_loop") && hasClip(zpam, "fly_end")) {
      const wantDd = z._dodoFlightPhase === "start" ? "fly_start" : (z._dodoFlightPhase === "end" ? "fly_end" : "fly_loop");
      const isDdLoop = z._dodoFlightPhase === "loop";
      return { clip: _findActualClipKey(zpam, wantDd) || wantDd, t: z._dodoFlightElapsed || 0, forceLoop: isDdLoop, forceOneShot: !isDdLoop };
    }
    // ZombieDarkKing::vfunc_204 (0xafa004) & ZombieBeachFisherman::vfunc_49 (0xac7e6c): one-shot "intro" clip on battle arrival
    if (z._introClipState && hasClip(zpam, z._introClipState.clip)) {
      return { clip: _findActualClipKey(zpam, z._introClipState.clip) || z._introClipState.clip, t: z._introClipState.elapsed || 0, forceOneShot: true };
    }
    if ((z._jetpackEnterRem || 0) > 0 && hasClip(zpam, "enter")) {
      return { clip: _findActualClipKey(zpam, "enter") || "enter", t: z._jetpackEnterElapsed || 0, forceOneShot: true };
    }
    if ((z._chairStartRem || 0) > 0 && !z.racerSlammed && hasClip(zpam, "chair_walk_start")) {
      return { clip: _findActualClipKey(zpam, "chair_walk_start") || "chair_walk_start", t: z._chairStartElapsed || 0, forceOneShot: true };
    }
    // ZombieDarkJuggler::vfunc_207 (0xaf6874): spinup -> spin / spin_walk -> spindown state clips
    if (z._jesterSpinState) {
      const js = z._jesterSpinState;
      const wantJClip = js.phase === "spinup" ? "spinup" : (js.phase === "spindown" ? "spindown" : (js.moving ? "spin_walk" : "spin"));
      const hitJClip = firstExistingClip(zpam, [wantJClip, "spin", "spin_walk"]);
      const isJLoop = js.phase === "spin";
      if (hitJClip) return { clip: hitJClip, t: js.phaseElapsed || 0, forceLoop: isJLoop, forceOneShot: !isJLoop };
    }
    // ZombiePirateBarrel::vfunc_204 (0xbc2c1c) & vfunc_206 (0xbc2cb0): standalone barrel advances "roll" only while pushed and not grinding (mPaused = 0), holding its angle when idle (mPaused = 1)
    if (z.isStandaloneBarrel && hasClip(zpam, "roll")) {
      const pushedLoop = Boolean(z._barrelPushed);
      // roll = PAM frames 0..359 (one full turn, frame 359 repeats frame 0; frames 360..399 are the die clip), looped as in
      // ZombiePirateBarrel::vfunc_49 (0xbc23fc)
      return { clip: _findActualClipKey(zpam, "roll") || "roll", t: Number(z._barrelRollTime || 0), forceLoop: pushedLoop };
    }
    if (z.isBarrelRoller && z._barrelPusherWaiting && hasClip(zpam, "idle")) {
      return { clip: _findActualClipKey(zpam, "idle") || "idle", t: liveT, forceLoop: true };
    }
    if ((z.smashTimer || 0) > 0) {
      if (z._gsActive) z._gsActive = false;
      const smashT = Math.max(0, (z.smashElapsed || 0) - (z.smashClipOffset || 0));
      const isBoomboxPower = Boolean(z && z.isBoombox);
      if (z.smashClip && hasClip(zpam, z.smashClip)) {
        const scKey = _findActualClipKey(zpam, z.smashClip) || z.smashClip;
        const scLow = String(scKey || "").toLowerCase();
        // ZombieAnimRig_TombRaiser::vfunc_67 (0xb24c90): "power" is one-shot on Tomb Raiser and loops only on Boombox
        const scLoops = (scLow === "power" && isBoomboxPower) || /^(dance_idle|laser_idle|jam_spin|cast_loop|shield_idle|idle_ball)$/i.test(scLow);
        return { clip: scKey, t: smashT, forceLoop: scLoops, forceOneShot: !scLoops };
      }
      const rigRanged = _collectSlotClips(rigInfo, [62, 36], zpam, stateCtx);
      const sm = firstExistingClip(zpam, [
        ...(z.smashClip ? [z.smashClip] : []),
        "newspaper_defeat",
        "tackle",
        "kick",
        "eplode",
        "fly_up",
        "fly_start",
        "fly_end",
        "action_start",
        "action_end",
        "throw_start",
        "throw_end",
        ...rigRanged,
        "slam",
        "surf_transition",
        "shovel_attack",
        "toss",
        "smash_left",
        "smash_right",
        "smash",
        "fire",
        "cannon_fire",
        "laser_start",
        "laser_idle",
        "laser_end",
        "bull jump back",
        "bull run lead in",
        "throw",
        "cast",
        "cast_loop",
        "reel",
        "parrot_release",
        "parrot_land",
        "weasel_attack",
        "attack_jam",
        "jam_transition_start",
        "jam_spin",
        "jam_transition_end",
        "dance_idle",
        "prep",
        "power",
        "sheep",
        "special",
        "attack",
      ]);
      if (sm) {
        const smLow = String(sm || "").toLowerCase();
        const smLoops = (smLow === "power" && isBoomboxPower) || /^(dance_idle|laser_idle|jam_spin|cast_loop|shield_idle|idle_ball)$/i.test(smLow);
        return { clip: sm, t: Math.max(0, (z.smashElapsed || 0) - (z.smashClipOffset || 0)), forceLoop: smLoops, forceOneShot: !smLoops };
      }
    }
    if (z.trogPushState) {
      const trogSel = selectPushActionClip(z, zpam);
      if (trogSel) return trogSel;
    }
    if (z.cowboyDanceState) {
      const ph = z.cowboyDanceState.phase;
      const dName = ph === "start" ? "dance start" : ph === "stop" ? "dance stop" : "dance loop";
      const dHit = _findActualClipKey(zpam, dName);
      const isDanceLoop = ph === "loop";
      if (dHit) {
        return {
          clip: dHit,
          t: isDanceLoop && z._gsActive && z.walkClipName === dHit ? z.walkAnimTime : (z.cowboyDanceState.elapsed || 0),
          forceLoop: isDanceLoop,
          forceOneShot: !isDanceLoop,
        };
      }
    }

    const eatT = typeof z.eatAnimTime === "number" ? z.eatAnimTime : liveT;
    const isFlying = !!(z.flying || z.isSpawnedFlying);
    const tideCol = (sim && typeof sim.tideCol === "number") ? sim.tideCol : 9;
    const lawnX = (sim && typeof sim.LAWN_X === "number") ? sim.LAWN_X : 457;
    const cellW = (sim && typeof sim.CELL_W === "number") ? sim.CELL_W : 98.304;
    // Keep surfer in surf_idle while z._isSurfingWater is still active until BoardUpdate starts surf_transition
    const inWater = tideCol < 9 && (z.x >= lawnX + tideCol * cellW + 14 || Boolean(z._isSurfingWater && !z.droppedSurfboard));
    if (z.isParrot || z.isDove) {
      // ZombiePirateParrot::vfunc_207 (0xbcdb3c), ZombiePirateParrot::vfunc_208 (0xbcdc14), ZombieAnimRig_Parrot::vfunc_69 (0xbcf638) & user-confirmed 2026-12-14: Parrot enters "carry" in ZS_P_AttachedToPlant; Dove lifts in "carry"
      const wantCarry = z.isDove ? (z._parrotPhase === "lift") : (z._parrotPhase === "grab_wait" || z._parrotPhase === "lift");
      if (wantCarry && hasClip(zpam, "carry")) return { clip: _findActualClipKey(zpam, "carry"), t: liveT, forceLoop: true };
      if (z._parrotFlyRight) {
        const pRet = firstExistingClip(zpam, ["fly back", "fly_back", "fly"]);
        if (pRet) return { clip: pRet, t: liveT, forceLoop: true };
      }
      const pFly = firstExistingClip(zpam, ["fly", "walk"]);
      if (pFly) return { clip: pFly, t: liveT, forceLoop: true };
    }
    if (inWater && !isFlying) {
      if (z.eating) {
        const wEat = firstExistingClip(zpam, ["swim_eat", "water_eat", ...(z.isSarcophagus && z.sarcophagusBroken ? ["eat_norm"] : []), "eat", "eat_loop"]);
        if (wEat) return { clip: wEat, t: eatT, forceLoop: true };
      } else {
        const wSwim = firstExistingClip(zpam, [
          ...(!z.droppedSurfboard ? ["surf_idle"] : []),
          "swim",
          "snorkel",
          "submerged",
          "walk_water",
          ...(z.isSarcophagus && z.sarcophagusBroken ? ["walk_norm"] : []),
          "walk",
          "idle",
          "idle_punk",
          "play",
          "attack",
        ]);
        if (wSwim) return { clip: wSwim, t: liveT, forceLoop: true };
      }
    }

    if (z.eating) {
      if (z._gsActive) z._gsActive = false;
      if (hasClip(zpam, "lvl1_tiger_attack")) {
        const tStg = Math.max(1, Math.min(3, Number(z.tigerStage || 1)));
        return { clip: firstExistingClip(zpam, [`lvl${tStg}_tiger_attack`, "lvl1_tiger_attack"]) || "lvl1_tiger_attack", t: eatT, forceLoop: true };
      }
      // ZombieAnimRig_Monkey::vfunc_35 (0xbf6510) & vfunc_61 (0xbf6418): 6-frame one-shot "eat_start" -> 44-frame "eat_loop"
      if (hasClip(zpam, "eat_loop")) {
        const mStartDur = hasClip(zpam, "eat_start") ? getClipDuration(zpam, "eat_start", 6.0 / 30.0) : 0;
        const mEatEl = typeof z._monkeyEatElapsed === "number" ? z._monkeyEatElapsed : eatT;
        if (mStartDur > 0 && mEatEl >= 0 && mEatEl < mStartDur) {
          return { clip: _findActualClipKey(zpam, "eat_start") || "eat_start", t: mEatEl, forceOneShot: true };
        }
        return { clip: _findActualClipKey(zpam, "eat_loop") || "eat_loop", t: Math.max(0, eatT - mStartDur), forceLoop: true };
      }
      const rawRigEatClips = _collectSlotClips(rigInfo, [61, 35], zpam, stateCtx);
      const rigEatClips = z.jamActive ? rawRigEatClips : rawRigEatClips.filter((c) => !/(?:^|_)jam(?:_|$)/i.test(String(c || "")));
      const isRiderImpEat = Boolean(z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || ""))));
      const eatC = firstExistingClip(zpam, [
        ...(isRiderImpEat ? ["zombie eat", "imp eat"] : []),
        ...(z.isBarrelRoller && z.barrelBroken ? ["eat2"] : []),
        ...(z.isSarcophagus && z.sarcophagusBroken ? ["eat_norm"] : []),
        ...rigEatClips,
        ...(z.isBull ? ["bull eat"] : []),
        ...(!z.releasedCritters ? ["tree_eat"] : []),
        ...(stateCtx.hasLaptop && !z.enraged ? ["laptop_eat"] : []),
        ...(stateCtx.hasShield && !z.enraged ? ["eat_newspaper"] : ["pharaoh_eat"]),
        ...(stateCtx.hasShovel ? ["eat_shovel"] : []),
        ...(stateCtx.hasBalloon ? ["eat_fly"] : []),
        // ZombieStiltWalker::vfunc_124 (0xbfcbec) & ZombieAnimRig_StiltWalker::vfunc_58/61 (0xbfd710, 0xbfd77c): on stilts gummed idles in stage1; stage2 eats
        ...(z.isStiltwalker ? (z.stiltsLost ? ["stilt_zombie_eat_stage2"] : ["stilt_zombie_Idle_stage1"]) : []),
        "eat",
        "eat_norm",
        "eat_loop",
        "laptop_eat",
        "eat2",
        "attack",
        "bull eat",
        "smash_left",
        "smash_right",
        "smash",
        ...rigIdleClips,
        "play",
        "idle",
        "idle_punk",
        "walk",
        "animation",
      ]) || Object.keys(zpam.clips)[0] || "idle";
      return { clip: eatC, t: eatT, forceLoop: true };
    }

    // ZombieCamel state 16 (waiting for train spacing, vfunc_209) and state 17 (surprised after the sign dropped,
    // vfunc_212) play the idle slot clip (rig vfunc_32)
    const camelSurprised = (z._camelSurpriseTimer || 0) > 0;
    if (camelSurprised || (z._camelWaiting && (animTimeVal - (z._camelWaitAt ?? -1)) < 0.25)) {
      const cwIdle = firstExistingClip(zpam, [...rigIdleClips, "idle"]);
      if (cwIdle) {
        let cwT = camelSurprised
          ? animTimeVal - (z._camelSurpriseStart || 0)
          : animTimeVal - (z._camelWaitStart || 0) + (z._camelIdlePhase || 0);
        const cwDur = getClipDuration(zpam, cwIdle, 0);
        if (cwDur > 0) cwT = ((cwT % cwDur) + cwDur) % cwDur;
        return { clip: cwIdle, t: cwT, forceLoop: true };
      }
    }

    if (z._garlicRegret && (z._garlicRegret.rem || 0) > 0) {
      const grIdle = firstExistingClip(zpam, [...rigIdleClips, "idle", "idle2", "walk"]) || Object.keys(zpam.clips)[0] || "idle";
      return { clip: grIdle, t: z._garlicRegret.elapsed || liveT, forceLoop: true };
    }

    if (z.isStationaryActor) {
      const stIdle = firstExistingClip(zpam, [
        z.stationaryIdleClip,
        ...(z.isPirateCaptain && (z._parrotAway || z._parrotDead || z._parrotShrunkGone) ? ["idle2"] : []),
        ...(z.isExcavator && !stateCtx.hasShovel ? ["idle_no_shovel"] : []),
        ...(z.jamActive ? ["idle_jam", "jam_idle"] : []),
        ...rigIdleClips,
        "idle",
        "idle_punk",
        "idle2",
        "walk",
        "attack",
        "loop",
        "animation",
        "start",
      ]);
      return { clip: stIdle || Object.keys(zpam.clips)[0] || "idle", t: liveT, forceLoop: true };
    }

    if (z._gsActive && z.walkClipName && typeof z.walkAnimTime === "number" && hasClip(zpam, z.walkClipName)) {
      return { clip: z.walkClipName, t: z.walkAnimTime, forceLoop: true };
    }

    const picked = pickZombieLocomotionClip(z, zpam, rigInfo);
    return { clip: picked.clip, t: liveT * (picked.rateMul || 1.0), forceLoop: true };
  }

  function selectZombieDieClip(sim, z, zpam) {
    if (!zpam || !zpam.clips) {
      if (z && z._cannonFinalBurst) return "final_die";
      if (z && z.isZcorpChair) return "chair_crash";
      return "die";
    }
    const rigInfo = getRigClassInfo(z, zpam, "ZombieAnimRig_Basic");
    const stateCtx = _buildZombieStateCtx(z || {});
    const tideCol = (sim && typeof sim.tideCol === "number") ? sim.tideCol : 9;
    const lawnX = (sim && typeof sim.LAWN_X === "number") ? sim.LAWN_X : 457;
    const cellW = (sim && typeof sim.CELL_W === "number") ? sim.CELL_W : 98.304;
    const inWater = Boolean(z && !z.flying && !z.isSpawnedFlying && tideCol < 9 && z.x >= lawnX + tideCol * cellW + 14);

    const cands = [];
    if (z) {
      const zChainDie = Array.isArray(z.classChain) ? z.classChain : [];
      // ZombieWeasel plays weasel_shock / weasel_burn / weasel_die by death type; ZombieChicken::vfunc_204 (0xae79e8)
      // replaces the bird with an effect of its own PAM playing feather_burst (chicken_bucket for the bucket variant)
      // and Play_Bird_Explo. Neither PAM has a die clip.
      if (z._isStandaloneBullRiderImp || (!z.isBull && hasClip(zpam, "imp walk") && hasClip(zpam, "bull walk"))) {
        cands.push("imp die");
      }
      if (z.zapDeath && hasClip(zpam, "electric_die")) {
        cands.push("electric_die");
      }
      if (zChainDie.includes("ZombieWeasel")) {
        // ZombieWeasel::vfunc_172 (0xae89d8), ZombieWeasel::vfunc_173 (0xae8660), ZombieChicken::vfunc_185 (0xae7994) -> ZombieWeasel::vfunc_204 (0xae8360)
        const wClip = z.zapDeath
          ? (typeof z.playElectrocuteEffect === "function" ? z.playElectrocuteEffect(sim) : "weasel_shock")
          : (z.ashDeath
            ? (typeof z.playAshDeathEffect === "function" ? z.playAshDeathEffect(sim) : "weasel_burn")
            : (typeof z.onDeathCleanup === "function" ? z.onDeathCleanup(sim) : "weasel_die"));
        cands.push(typeof wClip === "string" && wClip ? wClip : "weasel_die", "weasel_die");
      } else if (zChainDie.includes("ZombieCarnieMonkey")) {
        if (z.zapDeath) {
          if (z._monkeyDeathState !== "electrocute") {
            z._monkeyDeathState = "electrocute";
            if (typeof z.enterStateElectrocute === "function") z.enterStateElectrocute(sim);
          } else if (typeof z.updateStateElectrocute === "function") {
            z.updateStateElectrocute(sim);
          }
        } else if (z.ashDeath) {
          if (z._monkeyDeathState !== "ash") {
            z._monkeyDeathState = "ash";
            if (typeof z.enterStateAsh === "function") z.enterStateAsh(sim);
          } else if (typeof z.updateStateAsh === "function") {
            z.updateStateAsh(sim);
          }
        }
        cands.push(z._monkeyDeathClip || (z.zapDeath ? "monkey_shock" : (z.ashDeath ? "monkey_burn" : "monkey_die")), "monkey_die");
      } else if (zChainDie.includes("ZombieChicken")) {
        // ZombieChicken::vfunc_172 (0xae7d7c): BucketPercentage (0.2) selects silent chicken_bucket (44f), else feather_burst (163f)
        cands.push((z._playingChickenBucketDie && hasClip(zpam, "chicken_bucket")) ? "chicken_bucket" : "feather_burst", "feather_burst");
      }
      // Explicit state-dependent death clips from libPVZ2.so ZombieAnimRig vtable slots 37 & 63
      if (z._chiliGasDeath && hasClip(zpam, "die_fart")) {
        cands.push("die_fart");
      }
      if (z.isSurfer) {
        if (inWater && !z.droppedSurfboard) cands.push("surf_die", "die_board");
        else if (!z.droppedSurfboard) cands.push("die_board", "die");
        else cands.push("die");
      }
        if (z.isZcorpChair) {
          if (z.zapDeath && typeof z.playElectrocuteEffect === "function") z.playElectrocuteEffect(sim);
          else if (z.ashDeath && typeof z.getAshEffectPam === "function") z.getAshEffectPam();
          cands.push("chair_crash");
        }
      if (z.isStiltwalker) {
        cands.push("stilt_zombie_die_stage2");
      }
      if (z.parachutePhase && !z._parachuteLanded) {
        cands.push("hang_die");
      }
      if (z._cannonFinalBurst && hasClip(zpam, "final_die")) {
        cands.push("final_die");
      }
      if (hasClip(zpam, "lvl1_tiger_attack")) {
        const tStg = Math.max(1, Math.min(3, Number(z.tigerStage || 1)));
        cands.push(`lvl${tStg}_tiger_attack`, "lvl1_tiger_attack");
      }
      if (zChainDie.includes("ZombieModernBalloon") && !zChainDie.includes("ZombieBigHeadBalloon")) {
        // ZombieAnimRig_ModernBalloon::vfunc_63 (0xbbd228): true death selects die_balloon_zombie / die (die_bug_zombie 57f in Solstice PAM, never 24f pop-only die_bug)
        cands.push(!z.balloonPopped ? "die_balloon_zombie" : "die", "die_balloon_zombie", "die", "die_bug_zombie");
      } else if (z.isBalloon || (rigInfo && (rigInfo.chainSet && rigInfo.chainSet.has("ZombieAnimRig_ModernBalloon")))) {
        const flyingDie = !z.balloonPopped && Boolean(z.flying || z.isSpawnedFlying);
        cands.push("die_balloon_zombie", "die", flyingDie ? "die_bug" : "die_bug_zombie", "die_bug_zombie", "die_bug");
      }
      if (z.isExcavator) {
        cands.push(stateCtx.hasShovel ? "die_shovel" : "die", "die_shovel");
      }
      if (z.isBull) {
        // ZombieBull::vfunc_197 (0xae3a64) & ZombieAnimRig_Bull::vfunc_63 (0xae63fc): play Play_Zomb_WildWest_Bull_Death on entering bull die
        if (sim && sim.mode === "battle" && z.hp <= 0 && !z.zapDeath && !z.isBullVeteran && typeof z.enterStateDieForZombie === "function") {
          z.enterStateDieForZombie(sim);
        }
        cands.push("bull die", "die");
      }
      if (z.isBug) {
        // ZombieLostCityBug::vfunc_135 (0xb9ad78) & vfunc_138 (0xb9af10): butter / bug-only zap or fire death plays "die_bug3"
        // ZombieLostCityBug::vfunc_71 (0xb9abe0) -> ZombieAnimRig_LostCityBug::vfunc_63 (0xb9c714): normal & butter bug-only kills play "die_bug" / "die_bug2"; only electrocute & ash play "die_bug3"
        const bugInst = typeof z.cppSelectDeathClip === "function" ? z : (z._bugOwner && typeof z._bugOwner.cppSelectDeathClip === "function" ? z._bugOwner : null);
        const pickedDie = bugInst ? bugInst.cppSelectDeathClip(z) : "";
        if (z._bugOnlyKill) {
          if (z._bugDie3 || z.zapDeath || z.ashDeath || pickedDie === "die_bug3") {
            cands.push("die_bug3", "die_bug", "die_bug2");
          } else {
            cands.push(pickedDie || "die_bug", "die_bug", "die_bug2", "die_bug3");
          }
        } else {
          cands.push(pickedDie || "die_bug_zombie", "die_bug_zombie", "die_bug2_zombie", "die_bug");
        }
      }
      if (((z.butterTimer || 0) > 0 || z._butteredBirdKill) && hasClip(zpam, "die_butter")) {
        cands.push("die_butter");
      }
      if (z.isParrot || z.isDove) {
        if ((z.butterTimer || 0) > 0 || z._butteredBirdKill) cands.push("die", "feather_burst");
        else cands.push("feather_burst", "die");
      }
      if (inWater && hasClip(zpam, "die2") && !hasClip(zpam, "die3")) {
        cands.push("die2");
      }
    }

    const slotDieClips = _collectSlotClips(rigInfo, [63, 37], zpam, stateCtx);
    for (let si = 0; si < slotDieClips.length; si++) {
      const sc = slotDieClips[si];
      if (!sc) continue;
      const lowSc = String(sc).toLowerCase();
      if (!inWater && lowSc === "surf_die") continue;
      // ZombieZcorpRacer::vfunc_204 (0xbf0540): allow chair_crash when racerSlammed is true
      if (z && !z._chiliGasDeath && lowSc === "die_fart") continue;
      cands.push(sc);
    }

    // Birthday / multi-die variation support (e.g. ZombieAnimRig_TutorialBirthday: die, die2, die3)
    if (hasClip(zpam, "die") && hasClip(zpam, "die2") && hasClip(zpam, "die3")) {
      const seedIdx = Math.abs(Math.round(((z && z.animOffset) || 0) * 97 + ((z && z.x) || 0))) % 3;
      const varKey = seedIdx === 0 ? "die" : (seedIdx === 1 ? "die2" : "die3");
      cands.unshift(varKey);
    }

    cands.push("die", "zombie die", "bull die", "monkey_die", "death", "die2", "die_bug_zombie", "die_bug");
    return (
      firstExistingClip(zpam, cands) ||
      firstExistingClip(zpam, ["power_down", "animation2", "closed_die", "open_die", "feather_burst", "idle"]) ||
      Object.keys(zpam.clips)[0] ||
      "die"
    );
  }

  /* ===================== GRID ITEM & DINO CLIP SELECTORS ===================== */
  function selectGridItemClip(g, gpam, occupiedByPlantOrZombie) {
    if (!gpam || !gpam.clips) return "idle";
    const clipKeys = Object.keys(gpam.clips);
    if (clipKeys.length === 0) return "";
    const rigInfo = getRigClassInfo(g, gpam, null);
    const hr = (g && g.maxHp > 0) ? Math.max(0, Math.min(1, g.hp / g.maxHp)) : 1.0;
    const spawnEl = (g && typeof g.spawnElapsed === "number") ? g.spawnElapsed : 99;
    const entityIdle = (g && g.popAnimIdleAnim) || (gpam.entity && gpam.entity.popAnimIdleAnim && gpam.entity.popAnimIdleAnim.value) || null;

    if ((rigInfo && rigInfo.isPortalRig) || (g && (g.portalWorld || g._isPortalEntity)) || (gpam.layerData && gpam.layerData.portalWindow)) {
      return firstExistingClip(gpam, [entityIdle, "loop", "idle", "animation"]) || clipKeys[0];
    }

    const isBoostTileEntity = Boolean(g && (g.isBoostTile || g.gridClass === "GridItemBoostTile" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemBoostTile")) || /^boosttile/i.test(String(g.id || ""))));
    if (isBoostTileEntity && hasClip(gpam, "inactive_unused")) {
      if (g && (g.pfPulseTimer || 0) > 0 && hasClip(gpam, "active")) {
        return _findActualClipKey(gpam, "active") || "active";
      }
      if (occupiedByPlantOrZombie && hasClip(gpam, "active_idle")) {
        return _findActualClipKey(gpam, "active_idle") || "active_idle";
      }
      if (g && g._boostExhausted && hasClip(gpam, "inactive_used")) {
        return _findActualClipKey(gpam, "inactive_used") || "inactive_used";
      }
      return firstExistingClip(gpam, ["inactive_unused", "active_idle", entityIdle, "idle"]) || clipKeys[0];
    }
    const isGoldTilePam = !isBoostTileEntity && (Boolean(g && (g.isGoldTile || g.gridClass === "GridItemGoldTile" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile")))) || (hasClip(gpam, "inactive_used") && String(gpam.popAnim || "").toUpperCase().indexOf("GOLDTILE") !== -1));
    if (isGoldTilePam) {
      if (g && (g.goldPulseTimer || 0) > 0 && hasClip(gpam, "active")) {
        return _findActualClipKey(gpam, "active") || "active";
      }
      if (occupiedByPlantOrZombie) {
        return firstExistingClip(gpam, ["active_idle", "active", entityIdle, "idle"]) || clipKeys[0];
      }
      // GridItemAnimRig_GoldTile::vfunc_43 (0x9f9c54): [100, 1] weighted shimmer variant inactive_used2 / inactive_unused2
      if (g && (g._goldShimmerRem || 0) > 0) {
        const shKey = g._firstSunGranted ? "inactive_used2" : "inactive_unused2";
        if (hasClip(gpam, shKey)) return _findActualClipKey(gpam, shKey) || shKey;
      }
      if (g && g._firstSunGranted && hasClip(gpam, "inactive_used")) {
        return _findActualClipKey(gpam, "inactive_used") || "inactive_used";
      }
      return firstExistingClip(gpam, ["inactive_unused", "inactive_used", entityIdle, "idle"]) || clipKeys[0];
    }
    // POPANIM_SUNOBJECTIVE_METER (spend_50 .. spend_5000): match exact idle_<amount> clip
    if (g && /^spend_(\d+)$/i.test(String(g.id || ""))) {
      const mSp = /^spend_(\d+)$/i.exec(String(g.id || ""));
      if (mSp && hasClip(gpam, `idle_${mSp[1]}`)) {
        return _findActualClipKey(gpam, `idle_${mSp[1]}`) || `idle_${mSp[1]}`;
      }
    }
    // GridItemEightiesArcadeCabinet::vfunc_61 (0x9ced3c): POPANIM_EFFECTS_80S_ARCADE_CABINET plays "active" under jam_8bit / pusher
    if (hasClip(gpam, "active") && hasClip(gpam, "death") && hasClip(gpam, "idle") && !hasClip(gpam, "inactive_unused")) {
      if (g && g._arcadeActive) {
        return _findActualClipKey(gpam, "active") || "active";
      }
      return _findActualClipKey(gpam, "idle") || "idle";
    }
    // GridItemVase, GridItemSpeaker & GridItem_HealerStaff have clip[0] === "drop"; Speaker plays flash -> blast, Staff plays heal / power_up
    if (hasClip(gpam, "drop") && hasClip(gpam, "idle")) {
      if (g && (g._speakerBlastTimer || 0) > 0 && hasClip(gpam, "blast")) {
        return _findActualClipKey(gpam, "blast") || "blast";
      }
      if (g && (g._speakerFlashTimer || 0) > 0 && hasClip(gpam, "flash")) {
        return _findActualClipKey(gpam, "flash") || "flash";
      }
      if (g && (g._staffHealTimer || 0) > 0 && hasClip(gpam, "heal")) {
        return _findActualClipKey(gpam, "heal") || "heal";
      }
      const dropDur = getClipDuration(gpam, "drop", 0.72);
      if (spawnEl < dropDur) return _findActualClipKey(gpam, "drop") || "drop";
      return _findActualClipKey(gpam, "idle") || "idle";
    }
    // GridItemWisp (POPANIM_EFFECTS_JACKOLANTERN_WISP): birth (68f) -> idle (100f)
    if (hasClip(gpam, "birth") && hasClip(gpam, "idle")) {
      const birthDur = getClipDuration(gpam, "birth", 68.0 / 30.0);
      if (spawnEl < birthDur) return _findActualClipKey(gpam, "birth") || "birth";
      return _findActualClipKey(gpam, "idle") || "idle";
    }
    // GridItemPlantConditionTarget (planttarget_squid, POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE): animation2 (29f wrap intro) -> animation3/animation4 (90f squeeze loop)
    if (g && entityIdle && String(entityIdle).toLowerCase() === "animation3" && hasClip(gpam, "animation2") && hasClip(gpam, "animation3")) {
      const sqIntroDur = getClipDuration(gpam, "animation2", 29.0 / 30.0);
      if (spawnEl < sqIntroDur) return _findActualClipKey(gpam, "animation2") || "animation2";
      return _findActualClipKey(gpam, "animation3") || "animation3"; // PopAnimIdleAnim; animation4 is never played
    }
    // GridItemGravestoneZombieTimeSpawner (0x143f278, POPANIM_GRAVESTONES_DARK_SPAWNER): rattle (40f) -> opening (26f) -> open (26f) -> idle
    if (hasClip(gpam, "rattle") && hasClip(gpam, "opening") && hasClip(gpam, "open")) {
      if (g && (g._spawnerOpeningTimer || 0) > 0) return _findActualClipKey(gpam, "opening") || "opening";
      if (g && g._spawnerOpened) return _findActualClipKey(gpam, "open") || "open";
      if (g && (g._spawnerRattleTimer || 0) > 0) return _findActualClipKey(gpam, "rattle") || "rattle";
      const spPh = (g && g._spawnerAnimPhase) || "idle";
      if (spPh === "rattle" || spPh === "opening" || spPh === "open") {
        return _findActualClipKey(gpam, spPh) || spPh;
      }
      return _findActualClipKey(gpam, "idle") || "idle";
    }
    // Sauced_GridItemPlantConditionTarget (planttarget_sauce, POPANIM_EFFECTS_SALAD_CONVERSION_EFFECT): animation (50f intro) -> animation2 (177f loop)
    if (g && entityIdle && String(entityIdle).toLowerCase() === "animation2" && hasClip(gpam, "animation") && hasClip(gpam, "animation2") && hasClip(gpam, "animation3")) {
      const scIntroDur = getClipDuration(gpam, "animation", 49.0 / 30.0, { oneShot: true });
      if (spawnEl < scIntroDur) return _findActualClipKey(gpam, "animation") || "animation";
      return _findActualClipKey(gpam, "animation2") || "animation2";
    }
    // Frostbite Ice Block (POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_*): freeze_start (27f) -> freeze_idle
    if (hasClip(gpam, "freeze_start") && hasClip(gpam, "freeze_idle")) {
      const fzDur = getClipDuration(gpam, "freeze_start", 27.0 / 30.0);
      if (spawnEl < fzDur) return _findActualClipKey(gpam, "freeze_start") || "freeze_start";
      return _findActualClipKey(gpam, "freeze_idle") || "freeze_idle";
    }
    // GridItemZombiePotion::vfunc_29 @ 0xd82f28 -> cb @ 0xd83190: play "animation" (hand emerging from dirt) ONCE, then loop "animation2"
    const gpamUpper = String(gpam.popAnim || "").toUpperCase();
    const gIdLow = String((g && g.id) || "").toLowerCase();
    const isZombiePotionGrid = Boolean(
      (g && (g.isZombiePotion || g.gridClass === "GridItemZombiePotion" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemZombiePotion")))) ||
      /^zombiepotion/i.test(gIdLow) ||
      gpamUpper.indexOf("MINIGAME_POTION") !== -1
    );
    if (isZombiePotionGrid && hasClip(gpam, "animation") && hasClip(gpam, "animation2")) {
      const potIntroDur = getClipDuration(gpam, "animation", 49.0 / 30.0, { oneShot: true });
      if (spawnEl < potIntroDur) return _findActualClipKey(gpam, "animation") || "animation";
      return _findActualClipKey(gpam, "animation2") || "animation2";
    }
    // GridItemLava (POPANIM_EFFECTS_LAVAGUAVA_LAVA): spawn (12f) once -> loop (59f) -> end (50f)
    if (hasClip(gpam, "spawn") && hasClip(gpam, "loop") && !hasClip(gpam, "portal_main_opening")) {
      if (g && g._lavaClosing && hasClip(gpam, "end")) {
        return _findActualClipKey(gpam, "end") || "end";
      }
      const lavaSpDur = getClipDuration(gpam, "spawn", 11.0 / 30.0, { oneShot: true });
      if (spawnEl < lavaSpDur) return _findActualClipKey(gpam, "spawn") || "spawn";
      return _findActualClipKey(gpam, "loop") || "loop";
    }
    // GridItemDusklobberFlower (POPANIM_EFFECTS_DUSKLOBBER_PROJECTILE_PF): animation (13f impact) once -> animation2 (68f loop)
    if ((gIdLow === "dusklobberflower" || gpamUpper.indexOf("DUSKLOBBER_PROJECTILE_PF") !== -1) && hasClip(gpam, "animation") && hasClip(gpam, "animation2")) {
      if (g && g._duskClosing && hasClip(gpam, "animation3")) {
        return _findActualClipKey(gpam, "animation3") || "animation3";
      }
      const dlIntroDur = getClipDuration(gpam, "animation", 12.0 / 30.0, { oneShot: true });
      if (spawnEl < dlIntroDur) return _findActualClipKey(gpam, "animation") || "animation";
      return _findActualClipKey(gpam, "animation2") || "animation2";
    }
    // GridItemOil (POPANIM_EFFECTS_OLIVEPIT_OIL): animation (51f spread) once -> animation2 (28f puddle loop)
    if ((gIdLow === "oil" || gpamUpper.indexOf("OLIVEPIT_OIL") !== -1) && hasClip(gpam, "animation") && hasClip(gpam, "animation2")) {
      const use2xOil = Boolean(g && g._oil2x && hasClip(gpam, "animation4") && hasClip(gpam, "animation5"));
      if (g && g._oilClosing) {
        const endOil = use2xOil ? "animation6" : "animation3";
        if (hasClip(gpam, endOil)) return _findActualClipKey(gpam, endOil) || endOil;
      }
      const oilIntro = use2xOil ? "animation4" : "animation";
      const oilLoop = use2xOil ? "animation5" : "animation2";
      const oilIntroDur = getClipDuration(gpam, oilIntro, 50.0 / 30.0, { oneShot: true });
      if (spawnEl < oilIntroDur) return _findActualClipKey(gpam, oilIntro) || oilIntro;
      return _findActualClipKey(gpam, oilLoop) || oilLoop;
    }

    if (
      (rigInfo && rigInfo.isLinkedTileRig) ||
      (g && (g.popAnimRigClass === "EffectAnimRig_LinkedTile" || g.animRigClass === "EffectAnimRig_LinkedTile")) ||
      hasClip(gpam, "inactive_unused")
    ) {
      if (g && (g.pfPulseTimer || 0) > 0 && hasClip(gpam, "animation4")) {
        return _findActualClipKey(gpam, "animation4");
      }
      if (spawnEl < 0.45 && hasClip(gpam, "animation2")) {
        return _findActualClipKey(gpam, "animation2");
      }
      return occupiedByPlantOrZombie
        ? (firstExistingClip(gpam, ["active_idle", "animation3", entityIdle, "idle", "loop", "animation"]) || clipKeys[0])
        : (firstExistingClip(gpam, ["inactive_unused", "inactive_idle", "animation", entityIdle, "idle"]) || clipKeys[0]);
    }

    const od = g && g.obb && g.obb.props && g.obb.props.objdata;
    const gProps = (g && g.props) || null;
    const dmgStateCount = Number((g && g.damageStateCount) || (od && od.DamageStateCount) || (gProps && gProps.DamageStateCount) || 0);
    if ((rigInfo && rigInfo.isGravestoneRig) || dmgStateCount > 0 || hasClip(gpam, "undamaged")) {
      if (hasClip(gpam, "intro") && hasClip(gpam, "end") && spawnEl < (17.0 / 30.0)) {
        return _findActualClipKey(gpam, "intro") || "intro";
      }
      if (g && g._slammedIntro && hasClip(gpam, "animation2") && hasClip(gpam, "undamaged") && spawnEl < (25.0 / 30.0)) {
        return _findActualClipKey(gpam, "animation2") || "animation2";
      }
      const isBackpackGrid = Boolean(g && (String(g.id || "").toLowerCase() === "backpack" || g.gridClass === "GridItemBackpack" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemBackpack"))));
      if (isBackpackGrid && hasClip(gpam, "animation") && hasClip(gpam, "animation2") && spawnEl < (4.0 / 30.0)) {
        return _findActualClipKey(gpam, "animation") || "animation";
      }
      if (spawnEl < 0.55) {
        const sp = firstExistingClip(gpam, ["spawn", "rise", "emerge", "intro"]);
        if (sp) return sp;
      }
      const dsc = dmgStateCount > 1 ? dmgStateCount : 5;
      const dmgIdx = _computeGridDamageIndex(g, hr, dsc);
      if (dmgIdx > 0) {
        const rigDmg = _collectSlotClips(rigInfo, [32], gpam, { argX1: dmgIdx, preferredIndex: dmgIdx });
        const dHit = firstExistingClip(gpam, [
          `damage${dmgIdx}`,
          `damage_0${dmgIdx}`,
          `damaged${dmgIdx}`,
          `cracked${dmgIdx}`,
          ...rigDmg,
          "damage1",
          "damage",
        ]);
        if (dHit) return dHit;
      }
      const rigBase = _collectSlotClips(rigInfo, [32], gpam, { argX1: 0, inIntro: false });
      return firstExistingClip(gpam, [...rigBase, entityIdle, "undamaged", "idle", "animation2", "loop", "animation"]) || clipKeys[0];
    }

    const tileBase = (g && g.tileBaseAnimation) || (od && od.TileBaseAnimation) || null;
    if ((rigInfo && rigInfo.isSwitchTileRig) || tileBase) {
      if (tileBase) {
        // GridItemSwitchTile (0xdc55bc) & GridItemProjectileTrap (0x12a3424): hold *_down while occupied or cooling down
        const plateDown = Boolean(occupiedByPlantOrZombie || (g && (g._trapCooldown || 0) > 0));
        const tbHit = firstExistingClip(gpam, [
          `${tileBase}_${plateDown ? "down" : "up"}`,
          tileBase,
        ]);
        if (tbHit) return tbHit;
      }
    }

    if (hasClip(gpam, "plantfood_shieldIdle")) {
      if (spawnEl < 21.0 / 30.0 && hasClip(gpam, "plantfood_shieldON")) {
        return _findActualClipKey(gpam, "plantfood_shieldON") || "plantfood_shieldON";
      }
      if (hr <= 0.3334 && hasClip(gpam, "plantfood_shieldIdle_damage2")) {
        return _findActualClipKey(gpam, "plantfood_shieldIdle_damage2") || "plantfood_shieldIdle_damage2";
      }
      if (hr <= 0.6667 && hasClip(gpam, "plantfood_shieldIdle_damage1")) {
        return _findActualClipKey(gpam, "plantfood_shieldIdle_damage1") || "plantfood_shieldIdle_damage1";
      }
      return _findActualClipKey(gpam, "plantfood_shieldIdle") || "plantfood_shieldIdle";
    }
    if (g && g._seedAttacking && hasClip(gpam, "seed_attack")) {
      return _findActualClipKey(gpam, "seed_attack") || "seed_attack";
    }
    if (g && hasClip(gpam, "seed_idle")) {
      if ((g.spawnElapsed || 0) < 0.5 && hasClip(gpam, "seed_land")) {
        return _findActualClipKey(gpam, "seed_land") || "seed_land";
      }
      return _findActualClipKey(gpam, "seed_idle") || "seed_idle";
    }
    const gHitFb = firstExistingClip(gpam, [entityIdle, "idle", "animation", "loop", "active_idle"]);
    return gHitFb !== null ? gHitFb : (clipKeys.length > 0 ? clipKeys[0] : "idle");
  }

  function selectDinoClip(dn, dPam) {
    if (!dPam || !dPam.clips || !dn) return "idle";
    if (dn.isSetupPreview) {
      const previewPrefs = dn.charmed
        ? ["idle_left_charmed", "head_idle_charmed", "idle_1_charmed", "idle_charmed", "tail_idle_charmed", "fly_charmed"]
        : ["idle_left", "idle_head1", "idle_head", "idle_1", "idle", "tail_idle", "walk_left", "fly"];
      return firstExistingClip(dPam, previewPrefs) || Object.keys(dPam.clips)[0] || "idle";
    }
    if (dn.clip && hasClip(dPam, dn.clip)) return _findActualClipKey(dPam, dn.clip);

    const rigInfo = getRigClassInfo(dn, dPam, "DinosaurAnimRig");
    const stateCtx = { entity: dn, charmed: !!dn.charmed };
    const el = Number(dn.elapsed || 0);

    if (el < 1.2) {
      const enterClips = [
        ..._collectSlotClips(rigInfo, [36, 43, 33, 40], dPam, stateCtx),
        "walk_left",
        "enter",
        "tail_enter",
        "fly",
        "walk",
      ];
      const hitEnter = firstExistingClip(dPam, enterClips);
      if (hitEnter) return hitEnter;
    } else if (el < 2.7) {
      const actClips = [
        ..._collectSlotClips(rigInfo, [37, 42, 34, 39], dPam, stateCtx),
        "kick_left",
        "roar",
        "tail_flip",
        "grab",
        "attack",
        "melee",
      ];
      const hitAct = firstExistingClip(dPam, actClips);
      if (hitAct) return hitAct;
    } else {
      const exitClips = [
        "walk_right",
        "exit",
        "tail_exit",
        "drop",
        ..._collectSlotClips(rigInfo, [36, 43, 33, 40], dPam, stateCtx),
      ];
      const hitExit = firstExistingClip(dPam, exitClips);
      if (hitExit) return hitExit;
    }

    const idleClips = _collectSlotClips(rigInfo, [35, 41, 32, 38], dPam, stateCtx);
    return firstExistingClip(dPam, [...idleClips, "idle", "walk_left", "fly", "enter"]) || Object.keys(dPam.clips)[0] || "idle";
  }

  window.PvZ2Apk.PopAnimRig.Runtime = window.SolsticeAnimRig = {
    resolveRedStingerClip(pamObj, locState, mode, hpRatio) {
      const clips = (pamObj && pamObj.clips) || {};
      if (mode === "attack") {
        if (locState === 0 && clips.attack1) return "attack1";
        if (locState === 1 && clips.attack2) return "attack2";
        if (clips.attack) return "attack";
      }
      if (locState >= 2) {
        const dmgPfx = hpRatio <= 0.33 ? "dmg3_" : (hpRatio <= 0.66 ? "dmg2_" : (hpRatio < 0.99 ? "dmg1_" : ""));
        if (dmgPfx && clips[dmgPfx + "idle_31"]) return dmgPfx + "idle_31";
        if (clips.idle_31) return "idle_31";
      }
      return clips.idle ? "idle" : Object.keys(clips)[0] || "idle";
    },
    getTintedSubSprite,
    combineTintColors,
    computePlantReloadTint,
    getRigClassInfo,
    getCommandDispatch,
    resolveClip,
    resolvePreviewIdleClip,
    hasClip,
    firstExistingClip,
    getClipDuration,
    getClipLayerX,
    nativeNamedLayerOriginAt,
    captureNativeNamedSnapshot,
    nativeNamedLayerBoundsAt,
    getClipFireDelay,
    getClipCommandEvents,
    getClipEventTime,
    hasZombieStatusLayer,
    hasVineBackLayers,
    getAvailableCostumeGroups,
    buildZombieLayerFilter,
    buildPlantLayerFilter,
    buildPlantRigLayerFilter,
    buildChooserPreviewLayerFilter,
    buildGridItemLayerFilter,
    buildDinoLayerFilter,
    buildEffectRigLayerFilter,
    buildImpactSplatLayerFilter,
    _ensureClipTimelineMeta,
    _resolveBlendState,
    resolveBlendState: _resolveBlendState,
    _commitRenderedPoses,
    commitRenderedPoses: _commitRenderedPoses,
    transferEntityRigState,
    selectPlantClipAndTime,
    sampleZombieSwingOffsetBoard,
    selectZombieClipAndTime,
    selectZombieDieClip,
    stepZombieRootMotion,
    getClipGroundTravel,
    selectGridItemClip,
    selectDinoClip,
    selectLilyPadIdle,
  };

  // Binary-compiled ZombieAnimRig & GridItemAnimRig slot accessors backed 100% by window.APK_COMPILED_RIGS.rigs.classes
  (function attachCompiledRigSlotHelpers() {
    const Apk = window.PvZ2Apk;
    if (!Apk || !Apk.ZombieAnimRig || !Apk.GridItemAnimRig) return;
    function readCompiledRigSlot(rigInst, slotNum) {
      const clsMap = window.APK_COMPILED_RIGS && window.APK_COMPILED_RIGS.rigs && window.APK_COMPILED_RIGS.rigs.classes;
      const clsName = (rigInst && rigInst.getRtClassName && rigInst.getRtClassName()) || "";
      const entry = clsMap && clsMap[clsName];
      return (entry && entry.slots && entry.slots[String(slotNum)]) || null;
    }
    // ZombieAnimRig::vfunc_44 (head layers), vfunc_49 (arm layers), vfunc_58..63 (idle/walk/eat/ranged/die clips)
    Object.assign(Apk.ZombieAnimRig.prototype, {
      getCompiledSlotSummary(slotNum) { return readCompiledRigSlot(this, slotNum); },
      _extractCompiledSlotStrings(slotNum) {
        const s = readCompiledRigSlot(this, slotNum);
        if (!s) return [];
        if (Array.isArray(s.strings) && s.strings.length) return s.strings.slice();
        const out = [];
        if (Array.isArray(s.returns)) {
          for (let i = 0; i < s.returns.length; i++) {
            const rv = s.returns[i] && s.returns[i].value;
            if (typeof rv === "string" && rv && !out.includes(rv)) out.push(rv);
            else if (Array.isArray(rv)) {
              for (let j = 0; j < rv.length; j++) {
                if (typeof rv[j] === "string" && rv[j] && !out.includes(rv[j])) out.push(rv[j]);
              }
            }
          }
        }
        return out;
      },
      getHeadLayerList() { return this._extractCompiledSlotStrings(44); },
      getArmLayerList() { return this._extractCompiledSlotStrings(49); },
      getIdleClipList() { return this._extractCompiledSlotStrings(58); },
      getWalkClipList() { return this._extractCompiledSlotStrings(59); },
      getEatClipList() { return this._extractCompiledSlotStrings(60); },
      getRangedAttackClipList() { return this._extractCompiledSlotStrings(62); },
      getDieClipList() { return this._extractCompiledSlotStrings(63); },
    });
    Object.assign(Apk.GridItemAnimRig.prototype, {
      getCompiledSlotSummary(slotNum) { return readCompiledRigSlot(this, slotNum); },
      getDamageStageLayers() {
        const s = readCompiledRigSlot(this, 32);
        return (s && Array.isArray(s.strings)) ? s.strings.slice() : [];
      },
    });
  })();

}
export default installPopAnimRig;
