/**
 * PlantPeapod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeapod.
 * RTTI Inheritance: PlantPeapod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2447ba8 (121 virtual slots)
 * Bound Solstice Entities: peapod
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const PEAPOD_HEAD_OFFSETS_X = Object.freeze([0.0, -8.0, 8.0, -4.0, 4.0]);
const PEAPOD_HEAD_OFFSETS_Z = Object.freeze([0.0, -6.0, -12.0, -18.0, -24.0]);

export class PlantPeapod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2447ba8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPeapod", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peapod"],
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
      "Play_Plant",
      "PlantAnimRig_Peapod",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_level = 0; // +0x10 (0 = 1 head .. 4 = 5 heads)
  }

  // Helper sub_1276144 @ 0x1276144: spawn weapon projectile for normal or PF action
  firePlantProjectileAt(plant, target, actionIdx = 0) {
    return {
      owner: plant,
      target: target || null,
      actionIdx,
      flags: actionIdx === 1 ? 0x1000 : 0,
      m_posX: Number(plant?.m_posX ?? plant?.x ?? 0),
      m_posY: Number(plant?.m_posY ?? plant?.y ?? 0),
      m_posZ: Number(plant?.m_posZ ?? 0),
    };
  }

  // Helper sub_7c92f8 @ 0x7c92f8: PlantFramework::vfunc_79 lookup active weapon action fire sound event (+0x48 in 120-byte PlantAction entry)
  invokeBaseSpawnWeaponProjectile(arg1 = null) {
    if (typeof super.spawnWeaponProjectile === "function") {
      return super.spawnWeaponProjectile(arg1);
    }
    const p = this.m_plant;
    if (!p) return "";
    const actIdx = typeof arg1 === "number" ? (arg1 | 0) : Number(p.m_activeActionIdx ?? 0);
    if (actIdx === -1 || actIdx < 0) return "";
    const actions = p.actions || p.m_propertySheet?.Actions || p.tierProps?.Actions || [];
    const act = Array.isArray(actions) ? actions[actIdx] : null;
    return String(act?.SoundOnFire || act?.TriggerEvent || p.fireSfx || "");
  }

  // Helper sub_5afa28 @ 0x5afa28: assign string literal
  resolveAfaAssignCopy(strVal) {
    return String(strVal || "");
  }

  // Helper sub_10b0608 @ 0x10b0608: play spatial Wwise audio event on plant
  playSoundEvent(plant, eventName, delay = 0.0) {
    const evt = String(eventName || "");
    const board = plant && plant.board;
    if (evt && board && typeof board._playSfx === "function" && delay <= 0.0) {
      board._playSfx(evt, plant.col ?? 4);
      return true;
    }
    return false;
  }

  // Helper sub_a38d18 @ 0xa38d18: play global AudioMgr event
  invokePostEvent(eventName) {
    return this.playSoundEvent(this.m_plant, eventName, 0.0);
  }

  // Helper sub_e045a4 @ 0xe045a4: update PlantAnimRig_Peapod active head count (+0x424)
  resolveUpdatePlantAnimRigPeapod(rig, headCount) {
    const heads = Math.max(1, Math.min(5, Number(headCount) | 0));
    if (rig) {
      rig.rttiName = "PlantAnimRig_Peapod";
      rig.m_headCount = heads;
    }
    if (this.m_plant) {
      this.m_plant.peapodHeads = heads;
    }
    return heads;
  }

  // Helper sub_96c98c @ 0x96c98c: flush MessageRouter listener notifications
  syncGargantuarLayerVisibility() {
    return 0;
  }

  // Helper sub_10cc164 @ 0x10cc164 / sub_1182b6c @ 0x1182b6c / sub_1182bfc @ 0x1182bfc / sub_10ccc18 @ 0x10ccc18: Zen Garden boost check on stack
  resolveCcBfcBfc() {
    return { zenGardenMgr: true };
  }

  // sub_1182b6c @ 0x1182b6c
  updatePeapodInternal() {
    return { plantDirectory: true };
  }

  // sub_1182bfc @ 0x1182bfc
  updatePeapodInternalSecondary(_dir, plantType) {
    return plantType ? 1 : 0;
  }

  // sub_10ccc18 @ 0x10ccc18
  updatePeapodInternalTertiary(_mgr, _plantId, stackLevel) {
    return !!(this.m_plant && this.m_plant._zenGardenBoosted && stackLevel === 4);
  }

  // vfunc_7 @ 0xe04204
  initPlantFramework() {
    this.m_level = 0;
    if (this.m_plant && typeof this.m_plant.peapodHeads !== "number") {
      this.m_plant.peapodHeads = 1;
    }
  }

  // vfunc_18 @ 0xe04bfc
  onPlantDying() {
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (!isPf) {
      return null;
    }
    const proj = this.firePlantProjectileAt(this.m_plant, null, 1);
    proj.flags |= 0x1000;
    proj.m_posZ += -15.0;
    return proj;
  }

  // vfunc_40 @ 0xe0420c
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_79 @ 0xe04cc0
  spawnWeaponProjectile(arg1 = null) {
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (isPf) {
      return "Play_PeaPod_Fire_PF";
    }
    return this.invokeBaseSpawnWeaponProjectile(arg1);
  }

  // vfunc_86 @ 0xe047b0
  onPlantAnimEvent(eventName = "") {
    const evt = String(eventName || "");
    let headIdx = -1;
    if (evt === "use_action1") headIdx = 0;
    else if (evt === "use_action2") headIdx = 1;
    else if (evt === "use_action3") headIdx = 2;
    else if (evt === "use_action4") headIdx = 3;
    else if (evt === "use_action5") headIdx = 4;

    if (headIdx >= 0) {
      const isPf = typeof this.isPlantFoodActive === "function"
        ? !!this.isPlantFoodActive()
        : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
      if (!isPf) {
        const proj = this.firePlantProjectileAt(this.m_plant, null, 0);
        proj.m_posX += PEAPOD_HEAD_OFFSETS_X[headIdx] || 0.0;
        proj.m_posZ += PEAPOD_HEAD_OFFSETS_Z[headIdx] || 0.0;
        return 1;
      }
    }

    let sfx = "";
    if (evt === "begin_plantfood") {
      sfx = this.resolveAfaAssignCopy("Play_PeaPod_Emerge_PF");
    } else if (evt === "end_plantfood") {
      sfx = this.resolveAfaAssignCopy("Play_PeaPod_Descend_PF");
    }
    if (sfx) {
      this.playSoundEvent(this.m_plant, sfx, 0.0);
      return 1;
    }
    return 0;
  }

  // vfunc_91 @ 0xe04d38
  updatePeriodicPower() {
    const baseCost = Number(this.m_plant?.sunCost ?? 125);
    return (this.m_level + 1) * baseCost;
  }

  // vfunc_105 @ 0xe04250
  vfunc_105() {
    this.invokePostEvent("Play_Plant");
    const rig = this.m_plant?.m_animRig || null;
    this.m_level = Math.min(4, (this.m_level | 0) + 1);
    this.resolveUpdatePlantAnimRigPeapod(rig, this.m_level + 1);
    this.syncGargantuarLayerVisibility();
    const zenMgr = this.resolveCcBfcBfc();
    const dir = this.updatePeapodInternal();
    const plantId = this.updatePeapodInternalSecondary(dir, this.m_plant);
    if (this.updatePeapodInternalTertiary(zenMgr, plantId, this.m_level) && typeof this.activatePlantFood === "function") {
      return this.activatePlantFood();
    }
    return this.m_level + 1;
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
    // PlantPeapod::vfunc_18 @ 0xe04bfc & PlantSunpod::vfunc_18 @ 0xe6c838: m_position.z += -15.0f -> screenY += +15.0f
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

RtClassRegistry.registerOopClass("PlantPeapod", PlantPeapod, "PlantFramework", PlantPeapod.binaryMetadata);
export default PlantPeapod;
