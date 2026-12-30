/**
 * ZombieSpawnActionHandler.mjs
 * libPVZ2.so ZombieSpawnActionHandler (19 slots).
 * RTTI Inheritance: ZombieSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 *
 * C++ core (?engine=cpp) & default runtime:
 * startAction (0x1492c1c) collects distance-sorted target plants (sub_14918c8 / sub_1494a70) and plays
 * SpawnStartAnimation; onActionAnimEvent (0x1492f14) spawns SpawnZombieType ONLY on "use_action"
 * (sub_1492f7c / sub_1493360); endAction (0x1493668) clears the target list.
 * A clip without "use_action" (such as Solstice ra's throw_start, which only has PlaySample + spawn_projectile)
 * does not spawn SpawnZombieType.
 */
import { nativePlantAbilityEligible, nativePlantIsLilyPad } from "../plants/NativePlantTargeting.mjs";
import { nativeLegacyModulo } from "../core/NativeRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

function readSpawnDefField(definition, handler, key) {
  if (definition && typeof definition.getField === "function") return definition.getField(key);
  if (definition && definition.fields && Object.prototype.hasOwnProperty.call(definition.fields, key)) return definition.fields[key];
  if (definition && definition.objdata && Object.prototype.hasOwnProperty.call(definition.objdata, key)) return definition.objdata[key];
  if (handler && handler.rawData && Object.prototype.hasOwnProperty.call(handler.rawData, key)) return handler.rawData[key];
  return undefined;
}

// sub_14918c8 @ 0x14918c8: every targetable plant on the board (sub_1274910) whose type is not in
// PlantTargetExcludeList (sub_14921f8), sorted by 3D squared distance from the zombie
// (sub_1494a70 @ 0x1494a70 / sub_14954c8 @ 0x14954c8)
export function spawnActionCandidates(definition, zombie) {
  const b = zombie && zombie.m_board;
  if (!b || !Array.isArray(b.plants)) return [];
  const rawExcl = readSpawnDefField(definition, null, "PlantTargetExcludeList");
  const exclude = new Set((Array.isArray(rawExcl) ? rawExcl : []).map((s) => String(s).toLowerCase()));
  const zx = typeof zombie.posX === "number" ? zombie.posX : Number(zombie.x || 0);
  const zy = typeof zombie.posY === "number" ? zombie.posY : Number(zombie.y || 0);
  const zz = typeof zombie.posZ === "number" ? zombie.posZ : 0;
  const list = b.plants.filter((p) => p && p.hp > 0
    && !nativePlantIsLilyPad(b,p) && nativePlantAbilityEligible(b,p)
    && !exclude.has(String(p.id || "").toLowerCase()));
  list.sort((a, c) => {
    const ax = typeof a.posX === "number" ? a.posX : Number(a.worldX || 0);
    const ay = typeof a.posY === "number" ? a.posY : Number(a.groundY || 0);
    const az = typeof a.posZ === "number" ? a.posZ : 0;
    const cx = typeof c.posX === "number" ? c.posX : Number(c.worldX || 0);
    const cy = typeof c.posY === "number" ? c.posY : Number(c.groundY || 0);
    const cz = typeof c.posZ === "number" ? c.posZ : 0;
    const da = (ax - zx) * (ax - zx) + (ay - zy) * (ay - zy) + (az - zz) * (az - zz);
    const dc = (cx - zx) * (cx - zx) + (cy - zy) * (cy - zy) + (cz - zz) * (cz - zz);
    return da - dc;
  });
  return list;
}

// Helper for 0x1491834 (sub_14918c8): the spawn action can start when at least one eligible plant exists
export function spawnActionCanStart(definition, zombie) {
  return spawnActionCandidates(definition, zombie).length > 0;
}

// sub_1492f7c @ 0x1492f7c & sub_1493360 @ 0x1493360: draw spawn count from ZombieSpawnWeights (+0x70) via
// sub_1557fc0 on MT19937 sub_14ceebc, cap to m_targets length if m_targets is non-empty and smaller (0x149318c),
// and spawn SpawnZombieType (+88) at caster m_position + SpawnOffset (+0xd0, +0xd4), binding ZombieCarnieDove
// target grid cell via sub_bcb5dc @ 0xbcb5dc when IsADove (+0xd8) is true.
function executeWeightedZombieSpawn(handler) {
  const z = handler.cppZombie();
  const b = z && z.m_board;
  if (!b || typeof b.spawnZombie !== "function") return 0;
  const def = handler.m_definition;
  const rawWeights = readSpawnDefField(def, handler, "ZombieSpawnWeights");
  const weights = Array.isArray(rawWeights) ? rawWeights : [];
  let total = 0;
  for (const w of weights) total += Number(w && w.Weight) || 0;
  let count = 0;
  if (total > 0) {
    // sub_1557fc0 @ 0x1557fc0 uniform integer draw [0, total) on engine MT19937 sub_14ceebc @ 0x14ceebc
    const r = nativeLegacyModulo(b,Math.trunc(total));
    let run = 0;
    for (const w of weights) {
      run += Number(w && w.Weight) || 0;
      if (r < run) {
        count = Number(w.Count) || 0;
        break;
      }
    }
  }
  const targets = Array.isArray(handler.m_cppTargets) ? handler.m_cppTargets : [];
  if (targets.length < count) {
    // 0x149318c: when (ptr_30 - ptr_28) >> 3 < rolledCount, iterates only over available targets (0 if empty)
    count = targets.length;
  }
  const type = String(readSpawnDefField(def, handler, "SpawnZombieType") || "");
  if (!type || count <= 0) return 0;
  const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const off = readSpawnDefField(def, handler, "SpawnOffset") || {};
  const boardToPx = Number(S.BOARD_TO_PX) || (Number(S.CELL_W || 98.304) / 64.0) || 1;
  const at=zombieGroundPoint(b,z);
  const spawnX=b._boardToScreenX(at.x+Number(off.x||0));
  const spawnY=at.y+Number(off.y||0);
  const spawnRow=Math.floor((spawnY-160)/76);
  const isDove = Boolean(readSpawnDefField(def, handler, "IsADove"));
  let spawned = 0;
  for (let i = 0; i < count; i++) {
    const sz = b.spawnZombie(type, spawnRow, spawnX, false, { allowOffLawnRow:spawnRow<0 || spawnRow>=S.ROWS });
    if (sz) {
      sz.visualRow=(spawnY-222)/76;
      spawned++;
      if (isDove) {
        // sub_bcb5dc @ 0xbcb5dc: bind target plant grid coordinates (+0x460 col, +0x464 row) on ZombieCarnieDove
        sz.flying = true;
        const tgt = targets[i] || null;
        if (tgt) {
          sz.m_doveTargetCol = Number(tgt.col ?? 0);
          sz.m_doveTargetRow = Number(tgt.row ?? z.row ?? 0);
          // spawnZombie already ran onSpawned, which picks the first plant on the lawn for a bird without a target:
          // sub_bcb5dc overwrites +0x460 / +0x464 with this bird's own cell.
          sz.m_targetCol = Math.trunc(sz.m_doveTargetCol);
          sz.m_targetRow = Math.trunc(sz.m_doveTargetRow);
          sz._parrotTarget = null;
        }
      }
    }
  }
  return spawned;
}

// "onAnimationDone" callback (base ZombieActionHandler registration at 0x1486230; ZombieSpawnActionHandler
// sub_14936b0 @ 0x14936b0 registered at 0x14928e0): plays SpawnDoneAnimation (+0xb8) once, then sets done byte u8_20 = 1 (sub_1485fec)
function playSpawnClip(handler, clip, onDone) {
  const z=handler.cppZombie(), b=z?.m_board;
  const api=globalThis.SolsticeAnimRig,pam=z?.cppPam?.();
  if (!clip || !api?.hasClip?.(pam,clip)) {
    handler.m_unresolvedClip=clip;
    handler.m_pendingClipDone=onDone;
    return;
  }
  handler.m_unresolvedClip=null;
  handler.m_pendingClipDone=null;
  if(handler.m_boardScriptPlayback) b._w5c_startSnowiePamPlayback(z,clip,false,onDone,handler);
  else z.cppPlayAnim(clip,"once",onDone);
}

function handleSpawnStartAnimationDone(handler) {
  const clip=String(readSpawnDefField(handler.m_definition,handler,"SpawnDoneAnimation")||"");
  handler.m_cppDonePlayed=true;
  // sub_14936b0 plays the actual done label and finishes ONLY on its completion callback.
  playSpawnClip(handler,clip,()=>handler.cppFinish());
}

export class ZombieSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da328",
    virtualSlotCount: 19,
    rttiChain: ["ZombieSpawnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieSpawnActionHandler");
    this.m_cppTargets = [];
    this.m_cppDonePlayed = false;
  }

  // ZombieSpawnActionHandler::vfunc_16 @ 0x1492c1c
  startAction() {
    // 0x1492c1c: target list = sub_14918c8; empty list sets done byte u8_20 = 1; plays SpawnStartAnimation (+0xa0)
    // with "onAnimationDone" callback (sub_14936b0)
    const z = this.cppZombie();
    if (!z) {
      this.cppFinish();
      return 0;
    }
    this.m_done = false;
    this.m_cppDonePlayed = false;
    this.m_cppTargets = spawnActionCandidates(this.m_definition, z);
    if (!this.m_cppTargets.length) { this.cppFinish();return 0; }
    const clip=String(readSpawnDefField(this.m_definition,this,"SpawnStartAnimation")||"");
    playSpawnClip(this,clip,()=>handleSpawnStartAnimationDone(this));
    return 1;
  }

  updateAction() {
    if(this.m_unresolvedClip && this.m_pendingClipDone) playSpawnClip(this,this.m_unresolvedClip,this.m_pendingClipDone);
  }

  // ZombieSpawnActionHandler::vfunc_13 @ 0x1492f14
  onActionAnimEvent(event) {
    // 0x1492f14: 10-byte memcmp against "use_action" -> sub_1492f7c
    if (String(event || "") === "use_action") {
      return executeWeightedZombieSpawn(this);
    }
    return 0;
  }

  // ZombieSpawnActionHandler::vfunc_18 @ 0x1493668
  endAction() {
    // 0x1493668: clears m_targets vector (ptr_28..ptr_30)
    this.m_cppTargets = [];
    const z=this.cppZombie();
    if(this.m_boardScriptPlayback && z?._snowiePamPlayback?.actionHandler===this) z.cppStopAnim?.();
    this.m_unresolvedClip=null;
    this.m_pendingClipDone=null;
  }
}
