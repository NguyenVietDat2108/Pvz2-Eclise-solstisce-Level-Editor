/**
 * PlantSunpod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunpod.
 * RTTI Inheritance: PlantSunpod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24556e8 (121 virtual slots)
 * Bound Solstice Entities: iz_sunpod
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// Head spawn X/Z offsets from rodata tables @ 0x1c05b28 / 0x1c05b3c (heads 1..5)
const SUNPOD_HEAD_OFFSETS_X = Object.freeze([0.0, -4.0, 2.0, -2.0, 4.0]);
const SUNPOD_HEAD_OFFSETS_Z = Object.freeze([0.0, -14.0, -28.0, -42.0, -56.0]);

export class SunpodProps extends PropertySheetBase {
  constructor() {
    super();
    this.SunBankPerTier = 1000; // +0x1c4
  }
}

export class PlantSunpod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24556e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunpod", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["iz_sunpod"],
    referencedClipsAndEvents: [
      "Play_PeaPod_Fire_PF",
      "use_action1",
      "use_action2",
      "use_action3",
      "use_action4",
      "use_action5",
      "begin_plantfood",
      "Play_PeaPod_Emerge_PF",
      "end_plantfood",
      "Play_PeaPod_Descend_PF",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_level = 0; // +0x10
  }

  // sub_e6be28 @ 0xe6be28: update sun-tier head count m_level (+0x10) and sync rig / max HP
  resolveUpdateSunTier(newTier, board = null) {
    const clamped = Math.max(0, Math.min(4, newTier | 0));
    const prev = this.m_level | 0;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (clamped !== prev) {
      this.m_level = clamped;
      if (p) {
        p.sunpodLevel = clamped;
        p.peapodHeads = clamped + 1;
        const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
        if (rig) {
          rig.m_sunpodTier = clamped;
        }
        const baseMaxHp = Number(p.baseMaxHp || p.maxHp || 300);
        if (!p.baseMaxHp) p.baseMaxHp = baseMaxHp;
      }
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Plant");
      }
      return true;
    }
    if (p) {
      p.sunpodLevel = clamped;
      p.peapodHeads = clamped + 1;
    }
    return false;
  }

  // vfunc_7 @ 0xe6be18
  initPlantFramework() {
    this.m_level = 0;
    if (this.m_plant) {
      this.m_plant.sunpodLevel = 0;
      this.m_plant.peapodHeads = 1;
    }
    return 0;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_5afa28 @ 0x5afa28: std::string assign/copy helper
  resolveAfaAssignCopy(dst, src) {
    const s = String(src || "");
    if (dst && typeof dst === "object") dst.value = s;
    return s;
  }

  // sub_61ef14 @ 0x61ef14: resolve SunpodProps property sheet
  resolveEfResolveSunpodProps(board = null, pProps = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    return pProps || (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
  }

  // sub_7c92f8 @ 0x7c92f8: base PlantFramework::vfunc_79 projectile fire sound
  invokeBaseSpawnWeaponProjectile(actionIdx = 0) {
    if (typeof super.spawnWeaponProjectile === "function") {
      return super.spawnWeaponProjectile(actionIdx) || "";
    }
    return "";
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt weapon spawn
  firePlantProjectileAt(board, sx, sy, row, spd, vy, scale, spec) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;
    return b._makeProjectileFromPlant(p, sx, sy, row, spd, vy, scale, spec);
  }

  // vfunc_18 @ 0xe6c838
  // When in Plant Food (vfunc_39), selects action 1, spawns giant solar projectile via sub_1276144(m_plant, 0, 1),
  // sets projectile flag 0x1000 (+0xf8), shifts m_position.z += -15.0f, and restores action index -1.
  onPlantDying(_target = null, _actionIdx = 0, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board;
    const inPf = Boolean(this.isPlayingPlantFood() || p.pfTimer > 0 || p.peapodPfState);
    if (!inPf) {
      return 0;
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const bpxY = CELL_H / 76.0;
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfAct = (p.actions && p.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    const so = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 35), Number(pfAct.SpawnOffset.y ?? -32)]
      : ((pfSpec && pfSpec.spawnOffset) || [35, -32]);
    const scale = Number(p.baseScale || 1.0);
    const sx = cx + so[0] * scale * BOARD_TO_PX;
    const sy = footY + (so[1] + 15.0) * scale * bpxY;
    const spd = ((pfSpec && pfSpec.speed) || 450) * BOARD_TO_PX;
    const dmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 300)));
    p.m_currentActionIdx = 1;
    let proj = null;
    if (b && typeof b._makeProjectileFromPlant === "function") {
      const spec = pfSpec ? Object.assign({}, pfSpec, { baseDamage: dmg, _isPfShot: true }) : { baseDamage: dmg, _isPfShot: true };
      proj = this.firePlantProjectileAt(b, sx, sy, p.row, spd, 0, 1.0, spec);
      if (proj) {
        proj.m_flags = (proj.m_flags | 0) | 4096;
        proj.groundY = footY;
        proj.zHeight = Math.max(0, footY - sy);
        proj.zHeightPx = proj.zHeight;
        proj.dmg = dmg;
        proj.isPfShot = true;
        if (Array.isArray(b.projectiles)) b.projectiles.push(proj);
      }
    }
    p.m_currentActionIdx = -1;
    return proj || 1;
  }

  // vfunc_36 @ 0xe6c298
  // Resolves SunpodProps via sub_61ef14, reads SunBankPerTier (+0x1c4, default 1000) and Board sun (+0x184),
  // computes tier = clamp(floor(sun / SunBankPerTier), 0, 4), and applies _sub_e6be28 (sub_e6be28).
  // Returns false when ticked from BoardUpdate so normal plant weapon reload/attack still executes.
  updatePlantAbility(board = null, dt = undefined, pProps = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = this.resolveEfResolveSunpodProps(b, pProps);
    const sunBankPerTier = Math.max(1, Number(tierProps.SunBankPerTier ?? 1000) | 0);
    const curSun = Math.max(0, Number((b && (b.sun ?? b.m_sun)) ?? 0));
    const tier = Math.max(0, Math.min(4, Math.floor(curSun / sunBankPerTier)));
    this.resolveUpdateSunTier(tier, b);
    if (typeof dt === "number") {
      return false;
    }
    return false;
  }

  // vfunc_40 @ 0xe6be20
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_79 @ 0xe6c8fc
  // Returns "Play_PeaPod_Fire_PF" during Plant Food, otherwise delegates to base PlantFramework::vfunc_79 (sub_7c92f8).
  spawnWeaponProjectile(actionIdx = 0) {
    const p = this.m_plant;
    const inPf = Boolean(this.isPlayingPlantFood() || (p && (p.pfTimer > 0 || p.peapodPfState)));
    if (inPf) {
      return "Play_PeaPod_Fire_PF";
    }
    return this.invokeBaseSpawnWeaponProjectile(actionIdx);
  }

  // vfunc_86 @ 0xe6c3ec
  // Handles PopAnim command events:
  //  - "use_action1".."use_action5": when not in Plant Food, spawns head shot via sub_1276144(m_plant, 0, 0)
  //  - "begin_plantfood": assigns "Play_PeaPod_Emerge_PF" (sub_5afa28) and plays via sub_10b0608
  //  - "end_plantfood": assigns "Play_PeaPod_Descend_PF" (sub_5afa28) and plays via sub_10b0608
  onPlantAnimEvent(boardOrEvent = null, cmdName = null) {
    const ev = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    const p = this.m_plant;
    const b = (boardOrEvent && typeof boardOrEvent === "object" ? boardOrEvent : null) || (p && p.m_board);
    let headIdx = -1;
    if (ev === "use_action1") headIdx = 0;
    else if (ev === "use_action2") headIdx = 1;
    else if (ev === "use_action3") headIdx = 2;
    else if (ev === "use_action4") headIdx = 3;
    else if (ev === "use_action5") headIdx = 4;

    if (headIdx >= 0) {
      const inPf = Boolean(this.isPlayingPlantFood() || (p && (p.pfTimer > 0 || p.peapodPfState)));
      if (!inPf && p && headIdx <= (this.m_level | 0)) {
        if (b && typeof b._makeProjectileFromPlant === "function") {
          const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
          const bpxY = CELL_H / 76.0;
          const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
          const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const offX = SUNPOD_HEAD_OFFSETS_X[headIdx] || 0.0;
          const offZ = SUNPOD_HEAD_OFFSETS_Z[headIdx] || 0.0;
          const act0 = (p.actions && p.actions[0]) || null;
          const spec = (act0 && act0.projSpec) || p.projectileSpec || null;
          const baseSo = (act0 && act0.SpawnOffset)
            ? [Number(act0.SpawnOffset.x ?? 18), Number(act0.SpawnOffset.y ?? -30)]
            : [18, -30];
          const spd = ((spec && spec.speed) ? spec.speed * BOARD_TO_PX : p.projSpeed) || 460;
          const pr = b._makeProjectileFromPlant(
            p,
            cx + (baseSo[0] + offX) * BOARD_TO_PX,
            footY + (baseSo[1] + offZ) * bpxY,
            p.row,
            spd,
            0,
            1.0,
            spec
          );
          if (pr && Array.isArray(b.projectiles)) {
            b.projectiles.push(pr);
          }
        }
        return true;
      }
      return false;
    }

    if (ev === "begin_plantfood") {
      const sfx = this.resolveAfaAssignCopy({}, "Play_PeaPod_Emerge_PF");
      this.playSoundEvent(sfx, b);
      return true;
    }
    if (ev === "end_plantfood") {
      const sfx = this.resolveAfaAssignCopy({}, "Play_PeaPod_Descend_PF");
      this.playSoundEvent(sfx, b);
      return true;
    }
    return false;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, cx } = ctx;
    const pfActP = (p.actions && p.actions[1]) || null;
    const pfSpec = (pfActP && pfActP.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const bpxYP = CELL_H / 76.0;
    const pFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const onDurP = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 1.5) : 1.5;
    const loopDurP = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 158.0 / 30.0) : (158.0 / 30.0);
    const offDurP = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 0.8) : 0.8;
    const rawEvtsP = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, "plantfood", p) : [];
    const shotTimesP = [];
    for (let ei = 0; ei < rawEvtsP.length; ei++) {
      const ev = rawEvtsP[ei];
      const cLow = String((ev && ev.cmd) || "").toLowerCase();
      if (cLow === "use_action" || cLow === "use_attack") {
        shotTimesP.push(Math.max(0, Number(ev.timeSec || 0)));
      }
    }
    const useShotTimesP = shotTimesP.length > 0 ? shotTimesP : [15 / 30, 47 / 30, 79 / 30, 111 / 30, 143 / 30];
    const pfSoP = (pfActP && pfActP.SpawnOffset)
      ? [Number(pfActP.SpawnOffset.x ?? 35), Number(pfActP.SpawnOffset.y ?? -32)]
      : ((pfSpec && pfSpec.spawnOffset) || [35, -32]);
    const pfScaleP = Number(p.baseScale || 1.0);
    const pfSpawnXP = cx + pfSoP[0] * pfScaleP * BOARD_TO_PX;
    // PlantSunpod::vfunc_18 @ 0xe6c838: m_position.z += -15.0f -> screenY += +15.0f
    const pfSpawnYP = pFootY + (pfSoP[1] + 15.0) * pfScaleP * bpxYP;
    const gSpd = ((pfSpec && pfSpec.speed) || 450) * BOARD_TO_PX;
    const giantDmg = Number((pfActP && (pfActP.DamagePF ?? pfActP.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 300)));
    const giantCustomSpec = pfSpec ? Object.assign({}, pfSpec, { baseDamage: giantDmg, _isPfShot: true }) : { baseDamage: giantDmg, _isPfShot: true };
    p.pendingShotTimer = -1;
    if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
    p.pfTimer = onDurP + loopDurP + offDurP;
    p.pfAnimClip = "plantfood_on";
    p.pfAnimTime = 0;
    p.peapodPfState = {
      onDur: onDurP,
      loopDur: loopDurP,
      offDur: offDurP,
      elapsed: 0,
    };
    for (let k = 0; k < useShotTimesP.length; k++) {
      const fireDelayP = onDurP + useShotTimesP[k];
      board.pendingAmbushActions.push({
        rem: fireDelayP,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          const gPr = board._makeProjectileFromPlant(p, pfSpawnXP, pfSpawnYP, p.row, gSpd, 0, 1.0, giantCustomSpec);
          gPr.groundY = pFootY;
          gPr.zHeight = Math.max(0, pFootY - pfSpawnYP);
          gPr.zHeightPx = gPr.zHeight;
          gPr.dmg = giantDmg;
          gPr.knockback = true;
          gPr._overrideKnockbackBoard = 192;
          gPr.isPfShot = true;
          board.projectiles.push(gPr);
        },
      });
    }
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, fwChain } = ctx;
    if ((board._h2_hasItem(fwChain, "PlantPeapod") || board._h2_hasItem(fwChain, "PlantSunpod")) && p.peapodPfState) {
      const stPp = p.peapodPfState;
      stPp.elapsed += dt;
      if (stPp.elapsed < stPp.onDur) {
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = stPp.elapsed;
      } else if (stPp.elapsed < stPp.onDur + stPp.loopDur) {
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = stPp.elapsed - stPp.onDur;
      } else if (stPp.elapsed < stPp.onDur + stPp.loopDur + stPp.offDur) {
        p.pfAnimClip = "plantfood_off";
        p.pfAnimTime = stPp.elapsed - (stPp.onDur + stPp.loopDur);
      } else {
        p.peapodPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSunpod", PlantSunpod, "PlantFramework", PlantSunpod.binaryMetadata);
export default PlantSunpod;
