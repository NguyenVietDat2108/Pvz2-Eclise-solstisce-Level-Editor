/**
 * libSnowie ActionEventSubSystem, registered by sub_3dbd8; state storage
 * and command guards from sub_3b878 (0x3bf6c..0x3c238).
 * Not the stock ZombieConditionTracker: the native containers store strings.
 */
function subsystem(board) {
  return board._snowieActionEventSubsystem ??= { entities: new WeakMap(), global: new Set() };
}

export function snowieActionStatePass(board, entity, args) {
  const global = args.get("HasGlobalState");
  const local = args.get("HasState");
  if (!global && !local) return true;
  const state = subsystem(board);
  // 0x3c0e8..0x3c148 walks the surviving weak-ref records and only checks
  // owner identity. The requested HasState string is checked for nonempty
  // here, NOT compared against the record's state vector.
  if (local && (!entity || !state.entities.has(entity))) return false;
  // 0x3c14c..0x3c238 compares the global string byte for byte.
  return !global || state.global.has(global);
}

export function applySnowieActionState(board, entity, command, type) {
  const state = subsystem(board);
  switch (command) {
    case "add_state": { // 0x41454..0x416b4
      if (!entity) return true;
      let states = state.entities.get(entity);
      if (!states) state.entities.set(entity, states = new Set());
      states.add(type ?? "");
      return true;
    }
    case "remove_state": // 0x417ec..0x419c8; erases string, not weak-ref record
      if (entity) state.entities.get(entity)?.delete(type ?? "");
      return true;
    case "add_global_state": // 0x416b4..0x417ec
      state.global.add(type ?? "");
      return true;
    case "remove_global_state": // 0x419c8
      state.global.delete(type ?? "");
      return true;
    default: return false;
  }
}

/** The two position vectors computed by libSnowie sub_406b8 (0x406b8).
 *  Raw native args use mX/mY/mZ floats; SetPosition replaces rather than adds.
 *  Grid conversions in the spawn dispatcher 0x3cda4..0x3cddc truncate AFTER addition.
 */
export function snowieActionPosition(at, args) {
  const mx = Number(args.get("mX") || 0), my = Number(args.get("mY") || 0), mz = Number(args.get("mZ") || 0);
  const set = args.has("SetPosition");
  const gx = Math.floor((at.x - 200) / 64), gy = Math.floor((at.y - 160) / 76);
  return {
    x: (set ? 0 : at.x) + mx, y: (set ? 0 : at.y) + my, z: (set ? 0 : at.z || 0) + mz,
    col: Math.trunc((set ? 0 : gx) + mx) || 0, row: Math.trunc((set ? 0 : gy) + my) || 0,
  };
}

export function parseSnowieActionArgs(raw) {
  return new Map(String(raw ?? "").split(",").map(part => {
    const i = part.indexOf(":");
    return i < 0 ? [part.trim(), ""] : [part.slice(0, i).trim(), part.slice(i + 1).trim()];
  }));
}
