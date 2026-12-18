/**
 * PlantMagnetShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMagnetShroom.
 * RTTI Inheritance: PlantMagnetShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a7e8 (122 virtual slots)
 * Bound Solstice Entities: magnetshroom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantMagnetShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a7e8",
    virtualSlotCount: 122,
    rttiChain: ["PlantMagnetShroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["magnetshroom"],
    referencedClipsAndEvents: [
      "throw_object",
      "plantfood_on",
      "plantfood_collection",
      "plantfood",
      "onAnimStoppedCallback",
      "MagnetShroomSubSystem",
      "Play_Plant_DarkAges_MagnetShroom_Attract",
      "Play_Plant_DarkAges_MagnetShroom_Throw",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_nextTargetSearchTime = 0.0; // +0x10
    this.m_startThrowingTime = 3.4028235e38; // +0x14
    this.m_doneWithPlantfood = false; // +0x18
    this.m_pulledEntity = null; // +0x20..+0x34 (MagnetShroomPulledEntity)
    this.m_plantfoodPulledEntities = []; // +0x38..+0x48 (std::vector<MagnetShroomPulledEntity>)
    this.m_stateStartTime = 3.4028235e38; // +0x50
    this.MagnetShroomState = 0; // +0x54 (0=idle, 1=pulling, 2=digesting, 3=plantfood)
  }

  // sub_e16718 @ 0xe16718: resolve MagnetShroomProps property sheet
  resolveResolveMagnetShroomPropsProperty(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      GridSquareRangeWidth: Math.max(1, Number(tierProps.GridSquareRangeWidth ?? 7)),
      GridSquareRangeHeight: Math.max(1, Number(tierProps.GridSquareRangeHeight ?? 5)),
      InitialPulledObjectSpeed: Number(tierProps.InitialPulledObjectSpeed ?? 0.0),
      PulledObjectAcceleration: Number(tierProps.PulledObjectAcceleration ?? 1000.0),
      DestroyPulledObjectsTime: Math.max(1.0, Number(tierProps.DestroyPulledObjectsTime ?? 10.0)),
      MaxPlantFoodObjects: Math.max(1, Number(tierProps.MaxPlantFoodObjects ?? 6)),
      PlantFoodCollectTime: Math.max(0.2, Number(tierProps.PlantFoodCollectTime ?? 1.5)),
      PlantFoodProjectileType: tierProps.PlantFoodProjectileType || null,
      PullableZombieTypes: Array.isArray(tierProps.PullableZombieTypes) ? tierProps.PullableZombieTypes : [],
      PullableZombieHeadTypes: Array.isArray(tierProps.PullableZombieHeadTypes) ? tierProps.PullableZombieHeadTypes : [],
    };
  }

  // sub_10b035c @ 0x10b035c: resolve Plant grid (col, row)
  getGridCoords(plant) {
    const p = plant || this.m_plant;
    return { col: p ? (p.col | 0) : 0, row: p ? (p.row | 0) : 0 };
  }

  // sub_9b151c @ 0x9b151c: build 600p Board Rect from (col, row, cols, rows)
  buildBoardRectCol(col, row, cols, rows) {
    return {
      mX: (col << 6) + 200,
      mY: row * 76 + 160,
      mWidth: cols << 6,
      mHeight: rows * 76,
    };
  }

  // sub_9b1570 @ 0x9b1570: build 600p Board Rect from (originGrid, sizeGrid)
  buildBoardRectOriginGrid(originGrid, sizeGrid) {
    return this.buildBoardRectCol(originGrid.col | 0, originGrid.row | 0, sizeGrid.cols | 0, sizeGrid.rows | 0);
  }

  // sub_5d8abc @ 0x5d8abc: check alive handle / pulled record
  resolveWeakPtr(entry) {
    if (!entry) return false;
    const ent = entry.entity || entry;
    return Boolean(ent && !ent._destroyed);
  }

  // sub_897bd0 @ 0x897bd0: ZombieParticle RTTI check
  resolveBdZombieParticleRTTI(ent) {
    return Boolean(ent && (ent.isZombieParticle || (typeof ent.isKindOf === "function" && ent.isKindOf("ZombieParticle"))));
  }

  // sub_89906c @ 0x89906c: test ZombieParticle flag bitmask (+0xfc)
  resolveTestZombieParticleBitmask(particle, mask) {
    return Boolean(particle && (((particle.particleFlags | 0) & (mask | 0)) !== 0));
  }

  // sub_89986c @ 0x89986c: update pulled ZombieParticle digesting scale/alpha factor (1 - elapsed/DestroyPulledObjectsTime)
  updatePulledZombieParticleDigesting(particle, factor) {
    if (particle && typeof particle === "object") {
      particle.magnetDigestScale = Math.max(0, Math.min(1, Number(factor)));
    }
    return factor;
  }

  // sub_8aeb28 @ 0x8aeb28: destroy consumed pulled object
  releaseEffectHandle(entry) {
    if (!entry) return false;
    const ent = entry.entity || entry;
    if (ent && typeof ent === "object") ent._destroyed = true;
    return true;
  }

  // sub_e16578 @ 0xe16578: construct MagnetShroomPulledEntity wrapper { entity, vx, vy, vz }
  resolveConstructMagnetShroomPulledEntityWrapper(entity) {
    return {
      entity,
      vx: 0,
      vy: 0,
      vz: 0,
      x: Number(entity && (entity.posX ?? entity.x) || 0),
      y: Number(entity && (entity.posY ?? entity.y) || 0),
      z: Number(entity && (entity.posZ ?? 0) || 0),
    };
  }

  // sub_e168ac @ 0xe168ac: release pulled entity from MagnetShroomSubSystem and drop back to ground
  resolveReleasePulledEntity(pulledEntry, board = null) {
    if (!this.resolveWeakPtr(pulledEntry)) return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    const ent = pulledEntry.entity || pulledEntry;
    if (b && b._magnetShroomSubSystem instanceof Map) {
      b._magnetShroomSubSystem.delete(ent);
    }
    if (this.resolveBdZombieParticleRTTI(ent)) {
      this.updatePulledZombieParticleDigesting(ent, 1.0);
    }
    pulledEntry.entity = null;
    return true;
  }

  // sub_e1729c @ 0xe1729c: compute Magnet_Item attraction anchor in 600p Board Space
  resolveComputeMagnetItem() {
    const p = this.m_plant;
    return {
      x: p ? Number(p.posX ?? (232.0 + (p.col || 0) * 64.0)) : 232.0,
      y: p ? Number(p.posY ?? (222.0 + (p.row || 0) * 76.0)) : 222.0,
      z: 36.0,
    };
  }

  // sub_e16cc0 @ 0xe16cc0: step accelerated pull toward targetPos (v = v0 + accel * elapsed); returns true on arrival
  resolveStepAcceleratedPull(props, pulledEntry, targetPos, elapsed, dt = 1 / 60) {
    if (!this.resolveWeakPtr(pulledEntry)) return true;
    const spd = Number(props.InitialPulledObjectSpeed || 0) + Number(props.PulledObjectAcceleration || 1000) * Math.max(0, elapsed);
    const step = spd * Math.max(0.001, dt);
    const dx = targetPos.x - (pulledEntry.x || 0);
    const dy = targetPos.y - (pulledEntry.y || 0);
    const dz = (targetPos.z || 0) - (pulledEntry.z || 0);
    const dist = Math.hypot(dx, dy, dz);
    if (dist <= step || dist < 1e-3) {
      pulledEntry.x = targetPos.x;
      pulledEntry.y = targetPos.y;
      pulledEntry.z = targetPos.z || 0;
      return true;
    }
    const inv = 1.0 / dist;
    pulledEntry.vx = dx * inv * spd;
    pulledEntry.vy = dy * inv * spd;
    pulledEntry.vz = dz * inv * spd;
    pulledEntry.x += dx * inv * step;
    pulledEntry.y += dy * inv * step;
    pulledEntry.z += dz * inv * step;
    return false;
  }

  // sub_e19670 @ 0xe19670: orbit collected Plant Food metal item around Magnet_Item anchor using golden ratio 0.618034
  resolveOrbitCollectedPlant(board, pulledEntry, index) {
    const anchor = this.resolveComputeMagnetItem();
    const props = this.resolveResolveMagnetShroomPropsProperty(board);
    const now = board && typeof board.simTime === "number" ? board.simTime : 0;
    const phase = index * 6.2831855 * 0.618034 + now * 4.1887903;
    const targetPos = {
      x: anchor.x + Math.sin(phase) * 22.0 * 1.618034,
      y: anchor.y + (Math.cos(phase) * 22.0) / -10.0,
      z: anchor.z - 20.0 + Math.cos(phase) * 22.0,
    };
    const elapsed = Math.max(0, now - (Number.isFinite(this.m_stateStartTime) ? this.m_stateStartTime : now));
    return this.resolveStepAcceleratedPull(props, pulledEntry, targetPos, elapsed);
  }

  // sub_e17028 @ 0xe17028: launch pulled metal object as PlantFoodProjectileType ("Play_Plant_DarkAges_MagnetShroom_Throw")
  resolveLaunchPulledMetal(board, pulledEntry) {
    if (!this.resolveWeakPtr(pulledEntry)) return false;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return false;
    const props = this.resolveResolveMagnetShroomPropsProperty(b);
    if (typeof b._h2_parseRtidAlias === "function" && typeof b._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const alias = b._h2_parseRtidAlias(props.PlantFoodProjectileType);
      const spec = alias && typeof b._h2_buildProjectileSpec === "function" ? b._h2_buildProjectileSpec(alias) : null;
      const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const pr = b._makeProjectileFromPlant(p, cx + 24, cy - 8, p.row, 620, 0, 1.0, spec);
      if (pr) {
        pr.dmg = (spec && spec.baseDamage > 0) ? spec.baseDamage : 350;
        if (Array.isArray(b.projectiles)) b.projectiles.push(pr);
      }
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_DarkAges_MagnetShroom_Throw");
    }
    return true;
  }

  // sub_e1898c @ 0xe1898c: collect attractable zombies/particles inside rect not already claimed by MagnetShroomSubSystem
  resolveCollectAttractableZombies(board, rect600, includeParticles = false) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const claimed = b._magnetShroomSubSystem instanceof Map ? b._magnetShroomSubSystem : null;
    const out = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
      if (claimed && claimed.has(z)) continue;
      const zx = Number(z.posX ?? 400);
      const zy = Number(z.posY ?? 222);
      if (rect600 && (zx < rect600.mX || zx > rect600.mX + rect600.mWidth || zy < rect600.mY || zy > rect600.mY + rect600.mHeight)) {
        continue;
      }
      if (typeof b._isMetalArmorZombie === "function" && b._isMetalArmorZombie(z)) {
        out.push(z);
      }
    }
    if (includeParticles && Array.isArray(b.partDrops)) {
      for (let i = 0; i < b.partDrops.length; i++) {
        const pd = b.partDrops[i];
        if (this.resolveBdZombieParticleRTTI(pd) && this.resolveTestZombieParticleBitmask(pd, 4) && !(claimed && claimed.has(pd))) {
          out.push(pd);
        }
      }
    }
    return out;
  }

  // sub_103367c @ 0x103367c: sort candidate targets by squared Euclidean distance to plant position
  resolveSortCandidateTargets(candidates, originPos) {
    return candidates.slice().sort((a, b) => {
      const dax = Number(a.posX ?? a.x ?? 0) - originPos.x;
      const day = Number(a.posY ?? a.y ?? 0) - originPos.y;
      const dbx = Number(b.posX ?? b.x ?? 0) - originPos.x;
      const dby = Number(b.posY ?? b.y ?? 0) - originPos.y;
      return (dax * dax + day * day) - (dbx * dbx + dby * dby);
    });
  }

  // sub_e18d98 @ 0xe18d98: detach metallic armor / head particle from candidate zombie
  resolveDetachMetallicArmor(board, candidate) {
    if (!candidate) return null;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._isMetalArmorZombie === "function" && b._isMetalArmorZombie(candidate)) {
      return {
        isZombieParticle: true,
        particleFlags: 4,
        sourceZombie: candidate,
        posX: Number(candidate.posX ?? 400),
        posY: Number(candidate.posY ?? 222),
        posZ: 24,
      };
    }
    if (this.resolveBdZombieParticleRTTI(candidate)) return candidate;
    return null;
  }

  // sub_e18f84 @ 0xe18f84: register pulled entity ownership in MagnetShroomSubSystem (sub_163a068 / sub_d84eec / sub_e1a85c / sub_aab864)
  resolveRegisterPulledEntity(board, pulledParticle) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !pulledParticle) return false;
    if (!(b._magnetShroomSubSystem instanceof Map)) {
      b._magnetShroomSubSystem = new Map();
    }
    b._magnetShroomSubSystem.set(pulledParticle, { subsystem: "MagnetShroomSubSystem", owner: this.m_plant });
    return true;
  }

  // sub_12718f0 @ 0x12718f0: check whether plant is currently stunned/frozen/asleep
  isincapacitated() {
    const p = this.m_plant;
    return Boolean(!p || p.sleeping || (p.frostStage || 0) >= 3 || p._squidDisabled);
  }

  // sub_a38d18 @ 0xa38d18: post Wwise sound event
  invokePostEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_7c8834 @ 0x7c8834: delegate base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: delegate base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize RtWeakPtr/string wrapper slot
  createWeakPtrHandle(val = null) {
    return val;
  }

  // sub_14d90ec @ 0x14d90ec: copy RtWeakPtr/entity ref
  copyWeakPtrHandle(src) {
    return src;
  }

  // sub_14d90fc @ 0x14d90fc: wrap RtWeakPtr target handle for delegate binding
  wrapWeakPtr(target) {
    return target;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr handle
  assignWeakPtr(slot, val) {
    return val ?? slot;
  }

  // sub_163a068 @ 0x163a068: RtClass descriptor lookup
  allocateLookUpRtClass(name) {
    return RtClassRegistry.getClass ? RtClassRegistry.getClass(name) : name;
  }

  // sub_aab864 @ 0xaab864: look up subsystem instance on Board
  resolveBoardSubsystem(board, key = "MagnetShroomSubSystem") {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b) return null;
    if (!(b._magnetShroomSubSystem instanceof Map)) {
      b._magnetShroomSubSystem = new Map();
    }
    return { key, map: b._magnetShroomSubSystem };
  }

  // sub_d84eec @ 0xd84eec: resolve MagnetShroomSubSystem registry handle
  invokeGetRtClass(board) {
    return this.resolveBoardSubsystem(board, this.allocateLookUpRtClass("MagnetShroomSubSystem") || "MagnetShroomSubSystem");
  }

  // sub_e1a85c @ 0xe1a85c: register pulled entity owner in MagnetShroomSubSystem
  resolveRegisterPulledEntityCheck(board, entity) {
    const sub = this.invokeGetRtClass(board);
    if (sub && sub.map && entity) {
      sub.map.set(entity, { subsystem: "MagnetShroomSubSystem", owner: this.m_plant });
      return true;
    }
    return false;
  }

  // sub_103348c @ 0x103348c: append pulled entity entry to vector
  resolveAppendPulledEntity(list, item) {
    if (Array.isArray(list) && item != null) {
      list.push(item);
      return list.length;
    }
    return 0;
  }

  // sub_87262c @ 0x87262c: copy/push element into MagnetShroom pulled vector
  resolveAppendTargetHandle(list, item) {
    return this.resolveAppendPulledEntity(list, item);
  }

  // sub_6fdddc @ 0x6fdddc: bind onAnimStoppedCallback delegate descriptor
  bindAnimCallbackDelegate(owner, callbackName = "onAnimStoppedCallback") {
    return { owner: this.wrapWeakPtr(owner), callbackName };
  }

  // sub_9dbdb8 @ 0x9dbdb8: play one-shot clip on PlantAnimRig with stopped delegate
  playSinglePopAnimMarker(clipName, delegate = null) {
    if (!this.m_plant || typeof this.m_plant.ensureAnimRig !== "function") return false;
    const rig = this.m_plant.ensureAnimRig();
    rig.playAnim(clipName, "once", 0, false);
    if (delegate && delegate.callbackName) rig._onStoppedCallback = delegate.callbackName;
    return true;
  }

  // sub_9dbedc @ 0x9dbedc: play looping clip on PlantAnimRig
  invokePlayLooping(clipName, delegate = null) {
    if (!this.m_plant || typeof this.m_plant.ensureAnimRig !== "function") return false;
    const rig = this.m_plant.ensureAnimRig();
    rig.playAnim(clipName, "loop", 0, false);
    if (delegate && delegate.callbackName) rig._onStoppedCallback = delegate.callbackName;
    return true;
  }

  // sub_e19218 @ 0xe19218: start Magnet-shroom special pull animation hook
  resolveStartMagnetShroom(clipName = "special", callbackName = "onAnimStoppedCallback") {
    return this._playMagnetClip(clipName, false, callbackName);
  }

  // sub_e19418 @ 0xe19418: start Magnet-shroom plantfood / end animation hook
  resolveStartMagnetShroomCheck(clipName = "plantfood_on", callbackName = "onAnimStoppedCallback") {
    return this._playMagnetClip(clipName, false, callbackName);
  }

  _playMagnetClip(clipName, loop = false, callbackName = "") {
    const delegate = callbackName ? this.bindAnimCallbackDelegate(this.m_plant, callbackName) : null;
    return loop ? this.invokePlayLooping(clipName, delegate) : this.playSinglePopAnimMarker(clipName, delegate);
  }

  // vfunc_7 @ 0xe16648
  // Initializes m_stateStartTime = FLT_MAX, m_startThrowingTime = FLT_MAX, m_doneWithPlantfood = false, and enters state 0.
  initPlantFramework(board, _prof = null, _tierProps = null) {
    this.m_stateStartTime = 3.4028235e38;
    this.m_startThrowingTime = 3.4028235e38;
    this.m_doneWithPlantfood = false;
    this.MagnetShroomState = 0;
    return this.canAttractMagnetTarget(0, 1, board);
  }

  // vfunc_28 @ 0xe1682c
  // Returns count of pulled entities in m_plantfoodPulledEntities ((ptr_40 - ptr_38) / 24).
  getMaxPlantHealth() {
    return this.m_plantfoodPulledEntities.length;
  }

  // vfunc_31 @ 0xe1749c
  // Releases active m_pulledEntity and all m_plantfoodPulledEntities via sub_e168ac when Magnet-shroom dies/is removed.
  stopPlantLoopingAudio(board = null) {
    this.resolveReleasePulledEntity(this.m_pulledEntity, board);
    for (let i = 0; i < this.m_plantfoodPulledEntities.length; i++) {
      this.resolveReleasePulledEntity(this.m_plantfoodPulledEntities[i], board);
    }
    this.m_plantfoodPulledEntities.length = 0;
    return true;
  }

  // vfunc_36 @ 0xe16848
  // Steps Magnet-shroom state machine vfunc_121(MagnetShroomState, 2) and preserves live 60FPS metal-armor stripping.
  updatePlantAbility(board, _dt = 0, pProps = null) {
    if (!board || !this.m_plant) {
      return this.canAttractMagnetTarget(this.MagnetShroomState, 2, board);
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const p = this.m_plant;
    const props = pProps || this.resolveResolveMagnetShroomPropsProperty(board);
    if ((p.reloadTimer || 0) > 0) return false;
    const mx = LAWN_X + (p.col + 0.5) * CELL_W;
    const halfRangeY = Math.max(2, Math.floor(Number(props.GridSquareRangeHeight || 5) * 0.5));
    const halfRangeX = Math.max(3, Number(props.GridSquareRangeWidth || 7) * 0.65);
    const targetZ = Array.isArray(board.zombies)
      ? board.zombies.find(
          (z) =>
            z &&
            z.hp > 0 &&
            !z.bleedingOut &&
            !z.mowedDown &&
            !z.hypnotized &&
            Math.abs(z.row - p.row) <= halfRangeY &&
            Math.abs(z.x - mx) <= CELL_W * halfRangeX &&
            this.canAttractMagnetTarget(board, z),
        )
      : null;
    if (targetZ) {
      board._triggerPlantAttackAnim(p, 0.85, "special");
      board._stripZombieMetalArmor(targetZ, p);
      p.reloadTimer = Math.max(6.0, Number(p.restCooldown || props.DestroyPulledObjectsTime || 15.0));
      return true;
    }
    return false;
  }

  // vfunc_37 @ 0xe19878
  isAttackCooldownReady() {
    return this.m_doneWithPlantfood ? 1 : 0;
  }

  // vfunc_40 @ 0xe19814
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe1981c
  // Calls base PlantFramework_vfunc_41_0x7c8834 (0x7c8834), transitions MagnetShroomState -> 3 via vfunc_121,
  // and runs the live 60FPS board-wide armor strip + PlantFoodProjectileType barrage.
  activatePlantFood(board, ctx = null) {
    if (this.MagnetShroomState !== -1) {
      this.canAttractMagnetTarget(this.MagnetShroomState, 3, board);
    }
    this.MagnetShroomState = 3;
    if (!ctx) {
      this.canAttractMagnetTarget(3, 1, board);
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { p, tierProps, cx, cy } = ctx;
    p.reloadTimer = 0;
    this.m_doneWithPlantfood = false;
    let pulled = 0;
    for (const z of board.zombies) {
      if (z && !z.hypnotized && board._isMetalArmorZombie(z)) {
        board._stripZombieMetalArmor(z);
        pulled++;
      }
    }
    const pfProjAlias = board._h2_parseRtidAlias(tierProps && tierProps.PlantFoodProjectileType);
    const pfMagSpec = pfProjAlias ? board._h2_buildProjectileSpec(pfProjAlias) : null;
    if (pulled > 0) {
      const maxThrows = Math.min(Number((tierProps && tierProps.MaxPlantFoodObjects) || 8), pulled * 2);
      for (let k = 0; k < maxThrows; k++) {
        const pr = board._makeProjectileFromPlant(p, cx + 24 + k * 14, cy - 8, p.row, 620, 0, 1.0, pfMagSpec);
        pr.dmg = (pfMagSpec && pfMagSpec.baseDamage > 0) ? pfMagSpec.baseDamage : 350;
        board.projectiles.push(pr);
      }
    }
    this.m_doneWithPlantfood = true;
    return true;
  }

  // vfunc_42 @ 0xe19880
  // Exits active state, resets MagnetShroomState = 0 via vfunc_121(0, 1), and calls PlantFramework_vfunc_42_0x7c8cc4 (0x7c8cc4).
  onPlantFoodEnded(board) {
    if (this.MagnetShroomState !== -1) {
      this.canAttractMagnetTarget(this.MagnetShroomState, 3, board);
    }
    this.MagnetShroomState = 0;
    this.canAttractMagnetTarget(0, 1, board);
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_71 @ 0xe16bc0
  // Releases pulled objects via sub_e168ac when Magnet-shroom becomes incapacitated ((arg1 & 1) && !(arg2 & 1)).
  vfunc_71(isDisabled = 0, keepHeld = 0, board = null) {
    if ((Number(isDisabled) & 1) !== 0 && (Number(keepHeld) & 1) === 0) {
      this.resolveReleasePulledEntity(this.m_pulledEntity, board);
      for (let i = 0; i < this.m_plantfoodPulledEntities.length; i++) {
        this.resolveReleasePulledEntity(this.m_plantfoodPulledEntities[i], board);
      }
      this.m_plantfoodPulledEntities.length = 0;
    }
    return this;
  }

  // vfunc_75 @ 0xe1666c
  // Computes 600p attraction trigger rect centered on plant grid cell (sub_10b035c, sub_e16718, sub_9b1570).
  getWeaponActionTriggerRect(_weaponIdx = 0, board = null) {
    const cell = this.getGridCoords(this.m_plant);
    const props = this.resolveResolveMagnetShroomPropsProperty(board);
    const w = props.GridSquareRangeWidth | 0;
    const h = props.GridSquareRangeHeight | 0;
    const halfW = (w >= 0 ? w : w + 1) >> 1;
    const halfH = (h >= 0 ? h : h + 1) >> 1;
    return this.buildBoardRectOriginGrid({ col: cell.col - halfW, row: cell.row - halfH }, { cols: w, rows: h });
  }

  // vfunc_86 @ 0xe198dc
  // Handles PAM frame command "throw_object": pops next valid entity from m_plantfoodPulledEntities (sub_5d8abc, sub_897bd0,
  // sub_89906c, sub_8aeb28) and fires it down-lane via sub_e17028.
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") !== "throw_object") return false;
    while (this.m_plantfoodPulledEntities.length > 0) {
      const top = this.m_plantfoodPulledEntities.pop();
      if (this.resolveWeakPtr(top)) {
        const ent = top.entity || top;
        if (this.resolveBdZombieParticleRTTI(ent) && this.resolveTestZombieParticleBitmask(ent, 1)) {
          this.releaseEffectHandle(top);
          continue;
        }
        this.resolveLaunchPulledMetal(board, top);
        return true;
      }
    }
    return false;
  }

  // vfunc_96 @ 0xe1a1a4
  // Handles onAnimStoppedCallback transitions for state 2 (sub_9dbedc) and state 3 ("plantfood_on" -> "plantfood_collection"
  // over PlantFoodCollectTime via sub_e16718; "plantfood" -> repeat via sub_14d90fc / sub_6fdddc / sub_9dbdb8 until empty).
  syncPlantAnimRigClips(clipName, board = null) {
    const c = String(clipName || "");
    if (this.MagnetShroomState === 2) {
      return this._playMagnetClip("idle2", true, "");
    }
    if (this.MagnetShroomState === 3) {
      if (c === "plantfood_on") {
        const props = this.resolveResolveMagnetShroomPropsProperty(board);
        const now = board && typeof board.simTime === "number" ? board.simTime : 0;
        this.m_startThrowingTime = now + props.PlantFoodCollectTime;
        return this._playMagnetClip("plantfood_collection", true, "");
      }
      if (c === "plantfood") {
        if (this.m_plantfoodPulledEntities.length === 0) {
          this.m_doneWithPlantfood = true;
          return true;
        }
        return this._playMagnetClip("plantfood", false, "onAnimStoppedCallback");
      }
    }
    return false;
  }

  // vfunc_121 @ 0xe174ec
  // Dual-purpose:
  //   1. Live 60FPS query (board, zombie) -> returns true if zombie carries magnetic metallic armor/head.
  //   2. C++ 4-state Magnet-shroom state machine (state 0..3, phase 1=enter / 2=update / 3=exit):
  //      Bridges sub_14d90e4 / sub_14d90ec / sub_14d90fc / sub_14d91c8 / sub_163a068 / sub_d84eec / sub_e1a85c / sub_aab864
  //      ("MagnetShroomSubSystem"), sub_103348c / sub_87262c vector pushes, sub_6fdddc / sub_9dbdb8 ("onAnimStoppedCallback"),
  //      sub_e19218 / sub_e19418 anim hooks, and sub_a38d18 ("Play_Plant_DarkAges_MagnetShroom_Attract").
  canAttractMagnetTarget(stateOrBoard, phaseOrZombie = 1, boardArg = null) {
    if (stateOrBoard && typeof stateOrBoard === "object") {
      const board = stateOrBoard;
      const z = phaseOrZombie;
      return Boolean(board && z && typeof board._isMetalArmorZombie === "function" && board._isMetalArmorZombie(z));
    }

    const st = Number(stateOrBoard);
    const phase = Number(phaseOrZombie);
    const b = boardArg || (this.m_plant && this.m_plant.m_board);
    const now = b && typeof b.simTime === "number" ? b.simTime : 0;
    const props = this.resolveResolveMagnetShroomPropsProperty(b);

    if (st === 0) {
      if (phase === 1) {
        this.m_nextTargetSearchTime = now + 1.0;
        return true;
      }
      if (phase === 2 && !this.isincapacitated() && now > this.m_nextTargetSearchTime) {
        this.m_nextTargetSearchTime = now + 1.0;
        const rect = this.getWeaponActionTriggerRect(0, b);
        const cands = this.resolveSortCandidateTargets(this.resolveCollectAttractableZombies(b, rect, false), this.resolveComputeMagnetItem());
        for (let i = 0; i < cands.length; i++) {
          const pulled = this.resolveDetachMetallicArmor(b, cands[i]);
          if (pulled) {
            const entry = this.assignWeakPtr(null, this.resolveConstructMagnetShroomPulledEntityWrapper(this.copyWeakPtrHandle(pulled)));
            this.m_pulledEntity = this.createWeakPtrHandle(entry);
            this.resolveRegisterPulledEntityCheck(b, pulled);
            this.resolveRegisterPulledEntity(b, pulled);
            this.invokePostEvent(b, "Play_Plant_DarkAges_MagnetShroom_Attract");
            this.MagnetShroomState = 1;
            return this.canAttractMagnetTarget(1, 1, b);
          }
        }
      }
      return false;
    }

    if (st === 1) {
      if (phase === 1) {
        this.m_stateStartTime = now;
        return this.resolveStartMagnetShroom("special", "onAnimStoppedCallback");
      }
      if (phase === 2) {
        if (!this.resolveWeakPtr(this.m_pulledEntity)) {
          this.MagnetShroomState = 0;
          return this.canAttractMagnetTarget(0, 1, b);
        }
        const arrived = this.resolveStepAcceleratedPull(props, this.m_pulledEntity, this.resolveComputeMagnetItem(), Math.max(0, now - this.m_stateStartTime));
        if (arrived) {
          this.MagnetShroomState = 2;
          return this.canAttractMagnetTarget(2, 1, b);
        }
        return true;
      }
      if (phase === 3) {
        return true;
      }
    }

    if (st === 2) {
      if (phase === 1) {
        this.m_stateStartTime = now;
        return this._playMagnetClip("special_end", false, "onAnimStoppedCallback");
      }
      if (phase === 2) {
        if (!this.resolveWeakPtr(this.m_pulledEntity)) {
          this.MagnetShroomState = 0;
          return this.canAttractMagnetTarget(0, 1, b);
        }
        const frac = (now - this.m_stateStartTime) / props.DestroyPulledObjectsTime;
        if (frac >= 1.0) {
          this.releaseEffectHandle(this.m_pulledEntity);
          this.m_pulledEntity = null;
          this.MagnetShroomState = 0;
          return this.canAttractMagnetTarget(0, 1, b);
        }
        this.updatePulledZombieParticleDigesting(this.m_pulledEntity.entity, 1.0 - frac);
        return true;
      }
    }

    if (st === 3) {
      if (phase === 1) {
        this.m_doneWithPlantfood = false;
        this.m_startThrowingTime = 3.4028235e38;
        this.m_stateStartTime = now;
        this.resolveReleasePulledEntity(this.m_pulledEntity, b);
        for (let i = 0; i < this.m_plantfoodPulledEntities.length; i++) {
          this.resolveReleasePulledEntity(this.m_plantfoodPulledEntities[i], b);
        }
        this.m_plantfoodPulledEntities.length = 0;
        const boardRect = this.buildBoardRectCol(0, 0, 9, 5);
        const sorted = this.resolveSortCandidateTargets(this.resolveCollectAttractableZombies(b, boardRect, true), this.resolveComputeMagnetItem());
        for (let i = 0; i < sorted.length && this.m_plantfoodPulledEntities.length < props.MaxPlantFoodObjects; i++) {
          const pulled = this.resolveDetachMetallicArmor(b, sorted[i]);
          if (pulled) {
            this.resolveAppendTargetHandle(this.m_plantfoodPulledEntities, this.resolveConstructMagnetShroomPulledEntityWrapper(pulled));
            this.resolveRegisterPulledEntityCheck(b, pulled);
            this.resolveRegisterPulledEntity(b, pulled);
            this.invokePostEvent(b, "Play_Plant_DarkAges_MagnetShroom_Attract");
          }
        }
        return this.resolveStartMagnetShroomCheck("plantfood_on", "onAnimStoppedCallback");
      }
      if (phase === 2) {
        for (let i = 0; i < this.m_plantfoodPulledEntities.length; i++) {
          this.resolveOrbitCollectedPlant(b, this.m_plantfoodPulledEntities[i], i);
        }
        if (now > this.m_startThrowingTime) {
          this.m_startThrowingTime = 3.4028235e38;
          if (this.m_plantfoodPulledEntities.length === 0) {
            this.m_doneWithPlantfood = true;
          } else {
            this._playMagnetClip("plantfood", false, "onAnimStoppedCallback");
          }
        }
        return true;
      }
      if (phase === 3) {
        while (this.m_plantfoodPulledEntities.length > 0) {
          const item = this.m_plantfoodPulledEntities.pop();
          if (this.resolveWeakPtr(item)) {
            const ent = item.entity || item;
            if (this.resolveBdZombieParticleRTTI(ent) && this.resolveTestZombieParticleBitmask(ent, 1)) {
              this.releaseEffectHandle(item);
            } else {
              this.resolveLaunchPulledMetal(b, item);
            }
          }
        }
        return true;
      }
    }

    return false;
  }
}

RtClassRegistry.registerOopClass("PlantMagnetShroom", PlantMagnetShroom, "PlantFramework", PlantMagnetShroom.binaryMetadata);
export default PlantMagnetShroom;
