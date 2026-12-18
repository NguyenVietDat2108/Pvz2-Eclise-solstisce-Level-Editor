/**
 * ZombieSpawnActionHandler.mjs
 * libPVZ2.so ZombieSpawnActionHandler (vtable 0x24da328, 19 slots).
 * RTTI Inheritance: ZombieSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 *
 * C++ core (?engine=cpp), created by ZombieWithActions.cppStartAction for a ZombieSpawnActionDefinition:
 * vfunc_16 plays SpawnStartAnimation, vfunc_13 spawns SpawnZombieType on the clip's "use_action" event, vfunc_18
 * clears the target list. A clip without "use_action" (the mod's ra throw_start) spawns nothing.
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

// sub_14918c8 @ 0x14918c8 (ZombieSpawnActionDefinition::vfunc_14 / handler start): every targetable plant on the
// board (sub_1274910) whose type is not in PlantTargetExcludeList (sub_14921f8)
export function spawnActionCandidates(definition, zombie) {
  const b = zombie && zombie.m_board;
  if (!b || !Array.isArray(b.plants)) return [];
  const f = (definition && definition.fields) || {};
  const exclude = new Set((Array.isArray(f.PlantTargetExcludeList) ? f.PlantTargetExcludeList : []).map((s) => String(s).toLowerCase()));
  return b.plants.filter((p) => p && p.hp > 0
    && (typeof b._isPlantTargetable !== "function" || b._isPlantTargetable(p))
    && !exclude.has(String(p.id || "").toLowerCase()));
}

// ZombieSpawnActionDefinition::vfunc_14 @ 0x1491834: the action can start when that list is not empty
export function spawnActionCanStart(definition, zombie) {
  return spawnActionCandidates(definition, zombie).length > 0;
}

export class ZombieSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da328",
    virtualSlotCount: 19,
    rttiChain: ["ZombieSpawnActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieSpawnActionHandler");
  }

  // ZombieSpawnActionHandler::vfunc_16 @ 0x1492c1c (start): target list = sub_14918c8; an empty list ends the action
  // (done byte +0x20); the rig plays SpawnStartAnimation (definition +0xa0) with the "onAnimationDone" callback
  vfunc_16() {
    const z = this.cppZombie();
    if (!z) {
      this.cppFinish();
      return;
    }
    this.m_cppTargets = spawnActionCandidates(this.m_definition, z);
    if (!this.m_cppTargets.length) this.cppFinish();
    const clip = String(this.cppField("SpawnStartAnimation") || "");
    const api = window.SolsticeAnimRig;
    const pam = z.cppPam();
    if (!clip || !api || !pam || !api.hasClip(pam, clip)) {
      this.cppFinish();
      return;
    }
    z.cppPlayAnim(clip, "once", () => this.cppOnAnimationDone());
  }

  // ZombieSpawnActionHandler::vfunc_13 @ 0x1492f14: "use_action" -> sub_1492f7c (spawn)
  vfunc_13(event) {
    if (event === "use_action") this.cppSpawn();
  }

  // ZombieSpawnActionHandler::vfunc_18 @ 0x1493668 (end): the target list is cleared
  vfunc_18() {
    this.m_cppTargets = [];
  }

  // sub_1492f7c @ 0x1492f7c: the number to spawn is drawn from ZombieSpawnWeights (+0x70): weights summed, a uniform
  // integer below the sum (sub_1557fc0 on the MT19937 of sub_14ceebc) picks the entry whose running sum passes it; then
  // sub_1493360 spawns that many SpawnZombieType. UNVERIFIED: sub_1493360 (776 bytes) is not read - the zombie is
  // placed at the caster + SpawnOffset in its row.
  cppSpawn() {
    const z = this.cppZombie();
    const b = z && z.m_board;
    if (!b || typeof b.spawnZombie !== "function") return;
    const weights = Array.isArray(this.cppField("ZombieSpawnWeights")) ? this.cppField("ZombieSpawnWeights") : [];
    let total = 0;
    for (const w of weights) total += Number(w && w.Weight) || 0;
    let count = 0;
    if (total > 0) {
      const r = Math.floor(Math.random() * total);
      let run = 0;
      for (const w of weights) {
        run += Number(w && w.Weight) || 0;
        if (r < run) {
          count = Number(w.Count) || 0;
          break;
        }
      }
    }
    const type = String(this.cppField("SpawnZombieType") || "");
    if (!type || count <= 0) return;
    const S = window.PvZ2ApkShared || {};
    const off = this.cppField("SpawnOffset") || {};
    const x = z.x + Number(off.x || 0) * (Number(S.BOARD_TO_PX) || 1);
    for (let i = 0; i < count; i++) b.spawnZombie(type, z.row, x);
  }

  // "onAnimationDone" (ZombieActionHandler callback registered at 0x1486230, body not read). UNVERIFIED: the
  // definition's SpawnDoneAnimation plays next, then the action ends.
  cppOnAnimationDone() {
    const z = this.cppZombie();
    const clip = String(this.cppField("SpawnDoneAnimation") || "");
    const api = window.SolsticeAnimRig;
    const pam = z && z.cppPam();
    if (z && clip && api && pam && api.hasClip(pam, clip) && !this.m_cppDonePlayed) {
      this.m_cppDonePlayed = true;
      z.cppPlayAnim(clip, "once", () => this.cppFinish());
      return;
    }
    this.cppFinish();
  }
}
