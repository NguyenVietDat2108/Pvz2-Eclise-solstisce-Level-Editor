/**
 * PlantSprout.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSprout.
 * RTTI Inheritance: PlantSprout -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2454ed8 (121 virtual slots)
 * Bound Solstice Entities: powerlily, sprout, sprout_grabbag, iz_sprout_atk1..iz_sprout_mel3
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSprout extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2454ed8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSprout", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "powerlily", "sprout", "sprout_grabbag",
      "iz_sprout_atk1", "iz_sprout_atk2", "iz_sprout_atk3", "iz_sprout_atk4", "iz_sprout_atk5",
      "iz_sprout_mul1", "iz_sprout_mul2", "iz_sprout_sta1", "iz_sprout_sta2", "iz_sprout_sta3",
      "iz_sprout_ice1", "iz_sprout_wal1", "iz_sprout_wal2", "iz_sprout_wal3",
      "iz_sprout_tor1", "iz_sprout_mel1", "iz_sprout_mel2", "iz_sprout_mel3",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_timePlanted = 0.0; // +0x10
    this.u8_14 = 0;           // +0x14: germination transition triggered
    this.i32_18 = 10;         // +0x18: 10 = germinating, 11 = ready to sprout
    this.m_plantWeights = []; // +0x20..0x28: vector<PlantWeight>
  }

  // sub_e68dcc @ 0xe68dcc: resolve SproutProps from m_plant (+0x110)
  resolveResolveSproutPropsPlant(tierProps = null) {
    if (tierProps && typeof tierProps === "object") return tierProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_e68afc @ 0xe68afc: populate m_plantWeights from SproutOverrideModule (0x9e31cc / 0x9e3574) or SproutProps (+0x1c8)
  resolvePopulatePlantWeightsSproutOverrideModule(board, tierProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    const overrideWeights = b && Array.isArray(b.sproutOverridePlantWeights) ? b.sproutOverridePlantWeights : null;
    if (overrideWeights && overrideWeights.length > 0) {
      this.m_plantWeights = overrideWeights.slice();
      return this.m_plantWeights;
    }
    const props = this.resolveResolveSproutPropsPlant(tierProps);
    this.m_plantWeights = Array.isArray(props.PlantWeights) ? props.PlantWeights.slice() : [];
    return this.m_plantWeights;
  }

  // sub_e69360 @ 0xe69360: trigger sprout germination transition clip on PlantAnimRig (0x783f8c -> 0x9dbce4)
  resolveTriggerSproutGermination(board) {
    const p = this.m_plant || null;
    if (p) {
      p._sproutTransitionTriggered = true;
    }
    if (board && p && Array.isArray(this.m_plantWeights) && this.m_plantWeights.length > 0 && p.isSproutGerminator) {
      p._sproutReadyToGerminate = true;
    }
    return true;
  }

  // sub_127323c @ 0x127323c: read plant on-board flag (+0xc0)
  isOwningPlantOnBoard(plant) {
    const p = plant || this.m_plant || null;
    if (!p) return 0;
    if (typeof p.m_onBoard === "number") return p.m_onBoard ? 1 : 0;
    return p.onBoard === false ? 0 : 1;
  }

  // sub_9dbedc @ 0x9dbedc: play clip on PlantAnimRig via vfunc_13 and copy transition timing/offset metadata (+0xe0/+0xec/+0x100)
  invokePlayLooping(animRig, clipLabel, loopFlags = 0, cfg = null) {
    if (!animRig || typeof animRig !== "object") return -1;
    let res = -1;
    if (typeof animRig.playClipLabel === "function") {
      const r = animRig.playClipLabel(clipLabel, loopFlags);
      res = (typeof r === "number") ? r : 0;
    } else if (typeof animRig.playClip === "function") {
      const r = animRig.playClip(clipLabel, loopFlags);
      res = (typeof r === "number") ? r : 0;
    }
    if (res !== -1 && cfg && typeof cfg === "object") {
      animRig._clipOffset8 = cfg.offset8 ?? animRig._clipOffset8 ?? 0;
      animRig._clipOffset14 = cfg.offset14 ?? animRig._clipOffset14 ?? 0;
      animRig._clipDuration28 = cfg.duration28 ?? animRig._clipDuration28 ?? 0;
    }
    return res;
  }

  // vfunc_7 @ 0xe689d4 — InitPlantFramework
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant || null;
    const isOnBoard = this.isOwningPlantOnBoard(p) !== 0;
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    if (isOnBoard) {
      if (p && p.animRig) {
        this.invokePlayLooping(p.animRig, "idle", 0, null);
      }
      this.u8_14 = 0;
      this.i32_18 = 10;
      this.m_timePlanted = curTime;
    }
    this.resolvePopulatePlantWeightsSproutOverrideModule(board, tierProps);
    return this.m_plantWeights;
  }

  // vfunc_36 @ 0xe69294 — UpdatePlantAbility
  // Checks state i32_18 == 10 against m_timePlanted + SproutProps::TimeToGerminate (+0x1c4 via sub_e68dcc) -> advances i32_18 = 11;
  // when i32_18 == 11 and u8_14 == 0, sets u8_14 = 1 and fires germination transition clip via sub_e69360.
  updatePlantAbility(board = null, dt = undefined, pProps = null) {
    const props = this.resolveResolveSproutPropsPlant(pProps);
    const timeToGerminate = Number(props.TimeToGerminate ?? 0);
    const curTime = (board && typeof board.animTime === "number")
      ? board.animTime
      : (this.m_timePlanted + Number(dt || 0));
    if (this.i32_18 === 10) {
      if (timeToGerminate > 0 && curTime > this.m_timePlanted + timeToGerminate) {
        this.i32_18 = 11;
      }
    }
    if (this.i32_18 === 11 && this.u8_14 === 0) {
      this.u8_14 = 1;
      this.resolveTriggerSproutGermination(board);
    }
    return false;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, tierProps, cx, cy } = ctx;
    if (!(Array.isArray(tierProps.PlantWeights) && tierProps.PlantWeights.length)) {
      return super.vfunc_41_ActivatePlantFood(board, ctx);
    }
    const spawnType = board._h2_pickSproutGerminationPlant(p, tierProps);
    const pIdx = board.plants.indexOf(p);
    if (pIdx !== -1) board.plants.splice(pIdx, 1);
    if (spawnType && board.plantMap.has(spawnType.toLowerCase())) {
      board.spawnPlant(spawnType, p.col, p.row, p.tier || 1, false, false, false, false);
    } else {
      board._spawnPfDrop(cx, cy - 8);
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantSprout", PlantSprout, "PlantFramework", PlantSprout.binaryMetadata);
export default PlantSprout;
