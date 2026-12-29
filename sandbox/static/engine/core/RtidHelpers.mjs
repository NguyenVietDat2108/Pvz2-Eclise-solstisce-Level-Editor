/**
 * RtidHelpers.mjs
 * RTID & Range Helpers — Pure array/string lookup, RTID alias extraction, range sampling, and restriction-set evaluation.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

export function hasExact(arr, target) {
  if (!Array.isArray(arr) || !target) return false;
  for (let i = 0; i < arr.length; i++) {
    if (arr[i] === target) return true;
  }
  return false;
}

export function hasCI(arr, target) {
  if (!Array.isArray(arr) || !target) return false;
  const low = String(target).toLowerCase();
  for (let i = 0; i < arr.length; i++) {
    if (String(arr[i] || "").toLowerCase() === low) return true;
  }
  return false;
}

export function parseRtidAlias(rtidStr) {
  if (typeof rtidStr !== "string") return "";
  const openIdx = rtidStr.indexOf("(");
  const atIdx = rtidStr.indexOf("@");
  if (openIdx >= 0 && atIdx > openIdx) {
    return rtidStr.slice(openIdx + 1, atIdx);
  }
  return rtidStr;
}

export function sampleRangeVal(v, fallback = 0) {
  if (typeof v === "number" && Number.isFinite(v)) return v;
  if (Object(v) === v) {
    const lo = Number(v.Min ?? v.min ?? v.mX ?? v.x ?? fallback);
    const hi = Number(v.Max ?? v.max ?? lo);
    if (Number.isFinite(lo) && Number.isFinite(hi)) {
      // sub_c9daf8 (0xc9daf8): min + (max - min) * u, unsorted: negative ranges are authored as {Min: -200, Max: -300}
      return lo + Math.random() * (hi - lo);
    }
  }
  return fallback;
}

export function evalRestrictionSet(sim, spec, candidateIds, candidateClasses = null) {
  if (!spec) return false;
  const list = Array.isArray(spec) ? spec : (Array.isArray(spec.List) ? spec.List : []);
  const listType = (spec && typeof spec.ListType === "string") ? spec.ListType.toLowerCase() : "includelist";
  let matched = false;
  for (let i = 0; i < list.length; i++) {
    const entry = String(list[i] || "");
    if (!entry) continue;
    const entryLow = entry.toLowerCase();
    if (Array.isArray(candidateIds)) {
      for (let j = 0; j < candidateIds.length; j++) {
        if (candidateIds[j] && String(candidateIds[j]).toLowerCase() === entryLow) {
          matched = true;
          break;
        }
      }
    }
    if (!matched && Array.isArray(candidateClasses) && hasExact(candidateClasses, entry)) {
      matched = true;
    }
    if (matched) break;
  }
  return listType === "excludelist" ? !matched : matched;
}
