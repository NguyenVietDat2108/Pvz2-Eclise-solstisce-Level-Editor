// PlantImitater.mjs
// Pure ES6 implementation of libPVZ2.so PlantImitater.
// RTTI Inheritance: PlantImitater -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245fc18 (121 virtual slots)
// Bound Solstice Entities: imitater

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveImitaterPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveImitaterProps(board, p, prof = null, tierProps = null) {
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppResolveImitaterTargetSpec(board, p) {
  if (!board || !p) return null;
  if (p.imitaterTargetId) {
    return {
      targetId: String(p.imitaterTargetId),
      targetTier: Math.max(1, Number(p.imitaterTargetTier || p.tier || 1)),
    };
  }
  const pend = board._pendingImitaterSpec || null;
  if (pend && pend.targetId) {
    return {
      targetId: String(pend.targetId),
      targetTier: Math.max(1, Number(pend.targetTier || p.tier || 1)),
    };
  }
  if (board._lastPlantedNonImitater && board._lastPlantedNonImitater.id) {
    return {
      targetId: String(board._lastPlantedNonImitater.id),
      targetTier: Math.max(1, Number(board._lastPlantedNonImitater.tier || 1)),
    };
  }
  if (Array.isArray(board.plants)) {
    for (let i = board.plants.length - 1; i >= 0; i--) {
      const op = board.plants[i];
      if (!op || op === p || String(op.id || "").toLowerCase() === "imitater" || op.isMint) continue;
      return {
        targetId: String(op.id),
        targetTier: Math.max(1, Number(op.tier || 1)),
      };
    }
  }
  if (Array.isArray(board.seedPackets)) {
    const spMatch = board.seedPackets.find(
      (sp) => sp && sp.id && !sp.imitaterOf && String(sp.id).toLowerCase() !== "imitater"
    );
    if (spMatch) {
      return {
        targetId: String(spMatch.id),
        targetTier: Math.max(1, Number(spMatch.tier || 1)),
      };
    }
  }
  return null;
}

function cppSyncImitaterPredicates(self, p) {
  if (!p) return;
  const canEat = Boolean(self.canBeTargetedByZombieEat());
  const canFire = Boolean(self.canFireWeaponAction());
  const lowUntarget = Boolean(self.isPlantUntargetableLow());
  p._imitaterCanBeEaten = canEat;
  p._imitaterCanFire = canFire;
  p._imitaterUntargetableLow = lowUntarget;
  if (!canEat) {
    p.invulnerable = true;
  }
}

function cppSpawnImitatedPlantOnSpecial(self, board) {
  // sub_ec495c (0xec495c): sets u8_18 = 1, m_plant+0x140 = 4 ("power" overlay layer), spawns imitated target plant (sub_9bb46c) with ImitaterProps::NewPlantFadeInTime (0.3s, sub_61a834)
  const p = cppResolveImitaterPlant(self);
  if (!board || !p || self.u8_18 !== 0) return 0;
  self.u8_18 = 1;
  p.multiPlantLayer = "power";
  p.multiPlantLayerSlot = "power";
  cppSyncImitaterPredicates(self, p);

  const { tierProps } = cppResolveImitaterProps(board, p);
  const fadeDur = Math.max(0.05, Number(tierProps.NewPlantFadeInTime ?? 0.30));
  const tgtSpec = cppResolveImitaterTargetSpec(board, p);
  const tgtId = tgtSpec ? String(tgtSpec.targetId || "") : "";
  const rawTier = Math.min(Math.max(1, Math.round(Number((tgtSpec && tgtSpec.targetTier) || p.tier || 1))), 3);
  const cCol = p.col;
  const cRow = p.row;
  const endFlag = Boolean(p.endangered);
  const pfQueued = Boolean(p.imitaterPfQueued);

  if (tgtId && board.plantMap && board.plantMap.has(tgtId.toLowerCase()) && typeof board.spawnPlant === "function") {
    const tCat = board.plantMap.get(tgtId.toLowerCase());
    const maxAvail = Math.max(1, (tCat && Array.isArray(tCat.tiers) && tCat.tiers.length) || 3);
    const finalTier = Math.min(Math.max(1, rawTier), maxAvail);
    const prevSup = board._suppressNextPlantingFx;
    board._suppressNextPlantingFx = true;
    let spawnedOk = false;
    try {
      spawnedOk = board.spawnPlant(tgtId, cCol, cRow, finalTier, false, endFlag, false, false, true);
    } finally {
      board._suppressNextPlantingFx = prevSup;
    }
    if (spawnedOk && Array.isArray(board.plants)) {
      const morphed = board.plants.find(
        (mp) => mp && mp !== p && mp.col === cCol && mp.row === cRow && String(mp.id).toLowerCase() === tgtId.toLowerCase()
      );
      if (morphed) {
        morphed._imitaterFadeInElapsed = 0.0;
        morphed._imitaterFadeInDur = fadeDur;
        if (pfQueued && typeof board._activateSinglePlantPF === "function") {
          board._activateSinglePlantPF(morphed, false);
        }
      }
    }
    return 1;
  }
  return 0;
}

export class PlantImitater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245fc18",
    virtualSlotCount: 121,
    rttiChain: ["PlantImitater", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["imitater"],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "Play_Plant_Imitater_Attack", "use_special"],
  });

  constructor(plantEntity, className = "PlantImitater") {
    super(plantEntity, className);
    this.u8_18 = 0;
    this.u8_19 = 0;
  }

  // PlantImitater::vfunc_7 @ 0xec4568
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xec4568: resets u8_18 = 0; when placed on board with an imitation target, binds onAnimStoppedCallback (sub_6fdddc), plays PlantAnimRig "attack" (slot 34), and triggers "Play_Plant_Imitater_Attack" (sub_10b0608)
    const p = cppResolveImitaterPlant(this);
    this.u8_18 = 0;
    cppResolveImitaterProps(board, p, prof, tierProps);
    cppSyncImitaterPredicates(this, p);
    if (!board || !p || board.mode !== "battle") {
      return 0;
    }

    const tgtSpec = cppResolveImitaterTargetSpec(board, p);
    if (!tgtSpec || !tgtSpec.targetId) {
      p.imitaterMorphRem = 0;
      p._imitaterElapsed = 0;
      p._imitaterSpecialFired = false;
      return 0;
    }

    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const attackDur = (rig && pam && pam.clips && pam.clips.attack && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, "attack", 44.0 / 30.0)
      : (44.0 / 30.0);
    const specialAt = (rig && pam && pam.clips && pam.clips.attack && typeof rig.getClipEventTime === "function")
      ? (rig.getClipEventTime(pam, "attack", ["use_special", "use_action"], 23.0 / 30.0) || (23.0 / 30.0))
      : (23.0 / 30.0);

    p.imitaterTargetId = tgtSpec.targetId;
    p.imitaterTargetTier = tgtSpec.targetTier;
    p._imitaterElapsed = 0.0;
    p._imitaterSpecialAt = specialAt;
    p._imitaterSpecialFired = false;
    p.imitaterMorphRem = attackDur;
    p.attackAnimTimer = attackDur;

    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_Imitater_Attack");
    }
    return 1;
  }

  // PlantImitater::vfunc_60 @ 0xec48c8
  canBeTargetedByZombieEat() {
    // 0xec48c8: return this->u8_18 == 0
    return this.u8_18 === 0 ? 1 : 0;
  }

  // PlantImitater::vfunc_76 @ 0xec48d8
  canFireWeaponAction() {
    // 0xec48d8: return this->u8_18 == 0
    return this.u8_18 === 0 ? 1 : 0;
  }

  // PlantImitater::vfunc_86 @ 0xec48f0
  onPlantAnimEvent(eventName = "", board = null) {
    // 0xec48f0: checks "use_special" -> invokes sub_ec495c and returns 1, else 0
    if (String(eventName || "") === "use_special") {
      cppSpawnImitatedPlantOnSpecial(this, board);
      return 1;
    }
    return 0;
  }

  // PlantImitater::vfunc_87 @ 0xec48c0
  isPlantUntargetableLow() {
    // 0xec48c0: mov w0, #1; ret
    return 1;
  }

  // PlantImitater::vfunc_96 @ 0xec48e8
  syncPlantAnimRigClips(_stoppedClip = "", board = null) {
    // 0xec48e8: onAnimStoppedCallback -> sub_8aeb28(this->m_plant) removes Imitater after spin morph completes
    const p = cppResolveImitaterPlant(this);
    if (board && p && Array.isArray(board.plants)) {
      p.imitaterMorphRem = 0;
      const pIdx = board.plants.indexOf(p);
      p._notALoss = true; // morphs into its target
      if (pIdx !== -1) {
        board.plants.splice(pIdx, 1);
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantImitater } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
