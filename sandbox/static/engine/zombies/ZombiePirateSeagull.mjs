/**
 * ZombiePirateSeagull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateSeagull (204 virtual slots).
 * RTTI Inheritance: ZombiePirateSeagull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: seagull_postrush, seagull_endless, pelican, pelican_endless, iz_seagull,
 *   seagull_template, seagull_endless_template, pelican_template, pelican_endless_template
 */
import { Zombie } from "./Zombie.mjs";

// sub_bd0628: 19 gull & butter layers hidden on ZombieAnimRig_Seagull when SpawnBirdOnDeath detaches POPANIM_ZOMBIE_SEAGULL
const SEAGULL_BIRD_LAYERS = Object.freeze([
  "gull_bod",
  "gull_foot",
  "gull_head",
  "gull_leg",
  "gull_tail",
  "gull_wing_01",
  "gull_wing_02",
  "gull_wing_03",
  "gull_wing_04",
  "gull_wing_05",
  "gull_wing_06",
  "gull_wing_back1_butter",
  "gull_wing_back2_butter",
  "gull_wing_back3_butter",
  "gull_wing_back4_butter",
  "gull_wing_back5_butter",
  "gull_wing_back6_butter",
  "seagull_butter_01",
  "seagull_butter_02",
  "seagull_butter_03",
]);

export class ZombiePirateSeagull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240dbb8",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombiePirateSeagull",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "seagull_postrush",
      "seagull_endless",
      "pelican",
      "pelican_endless",
      "iz_seagull",
      "seagull_template",
      "seagull_endless_template",
      "pelican_template",
      "pelican_endless_template",
    ],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "die",
      "particles",
      "hit_ground",
      "POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateSeagull" });
    this.m_followingSpline = false;
    this.m_butteredWhileDying = false;
    this.m_hasHeadParticle = true;
  }

  // sub_c3e8cc: true when the zombie is grounded (flying flag cleared)
  cppIsGrounded() {
    return !this.flying;
  }

  cppGetPlantHeightEnum(plant, board) {
    if (!plant) return 2;
    const b = board || this.m_board;
    const pm = (b && typeof b._h4_getPlantMeta === "function") ? b._h4_getPlantMeta(plant) : null;
    const fw = (pm && pm.frameworkChain) || plant.frameworkChain || [];
    const pProps = (b && typeof b._h4_getPlantTierProps === "function") ? b._h4_getPlantTierProps(plant) : {};
    const hName = (b && typeof b._h4_plantHeightName === "function")
      ? String(b._h4_plantHeightName(plant) || "").toLowerCase()
      : String(pProps.Height || "").toLowerCase();
    if (plant.blocksFlying || (pm && pm.isTall) || hName === "tall" || (Array.isArray(fw) && fw.includes("PlantTallnut"))) {
      return 3;
    }
    if (hName === "ground" || (Array.isArray(fw) && (fw.includes("PlantSpikeweed") || fw.includes("PlantSpikerock")))) {
      return 0;
    }
    if (hName === "low") {
      return 1;
    }
    return 2;
  }

  // sub_bd016c: hides gull layers and spawns standalone POPANIM_ZOMBIE_SEAGULL ("die1" or explosive "die2") when SpawnBirdOnDeath is true
  cppSpawnDeathBird(explosive, board) {
    const b = board || this.m_board;
    const props = this.cppProps();
    const spawnBird = props.SpawnBirdOnDeath !== undefined
      ? Boolean(props.SpawnBirdOnDeath)
      : !/^pelican/i.test(String(this.id || ""));
    if (spawnBird) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig && typeof rig.setLayerVisible === "function") {
        for (let i = 0; i < SEAGULL_BIRD_LAYERS.length; i++) {
          rig.setLayerVisible(SEAGULL_BIRD_LAYERS[i], false);
        }
      }
      this.m_spawnedDeathBirdPam = "POPANIM_ZOMBIE_SEAGULL";
      this.m_spawnedDeathBirdClip = explosive ? "die2" : "die1";
    }
    if (explosive && b && typeof b._playSfx === "function") {
      b._playSfx("Play_Bird_Explo");
    }
  }

  // ZombiePirateSeagull::vfunc_71 @ 0xbd0aac
  onConditionApplied(condEnumVal, board, condName) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(board || this.m_board);
    }
    const cLow = typeof condName === "string" ? condName.toLowerCase() : "";
    const cond = typeof condEnumVal === "number"
      ? condEnumVal
      : (cLow === "butter" ? 3 : (cLow === "shrinking" ? 43 : (cLow === "shrunken" ? 44 : -1)));

    if (cond === 3 || cLow === "butter") {
      // u8_449 = 1 -> sub_c3e730(this, 0) -> u8_449 = 0 -> sub_c420d0(this): buttered gull & rider fall together without detaching POPANIM_ZOMBIE_SEAGULL
      this.m_butteredWhileDying = true;
      this._butteredBirdKill = true;
      this.onDeathCleanup({ flags: 0 }, board || this.m_board);
      this.m_butteredWhileDying = false;
      this.hp = 0;
      return false;
    }

    if (cond === 43 || cond === 44 || cLow === "shrinking" || cLow === "shrunken") {
      // Shrinking/shrunken instant-kills without setting u8_449, so onDeathCleanup triggers sub_bd016c when SpawnBirdOnDeath is true
      this.m_butteredWhileDying = false;
      this._butteredBirdKill = false;
      this.shrunk = true;
      this.onDeathCleanup({ flags: 0, shrinkingKill: true }, board || this.m_board);
      this.hp = 0;
      return false;
    }

    return true;
  }

  // ZombiePirateSeagull::vfunc_103 @ 0xbd005c
  canTargetPlantHeight(plantHeight) {
    let hEnum = 2;
    if (typeof plantHeight === "number") {
      hEnum = plantHeight;
    } else if (typeof plantHeight === "string") {
      const low = plantHeight.toLowerCase();
      if (low === "ground") hEnum = 0;
      else if (low === "low") hEnum = 1;
      else if (low === "tall") hEnum = 3;
    }
    if (hEnum <= 1 && !this.cppIsGrounded()) {
      return false;
    }
    return true;
  }

  // ZombiePirateSeagull::vfunc_108 @ 0xbd00a4
  hasEatTargetInFront(board) {
    if (this.m_followingSpline) {
      return null;
    }
    const live = this.cppEatTarget();
    if (live) {
      const hEnum = this.cppGetPlantHeightEnum(live, board || this.m_board);
      return this.canTargetPlantHeight(hEnum) ? live : null;
    }
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants)) return null;
    const zRow = Math.round(Number(this.row) || 0);
    const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
    if (!atk) return null;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || !(p.hp > 0) || Math.round(Number(p.row) || 0) !== zRow) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      const hEnum = this.cppGetPlantHeightEnum(p, b);
      if (!this.canTargetPlantHeight(hEnum)) continue;
      const pRect = typeof b._getPlantCollisionRectBoard === "function" ? b._getPlantCollisionRectBoard(p) : null;
      if (pRect && typeof b._rectsOverlapStrictBoard === "function" && b._rectsOverlapStrictBoard(atk, pRect)) {
        return p;
      }
    }
    return null;
  }

  // ZombiePirateSeagull::vfunc_117 @ 0xbd0c30
  canDropHead() {
    return this.m_hasHeadParticle !== false;
  }

  // ZombiePirateSeagull::vfunc_169 @ 0xbd002c
  setupFromProps(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppProps();
    if (props.IsSpawnedFlying !== false) {
      this.flying = true;
    }
    this.m_followingSpline = false;
    this.m_butteredWhileDying = false;
    this.m_hasHeadParticle = true;
    this.m_cppPropsConfigured = true;
  }

  // ZombiePirateSeagull::vfunc_170 @ 0xbd0b28
  onPopAnimEvent(a, b, c) {
    const evName = typeof a === "string"
      ? a
      : (typeof b === "string" ? b : (a && typeof a.cmd === "string" ? a.cmd : ""));
    const brd = (a && Array.isArray(a.zombies)) ? a : ((b && Array.isArray(b.zombies)) ? b : ((c && Array.isArray(c.zombies)) ? c : this.m_board));
    if (brd && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: brd, writable: true, enumerable: false, configurable: true });
    }

    if (evName === "hit_ground") {
      this.flying = false;
      const board = this.m_board;
      const col = Math.floor(((Number(this.x || 0) - Number((board && board.LAWN_X) || 457)) / Number((board && board.CELL_W) || 98.304)));
      const row = Math.round(Number(this.row) || 0);
      const inPitOrWater = Boolean(board && typeof board.isWaterCell === "function" && board.isWaterCell(col, row));
      if (!inPitOrWater && !this.headDropped) {
        this.headDropped = true;
        const shouldSpawnHead = this.canDropHead();
        this.m_droppedHeadParticle = shouldSpawnHead;
        if (board && typeof board._playSfx === "function") {
          board._playSfx("Play_limbs_pop");
        }
      }
    }
  }

  // ZombiePirateSeagull::vfunc_185 @ 0xbd00b8
  onDeathCleanup(damageInfo, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this.m_butteredWhileDying) {
      return;
    }
    const b = board || this.m_board;
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    const explosive = Boolean((damageInfo && damageInfo.explosive) || (flags & 1));

    if (
      (flags & 1024) !== 0 ||
      Boolean(damageInfo && damageInfo.shrinkingKill) ||
      Boolean(this.shrunk) ||
      this.cppHasCondition(43) ||
      this.cppHasCondition(44)
    ) {
      this.cppSpawnDeathBird(explosive, b);
      return;
    }

    // Ash (64) or electrocute (2048) -> mask 2112: pause animRig, clear u8_44a (canDropHead -> false), skip bird spawn
    if ((flags & 2112) !== 0 || Boolean(damageInfo && (damageInfo.isAsh || damageInfo.isElectrocute))) {
      const rig = this.m_animRig;
      if (rig) {
        rig.m_paused = true;
      }
      this.m_hasHeadParticle = false;
      return;
    }

    const props = this.cppProps();
    const dropsHead = props.DropsHeadOnDeath !== undefined ? Boolean(props.DropsHeadOnDeath) : true;
    if (dropsHead && (flags & 2) === 0 && !this.headDropped) {
      this.headDropped = true;
      this.m_droppedHeadParticle = this.canDropHead();
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_limbs_pop");
      }
    }

    this.cppSpawnDeathBird(explosive, b);
  }

  // ZombiePirateSeagull::vfunc_189 @ 0xc0f098
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK";
  }

  // ZombiePirateSeagull::vfunc_190 @ 0xc0f0f4
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH";
  }

  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppPropsConfigured) {
      this.setupFromProps(board || this.m_board);
    }
    this._cppLiveEatTarget = this.hasEatTargetInFront(board || this.m_board);
    return Zombie.prototype.cppStep.call(this, dt, spdFactor, board);
  }
}
