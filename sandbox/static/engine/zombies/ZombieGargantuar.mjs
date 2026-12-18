/**
 * ZombieGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGargantuar.
 * RTTI Inheritance: ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e5478 (212 virtual slots)
 * Bound Solstice Entities: tutorial_gargantuar, vase_gargantuar, beghouled, egypt_gargantuar, pirate_gargantuar, cowboy_gargantuar, dark_gargantuar, beach_gargantuar, iceage_gargantuar, dino_gargantuar
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieGargantuarProps {
  constructor() {
    this.HealthThresholdToImpAmmoLayers = []; // +0x238
    this.MinPosXThrowImp = 392.0; // +0x250
    this.ThrowImpDuration = 1.2; // +0x254
    this.ImpTargetColumn = 2; // +0x258
    this.ImpApex = 95.0; // +0x25c
    this.ImpSpawnOffset = { x: 0.0, y: 0.0, z: 0.0 }; // +0x260
    this.ImpFlightTime = 1.05; // +0x26c
    this.SmashDuration = 1.5; // +0x270
    this.SmashDamage = 1000.0; // +0x274
    this.ImpType = ""; // +0x278
    this.SoundOnSmash = ""; // +0x290
    this.SoundOnCannon = ""; // +0x2a8
  }
}

export class ZombieGargantuar extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e5478",
    virtualSlotCount: 212,
    rttiChain: ["ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "tutorial_gargantuar",
      "vase_gargantuar",
      "beghouled",
      "egypt_gargantuar",
      "pirate_gargantuar",
      "cowboy_gargantuar",
      "dark_gargantuar",
      "beach_gargantuar",
      "iceage_gargantuar",
      "dino_gargantuar",
      "boss_leafgal_minion",
      "iz_gargantuar",
      "holiday_gargantuar",
      "valentines_gargantuar",
      "birthday_gargantuar",
      "summer_gargantuar",
      "hero_smash",
      "roman_gargantuar",
      "carnie_gargantuar",
      "spring_gargantuar",
      "spring_gargantuar_af",
      "halloween_gargantuar",
      "feastivus_gargantuar",
      "sportzball_gargantuar",
    ],
    referencedClipsAndEvents: [
      "smash_left",
      "smash_righ",
      "cannon_fire",
      "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_thrownImpIndex = 0; // +0x448
    this.m_watchAnimHandle = -1; // +0x44c
    this._shockEffectPamId = "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK";
    this._ashEffectPamId = "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH";
  }

  // Helper sub_b541ec @ 0xb541ec: resolve ZombieGargantuarProps at +0x440
  getGargantuarProps() {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    if (!this._fallbackGargProps) {
      this._fallbackGargProps = new ZombieGargantuarProps();
    }
    return this._fallbackGargProps;
  }

  // Helper sub_c3d1ec @ 0xc3d1ec: Zombie::vfunc_9 -> BoardEntity::onAddedToBoard base attachment
  invokeZombieGargantuarBaseOnAddedToBoard(board = null, ...rest) {
    if (board) {
      this.m_board = board;
      this.board = board;
    }
    this.m_addedToBoard = true;
    if (typeof super.onAddedToBoard === "function") {
      return super.onAddedToBoard(board, ...rest);
    }
    return true;
  }

  // Helper sub_b549c8 @ 0xb549c8: set visibility of Imp ammo PopAnim layers on ZombieAnimRig
  setGargantuarImpLayersVisible(rig, layerList, visible) {
    const vis = !!visible;
    const layers = Array.isArray(layerList) ? layerList : [];
    if (!this._hiddenImpAmmoLayers) this._hiddenImpAmmoLayers = new Set();
    for (const layerName of layers) {
      const name = String(layerName || "");
      if (!name) continue;
      if (vis) this._hiddenImpAmmoLayers.delete(name);
      else this._hiddenImpAmmoLayers.add(name);
      if (rig && typeof rig.setLayerVisible === "function") {
        rig.setLayerVisible(name, vis);
      }
    }
    return layers.length;
  }

  // Helper sub_c3e44c @ 0xc3e44c: check active ZombieCondition flag by enum index
  hasZombieConditionFlag(condIdx) {
    if (condIdx === 43) return !!(this.shrinking || (this.m_conditions && this.m_conditions[43]));
    if (condIdx === 44) return !!(this.shrunken || this.shrunk || (this.m_conditions && this.m_conditions[44]));
    if (condIdx === 23) return !!(this.hypnotized || (this.m_conditions && this.m_conditions[23]));
    return !!(this.m_conditions && this.m_conditions[condIdx]);
  }

  // Helper sub_c3d428 @ 0xc3d428: transition Zombie state machine to stateId
  transitionZombieState(stateId, forceRestart = false) {
    if (!forceRestart && this.m_state === stateId) return false;
    this.m_state = stateId;
    if (stateId === 16) this.enterStateGargantuarSmashing();
    else if (stateId === 17) this.enterStateGargantuarThrowImp();
    return true;
  }

  // Helper sub_133566c @ 0x133566c: RTTI descriptor check for PlantGroup target
  resolvePlantGroupRTTICheck(target) {
    return !!(target && (target.isPlantGroup || Array.isArray(target.m_plants) || (typeof target.isType === "function" && target.isType("PlantGroup"))));
  }

  // Helper sub_1337020 @ 0x1337020: crush plants inside a PlantGroup container in priority order
  applyInstantSmashKill(plantGroup, board = null) {
    if (!plantGroup) return 0;
    const list = Array.isArray(plantGroup.m_plants) ? plantGroup.m_plants : [];
    let crushed = 0;
    for (let i = list.length - 1; i >= 0; i--) {
      const p = list[i];
      if (!p || p.dead) continue;
      if (board && typeof board._damagePlantFromEat === "function") {
        board._damagePlantFromEat(this, p, 99999);
      } else if (typeof p.onSquishedByZombie === "function") {
        p.onSquishedByZombie(this);
      } else {
        p.hp = 0;
        p.dead = true;
      }
      crushed++;
      break;
    }
    return crushed;
  }

  // Helper sub_b54604 @ 0xb54604 (calls sub_b546b8): spawn & launch Imp on "cannon_fire" frame event
  resolveCallsSpawnLaunch(board = null) {
    const props = this.getGargantuarProps();
    const pairs = Array.isArray(props.HealthThresholdToImpAmmoLayers) ? props.HealthThresholdToImpAmmoLayers : [];
    if (this.m_thrownImpIndex < pairs.length) {
      const pair = pairs[this.m_thrownImpIndex];
      const layers = pair && Array.isArray(pair.Layers || pair.m_layers) ? (pair.Layers || pair.m_layers) : [];
      const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
      this.setGargantuarImpLayersVisible(rig, layers, false);
    }
    this.m_thrownImpIndex = (this.m_thrownImpIndex | 0) + 1;
    const activeBoard = board || this.board || null;
    if (activeBoard && typeof this.tryGargImpThrow === "function") {
      return this.tryGargImpThrow(activeBoard);
    }
    this.impThrown = true;
    return true;
  }

  // Helper sub_10b0608 @ 0x10b0608: play spatial Wwise audio event
  playSoundEvent(soundEvent, delay = 0.0, board = null) {
    const evt = String(soundEvent || "");
    if (!evt) return false;
    const activeBoard = board || this.board || null;
    if (activeBoard && typeof activeBoard._playSfx === "function" && delay <= 0.0) {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 4;
      activeBoard._playSfx(evt, col);
      return true;
    }
    return false;
  }

  // Helper sub_9dcbe8 @ 0x9dcbe8: test if watched PopAnim handle has finished playing
  hasclipfinished(rig, watchHandle) {
    if (!rig) return true;
    if (typeof rig.m_watchHandle === "number" && rig.m_watchHandle === watchHandle) {
      return !rig.m_isPlaying;
    }
    return true;
  }

  // Helper sub_c47e24 @ 0xc47e24: execute standard Zombie death cleanup & limb pop
  executeInstantZombieKill(dmgInfo) {
    this._deathCleanupDone = true;
    if (dmgInfo && typeof dmgInfo === "object") {
      this._lastDeathFlags = dmgInfo.flags || 0;
    }
    return true;
  }

  // Helper sub_96c98c @ 0x96c98c: flush deferred MessageRouter listener queue
  syncGargantuarLayerVisibility(router = null) {
    if (router && Array.isArray(router.pendingQueue)) {
      router.pendingQueue.length = 0;
    }
    return 0;
  }

  // vfunc_9 @ 0xb53ec8
  onAddedToBoard(board, ...rest) {
    const res = this.invokeZombieGargantuarBaseOnAddedToBoard(board, ...rest);
    this.m_thrownImpIndex = 0;
    this.m_watchAnimHandle = -1;
    return res;
  }

  // vfunc_71 @ 0xb5495c
  onConditionApplied(boardOrCond, maybeCond, _dur, cLow) {
    const cond = typeof boardOrCond === "number" ? boardOrCond : Number(maybeCond);
    if (cond === 43 || cond === 44 || cLow === "shrinking" || cLow === "shrunken") {
      const props = this.getGargantuarProps();
      const pairs = Array.isArray(props?.HealthThresholdToImpAmmoLayers) ? props.HealthThresholdToImpAmmoLayers : [];
      const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
      for (const pair of pairs) {
        const layers = pair && Array.isArray(pair.Layers || pair.m_layers) ? (pair.Layers || pair.m_layers) : [];
        this.setGargantuarImpLayersVisible(rig, layers, false);
      }
      this.impThrown = true;
    }
    return true;
  }

  // vfunc_96 @ 0xb53ef0
  isHeavyGargantuar() {
    const isShrunken = this.hasZombieConditionFlag(44);
    return !isShrunken && !this.shrunken && !this.shrunk;
  }

  // vfunc_103 @ 0xb54b6c
  canTargetPlantHeight() {
    return true;
  }

  // vfunc_105 @ 0xb54010
  onArmDropped() {
    const props = this.getGargantuarProps();
    const canDropArm = props && props.CanSurrender !== undefined ? !!props.CanSurrender : true;
    if (!canDropArm) return false;
    return !this.hasZombieConditionFlag(44);
  }

  // vfunc_107 @ 0xc022f8
  getFlickAndKnockbackFlags() {
    return 2;
  }

  // vfunc_124 @ 0xb4c934
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx || (board && typeof dt === "number")) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const target = typeof this.findEatTarget === "function" ? this.findEatTarget() : null;
    if (target) {
      return this.transitionZombieState(16, false);
    }
    if (this.vfunc_211()) {
      const props = this.getGargantuarProps();
      const minX = Number(props?.MinPosXThrowImp ?? 392.0);
      const curX = Number(this.m_posX ?? this.x ?? 0);
      if (curX > minX) {
        return this.transitionZombieState(17, false);
      }
    }
    return false;
  }

  // vfunc_170 @ 0xb30cc0
  onPopAnimEvent(animRig, eventName, board = null) {
    const evt = String(eventName || "");
    if (evt === "cannon_fire") {
      return this.resolveCallsSpawnLaunch(board);
    }
    if (evt === "smash_left" || evt === "smash_righ") {
      const target = (typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null) || this._smashTarget || null;
      if (!target) return null;
      if (this.resolvePlantGroupRTTICheck(target)) {
        return this.applyInstantSmashKill(target, board);
      }
      const dmgInfo = this.vfunc_204();
      if (board && typeof board._damagePlantFromEat === "function") {
        board._damagePlantFromEat(this, target, dmgInfo.damage);
      } else if (typeof target.takeDamage === "function") {
        target.takeDamage(dmgInfo);
      }
      return dmgInfo;
    }
    return null;
  }

  // vfunc_185 @ 0xb54300
  onDeathCleanup(dmgInfo = null) {
    const flags = Number(dmgInfo?.flags ?? 0);
    if ((flags & 0x840) === 0 && !dmgInfo?.noLootDrop) {
      this.executeInstantZombieKill(dmgInfo);
    }
    return this.syncGargantuarLayerVisibility(null);
  }

  // vfunc_189 @ 0xc02300
  getShockEffectPam() {
    const pamId = this._shockEffectPamId || "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK";
    this._shockEffectPamId = pamId;
    return pamId;
  }

  // vfunc_190 @ 0xc02358
  getAshEffectPam() {
    const pamId = this._ashEffectPamId || "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH";
    this._ashEffectPamId = pamId;
    return pamId;
  }

  // vfunc_204 @ 0xb54b1c
  vfunc_204() {
    const props = this.getGargantuarProps();
    const smashDamage = Number(props?.SmashDamage ?? this.smashDamage ?? 1000.0);
    return {
      attacker: this,
      damage: Number.isFinite(smashDamage) ? smashDamage : 1000.0,
      flags: 0x80000,
    };
  }

  // vfunc_205 @ 0xb543bc
  enterStateGargantuarSmashing() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    if (rig && typeof rig.playSmashAnim === "function") {
      this.m_watchAnimHandle = rig.playSmashAnim();
    } else {
      this.m_watchAnimHandle = 1;
    }
    const props = this.getGargantuarProps();
    return this.playSoundEvent(props?.SoundOnSmash || "", 0.0);
  }

  // vfunc_206 @ 0xb54498
  updateStateGargantuarSmashing() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    if (this.hasclipfinished(rig, this.m_watchAnimHandle)) {
      if (typeof this.returnToNormalWalkingState === "function") {
        return this.returnToNormalWalkingState();
      }
      this.m_state = 1;
      return true;
    }
    return false;
  }

  // vfunc_207 @ 0xb544dc
  exitStateGargantuarSmashing() {}

  // vfunc_208 @ 0xb544e0
  enterStateGargantuarThrowImp() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    if (rig && typeof rig.playThrowImpAnim === "function") {
      this.m_watchAnimHandle = rig.playThrowImpAnim();
    } else {
      this.m_watchAnimHandle = 2;
    }
    const props = this.getGargantuarProps();
    return this.playSoundEvent(props?.SoundOnCannon || "", 0.0);
  }

  // vfunc_209 @ 0xb545c0
  updateStateGargantuarThrowImp() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    if (this.hasclipfinished(rig, this.m_watchAnimHandle)) {
      if (typeof this.returnToNormalWalkingState === "function") {
        return this.returnToNormalWalkingState();
      }
      this.m_state = 1;
      return true;
    }
    return false;
  }

  // vfunc_210 @ 0xb54b18
  exitStateGargantuarThrowImp() {}

  // vfunc_211 @ 0xb5414c
  vfunc_211() {
    const props = this.getGargantuarProps();
    const pairs = Array.isArray(props?.HealthThresholdToImpAmmoLayers) ? props.HealthThresholdToImpAmmoLayers : [];
    const totalAmmo = pairs.length > 0 ? pairs.length : (this.impThrown ? 0 : 1);
    if (this.m_thrownImpIndex >= totalAmmo) return false;
    const pair = pairs[this.m_thrownImpIndex];
    const threshold = Number(pair?.Threshold ?? pair?.m_threshold ?? this.impAmmoThreshold ?? 0.5);
    const maxHp = Number(this.maxHp ?? props?.Hitpoints ?? 3600);
    const curHp = Number(this.hp ?? maxHp);
    if (curHp < threshold * maxHp) {
      if (!this.hasZombieConditionFlag(43) && !this.hasZombieConditionFlag(44)) {
        return true;
      }
    }
    return false;
  }

  tryGargImpThrow(board) {
    const { LAWN_X, CELL_W, COLS, BOARD_TO_PX, clamp } = getApkShared();
    const z = this;
    if (!z || !z.isGarg || z.impThrown || z.hypnotized) return false;
    const thresh = typeof z.impAmmoThreshold === "number" ? z.impAmmoThreshold : 0.5;
    if (z.hp >= z.maxHp * thresh) return false;
    const idx = board._h3_ensureZombieEngineIndex();
    const minBoardX = typeof z.minPosXThrowImp === "number" ? z.minPosXThrowImp : (idx.originXBoard + 3.5 * idx.cellWBoard);
    const minScreenX = LAWN_X + ((minBoardX - idx.originXBoard) / idx.cellWBoard) * CELL_W;
    if (z.x <= minScreenX) return false;

    z.impThrown = true;
    let impId = z.impType || "";
    if (!impId) {
      const hw = z.homeWorld || (board.stageInfo && board.stageInfo.prefix) || "";
      const imps = idx.zombiesByClass.get("ZombieImp") || [];
      const matchImp = imps.find((iz) => iz.homeWorld === hw && iz.isBasicZombie !== false) || imps[0];
      if (matchImp) impId = matchImp.id;
    }
    if (!impId) return false;

    const tgtCol = typeof z.impTargetColumn === "number" && z.impTargetColumn >= 0 ? z.impTargetColumn : 2;
    const landX = LAWN_X + (clamp(tgtCol, 0, COLS - 1) + 0.5) * CELL_W;
    const flightDur = Math.max(0.45, Number(z.impFlightTime || 1.05));
    const apexPx = Math.max(45, Number(z.impApex || 95) * BOARD_TO_PX);
    board.spawnZombie(impId, z.row, z.x, false, {
      launchArc: {
        startX: z.x,
        endX: landX,
        apexPx,
        elapsed: 0,
        dur: flightDur,
      },
    });
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieGargantuar", ZombieGargantuar, "Zombie", ZombieGargantuar.binaryMetadata);
export default ZombieGargantuar;
