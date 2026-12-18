// PlantReinforcemint.mjs
// Pure ES6 implementation of libPVZ2.so PlantReinforcemint.
// RTTI Inheritance: PlantReinforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2471428 (127 virtual slots)
// Bound Solstice Entities: reinforcemint, cloaking_tile

import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

function cppResolveReinforcemintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetReinforcemintLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, cols, boardToPx };
}

function cppResolveReinforcemintProps(board, p, prof = null, tierProps = null) {
  // sub_f5ee90 (0xf5ee90): dynamic_cast<ReinforcemintProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const obbProps = (p && p.obb && p.obb.props && p.obb.props.objdata)
    || (p && p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata)
    || null;
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || obbProps
    || {};
  const pick = (key, fb) => (props[key] !== undefined ? props[key] : (obbProps && obbProps[key] !== undefined ? obbProps[key] : fb));
  return {
    prof: resolvedProf,
    tierProps: props,
    plantLifetime: Number(pick("PlantLifetime", 30)),
    kbTime: Number(pick("KnockbackTime", 0.5)),
    kbDist: Number(pick("KnockbackDistance", 64)),
    kbHeight: Number(pick("KnockbackHeight", 120)),
    healPlants: Boolean(pick("HealPlants", true)),
    plantfoodPlants: Boolean(pick("PlantfoodPlants", true)),
    boardFlashColor: pick("BoardFlashColor", null),
  };
}

function cppSyncReinforcemintPhaseTimings(self, board, prof, tierProps) {
  // PlantEmpowermint::setEmpowermintRigPhase(10) @ 0xf58c68: syncs intro (60f = 2.0s), loop (PlantLifetime = 30.0s), outro (36f = 1.2s)
  const p = cppResolveReinforcemintPlant(self);
  if (!p || !p.isMint) return;
  const resolved = cppResolveReinforcemintProps(board, p, prof, tierProps);
  const pamId = (board && typeof board._plantPamId === "function") ? board._plantPamId(p) : p.id;
  const pam = (board && pamId && typeof board._getPam === "function") ? board._getPam("plant", pamId) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const introDur = (rigApi && pam && pam.clips && pam.clips.intro && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "intro", 60.0 / 30.0)
    : (60.0 / 30.0);
  const loopDur = Math.max(0.5, Number(resolved.plantLifetime || 30.0));
  const outroDur = (rigApi && pam && pam.clips && pam.clips.outro && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "outro", 36.0 / 30.0)
    : (36.0 / 30.0);
  p.mintIntroDur = introDur;
  p.mintLoopDur = loopDur;
  p.mintOutroDur = outroDur;
  const elapsed = Math.max(0, Number(p.mintLifeElapsed || 0));
  p.mintLifeRem = Math.max(0.05, introDur + loopDur + outroDur - elapsed);
}

function cppCanTossZombieForReinforcemint(z) {
  // sub_f5ec54 (0xf5ec54): queries zombie->canBeTossed (slot 98) and excludes allied/dead/untargetable zombies
  if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
    return false;
  }
  if (z.isStiltwalker && !z.stiltsLost) return false;
  if (z.isZomboss || z.unmovable || z.cannotBeTossed) return false;
  return true;
}

function cppExecuteReinforcemintWaveTossAndBuff(self, board, prof, tierProps) {
  // 0xf5eae0 -> sub_f5ec54 (0xf5ec54) -> sub_6a0ba4 (0x6a0ba4) -> ZombieTosserSubSystem sub_69f640 (0x69f640)
  const p = cppResolveReinforcemintPlant(self);
  if (!board || !p) return 0;
  const resolved = cppResolveReinforcemintProps(board, p, prof, tierProps);
  const { lawnX, cellW, cellH, cols, boardToPx } = cppGetReinforcemintLayoutMetrics();
  const bpxY = cellH / 76.0;

  let tossedCount = 0;
  if (resolved.kbDist > 0 && Array.isArray(board.zombies)) {
    // sub_6a0ba4 (0x6a0ba4): clamps target board X to board right boundary (+776 in 600p Board Space -> col 9.0 screen limit)
    const maxScreenX = typeof board._boardToScreenX === "function"
      ? board._boardToScreenX(776.0)
      : (lawnX + cols * cellW);
    const kbScreenDelta = resolved.kbDist * boardToPx;
    const kbDur = Math.max(0.15, Number(resolved.kbTime || 0.5));
    const kbHeightBu = Math.max(0, Number(resolved.kbHeight ?? 120));
    const vz0Board = kbDur > 0 ? (2.0 * kbHeightBu) / kbDur : 0;
    const azBoard = kbDur > 0 ? (-4.0 * kbHeightBu) / (kbDur * kbDur) : 0;
    const apexPx = Math.max(12, 0.25 * kbHeightBu * kbDur * bpxY);

    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!cppCanTossZombieForReinforcemint(z)) continue;
      const targetScreenX = Math.min(maxScreenX, z.x + kbScreenDelta);
      if (targetScreenX > z.x + 1e-3) {
        z.eating = false;
        z.launchArc = {
          startX: z.x,
          endX: targetScreenX,
          apexPx,
          elapsed: 0,
          dur: kbDur,
          ejectOffBoard: false,
          useTosserPhysics: kbHeightBu > 0,
          startZBoard: Number(z.zHeightBoard || 0),
          endZBoard: 0,
          vz0Board,
          azBoard,
        };
        tossedCount++;
      }
    }
  }

  // PlantEmpowermint::applyEmpowermintBoardBuff (0xf599e4): HealPlants (+0x1e1) & PlantfoodPlants (+0x1e2) on matching family plants
  if (!p._reinforceFamilyBuffApplied && (resolved.healPlants || resolved.plantfoodPlants) && Array.isArray(board.plants)) {
    p._reinforceFamilyBuffApplied = true;
    const snapshot = board.plants.slice();
    for (let pi = 0; pi < snapshot.length; pi++) {
      const op = snapshot[pi];
      if (!op || op === p || op.isMint || op.hp <= 0) continue;
      const matches = typeof board._h2_plantMatchesMintFamily === "function"
        ? board._h2_plantMatchesMintFamily(op, "PlantReinforcemint")
        : false;
      if (!matches) continue;
      if (resolved.healPlants) {
        op.hp = op.maxHp;
      }
      if (resolved.plantfoodPlants && typeof board._activateSinglePlantPF === "function") {
        board._activateSinglePlantPF(op, true);
      }
    }
  }

  return tossedCount;
}

export class PlantReinforcemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2471428",
    virtualSlotCount: 127,
    rttiChain: ["PlantReinforcemint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["reinforcemint", "cloaking_tile"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantReinforcemint") {
    super(plantEntity, className);
    this.i32_10 = 64;
    this.i32_2c = 0x7f7fffff;
  }

  // PlantReinforcemint::vfunc_7 @ 0xf5eaa4
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf5eaa4: sets i32_10 = 64 (0x40), invokes PlantEmpowermint phase-10 intro (0xf58c68), and sets i32_2c = 0x7f7fffff
    this.i32_10 = 64;
    let res = 0;
    if (typeof super.setEmpowermintRigPhase === "function") {
      res = super.setEmpowermintRigPhase(10, board);
    } else if (typeof super.initPlantFramework === "function") {
      res = super.initPlantFramework(board, prof, tierProps);
    }
    this.i32_2c = 0x7f7fffff;
    cppSyncReinforcemintPhaseTimings(this, board, prof, tierProps);
    return res;
  }

  // PlantReinforcemint::vfunc_123 @ 0xf5eae0
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    // 0xf5eae0: queries board zombies via slot 20 (2, 0x800) and dispatches sub_f5ec54 parabolic knockback toss
    if (typeof super.triggerEmpowermintWaveAction === "function") {
      super.triggerEmpowermintWaveAction(board, prof, tierProps);
    }
    return cppExecuteReinforcemintWaveTossAndBuff(this, board, prof, tierProps);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantReinforcemint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
