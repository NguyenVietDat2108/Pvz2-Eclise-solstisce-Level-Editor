/**
 * ZombieChickenFarmer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieChickenFarmer (vtable 0x23dd888, 206 virtual slots).
 * RTTI Inheritance: ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: chicken_farmer, turkey_farmer, foodfight_gobbler_king, chicken_farmer_template
 */
import { Zombie } from "./Zombie.mjs";

export class ZombieChickenFarmer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dd888",
    virtualSlotCount: 206,
    rttiChain: ["ZombieChickenFarmer", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chicken_farmer", "turkey_farmer", "foodfight_gobbler_king", "chicken_farmer_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieChickenFarmer" });
  }

  // ZombieChickenFarmer::vfunc_25 @ 0xae9d3c
  onTeamFlagsChanged(oldTeam, newTeam, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if ((oldTeam | 0) === (newTeam | 0)) {
      return this;
    }
    return this.releaseCritterSwarmAcrossLanes(board || this.m_board);
  }

  // ZombieChickenFarmer::vfunc_127 @ 0xae9d54
  updateStateEat(board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._farmerPropsInitialized) {
      this.setupFromProps(b);
    }
    if (!this.m_releasedCritters && Boolean(this.hasReleasedCritterSwarm())) {
      const eatTarget = typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null;
      let isHypnoShroom = false;
      if (eatTarget && b && typeof b._h4_getPlantMeta === "function") {
        const pm = b._h4_getPlantMeta(eatTarget);
        const fw = (pm && pm.frameworkChain) || [];
        isHypnoShroom = Boolean(typeof b._h4_hasExact === "function" && b._h4_hasExact(fw, "PlantHypnoShroom"));
      }
      // sub_ec9dc0 (0xec9dc0): skip critter release before biting PlantHypnoShroom so team flip releases hypnotized critters via onTeamFlagsChanged
      if (!isHypnoShroom) {
        this.releaseCritterSwarmAcrossLanes(b);
      }
    }
    return true;
  }

  // ZombieChickenFarmer::vfunc_169 @ 0xae9b50
  setupFromProps(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.m_releasedCritters = false;
    this.m_startedWeaselAttack = false;
    this._farmerPropsInitialized = true;
  }

  // ZombieChickenFarmer::vfunc_184 @ 0xae9b58
  onFatalDeath(board, dmgFlags = 0) {
    const b = board || this.m_board;
    if (!this._farmerPropsInitialized) {
      this.setupFromProps(b);
    }
    if (!this.m_releasedCritters) {
      const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
      const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
      const pctThresh = Number(props.ChickeningHealthPercentage ?? this.chickeningHpPct ?? 0.4);
      const maxHp = Math.max(1, Number(this.maxHp || 400));
      const curHp = Math.max(0, Number(this.hp || 0));
      // Check curHp / maxHp <= ChickeningHealthPercentage (+0x234) and not electrocuted/ashed/stunned/frozen/buttered (sub_c419d4, sub_c3e204)
      const ccBlocked = Boolean(
        this.zapDeath ||
        this.ashDeath ||
        (this.freezeTimer || 0) > 0 ||
        (this.stunTimer || 0) > 0 ||
        (this.butterTimer || 0) > 0 ||
        ((Number(dmgFlags) | 0) & 2) !== 0
      );
      if ((curHp / maxHp) <= pctThresh && !ccBlocked) {
        return this.releaseCritterSwarmAcrossLanes(b);
      }
    }
    return this;
  }

  // ZombieChickenFarmer::vfunc_204 @ 0xae9ed8
  releaseCritterSwarmAcrossLanes(board) {
    const b = board || this.m_board;
    if (!b) return this;
    if (!this._farmerPropsInitialized) {
      this.setupFromProps(b);
    }
    if (this.m_releasedCritters && this._critterStreamStarted) return this;
    this.m_releasedCritters = true;
    this.releasedCritters = true;

    // sub_c3e44c(this, 43 / 44 / 57): shrunk or petrified farmer releases 0 critters
    const blockedByShrinkOrStone = Boolean(
      this.shrunk ||
      this.shrunken ||
      (typeof b._r4_hasZombieConditionEnum === "function" &&
        (b._r4_hasZombieConditionEnum(this, 43) || b._r4_hasZombieConditionEnum(this, 44) || b._r4_hasZombieConditionEnum(this, 57)))
    );
    if (blockedByShrinkOrStone) return this;

    const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const critterId = String(this.critterTypeName || props.ChickenTypeName || (this.isWeaselHoarder ? "iceage_weasel" : "chicken"));
    if (!b.zombieMap || !b.zombieMap.has(critterId.toLowerCase())) return this;

    // sub_10b0608(this, ChickeningSound): play ChickeningSound at actual release time (0xae9ed8)
    const lawnX = Number(b.LAWN_X ?? 200);
    const cellW = Number(b.CELL_W ?? 64);
    const rows = Number(b.ROWS ?? 5);
    const pxPerBu = cellW / 64.0;
    if (typeof b._playSfx === "function") {
      const panCol = (this.x - lawnX) / cellW;
      if (this.isWeaselHoarder) {
        b._playSfx("Stop_Zomb_IceAge_Weasel_Vox", panCol);
      } else {
        b._playSfx(/turkey/i.test(critterId) ? "Stop_Zomb_Turkey_Vox_Cluck" : "Stop_Zomb_WildWest_Chicken_Vox_Cluck", panCol);
      }
      const sfx = String(this.chickeningSound || props.ChickeningSound || (this.isWeaselHoarder ? "Play_WeaselAction" : "Play_ChickenAction"));
      if (sfx) b._playSfx(sfx, panCol);
    }

    // sub_697dc8 (0x697dc8): 2 immediate critters on baseRow at +(20 + rand*30) BU and -(20 + rand*30) BU + ChickeningDuration / ChickeningInterval stream
    if (!this._critterStreamStarted) {
      this._critterStreamStarted = true;
      const baseRow = Math.max(0, Math.min(rows - 1, Math.round(this.visualRow ?? this.row)));
      const hypno = Boolean(this.hypnotized);
      const offPlusBu = 20.0 + Math.random() * 30.0; // sub_697dc8 (0x697dc8) sub_14ceebc [20, 50] BU
      const offMinusBu = -(20.0 + Math.random() * 30.0); // sub_697dc8 (0x697dc8) sub_14ceebc [-50, -20] BU
      for (const dxBu of [offPlusBu, offMinusBu]) {
        const cz = b.spawnZombie(critterId, baseRow, this.x + dxBu * pxPerBu, false);
        if (cz && hypno) {
          cz.hypnotized = true;
          cz.walkingRight = true;
          cz.canTriggerWin = false;
        }
      }
      const cDur = Math.max(0.1, Number(props.ChickeningDuration ?? (this.isWeaselHoarder ? 2.4 : 3.0)));
      const cIv = Math.max(0.05, Number(props.ChickeningInterval ?? (this.isWeaselHoarder ? 0.4 : 0.2)));
      const streamCount = Math.max(1, Math.min(24, Math.round(cDur / cIv)));
      if (!Array.isArray(b._activeCritterStreams)) b._activeCritterStreams = [];
      b._activeCritterStreams.push({
        critterId,
        baseRow,
        x: this.x,
        interval: cIv,
        timer: cIv,
        remaining: streamCount,
        seq: 0,
        hypnotized: hypno,
      });
    }
    return this;
  }

  // ZombieChickenFarmer::vfunc_205 @ 0xbfffd4
  hasReleasedCritterSwarm() {
    // Returns 1 on ZombieChickenFarmer (releases critters upon eating non-HypnoShroom plants in vfunc_127)
    return 1;
  }
}
