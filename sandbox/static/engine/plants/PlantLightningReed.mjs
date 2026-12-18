/**
 * PlantLightningReed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLightningReed.
 * RTTI Inheritance: PlantLightningReed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448118 (121 virtual slots)
 * Bound Solstice Entities: lightningreed, iz_lightningreed
 */
import { SexyRtObject, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantLightningReed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448118",
    virtualSlotCount: 121,
    rttiChain: ["PlantLightningReed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["lightningreed", "iz_lightningreed"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT",
      "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
      "idle",
      "POPANIM_EFFECTS_LIGHTNINGREED_BOLT",
      "lightningreed",
      "Play_LightningReed_Fire_PF",
      "Play_LightningReed_Fire",
    ],
  });

  constructor(plant) {
    super(plant);
  }

  _getBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  _getProps(board = null) {
    const p = this.m_plant;
    const b = this._getBoard(board);
    const raw = (b && p && typeof b._h4_getPlantTierProps === "function" && b._h4_getPlantTierProps(p))
      || (p && p.obb && p.obb.props && p.obb.props.objdata)
      || {};
    return raw instanceof LightningReedProps ? raw : new LightningReedProps(raw);
  }

  _isPlantFoodActive() {
    const p = this.m_plant;
    return Boolean(p && ((p.pfTimer || 0) > 0 || p._pfActive));
  }

  // sub_7c8610 @ 0x7c8610: PlantFramework::vfunc_24 closest valid enemy zombie query across trigger lanes
  invokeBaseExecuteWeaponActions(board, rowIdx) {
    if (!board || !Array.isArray(board.zombies)) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const p = this.m_plant;
    const minX = p ? (LAWN_X + Number(p.col || 0) * CELL_W - 10) : 0;
    const candidates = board.zombies
      .filter((z) => z && !z.hypnotized && !z.bleedingOut && z.hp > 0 && Math.abs(z.row - rowIdx) <= 1 && z.x > minX)
      .sort((a, b) => a.x - b.x);
    return candidates[0] || null;
  }

  // sub_afea5c @ 0xafea5c & sub_5afa28 @ 0x5afa28: initialize RayEntityData POPANIM and clip descriptors
  resolveInitializeRayEntityDataPOPANIM() {
    return {
      boltDefaultPam: this.resolveAfaAssignCopy("POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT"),
      hitPam: this.resolveAfaAssignCopy("POPANIM_EFFECTS_LIGHTNINGREED_HIT"),
      clip: this.resolveAfaAssignCopy("idle"),
      segWidth: 10.0,
      segHeight: 10.0,
    };
  }

  // sub_5afa28 @ 0x5afa28: assign std::string descriptor
  resolveAfaAssignCopy(strVal) {
    return String(strVal || "");
  }

  // sub_a48af8 @ 0xa48af8 & sub_8ae4cc @ 0x8ae4cc: instantiate LightningCloud / LightningBolt entity
  resolveInstantiateLightningCloudLightningBolt() {
    return "LightningCloud";
  }

  // sub_11008d0 @ 0x11008d0: obtain LightningBolt RtClass descriptor
  allocateLightningBoltInstanceDescriptor() {
    return "LightningBolt";
  }

  // sub_8ae4cc @ 0x8ae4cc: allocate BoardEntity of requested RtClass
  resolveAeCcRegister(classTag) {
    return { entityClass: classTag };
  }

  // sub_a47794 @ 0xa47794: bind owner Plant handle and damage profile to LightningCloud
  resolveBindOwnerPlant(cloudObj, ownerPlant) {
    if (cloudObj) cloudObj.ownerPlant = ownerPlant;
    return cloudObj;
  }

  // sub_628058 @ 0x628058: set BoardEntity world coordinates
  setPositionAndInit(entityObj, pos) {
    if (entityObj && pos) {
      entityObj.posX = Number(pos.x ?? 0);
      entityObj.posY = Number(pos.y ?? 0);
      entityObj.posZ = Number(pos.z ?? 0);
    }
    return entityObj;
  }

  // sub_10b013c @ 0x10b013c: copy team flags (+0x24) onto spawned cloud/bolt
  resolveCopyTeamSpawned(entityObj, teamFlags = 1) {
    if (entityObj) entityObj.teamFlags = teamFlags;
    return entityObj;
  }

  // sub_1101250 @ 0x1101250: configure LightningBolt bounce count, bolt PAM, source ID, and bounce delay
  bindStartMiddleBolt(boltObj, numBounces, boltPam, sourceId, bounceDelay) {
    if (boltObj) {
      boltObj.numBounces = numBounces | 0;
      boltObj.boltPam = boltPam;
      boltObj.sourceId = sourceId;
      boltObj.bounceDelay = Number(bounceDelay);
    }
    return boltObj;
  }

  // sub_134d92c @ 0x134d92c: attach RayEntityData, owner Plant, and DecayDelay (+0x10c) onto LightningBolt
  bindTargetPointerLightningBolt(boltObj, rayData, ownerPlant, decayDelay) {
    if (boltObj) {
      boltObj.rayData = rayData;
      boltObj.ownerPlant = ownerPlant;
      boltObj.decayDelay = Number(decayDelay);
    }
    return boltObj;
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise sound event
  playSoundEvent(soundEvent, board = null) {
    const b = this._getBoard(board);
    if (b && soundEvent && typeof b._playSfx === "function") {
      const col = this.m_plant && typeof this.m_plant.col === "number" ? this.m_plant.col : 4;
      b._playSfx(soundEvent, col);
    }
    return 1;
  }

  // vfunc_18 @ 0xe063ac — FireWeaponOrPlantFoodAction
  // Spawns Plant Food LightningCloud (sub_a48af8 -> sub_8ae4cc -> sub_a47794 -> sub_628058 -> sub_10b013c) when PF active,
  // or chain-arcing LightningBolt (sub_7c8610 -> sub_afea5c -> sub_5afa28 -> sub_11008d0 -> sub_1101250 -> sub_134d92c) and posts vfunc_79 audio via sub_10b0608.
  onPlantDying(explicitTarget = null, actionIdx = 0, board = null) {
    const b = this._getBoard(board);
    const p = this.m_plant;
    const props = this._getProps(b);

    if (this._isPlantFoodActive()) {
      const cloud = this.resolveAeCcRegister(this.resolveInstantiateLightningCloudLightningBolt());
      this.resolveBindOwnerPlant(cloud, p);
      this.setPositionAndInit(cloud, {
        x: p ? Number(p.posX ?? 232) : 232,
        y: p ? Number(p.posY ?? 222) : 222,
        z: 0,
      });
      this.resolveCopyTeamSpawned(cloud, 1);
      cloud.cloudSpeed = props.PlantFoodCloudSpeed;
      cloud.attackCooldown = props.PlantFoodAttackCooldown;
      cloud.boltDamage = props.PlantFoodLightningBoltDamage;
      cloud.cloudDuration = props.PlantFoodCloudDuration;
      if (p) {
        p.reedCloudRem = Math.max(6.0, Number(props.PlantFoodCloudDuration || 10.0));
        p.reedCloudTick = 0;
      }
      const pfSfx = this.spawnWeaponProjectile(true);
      this.playSoundEvent(pfSfx, b);
      return cloud;
    }

    const rowIdx = p && typeof p.row === "number" ? p.row : (actionIdx | 0);
    const foundTarget = this.invokeBaseExecuteWeaponActions(b, rowIdx);
    let target = explicitTarget || foundTarget;
    if (explicitTarget && foundTarget && Number(foundTarget.x || 0) < Number(explicitTarget.x || 0)) {
      target = foundTarget;
    }
    if (!target) return 0;

    const hitRect = (b && p && typeof b._getPlantCollisionRectBoard === "function")
      ? b._getPlantCollisionRectBoard(p)
      : { mX: 212, mY: 162, mWidth: 40, mHeight: 60 };
    const boltOrigin = {
      x: hitRect.mX + hitRect.mWidth * 0.5,
      y: hitRect.mY + hitRect.mHeight / 3.0,
      z: 0,
    };
    const rayData = this.resolveInitializeRayEntityDataPOPANIM();
    const bolt = this.resolveAeCcRegister(this.allocateLightningBoltInstanceDescriptor());
    this.setPositionAndInit(bolt, boltOrigin);
    this.bindStartMiddleBolt(
      bolt,
      props.NumShotBounces,
      "POPANIM_EFFECTS_LIGHTNINGREED_BOLT",
      "lightningreed",
      props.BounceDelay,
    );
    bolt.bounceDamagePercent = props.BounceDamagePercent;
    bolt.baseDamage = Number((p && p.dmg) ?? 10);
    this.bindTargetPointerLightningBolt(bolt, rayData, p, props.DecayDelay);
    bolt.primaryTarget = target;
    const fireSfx = this.spawnWeaponProjectile(false);
    this.playSoundEvent(fireSfx, b);
    return bolt;
  }

  // vfunc_40 @ 0xe06394 — SupportsMultiLaneTriggerOrContinuous
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_58 @ 0xe0638c — GetPlantFlagsOrLayerMask
  blocksPlantFoodActivation() {
    return 64;
  }

  // vfunc_73 @ 0xe0639c — OnProjectileConfigureNoop
  vfunc_73() {}

  // vfunc_79 @ 0xe06c6c — GetWeaponFireSoundEvent
  spawnWeaponProjectile(pfOverride = null) {
    const isPf = pfOverride !== null ? Boolean(pfOverride) : this._isPlantFoodActive();
    return isPf ? "Play_LightningReed_Fire_PF" : "Play_LightningReed_Fire";
  }

  // vfunc_112 @ 0xe063a4 — GetMultiTileFootprint (packed 0x100000001 -> 1x1 tile)
  getMultiTileFootprint() {
    return { mX: 1, mY: 1, mWidth: 1, mHeight: 1 };
  }

  // Live 60FPS Plant Food hook (unowned slot 41 — kept as suffixed runtime hook)
  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, pam, rigApi, tierProps } = ctx;
    const pfDurLr = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 30.0 / 30.0) : (30.0 / 30.0);
    const fireAtLr = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 4.0 / 30.0)
      : (4.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurLr, loop: false }];
    p.pfTimer = pfDurLr;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.02, fireAtLr),
      fn: () => {
        if (!board.plants.includes(p)) return;
        p.reedCloudRem = Math.max(6.0, Number(tierProps.PlantFoodCloudDuration || 15.0));
        p.reedCloudTick = 0;
      },
    });
    return true;
  }

  // Live 60FPS FireAttack hook (unowned slot 38 — kept as suffixed runtime hook)
  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_Y, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
    const { p, footX, spec } = ctx;
    const inRange = board.zombies
      .filter((z) => !z.hypnotized && !z.bleedingOut && z.hp > 0 && Math.abs(z.row - p.row) <= 1 && z.x > footX - 10)
      .sort((a, b) => a.x - b.x);
    if (!inRange.length) return false;
    const mainZ = inRange[0];
    if (spec && spec.pam) {
      board._getPam("popanim", spec.pam);
      board.splats.push({ pam: spec.pam, clip: "animation", x: mainZ.x, y: LAWN_Y + (mainZ.row + ZOMBIE_CELL_Y) * CELL_H - 44, elapsed: 0, dur: 0.32 });
    }
    const chainCap = Math.max(1, (p.bounces || 3) + 1);
    const lightningFlag = board._h2_condName(5) || "lightning";
    for (let zi = 0; zi < inRange.length && zi < chainCap; zi++) {
      const z = inRange[zi];
      board._damageZombie(z, p.dmg, true, [], false, { damageFlags: [lightningFlag] });
      if (spec && spec.impactPam) {
        board._getPam("popanim", spec.impactPam);
        board.splats.push({ pam: spec.impactPam, clip: "animation", x: z.x, y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 44, elapsed: 0, dur: 0.28 });
      }
    }
    return true;
  }

  // Live 60FPS Update hook (unowned slot 20 — kept as suffixed runtime hook)
  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { LAWN_Y, CELL_H } = getApkShared();
    const { p, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantLightningReed") && (p.reedCloudRem || 0) > 0) {
      p.reedCloudRem -= dt;
      p.reedCloudTick = (p.reedCloudTick || 0) - dt;
      if (p.reedCloudTick <= 0) {
        p.reedCloudTick = Math.max(0.1, Number(tierProps.PlantFoodAttackCooldown || 0.2));
        const liveZ = board.zombies.filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0);
        if (liveZ.length > 0) {
          // MT19937 uniform target pick among live zombies
          const tz = liveZ[Math.floor(Math.random() * liveZ.length)];
          const zapDmg = Math.max(15, Number(tierProps.PlantFoodLightningBoltDamage || 20));
          const lFlag = board._h2_condName(5) || "lightning";
          board._damageZombie(tz, zapDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
          board._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
          board.splats.push({ pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT", clip: "animation", x: tz.x, y: LAWN_Y + (tz.row + 0.5) * CELL_H, scale: 0.9, elapsed: 0, dur: 0.22 });
        }
      }
    }
    return false;
  }
}

export class LightningReedProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.NumShotBounces = Number(objdata.NumShotBounces ?? 3) | 0; // +0x1c4
    this.BounceDamagePercent = Number(objdata.BounceDamagePercent ?? 0.5); // +0x1c8
    this.BounceDelay = Number(objdata.BounceDelay ?? 0.15); // +0x1cc
    this.DecayDelay = Number(objdata.DecayDelay ?? 0.45); // +0x1d0
    this.PlantFoodCloudSpeed = Number(objdata.PlantFoodCloudSpeed ?? 15.0); // +0x1d4
    this.PlantFoodLightningBoltDamage = Number(objdata.PlantFoodLightningBoltDamage ?? 20.0); // +0x1d8
    this.PlantFoodAttackCooldown = Number(objdata.PlantFoodAttackCooldown ?? 2.0); // +0x1dc
    this.PlantFoodCloudDuration = Number(objdata.PlantFoodCloudDuration ?? 10.0); // +0x1e0
  }
}

RtClassRegistry.registerOopClass("LightningReedProps", LightningReedProps, "PlantPropertySheet");
RtClassRegistry.registerOopClass("PlantLightningReed", PlantLightningReed, "PlantFramework", PlantLightningReed.binaryMetadata);
export default PlantLightningReed;
