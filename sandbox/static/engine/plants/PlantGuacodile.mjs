/**
 * PlantGuacodile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGuacodile.
 * RTTI Inheritance: PlantGuacodile -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2446698 (121 virtual slots)
 * Bound Solstice Entities: guacodile, custom_guacodile
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGuacodile extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446698",
    virtualSlotCount: 121,
    rttiChain: ["PlantGuacodile", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["guacodile", "custom_guacodile"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_1271940 @ 0x1271940: check whether PlantConditionTracker marks plant incapacitated/frozen/stunned
  resolveChecksWhetherPlant(plant = null) {
    const p = plant || this.m_plant;
    if (!p) return true;
    return Boolean((p.frostStage || 0) >= 3 || p.sheepedBy || p.stunned || p.disabledTimer > 0);
  }

  // sub_80cf74 @ 0x80cf74: query GridItemLilyPad (0xdedb94) at grid cell (col, row) via sub_10b035c
  resolveCfQueryGridItemLilyPad(col, row, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b) return null;
    if (Array.isArray(b.plants)) {
      const padPlant = b.plants.find(
        (op) => op && op !== p && op.hp > 0 && op.col === col && op.row === row && (op.isPad || String(op.id || "").toLowerCase().includes("lilypad")),
      );
      if (padPlant) return padPlant;
    }
    if (Array.isArray(b.gridItems)) {
      const padGi = b.gridItems.find(
        (g) => g && g.col === col && g.row === row && String(g.id || "").toLowerCase().includes("lilypad"),
      );
      if (padGi) return padGi;
    }
    return null;
  }

  // sub_aa3074 @ 0xaa3074: check whether grid cell (col, row) lies inside a water BoardRegion (flag 2)
  resolveCheckWhetherGrid(col, row, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b) return false;
    if (typeof b._isWaterCell === "function") return Boolean(b._isWaterCell(col, row));
    return Boolean(p && p.inWater);
  }

  // sub_df8550 @ 0xdf8550: spawn rushing Guacodile projectile (actionIdx = 1, sub_1276144, offset -15.0 BU, sub_df903c)
  // and remove the stationary plant entity (sub_8aeb28, sub_96c98c).
  updateGuacodileInternal(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || p.rushing) return 0;
    if (b && typeof b._startPlantLaneRush === "function") {
      b._startPlantLaneRush(p);
      return 1;
    }
    p.rushing = true;
    return 1;
  }

  // sub_10b035c @ 0x10b035c: convert board world position to grid (col, row)
  getGridCoords(plant = null) {
    const p = plant || this.m_plant;
    if (!p) return { col: 0, row: 0 };
    const col = typeof p.col === "number" ? p.col : Math.floor((Number(p.posX || 200) - 200.0) / 64.0);
    const row = typeof p.row === "number" ? p.row : Math.floor((Number(p.posY || 80) - 80.0) / 76.0);
    return { col, row };
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt weapon spawn
  firePlantProjectileAt(board, sx, sy, row, spd, vy, scale, spec) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;
    return b._makeProjectileFromPlant(p, sx, sy, row, spd, vy, scale, spec);
  }

  // sub_86f340 @ 0x86f340: query enemy zombies in board/lane
  resolveEntityFinderBoardQuery(board = null, row = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !Array.isArray(b.zombies)) return [];
    return b.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && (row === null || z.row === row));
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is flying
  isZombieDyingOrDead(z) {
    return Boolean(z && z.flying);
  }

  // sub_c4d588 @ 0xc4d588: check zombie jumping/airborne flag (0x171 bit 2)
  resolveCheckZombieJumping(z) {
    return Boolean(z && ((z.flags_0x171 || 0) >>> 2) & 1);
  }

  // sub_61ec48 @ 0x61ec48: resolve GuacodileProps property sheet
  resolveEcResolveGuacodileProps(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    return (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 activate Plant Food
  invokeBaseActivatePlantFood() {
    if (this.m_plant) this.m_plant.inPlantFood = true;
    return true;
  }

  // sub_1272260 @ 0x1272260: resolve action damage amount
  checkIfPlantIs(actionIdx = 1) {
    const p = this.m_plant;
    const act = p && p.actions && p.actions[actionIdx | 0];
    return Number((act && (act.DamagePF ?? act.Damage)) ?? 0);
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default null initializer
  createWeakPtrHandle(outRef = null) {
    const ref = outRef && typeof outRef === "object" ? outRef : { handle: 0 };
    ref.handle = 0;
    return ref;
  }

  // sub_69e624 @ 0x69e624: ZombieTossSubsystem RTTI descriptor
  resolveZombieTossSubsystemRTTIDescriptor() {
    return "ZombieTossSubsystem";
  }

  // sub_69f640 @ 0x69f640: ZombieTossSubsystem::ApplyTossArc
  invokeApplyTossArc(z, endX, apexPx, dur = 1.0) {
    if (!z || z.launchArc || z.isZombossMech) return false;
    z.launchArc = {
      startX: z.x,
      endX,
      apexPx,
      parabolic: true,
      elapsed: 0,
      dur,
    };
    return true;
  }

  // sub_aab864 @ 0xaab864: build toss trajectory config
  resolveBoardSubsystem(distBu, apexBu, dur = 1.0) {
    return { distBu: Number(distBu || 0), apexBu: Number(apexBu || 0), dur: Number(dur || 1.0) };
  }

  // sub_96c98c @ 0x96c98c: register entity / action with board subsystem
  syncGargantuarLayerVisibility(board, _subsystem, entity) {
    return Boolean(board && entity);
  }

  // sub_7ca164 @ 0x7ca164: copy incoming damage spec struct
  clonePlantStateSnapshot(damageSpec = null) {
    return Object.assign({}, damageSpec || {});
  }

  // vfunc_18 @ 0xdf8d34
  // Fires Plant Food chomping runner at +60.0f BU via sub_1276144(m_plant, 0, 1) during PF (vfunc_39),
  // or normal avocado pit projectile via sub_1276144(m_plant, target, actionIdx).
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const cy = LAWN_Y + (Number(p.row ?? 0) + 0.45) * CELL_H;
    const isPf = Boolean(p.pfTimer > 0 || p.inPlantFood);
    const useIdx = isPf ? 1 : (actionIdx | 0);
    const spec = (p.actions && p.actions[useIdx] && p.actions[useIdx].projSpec) || (isPf ? p.pfProjectileSpec : p.projectileSpec) || null;
    if (b && typeof b._makeProjectileFromPlant === "function") {
      const offX = isPf ? 60.0 * BOARD_TO_PX : 20.0 * BOARD_TO_PX;
      const pr = this.firePlantProjectileAt(b, cx + offX, cy - 12, p.row, isPf ? 310 : 380, 0, 1.0, spec);
      if (pr) {
        if (isPf) {
          pr.pierce = true;
          pr.isPfShot = true;
        }
        if (Array.isArray(b.projectiles)) b.projectiles.push(pr);
        return 1;
      }
    }
    return target ? 1 : 0;
  }

  // vfunc_34 @ 0xdf8318
  // Checks !sub_1271940(m_plant), not dead, and !inPlantFood; queries colliding enemy zombies via sub_86f340,
  // skips flying zombies (sub_c3e204), and triggers Guacodile lane rush via sub_df8550.
  onPlantStateReset(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || this.resolveChecksWhetherPlant(p) || p.hp <= 0 || p.pfTimer > 0 || p.rushing) return 0;
    if (!Array.isArray(b.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const candidates = this.resolveEntityFinderBoardQuery(b, p.row);
    for (let i = 0; i < candidates.length; i++) {
      const z = candidates[i];
      if (this.isZombieDyingOrDead(z)) continue;
      if (Math.abs(z.x - cx) <= CELL_W * 0.55) {
        return this.updateGuacodileInternal(b);
      }
    }
    return 0;
  }

  // vfunc_40 @ 0xdf8720
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xdf8728
  // Calls PlantFramework_vfunc_41_0x7c8834, resolves GuacodileProps (sub_61ec48), queries action[1] trigger rect via sub_86f340,
  // tosses non-flying/non-jumping (!sub_c4d588) zombies back +128 BU via ZombieTossSubsystem (sub_69e624, sub_aab864, sub_14d90e4,
  // sub_69f640, sub_96c98c), deals action[1] damage (sub_1272260), and launches PlantFoodPlayCount rushing mini-Guacodiles.
  activatePlantFood(board = null, ctx = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    if (!ctx) {
      const p = this.m_plant;
      if (!p || !b) return false;
      this.invokeBaseActivatePlantFood();
      this.resolveEcResolveGuacodileProps(b);
      this.checkIfPlantIs(1);
      const tossSys = this.resolveZombieTossSubsystemRTTIDescriptor();
      const tossCfg = this.resolveBoardSubsystem(128.0, 150.0, 1.0);
      this.createWeakPtrHandle();
      const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
      const targets = this.resolveEntityFinderBoardQuery(b, p.row);
      for (let i = 0; i < targets.length; i++) {
        const z = targets[i];
        if (this.isZombieDyingOrDead(z) || this.resolveCheckZombieJumping(z)) continue;
        if (Math.abs(z.x - cx) <= 120 * BOARD_TO_PX) {
          this.invokeApplyTossArc(z, Math.min(LAWN_X + (COLS - 0.15) * CELL_W, cx + tossCfg.distBu * BOARD_TO_PX), tossCfg.apexBu * (CELL_H / 76.0), tossCfg.dur);
          this.syncGargantuarLayerVisibility(b, tossSys, z);
        }
      }
      return true;
    }

    const { p, pam, rigApi, fwChain, tierProps, cx } = ctx;
    const isGuacPf = b._h2_hasItem(fwChain, "PlantGuacodile");
    const pfActG = (p.actions && p.actions[1]) || null;
    const pfSpecG = (pfActG && pfActG.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const rrG = (pfActG && pfActG.RectTriggerRange) || { mX: -40, mY: -50, mWidth: 120, mHeight: 60 };
    const minGX = cx + Number(rrG.mX ?? -40) * BOARD_TO_PX;
    const maxGX = minGX + Number(rrG.mWidth ?? 120) * BOARD_TO_PX;
    for (let zi = 0; zi < b.zombies.length; zi++) {
      const gz = b.zombies[zi];
      if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.flying || gz.row !== p.row) continue;
      if (gz.x >= minGX - 10 && gz.x <= maxGX + 10 && !(gz.isStiltwalker && !gz.stiltsLost) && !gz.isZombossMech) {
        if (!gz.launchArc) {
          gz.eating = false;
          gz.launchArc = isGuacPf
            ? {
                startX: gz.x,
                endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, Math.max(gz.x + 110.0 * BOARD_TO_PX, cx + 135.0 * BOARD_TO_PX)),
                apexPx: 92.0 * (CELL_H / 76.0),
                parabolic: true,
                elapsed: 0,
                dur: 0.62,
              }
            : {
                startX: gz.x,
                endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, cx + 128.0 * BOARD_TO_PX),
                apexPx: 150.0 * (CELL_H / 76.0),
                parabolic: true,
                elapsed: 0,
                dur: 1.0,
              };
        }
      }
    }
    const playCntG = Math.max(1, Number(tierProps.PlantFoodPlayCount || (isGuacPf ? 4 : 1)));
    const popClipG = (!isGuacPf && pam && pam.clips && pam.clips.plantfood_pop) ? "plantfood_pop" : "plantfood";
    const oneClipG = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, popClipG, isGuacPf ? 56.0 / 30.0 : 20.0 / 30.0)
      : (isGuacPf ? 56.0 / 30.0 : 20.0 / 30.0);
    const fireEvtG = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, popClipG, ["use_action", "use_special"], isGuacPf ? 38.0 / 30.0 : 15.0 / 30.0)
      : (isGuacPf ? 38.0 / 30.0 : 15.0 / 30.0);
    const endDurG = (!isGuacPf && rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 22.0 / 30.0)
      : 0;
    const gFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
    const pfSoG = (pfActG && pfActG.SpawnOffset)
      ? [Number(pfActG.SpawnOffset.x ?? 0), Number(pfActG.SpawnOffset.y ?? -35)]
      : ((pfSpecG && pfSpecG.spawnOffset) || [0, -35]);
    const rushSpdG = ((pfSpecG && pfSpecG.speed) || 200) * BOARD_TO_PX;
    const dropDurG = (!isGuacPf && rigApi && pam && pam.clips && pam.clips.drop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "drop", 21.0 / 30.0)
      : 0;
    if (!isGuacPf && endDurG > 0) {
      p._pfClipSeq = [
        ...(dropDurG > 0 ? [{ clip: "drop", dur: dropDurG, loop: false }] : []),
        { clip: popClipG, dur: oneClipG, loop: false },
        { clip: "plantfood_end", dur: endDurG, loop: false },
      ];
      p.pfTimer = dropDurG + oneClipG + endDurG;
    } else {
      p._pfClipSeq = [
        { clip: popClipG, dur: playCntG * oneClipG, loop: true, oneLoopDur: oneClipG },
      ];
      p.pfTimer = playCntG * oneClipG;
    }
    for (let li = 0; li < playCntG; li++) {
      b.pendingAmbushActions.push({
        rem: dropDurG + li * oneClipG + fireEvtG,
        fn: () => {
          if (!b._h2_hasItem(b.plants, p) || !pfSpecG) return;
          const customG = Object.assign({}, pfSpecG, { pierces: true, _isPfShot: true });
          const spawnOffXBu = isGuacPf ? 79.75 : pfSoG[0];
          const prRun = b._makeProjectileFromPlant(p, cx + spawnOffXBu * BOARD_TO_PX, gFootY, p.row, rushSpdG, 0, 1.0, customG);
          prRun.pierce = true;
          prRun.lob = false;
          prRun.plantPamId = isGuacPf ? "guacodile" : "parsnip";
          prRun.pamId = null;
          prRun.clipName = isGuacPf ? "special2_projectile" : "plantfood_run";
          prRun.groundY = gFootY;
          prRun.y = gFootY;
          prRun.zHeightPx = 0;
          if (isGuacPf) {
            const pfChompDmg = Number((pfSpecG && (pfSpecG.damagePerChomp || pfSpecG.baseDamage)) || (pfActG && (pfActG.DamagePF ?? pfActG.Damage)) || 150);
            prRun.chompsPerSec = Number((pfSpecG && pfSpecG.chompsPerSecond) || 5.0);
            prRun.chompDamage = pfChompDmg;
            prRun.dmg = pfChompDmg;
            prRun.collisionRect = { mX: -20, mY: -15, mWidth: 65, mHeight: 60 };
            prRun.damageFlags = ["bypass_shield", "hits_submerged"];
            prRun.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];
          }
          b.projectiles.push(prRun);
        },
      });
    }
    return true;
  }

  // vfunc_66 @ 0xdf9110
  // Resolves plant grid coordinates via sub_10b035c and returns 1 when no GridItemLilyPad is present (sub_80cf74 == 0).
  vfunc_66(board = null) {
    const p = this.m_plant;
    if (!p) return 1;
    const cell = this.getGridCoords(p);
    const pad = this.resolveCfQueryGridItemLilyPad(cell.col, cell.row, board);
    return pad ? 0 : 1;
  }

  // vfunc_68 @ 0x10123b0
  vfunc_68() {
    return 1;
  }

  // vfunc_77 @ 0xdf8e24
  // Copies incoming damage struct (sub_7ca164); if non-environmental contact and !sub_1271940 and !inPlantFood, triggers sub_df8550 rush.
  getWeaponSpawnOffset(damageSpec = null, board = null) {
    const p = this.m_plant;
    const out = this.clonePlantStateSnapshot(damageSpec);
    const isBypassRush = Boolean(damageSpec && (damageSpec.bypassRush || (Number(damageSpec.flags || 0) & 1)));
    if (!isBypassRush && p && !this.resolveChecksWhetherPlant(p) && p.hp > 0 && !(p.pfTimer > 0 || p.inPlantFood)) {
      this.updateGuacodileInternal(board);
    }
    return out;
  }

  // vfunc_84 @ 0xdf8fe8
  // On crush/smash contact: if not incapacitated (!sub_1271940), alive, and not in Plant Food, triggers sub_df8550 rush and returns 1.
  vfunc_84(board = null) {
    const p = this.m_plant;
    if (p && !this.resolveChecksWhetherPlant(p) && p.hp > 0 && !(p.pfTimer > 0 || p.inPlantFood)) {
      this.updateGuacodileInternal(board);
    }
    return 1;
  }

  // vfunc_110 @ 0xdf8678
  // Checks grid cell (sub_10b035c): if tile is water (sub_aa3074) with no GridItemLilyPad (sub_80cf74 == 0) and not in PF, disables ranged shot (returns 0).
  canTriggerAbilityNow(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const cell = this.getGridCoords(p);
    const inWater = this.resolveCheckWhetherGrid(cell.col, cell.row, board);
    const pad = this.resolveCfQueryGridItemLilyPad(cell.col, cell.row, board);
    if (inWater && !pad && !(p.pfTimer > 0 || p.inPlantFood)) {
      return 0;
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("PlantGuacodile", PlantGuacodile, "PlantFramework", PlantGuacodile.binaryMetadata);
export default PlantGuacodile;
