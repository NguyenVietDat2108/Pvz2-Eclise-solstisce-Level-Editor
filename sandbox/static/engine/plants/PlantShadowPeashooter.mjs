/**
 * PlantShadowPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowPeashooter.
 * RTTI Inheritance: PlantShadowPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473ee8 (121 virtual slots)
 * Bound Solstice Entities: shadowpeashooter
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantShadowPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473ee8",
    virtualSlotCount: 121,
    rttiChain: ["PlantShadowPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["shadowpeashooter"],
    referencedClipsAndEvents: [
      "shadow_powered_collarshadow_powered_eyel",
      "shadow_powered_eyel_closed",
      "shadow_powered_eyer",
      "shadow_powered_eyer_closed",
      "shadow_powered_head",
      "shadow_powered_leaf_anim",
      "shadow_powered_leaf_anim_base001",
      "shadow_powered_leaf_anim_base002",
      "shadow_powered_leaf_anim_base003",
      "shadow_powered_leaf_anim_base004",
      "shadow_powered_leaf_anim_base005",
      "shadow_powered_leaf_anim_base006",
      "shadow_powered_leaf_anim_base007",
      "shadow_powered_leaf_anim_base008",
      "POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE",
      "POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE",
      "plantfood_start",
      "plantfood_move",
      "down_start",
      "down_attack",
    ],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 1; // +0x10: m_bombTier
    this.i32_14 = 0; // +0x14: m_zombiesSwallowed
    this.m_attachedEffects = { m_nodes: new Map() }; // +0x18
    this.m_layerSets = new Map(); // +0x38: AnimRigLayerSet
    this.m_activeLayerSetName = "";
    this.m_baseNormalLayers = []; // +0x78
    this.m_baseBoostedLayers = []; // +0x90
    this.i32_a8 = 0; // +0xa8: m_currentState
    this.m_zombieToEat = null; // +0xb0
    this.f32_b8 = 1.0; // +0xb8: m_shadowSuckVelocity
    this.f32_bc = 0.0; // +0xbc: m_releaseStunTime
  }

  // sub_6de860 @ 0x6de860: assign std::vector<std::string> range into target layer list
  resolveDeAssignVector(srcArray) {
    return Array.isArray(srcArray) ? srcArray.slice() : [];
  }

  // sub_603560 @ 0x603560: copy-construct std::vector<std::string>
  resolveCopyConstructVector(srcVec) {
    return Array.isArray(srcVec) ? srcVec.slice() : [];
  }

  // sub_f6a400 @ 0xf6a400: register named layer set in AnimRigLayerSet (sub_dc4de8)
  resolveRegisterNamedLayer(setName, layerVec) {
    const copied = this.resolveCopyConstructVector(layerVec);
    this.m_layerSets.set(String(setName), copied);
    return copied;
  }

  // sub_f6a5d8 @ 0xf6a5d8: activate named layer set on PlantAnimRig (sub_dc4e24)
  resolveActivateNamedLayer(setName) {
    const key = String(setName);
    if (this.m_activeLayerSetName !== key) {
      this.m_activeLayerSetName = key;
      const p = this.m_plant;
      if (p) {
        p._activeShadowLayerSet = key;
      }
    }
    return this.m_layerSets.get(key) || [];
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null/target RtWeakPtr
  createWeakPtrHandle(target = null) {
    return target || null;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr<Zombie> into m_zombieToEat (+0xb0)
  assignWeakPtr(weakTarget = null) {
    this.m_zombieToEat = weakTarget || null;
    return this.m_zombieToEat;
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr resolves to a live entity
  resolveWeakPtr(entityRef) {
    if (!entityRef) return 0;
    if (entityRef.dead || (typeof entityRef.hp === "number" && entityRef.hp <= 0)) return 0;
    return 1;
  }

  // sub_127bbdc @ 0x127bbdc: check plant shadow-powered state (+0x198 -> +0xb / +0xc)
  updateDusklobberInternal(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.shadowPowered || p.isShadowBoosted)) ? 1 : 0;
  }

  // sub_f6b0c0 @ 0xf6b0c0: resolve ShadowPeashooterProps (sub_61fbf0)
  resolveResolveShadowPeashooterProps() {
    const p = this.m_plant;
    const raw = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
    return {
      PlantFoodProjectileCount: Number(raw.PlantFoodProjectileCount ?? 1),
      PoweredAttackSlowDuration: Number(raw.PoweredAttackSlowDuration ?? 4.0),
      PoweredAttackSlowMinimumDuration: Number(raw.PoweredAttackSlowMinimumDuration ?? 1.0),
      PoweredAttackDecayPerZombieHit: Number(raw.PoweredAttackDecayPerZombieHit ?? 0.5),
      ShadowBoostedZombieSwallows: Number(raw.ShadowBoostedZombieSwallows ?? 3),
      PlantFoodBombTravelTime: Math.max(0.05, Number(raw.PlantFoodBombTravelTime ?? 0.75)),
      ZombieSwallowExcludeList: Array.isArray(raw.ZombieSwallowExcludeList) ? raw.ZombieSwallowExcludeList : [],
      Actions: (p && p.actions) || [],
    };
  }

  // sub_7c71e0 @ 0x7c71e0: PlantFramework::vfunc_33 base weapon readiness check
  invokeBaseUpdatePlantExpiration(board = null) {
    const p = this.m_plant;
    if (!p || p.dead) return 0;
    const b = board || p.m_board;
    if (!b || !Array.isArray(b.zombies)) return 0;
    const hasTarget = b.zombies.some((z) => z && !z.hypnotized && z.hp > 0 && z.row === p.row && z.x >= (p.x || 0) - 8);
    return hasTarget ? 1 : 0;
  }

  // sub_f6bda4 @ 0xf6bda4: compute bomb tier (1..3) from Conceal-mint condition 12 (sub_12735f4) or active "moonflower" count (sub_9bc3f4)
  resolveComputeBombTier(board = null) {
    const p = this.m_plant;
    if (p && (p.mintBoosted || p.concealmintBoosted)) return 3;
    const b = board || (p && p.m_board);
    if (!b || !Array.isArray(b.plants)) return Math.max(1, Math.min(3, Number((p && p.tier) || 1)));
    let moonCount = 0;
    for (const pl of b.plants) {
      if (pl && !pl.dead && String(pl.id || pl.typeName || "").toLowerCase() === "moonflower") {
        moonCount++;
      }
    }
    if (moonCount > 2) return 3;
    return moonCount === 2 ? 2 : 1;
  }

  // sub_86efa4 @ 0x86efa4: query board zombies intersecting rect around plant
  resolveEfaQueryBoard(board, minDx, maxDx) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.zombies)) return [];
    const { BOARD_TO_PX, CELL_W } = getApkShared();
    const b2px = Number(BOARD_TO_PX || (CELL_W / 64.0));
    const px = Number(p.x ?? 0);
    return b.zombies.filter((z) => {
      if (!z || z.dead || z.hp <= 0 || z.row !== p.row) return false;
      const dx = z.x - px;
      return dx >= minDx * b2px && dx <= maxDx * b2px;
    });
  }

  // sub_f6b320 @ 0xf6b320: state machine transition for burrow / swallow states (0..10)
  resolveStateMachineTransition(nextState, board = null) {
    const target = nextState | 0;
    if (this.i32_a8 === target) return this.i32_a8;
    this.i32_a8 = target;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.elapsed) ?? 0);
    if (target === 1) {
      if (p) p._burrowClip = "down_start";
      this.i32_a8 = 2;
    } else if (target === 3) {
      if (p) p._burrowClip = "down_idle";
    } else if (target === 4) {
      this.f32_bc = curTime + 0.5;
      this.i32_a8 = 5;
    } else if (target === 6) {
      if (p) p._burrowClip = "down_attack";
      this.i32_a8 = 7;
    } else if (target === 8) {
      if (p) p._burrowClip = "up_start";
      this.i32_a8 = 9;
    } else if (target === 10) {
      this.i32_a8 = 0;
    }
    return this.i32_a8;
  }

  // sub_f6bf04 @ 0xf6bf04: select eligible zombie in swallow box (sub_f6c01c / sub_f6ceac) and begin drag-under (sub_f6c144)
  resolveSelectEligibleZombie(candidates, props, board = null) {
    if (!Array.isArray(candidates) || !candidates.length) return 0;
    const excl = (props && props.ZombieSwallowExcludeList) || [];
    for (const z of candidates) {
      if (!z || z.hypnotized || z.flying || z.isGarg || z.isUnderDancerPiano) continue;
      const zid = String(z.id || z.typeName || "").toLowerCase();
      if (excl.some((e) => String(e || "").toLowerCase() === zid)) continue;
      this.assignWeakPtr(z);
      this.f32_b8 = z.shrunk ? 24.0 : 72.0;
      this.resolveStateMachineTransition(4, board);
      return 1;
    }
    return 0;
  }

  // sub_c36fe4 @ 0xc36fe4 / sub_8051ec @ 0x8051ec: RTTI descriptors for Zombie and GridItem
  isZombieEntityInstance(ent) {
    return Boolean(ent && !ent.isGridItem);
  }

  // sub_8051ec @ 0x8051ec
  resolveEcGridItemRTTI(ent) {
    return Boolean(ent && ent.isGridItem);
  }

  // sub_86f180 @ 0x86f180: query lane targets for powered shadow beam
  invokeGetZombiesAlongFenceBeam(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return [];
    const px = Number(p.x ?? 0);
    const zTargets = Array.isArray(b.zombies)
      ? b.zombies.filter((z) => z && !z.dead && z.hp > 0 && z.row === p.row && z.x >= px - 8)
      : [];
    return zTargets;
  }

  // sub_622de8 @ 0x622de8 / sub_644574 @ 0x644574: clone weapon action descriptor & damage flags
  resolveDeReadsWind(actionEntry) {
    return Object.assign({ Damage: 50, flags: [] }, actionEntry || {});
  }

  // sub_644574 @ 0x644574
  updateShadowPeashooterInternal(flagsList) {
    return Array.isArray(flagsList) ? flagsList.slice() : ["bypass_shield"];
  }

  // sub_c56b90 @ 0xc56b90 / sub_c40cb8 @ 0xc40cb8 / sub_764498 @ 0x764498: target filter, condition tracker, and condition append
  resolveTargetFilterCondition(zombie, filterMask) {
    if (!zombie || zombie.hypnotized || zombie.isUnderDancerPiano) return 1;
    return (filterMask & 8197) === 0 ? 1 : 0;
  }

  // sub_c40cb8 @ 0xc40cb8
  getZombieConditionTracker(zombie) {
    return { immuneToStall: Boolean(zombie && zombie.immuneToStall) };
  }

  // sub_764498 @ 0x764498
  appendPuffballEntry(dmgPacket, condId, duration, param = 0) {
    dmgPacket.conditions.push({ condId, duration, param });
    return dmgPacket.conditions.length;
  }

  // sub_1230edc @ 0x1230edc / sub_aa1efc @ 0xaa1efc / sub_105cef0 @ 0x105cef0 / sub_123251c @ 0x123251c / sub_ac46dc @ 0xac46dc / sub_abb938 @ 0xabb938 / sub_1232824 @ 0x1232824: Effect_PopAnim helpers
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(board, classDesc) {
    return { classDesc, pamId: "", x: 0, y: 0, renderOrder: 0, clip: "" };
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamName) {
    return String(pamName || "POPANIM_MISSING_PAM");
  }

  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(fxObj, pamHandle) {
    fxObj.pamId = pamHandle;
    return fxObj;
  }

  // sub_ac46dc @ 0xac46dc
  resolveInternalStateHelperCheck(fxObj, x, y) {
    fxObj.x = x;
    fxObj.y = y;
    return fxObj;
  }

  // sub_abb938 @ 0xabb938
  resolveInternalStateHelper(baseLayer, row, subOffset = 0) {
    return ((baseLayer | 0) + (subOffset | 0)) + ((row | 0) * 16000);
  }

  // sub_147de88 @ 0x147de88
  updateShadowPeashooterInternalSecondary() {
    return { maxAnimTiers: 3 };
  }

  // sub_147dcd8 @ 0x147dcd8
  updateShadowPeashooterInternalTertiary(mgr, plant) {
    const lvl = Math.max(1, Number((plant && plant.level) || 1));
    return Math.min(mgr.maxAnimTiers, lvl);
  }

  // sub_14d5764 @ 0x14d5764
  updateMoonFlowerInternal(fmt, idx) {
    return String(fmt).replace("%i", String(idx | 0));
  }

  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(fxObj, clipName, board = null) {
    fxObj.clip = clipName;
    if (board && Array.isArray(board.splats)) {
      board.splats.push({
        pam: fxObj.pamId,
        clip: clipName,
        pamAnchor: [0, 0],
        pamAnchorInPamUnits: true,
        x: fxObj.x,
        y: fxObj.y,
        scale: 1.0,
        elapsed: 0,
        dur: 0.48,
      });
    }
    return fxObj;
  }

  // sub_6622f0 @ 0x6622f0 / sub_6614f0 @ 0x6614f0 / sub_1230928 @ 0x1230928 / sub_1230b0c @ 0x1230b0c / sub_661e1c @ 0x661e1c / sub_6611a4 @ 0x6611a4: AttachedEffectManager bomb helpers
  updateAloeInternal(nodeKey) {
    let node = this.m_attachedEffects.m_nodes.get(nodeKey);
    if (!node) {
      node = { key: nodeKey, pam: "", queue: [], active: false };
      this.m_attachedEffects.m_nodes.set(nodeKey, node);
    }
    return node;
  }

  // sub_6614f0 @ 0x6614f0
  updateAloeInternalSecondary(node, pamHandle) {
    node.pam = pamHandle;
    return node;
  }

  // sub_1230928 @ 0x1230928
  appendShadowPeashooterEntry(queue, clipName, flags = 0) {
    queue.push({ clip: clipName, flags, loopDur: 0 });
    return queue;
  }

  // sub_1230b0c @ 0x1230b0c
  appendShadowPeashooterEntrySecondary(queue, clipName, flags = 0, loopDur = 3.4028235e38) {
    queue.push({ clip: clipName, flags, loopDur });
    return queue;
  }

  // sub_661e1c @ 0x661e1c
  updateShadowPeashooterInternalQuaternary(node, queue) {
    node.queue = queue.slice();
    node.active = true;
    return node;
  }

  // sub_6611a4 @ 0x6611a4
  clearDetachOverlayEffect(node) {
    if (node) {
      node.active = false;
      node.queue = [];
    }
    return node;
  }

  // sub_aae5b4 @ 0xaae5b4 / sub_f6b1f0 @ 0xf6b1f0 / sub_aadadc @ 0xaadadc: PlantFood spirit bomb spawn & target helpers
  invokeAddProjectileByType(board, className, plant, x, y, z) {
    return { className, owner: plant, x, y, z, vx: 0, vy: 0, vz: 0, tier3: false };
  }

  // sub_f6b1f0 @ 0xf6b1f0
  updateShadowPeashooterInternalPhaseFive(targetZombie) {
    const p = this.m_plant;
    return Boolean(targetZombie && p && Number(targetZombie.x || 0) > Number(p.x || 0));
  }

  // sub_aadadc @ 0xaadadc
  updateShadowPeashooterInternalPhaseSix(board, x, y, regionFlag = 2) {
    return Boolean(board && board.isWaterAt && board.isWaterAt(x, y, regionFlag));
  }

  // sub_c3cdc4 @ 0xc3cdc4 / sub_c47e24 @ 0xc47e24 / sub_1273244 @ 0x1273244: swallow kill & plant removal helpers
  resolveSwallowKillPlant(zombie, immobilized) {
    if (zombie) zombie._shadowImmobilized = Boolean(immobilized);
  }

  // sub_c47e24 @ 0xc47e24
  executeInstantZombieKill(zombie, silentPop = 1, board = null) {
    if (!zombie) return 0;
    zombie.shrunk = Boolean(silentPop);
    zombie.hp = 0;
    zombie.dead = true;
    if (board && Array.isArray(board.zombies)) {
      if (typeof board._dropZombieLootAndScoreOnce === "function") {
        board._dropZombieLootAndScoreOnce(zombie);
      }
      const idx = board.zombies.indexOf(zombie);
      if (idx !== -1) board.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant, reasonMask = 0x800000000, flags = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    p.dead = true;
    p.destroyReasonMask = reasonMask;
    p.destroyFlags = flags;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xf6948c
  initPlantFramework(board = null) {
    const boostedLayers = [
      "shadow_powered_collarshadow_powered_eyel",
      "shadow_powered_eyel_closed",
      "shadow_powered_eyer",
      "shadow_powered_eyer_closed",
      "shadow_powered_head",
      "shadow_powered_leaf_anim",
      "shadow_powered_leaf_anim_base001",
      "shadow_powered_leaf_anim_base002",
      "shadow_powered_leaf_anim_base003",
      "shadow_powered_leaf_anim_base004",
      "shadow_powered_leaf_anim_base005",
      "shadow_powered_leaf_anim_base006",
      "shadow_powered_leaf_anim_base007",
      "shadow_powered_leaf_anim_base008",
      "shadow_powered_leaf_anim_base009",
      "shadow_powered_leaf_anim_base010",
      "shadow_powered_leaf_anim_base011",
      "shadow_powered_leaf_anim_base012",
      "shadow_powered_mouth",
      "shadow_powered_mouth_closed",
      "shadow_powered_neck",
      "shadow_powered_neck2",
      "shadow_powered_neck3",
      "shadow_powered_neck4",
      "shadow_powered_neck5",
      "shadow_powered_neck6",
      "shadow_powered_snout",
    ];
    const normalLayers = [
      "shadow_collar",
      "shadow_eyel",
      "shadow_eyel_closed",
      "shadow_eyer",
      "shadow_eyer_closed",
      "shadow_head",
      "shadow_leaf_anim",
      "shadow_leaf_anim_base001",
      "shadow_leaf_anim_base002",
      "shadow_leaf_anim_base003",
      "shadow_leaf_anim_base004",
      "shadow_leaf_anim_base005",
      "shadow_leaf_anim_base006",
      "shadow_leaf_anim_base007",
      "shadow_leaf_anim_base008",
      "shadow_leaf_anim_base009",
      "shadow_leaf_anim_base010",
      "shadow_leaf_anim_base011",
      "shadow_leaf_anim_base012",
      "shadow_mouth",
      "shadow_mouth_closed",
      "shadow_neck",
      "shadow_neck2",
      "shadow_neck3",
      "shadow_neck4",
      "shadow_neck5",
      "shadow_neck6",
      "shadow_snout",
    ];
    this.m_baseBoostedLayers = this.resolveDeAssignVector(boostedLayers);
    this.m_baseNormalLayers = this.resolveDeAssignVector(normalLayers);
    this.resolveRegisterNamedLayer("boosted", this.resolveCopyConstructVector(this.m_baseBoostedLayers));
    this.resolveRegisterNamedLayer("normal", this.resolveCopyConstructVector(this.m_baseNormalLayers));
    this.i32_14 = 0;
    this.i32_a8 = 0;
    this.assignWeakPtr(null);
    this.f32_b8 = 1.0;
    const b = board || (this.m_plant && this.m_plant.m_board);
    this.f32_bc = Number((b && b.elapsed) ?? 0);
    return this;
  }

  // vfunc_18 @ 0xf6d630
  onPlantDying(board = null) {
    const props = this.resolveResolveShadowPeashooterProps();
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || (p.pfTimer && p.pfTimer > 0) || this.i32_a8 !== 0) return 0;
    if (!this.updateDusklobberInternal(p)) return 0;

    const actDesc = this.resolveDeReadsWind((props.Actions && props.Actions[1]) || { Damage: 50 });
    const dmgFlags = this.updateShadowPeashooterInternal(actDesc.flags);
    let slowDur = props.PoweredAttackSlowDuration;
    const targets = this.invokeGetZombiesAlongFenceBeam(b);

    for (const ent of targets) {
      const dmgPacket = { damage: Number(actDesc.Damage || 50), flags: dmgFlags, conditions: [] };
      if (this.isZombieEntityInstance(ent)) {
        if (this.resolveTargetFilterCondition(ent, 8197)) continue;
        const condState = this.getZombieConditionTracker(ent);
        if (!condState.immuneToStall) {
          this.appendPuffballEntry(dmgPacket, 35, slowDur, 0.0);
        }
      } else if (this.resolveEcGridItemRTTI(ent)) {
        if (!ent.canTakeBeamDamage) continue;
      }
      if (b && typeof b._damageZombie === "function" && this.isZombieEntityInstance(ent)) {
        b._damageZombie(ent, dmgPacket.damage, true, [], false, { damageFlags: dmgFlags });
        const stallName = typeof b._h2_condName === "function" ? b._h2_condName(35) : "";
        if (stallName && dmgPacket.conditions.length > 0) {
          b._applyZombieCondition(ent, stallName, slowDur);
        }
      }
      slowDur = Math.max(props.PoweredAttackSlowMinimumDuration, slowDur - props.PoweredAttackDecayPerZombieHit);
    }

    const fxClass = this.spawnEffectPopAnim();
    const fxObj = this.resolveEffectWorldPosition(b, fxClass);
    const pamHandle = this.playEffectPopAnimClip("POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE");
    this.setEffectPopAnimRender(fxObj, pamHandle);
    this.resolveInternalStateHelperCheck(fxObj, Number(p.x || 0) + 16.0, Number(p.y || 0) - 130.0);
    fxObj.renderOrder = this.resolveInternalStateHelper(412000, Number(p.row || 0), 0);
    const lvlMgr = this.updateShadowPeashooterInternalSecondary();
    const animTier = this.updateShadowPeashooterInternalTertiary(lvlMgr, p);
    const clipName = this.updateMoonFlowerInternal("animation%i", animTier);
    this.bindEffectPopAnimResource(fxObj, clipName, b);
    return 0;
  }

  // vfunc_33 @ 0xf6d61c
  updatePlantExpiration(board = null) {
    if (this.i32_a8 !== 0) {
      return 0;
    }
    return this.invokeBaseUpdatePlantExpiration(board);
  }

  // vfunc_36 @ 0xf6b920
  updatePlantAbility(board = null) {
    const props = this.resolveResolveShadowPeashooterProps();
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const powered = this.updateDusklobberInternal(p);
    if (p) {
      p.activeWeaponIndex = powered ? 1 : 0;
    }
    this.resolveActivateNamedLayer(powered ? "boosted" : "normal");
    this.i32_10 = this.resolveComputeBombTier(b);

    const nearby = this.resolveEfaQueryBoard(b, -90.0, 25.0);
    const pfActive = Boolean(p && p.pfTimer && p.pfTimer > 0);
    const hostileNear = !pfActive && nearby.some((z) => !z.hypnotized);

    if (hostileNear) {
      if (this.i32_a8 === 0) {
        this.resolveStateMachineTransition(1, b);
      } else if (this.i32_a8 === 3) {
        const swallowCands = this.resolveEfaQueryBoard(b, -25.0, 25.0);
        if (swallowCands.length > 0) {
          this.resolveSelectEligibleZombie(swallowCands, props, b);
        }
      }
    } else if (this.i32_a8 === 3) {
      this.resolveStateMachineTransition(8, b);
    }

    if (this.i32_a8 === 7 && this.resolveWeakPtr(this.m_zombieToEat)) {
      const dt = Number((b && b.dt) ?? (1.0 / 60.0));
      this.m_zombieToEat.z = Number(this.m_zombieToEat.z || 0) - this.f32_b8 * dt;
    }

    if (this.i32_a8 === 5) {
      const curTime = Number((b && b.elapsed) ?? 0);
      if (this.f32_bc < curTime) {
        this.resolveStateMachineTransition(6, b);
      }
    }
    return this.i32_a8;
  }

  // vfunc_40 @ 0xf6a760
  isInstantOrSingleUsePlant() {
    const state = this.i32_a8 | 0;
    return state === 0 ? 1 : 0;
  }

  // vfunc_60 @ 0xf6a740
  canBeTargetedByZombieEat() {
    const state = this.i32_a8 | 0;
    return (state | 2) === 7 ? 0 : 1;
  }

  // vfunc_61 @ 0xf6a710
  canBeDamagedByZombies() {
    const state = this.i32_a8 | 0;
    return state === 0 ? 1 : 0;
  }

  // vfunc_86 @ 0xf6a770
  onPlantAnimEvent(eventName = "", board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tier = Math.max(1, Math.min(3, this.i32_10 | 0));
    const tierHeights = [24.0, 32.0, 44.0];
    const zLift = tierHeights[tier - 1] || 24.0;
    const ev = String(eventName || "");

    if (ev === "plantfood_start") {
      const node = this.updateAloeInternal("bombEffect");
      const pamHandle = this.playEffectPopAnimClip("POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE");
      this.updateAloeInternalSecondary(node, pamHandle);
      const queue = [];
      this.appendShadowPeashooterEntry(queue, this.updateMoonFlowerInternal("tier%i_intro", tier), 0);
      this.appendShadowPeashooterEntrySecondary(queue, this.updateMoonFlowerInternal("tier%i_idle", tier), 0, 3.4028235e38);
      this.updateShadowPeashooterInternalQuaternary(node, queue);
      return 1;
    }

    if (ev === "plantfood_move") {
      const props = this.resolveResolveShadowPeashooterProps();
      const node = this.updateAloeInternal("bombEffect");
      this.clearDetachOverlayEffect(node);
      const px = Number((p && p.x) || 0);
      const py = Number((p && p.y) || 0);
      const pz = Number((p && p.z) || 0) + zLift;
      const bomb = this.invokeAddProjectileByType(b, "PlantShadowPeashooterBomb", p, px, py, pz);
      bomb.tier3 = tier === 3;

      let dstX = px + 700.0;
      let dstY = py;
      let dstZ = 0.0;

      if (tier === 3) {
        const cols = Number((b && b.cols) || 9);
        const rows = Number((b && b.rows) || 5);
        dstX = ((cols << 5) & ~0x3f) + 232.0;
        dstY = ((rows >> 1) * 76.0) + 222.0;
      } else {
        const leadZombie = b && Array.isArray(b.zombies)
          ? b.zombies.filter((z) => this.resolveWeakPtr(z) && !z.hypnotized).sort((a, c) => a.x - c.x)[0] || null
          : null;
        if (this.resolveWeakPtr(leadZombie) && this.updateShadowPeashooterInternalPhaseFive(leadZombie)) {
          dstX = Number(leadZombie.x || px) * 1.1;
          dstY = Number(leadZombie.y || py);
          dstZ = Number(leadZombie.z || 0);
          if (this.updateShadowPeashooterInternalPhaseSix(b, dstX, dstY, 2)) {
            dstZ += 12.5;
          }
        }
      }

      const travel = props.PlantFoodBombTravelTime;
      bomb.vx = (dstX - bomb.x) / travel;
      bomb.vy = (dstY - bomb.y) / travel;
      bomb.vz = (dstZ - bomb.z) / travel;
      return 1;
    }

    return 0;
  }

  // vfunc_87 @ 0xf6a720
  isPlantUntargetableLow() {
    const state = this.i32_a8 | 0;
    return (state | 2) === 7 ? 1 : 0;
  }

  // vfunc_96 @ 0xf6d0cc
  syncPlantAnimRigClips(stoppedClipName = "", board = null) {
    const clip = String(stoppedClipName || "");
    const p = this.m_plant;
    const b = board || (p && p.m_board);

    if (clip === "down_start") {
      this.resolveStateMachineTransition(3, b);
    }
    if (clip.length === 8 && clip === "down_end") {
      if (this.i32_a8 !== 10) {
        this.i32_a8 = 0;
      }
    }
    if (clip === "down_attack") {
      this.resolveStateMachineTransition(8, b);
      if (this.resolveWeakPtr(this.m_zombieToEat)) {
        const victim = this.m_zombieToEat;
        this.resolveSwallowKillPlant(victim, 0);
        this.executeInstantZombieKill(victim, 1, b);
        const nullRef = this.createWeakPtrHandle(null);
        this.assignWeakPtr(nullRef);
      }
      if (this.updateDusklobberInternal(p)) {
        const props = this.resolveResolveShadowPeashooterProps();
        this.i32_14 += 1;
        if (this.i32_14 < props.ShadowBoostedZombieSwallows) {
          return this.i32_14;
        }
      }
      return this.destroyOwningPlant(p, 0x800000000, 0, b);
    }
    return this.i32_a8;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    const pfDurSp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 78.0 / 30.0) : (78.0 / 30.0);
    const launchAtSp = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["plantfood_move", "use_action", "use_special"], 44.0 / 30.0)
      : (44.0 / 30.0);
    const travelSp = Math.max(0.45, Number(tierProps.PlantFoodBombTravelTime || 0.75));
    const bombIdx = p.tier >= 3 ? 4 : p.tier === 2 ? 3 : 2;
    const bAct = (p.actions && p.actions[bombIdx]) || (p.actions && p.actions[2]) || null;
    const bSpec = (bAct && bAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const bDmg = Math.max(400, Number((bAct && bAct.Damage) || (bSpec && bSpec.baseDamage) || 500));
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurSp, loop: false }];
    p.pfTimer = pfDurSp;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, launchAtSp),
      fn: () => {
        if (!board.plants.includes(p)) return;
        const tgt = board.zombies.filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0).sort((a, b) => a.x - b.x)[0] || null;
        const dstObj = tgt || { isGridTarget: true, x: LAWN_X + 5.5 * CELL_W, row: p.row, speed: 0, eating: true };
        if (bSpec) {
          const spFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
          const shotSpecSp = Object.assign({}, bSpec, {
            baseDamage: bDmg,
            splashDamage: bDmg,
            _forceLob: true,
            _zHeight: 36 * (CELL_H / 76.0),
            _launchProps: { lobHeight: 380, timeOfFlight: travelSp, fireOnlyForward: false },
            _isPfShot: true,
          });
          const bpr = board._makeProjectileFromPlant(p, cx + 24 * BOARD_TO_PX, spFootY, dstObj.row, 380, 0, 1.0, shotSpecSp, dstObj);
          bpr.dmg = bDmg;
          bpr.splash = bDmg;
          bpr.splashRadius = 2.5;
          bpr.rawSplashR = 2.5;
          bpr.splashRadiusTiles = 2.5;
          board.projectiles.push(bpr);
        }
      },
    });
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { BOARD_TO_PX } = getApkShared();
    const { p, footX, footY, tierProps, bpxYAttack } = ctx;
    if (!(p.shadowPowered)) return super.vfunc_38_FireAttack(board, ctx);
    const shPam = "POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE";
    const shHitPam = "POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE_HIT";
    board._getPam("popanim", shPam);
    board._getPam("popanim", shHitPam);
    board.splats.push({
      pam: shPam,
      clip: "animation1",
      pamAnchor: [0, 0],
      pamAnchorInPamUnits: true,
      x: footX + 16.0 * BOARD_TO_PX,
      y: footY - 130.0 * bpxYAttack,
      scale: 1.0,
      elapsed: 0,
      dur: 0.48,
    });
    const stallCond = board._h2_condName(35) || board._h2_condName(0);
    const slowDur = Number(tierProps.PoweredAttackSlowDuration || 4.0);
    const beamDmg = Math.max(35, Number((p.actions && p.actions[1] && p.actions[1].Damage) || p.dmg || 50));
    const shHitY = footY - 26.0 * bpxYAttack;
    for (const z of board.zombies) {
      if (!z.hypnotized && !z.isUnderDancerPiano && z.row === p.row && z.x >= footX - 8) {
        board._damageZombie(z, beamDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        if (stallCond && slowDur > 0) board._applyZombieCondition(z, stallCond, slowDur);
        board.splats.push({ pam: shHitPam, clip: "animation", x: z.x - 10, y: shHitY, scale: 0.95, elapsed: 0, dur: 0.30 });
      }
    }
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_W } = getApkShared();
    const { p, tierProps, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantShadowPeashooter") && p.shadowPowered && (p.shadowSwallowsRem || 0) > 0) {
      const swExcl = tierProps.ZombieSwallowExcludeList || null;
      const swTgt = board.zombies.find((z) => {
        if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.isGarg || z.hp <= 0 || z.row !== p.row) return false;
        if (Math.abs(z.x - footX) > CELL_W * 0.55) return false;
        if (Array.isArray(swExcl) && (board._h2_hasItemCI(swExcl, z.id) || board._h2_hasItemCI(swExcl, z.typeName))) return false;
        return true;
      });
      if (swTgt) {
        p.shadowSwallowsRem--;
        board._dropZombieLootAndScoreOnce(swTgt);
        const zIdx = board.zombies.indexOf(swTgt);
        if (zIdx !== -1) board.zombies.splice(zIdx, 1);
        if (p.shadowSwallowsRem <= 0) {
          const pIdx = board.plants.indexOf(p);
          if (pIdx !== -1) board.plants.splice(pIdx, 1);
          return "continue";
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantShadowPeashooter", PlantShadowPeashooter, "PlantFramework", PlantShadowPeashooter.binaryMetadata);
export default PlantShadowPeashooter;
