/**
 * PlantDandelion.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDandelion.
 * RTTI Inheritance: PlantDandelion -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243ed70 (121 virtual slots)
 * Bound Solstice Entities: dandelion
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantDandelion extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243ed70",
    virtualSlotCount: 121,
    rttiChain: ["PlantDandelion", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["dandelion"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_lastNormalRowOffset = -1;
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
    this.m_nextWindHelpShotTime = 3.4028235e38;
    this.m_remainingWindHelpShots = 0;
  }

  // Helper sub_ef4de4 (0xef4de4): resolves DandelionProps for this plant
  resolveResolvesDandelionPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    const period = tierProps.WindHelpProjectilePeriod || {};
    return {
      PlantfoodProjectilesToFire: Number(tierProps.PlantfoodProjectilesToFire ?? 16),
      WindHelperProjectilesToFire: Number(tierProps.WindHelperProjectilesToFire ?? 12),
      WindHelpProjectilePeriod: {
        Min: Number(period.Min ?? 0.08),
        Max: Number(period.Max ?? 0.15),
      },
      WindHelperCooldown: Number(tierProps.WindHelperCooldown ?? 12.0),
    };
  }

  // Helper sub_ef4f40 (0xef4f40): launches a targeted lobbed Dandelion seed bomb at (dstX, dstY, dstZ)
  resolveLaunchesTargetedLobbed(targetEntity, dstX, dstY, dstZ = 0.0, board = null) {
    const p = this.m_plant || this;
    if (board && typeof board._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
      const spec = Object.assign({}, p.pfProjectileSpec || p.projectileSpec || {}, {
        _forceLob: true,
        _isPfShot: true,
      });
      const row = targetEntity && typeof targetEntity.row === "number"
        ? targetEntity.row
        : Math.max(0, Math.min(4, Math.round((dstY - 222.0) / 76.0)));
      const proj = board._makeProjectileFromPlant(p, cx + 16 * BOARD_TO_PX, footY, row, 260, 0, 1.0, spec, {
        isGridTarget: true,
        x: dstX,
        row,
        speed: 0,
        eating: true,
      });
      if (proj && Array.isArray(board.projectiles)) {
        board.projectiles.push(proj);
      }
      return proj;
    }
    return { target: targetEntity, x: dstX, y: dstY, z: dstZ };
  }

  // Helper sub_ef4764 (0xef4764): fires one wind-helped seed bomb and schedules next WindHelpProjectilePeriod shot
  resolveFiresOneWind(board = null) {
    const props = this.resolveResolvesDandelionPropsThis(board);
    if (this.m_remainingWindHelpShots > 0) {
      const col = (this.m_timesSpecialFired * 2 + 3) % 9;
      const row = (this.m_remainingWindHelpShots - 1) % 5;
      this.resolveLaunchesTargetedLobbed(null, col * 64.0 + 232.0, row * 76.0 + 222.0, 0.0, board);
      this.m_remainingWindHelpShots -= 1;
      if (this.m_remainingWindHelpShots > 0) {
        const curTime = Number((board && board.elapsedTime) ?? 0);
        const span = Math.max(0.0, props.WindHelpProjectilePeriod.Max - props.WindHelpProjectilePeriod.Min);
        const period = props.WindHelpProjectilePeriod.Min + span * 0.5;
        this.m_nextWindHelpShotTime = curTime + Math.max(0.05, period);
      } else {
        this.m_nextWindHelpShotTime = 3.4028235e38;
        this.vfunc_54(board);
      }
    } else {
      this.m_nextWindHelpShotTime = 3.4028235e38;
    }
    return this.m_remainingWindHelpShots;
  }

  // Helper sub_ef5254 (0xef5254): fires normal 3-row seed bomb attack cycling row offsets
  resolveFiresNormalRow(target = null, weaponIndex = 0, allowAdjacent = true, board = null) {
    const p = this.m_plant || this;
    const baseRow = Number(p.m_row ?? p.row ?? 0);
    const offsets = allowAdjacent ? [-1, 0, 1] : [0];
    this.m_lastNormalRowOffset = (this.m_lastNormalRowOffset + 1) % offsets.length;
    const rowOff = offsets[this.m_lastNormalRowOffset];
    const targetRow = Math.max(0, Math.min(4, baseRow + rowOff));
    return this.resolveLaunchesTargetedLobbed(target, 552.0, targetRow * 76.0 + 222.0, 0.0, board);
  }

  // Helper sub_870fcc (0x870fcc): copies m_targetedBoardEntities exclusion list
  resolveCopyBoardEntityPointer() {
    return this.m_targetedBoardEntities.slice();
  }

  // Helper sub_7c7838 (0x7c7838): selects up to maxCount non-excluded live zombies on board
  resolveSelectsUpTo(board, maxCount, excludeList) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !excludeList.includes(z)).slice(0, maxCount);
  }

  // Helper sub_c18990 (0xc18990): records targeted entity in m_targetedBoardEntities
  resolveRecordsTargetedEntity(ent) {
    this.m_targetedBoardEntities.push(ent);
    return ent;
  }

  // Helper sub_7c7eac (0x7c7eac): picks fallback grid cell coordinates (col*64+232, row*76+222)
  resolveChooseRandomForward(idx) {
    const col = (idx * 2 + 2) % 9;
    const row = (idx + this.m_timesSpecialFired) % 5;
    return { x: col * 64.0 + 232.0, y: row * 76.0 + 222.0 };
  }

  // Helper sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood(board = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // Helper sub_622de8 (0x622de8): reads wind-helper cooldown range {Min, Max} from DandelionProps
  resolveDeReadsWind(props) {
    const cd = Number(props.WindHelperCooldown ?? 12.0);
    return { min: cd, max: cd };
  }

  // Helper sub_14a4210 (0x14a4210): samples float duration in [minVal, maxVal]
  resolveSamplesDurationIn(minVal, maxVal) {
    if (maxVal <= minVal) return minVal;
    // MT19937 uniform float in [Min..Max]
    return minVal + Math.random() * (maxVal - minVal);
  }

  // vfunc_16 @ 0xef4968
  setupPlantAnimRig(board = null) {
    const props = this.resolveResolvesDandelionPropsThis(board);
    const totalToFire = Math.max(1, props.PlantfoodProjectilesToFire);
    let remaining = totalToFire;
    // Builds exclusion set via sub_870fcc and selects priority board targets via sub_7c7838, pushing via sub_c18990
    const exclude = this.resolveCopyBoardEntityPointer();
    const candidates = this.resolveSelectsUpTo(board, totalToFire, exclude);
    for (let i = 0; i < candidates.length && remaining > 0; i++) {
      const ent = this.resolveRecordsTargetedEntity(candidates[i]);
      this.resolveLaunchesTargetedLobbed(ent, Number(ent.x ?? 480.0), Number(ent.y ?? ((ent.row ?? 0) * 76.0 + 222.0)), Number(ent.z ?? 0.0), board);
      remaining -= 1;
    }
    for (let k = 0; k < remaining; k++) {
      const pt = this.resolveChooseRandomForward(k);
      this.resolveLaunchesTargetedLobbed(null, pt.x, pt.y, 0.0, board);
    }
    this.m_timesSpecialFired += 1;
    return this.m_timesSpecialFired;
  }

  // vfunc_18 @ 0xef51b4
  onPlantDying(target = null, weaponIndex = 0, board = null) {
    const p = this.m_plant || this;
    const isPf = (typeof this.isPlantFoodActive === "function")
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && p.pfTimer > 0);
    if (isPf) {
      this.setupPlantAnimRig(board);
      return 0;
    }
    const isBeingHelped = Boolean(p && p._isWindHelped);
    if (isBeingHelped) {
      const props = this.resolveResolvesDandelionPropsThis(board);
      this.m_remainingWindHelpShots = props.WindHelperProjectilesToFire;
      this.resolveFiresOneWind(board);
      return 0;
    }
    return this.resolveFiresNormalRow(target, weaponIndex, true, board);
  }

  // vfunc_36 @ 0xef46c8
  updatePlantAbility(board = null, dt = undefined) {
    if (this.m_nextWindHelpShotTime !== 3.4028235e38) {
      const curTime = Number((board && board.elapsedTime) ?? 0);
      if (curTime > this.m_nextWindHelpShotTime) {
        this.resolveFiresOneWind(board);
      }
    }
    if (dt !== undefined) return false;
    return this.m_remainingWindHelpShots > 0;
  }

  // vfunc_40 @ 0xef48f4
  isInstantOrSingleUsePlant() {
    const p = this.m_plant || this;
    return !Boolean(p && p._isWindHelped);
  }

  // vfunc_41 @ 0xef4918
  activatePlantFood(board = null, ctx = null) {
    this.m_targetedBoardEntities.length = 0;
    this.m_timesSpecialFired = 0;
    // Delegates base PlantFramework_vfunc_41_0x7c8834
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board);
    }

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx } = ctx;
    const bpxYD = CELL_H / 76.0;
    const dFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const onDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 58.0 / 30.0)
      : (58.0 / 30.0);
    const midDurDa = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 51.0 / 30.0)
      : (51.0 / 30.0);
    const endClipDa = (pam && pam.clips && pam.clips.plantfood_end) ? "plantfood_end" : "plantfood_off";
    const endDurDa = (rigApi && pam && pam.clips && pam.clips[endClipDa] && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, endClipDa, 11.0 / 30.0)
      : (11.0 / 30.0);
    const fireStartDa = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action", "use_special"], 42.0 / 30.0)
      : (42.0 / 30.0);
    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDurDa, loop: false },
      { clip: "plantfood", dur: midDurDa, loop: true, oneLoopDur: midDurDa },
      { clip: endClipDa, dur: endDurDa, loop: false },
    ];
    p.pfTimer = onDurDa + midDurDa + endDurDa;
    p.pfElapsed = 0;
    const pfActDa = (p.actions && p.actions[1]) || null;
    const pfSpec = (pfActDa && pfActDa.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfDmgDa = Number(
      (prof && prof.floatStats && prof.floatStats.ActionDamagePlantfood) ??
      (tierProps && tierProps.ActionDamagePlantfood) ??
      (pfActDa && (pfActDa.DamagePF ?? pfActDa.Damage)) ??
      (pfSpec && pfSpec.baseDamage) ??
      20
    );
    const count = Math.min(180, Math.max(8, Math.round(Number((tierProps && tierProps.PlantfoodProjectilesToFire) || 16))));
    const spanDa = Math.max(0.4, (onDurDa + midDurDa) - fireStartDa);
    for (let k = 0; k < count; k++) {
      const delayDa = fireStartDa + (k * spanDa) / count;
      board.pendingAmbushActions.push({
        rem: delayDa,
        fn: () => {
          if (!board.plants.includes(p)) return;
          const rr = (k + Math.floor(k / ROWS)) % ROWS;
          const dstX = LAWN_X + (1.6 + ((k * 1.63) % 7.1)) * CELL_W;
          const shotSpecD = Object.assign({}, pfSpec || {}, {
            baseDamage: pfDmgDa,
            splashDamage: pfDmgDa,
            _forceLob: true,
            _zHeight: 34 * bpxYD,
            _launchProps: { lobHeight: 340, timeOfFlight: 1.05 + (k % 6) * 0.12, fireOnlyForward: false },
            _isPfShot: true,
          });
          const dpr = board._makeProjectileFromPlant(p, cx + 16 * BOARD_TO_PX, dFootY, rr, 260, 0, 1.0, shotSpecD, {
            isGridTarget: true,
            x: dstX,
            row: rr,
            speed: 0,
            eating: true,
          });
          dpr.dmg = pfDmgDa;
          board.projectiles.push(dpr);
        },
      });
    }
    return true;
  }

  // vfunc_54 @ 0xef4574
  vfunc_54(board = null) {
    const p = this.m_plant || this;
    // Reads wind-helper regrow action range via sub_622de8 and samples cooldown via sub_14a4210, entering exhausted state (vfunc_43)
    const props = this.resolveResolvesDandelionPropsThis(board);
    const range = this.resolveDeReadsWind(props);
    const cd = this.resolveSamplesDurationIn(range.min, range.max);
    p._isWindHelped = false;
    p._exhaustedTimer = cd;
    return cd;
  }

  // vfunc_106 @ 0xef44fc
  vfunc_106(helpType = 0, board = null) {
    const p = this.m_plant || this;
    if (Number(helpType) === 0) {
      const isPf = (typeof this.isPlantFoodActive === "function")
        ? Boolean(this.isPlantFoodActive())
        : Boolean(p && p.pfTimer > 0);
      const isBeingHelped = Boolean(p && p._isWindHelped);
      const isExhausted = Number(p && p._exhaustedTimer || 0) > 0;
      if (!isPf && !isBeingHelped && !isExhausted) {
        p._isWindHelped = true;
        return true;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantDandelion", PlantDandelion, "PlantFramework", PlantDandelion.binaryMetadata);
export default PlantDandelion;
