/**
 * ZombiePirateCannon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateCannon.
 * RTTI Inheritance: ZombiePirateCannon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240c0a8 (216 virtual slots)
 * Bound Solstice Entities: cannon, death_cannon, carnie_cannon, cannon_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

// ZombiePirateCannon::register (0xbc69cc) StateMachineTableBuilder states
const PCANNON_STATE = Object.freeze({
  WAITING: 16, // ZS_PCannon_Waiting (slots 204/205/206)
  PREP_FOR_FIRE: 17, // ZS_PCannon_PrepForFire (slots 207/208/209)
  FIRING: 18, // ZS_PCannon_Firing (slots 210/211/212)
  EXPLODE: 19, // ZS_PCannon_Explode (slots 213/214/215)
});

const TRACKED_COND_KEYS = Object.freeze([
  ["chill", "chillTimer"],
  ["freeze", "freezeTimer"],
  ["stun", "stunTimer"],
  ["butter", "butterTimer"],
  ["stalled", "stallTimer"],
  ["sapped", "sapTimer"],
]);

export class ZombiePirateCannon extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c0a8",
    virtualSlotCount: 216,
    rttiChain: ["ZombiePirateCannon", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cannon", "death_cannon", "carnie_cannon", "cannon_template"],
    referencedClipsAndEvents: [
      "coconutcannon",
      "broadside",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll",
      "use_action",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death",
      "Play_PVZ_IMPCannon_PF",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final",
      "final_die",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateCannon" });
  }

  // sub_bc7b90 (0xbc7b90) -> ZombiePirateCannonProps (0xdac994)
  cppResolveProps(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) return zm.props;
    }
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  // Resolve ImpType (+0x268 in 0xbc8454 & sub_bc7544), default "pirate_imp"
  cppResolveImpId(board = null) {
    const b = board || this.m_board;
    const props = this.cppResolveProps(b);
    let raw = String(props.ImpType || this.impType || "").trim();
    if (raw) {
      const parsed = b && typeof b._h3_parseRtid === "function" ? b._h3_parseRtid(raw) : null;
      if (parsed && parsed.alias) raw = parsed.alias;
    }
    const cand = (raw || "pirate_imp").toLowerCase();
    if (b && b.zombieMap && !b.zombieMap.has(cand)) {
      if (b.zombieMap.has("pirate_imp")) return "pirate_imp";
    }
    return cand;
  }

  // sub_bc7544 (0xbc7544): play Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final and launch ExplosionImpSpawnCount (+0x24c) imps
  // from barrel offset (-55.0, +1.0, +69.0) BU to columns ExplosionImpTargetColumnMin..Max (+0x250..0x254)
  cppExplodeLaunchImps(board = null) {
    const b = board || this.m_board;
    if (!b) return;
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final");
    }
    const props = this.cppResolveProps(b);
    const spawnCount = Math.trunc(Number(props.ExplosionImpSpawnCount ?? 5)); // sub_bc7544 +0x24c
    if (spawnCount < 1) return;

    const impId = this.cppResolveImpId(b);
    if (!impId || (b.zombieMap && !b.zombieMap.has(impId))) return;

    const colMin = Math.trunc(Number(props.ExplosionImpTargetColumnMin ?? 2)); // sub_bc7544 +0x250
    const colMax = Math.max(colMin, Math.trunc(Number(props.ExplosionImpTargetColumnMax ?? 5))); // sub_bc7544 +0x254
    const launchHeightBu = Math.max(1.0, Number(props.ExplosionImpLaunchHeight ?? 300.0));
    const baseLaunchTime = Math.max(0.2, Number(props.ExplosionImpLaunchTime ?? 1.5)); // sub_bc7544 +0x25c
    const launchTimeVar = Math.max(0.0, Number(props.ExplosionImpLaunchTimeVariance ?? 0.5)); // sub_bc7544 +0x260

    const lawnX = Number(b.LAWN_X || 457);
    const cellW = Number(b.CELL_W || 98.304);
    const cellH = Number(b.CELL_H || 116.736);
    const rows = Math.max(1, Number(b.ROWS || 5));
    const curBoardX = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - lawnX) / cellW) * 64.0);
    // sub_bc7544 (0xbc7544): barrel offset (-55.0f, +1.0f, +69.0f) BU added to m_position as it is (no facing), so a
    // cannon at board (0, 0, 0) launches from above the lawn's top-left corner
    const startBoardX = curBoardX - 55.0;
    const barrelScreenX = typeof b._h4_boardToScreenX === "function"
      ? b._h4_boardToScreenX(startBoardX)
      : (lawnX + ((startBoardX - 200.0) / 64.0) * cellW);
    const curVisRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row ?? 2);
    const srcRow = curVisRow + 1.0 / 76.0;
    const minTargetBoardX = 232.0 + colMin * 64.0;
    const spanBoardX = (colMax - colMin) * 64.0;

    for (let i = 0; i < spawnCount; i++) {
      const uCol = Math.random(); // sub_bc7544 (0xbc7544) sub_14ceebc MT19937 uniform ExplosionImpTargetColumnMin..ExplosionImpTargetColumnMax
      const targetBoardX = minTargetBoardX + uCol * spanBoardX;
      const landScreenX = typeof b._h4_boardToScreenX === "function"
        ? b._h4_boardToScreenX(targetBoardX)
        : (lawnX + ((targetBoardX - 200.0) / 64.0) * cellW);
      const dstRow = Math.floor(Math.random() * rows); // sub_bc7544 (0xbc7544) sub_14ceebc sub_5ccfd0 MT19937 uniform_int [0, 4]
      const uTime = Math.random() * 2.0 - 1.0; // sub_bc7544 (0xbc7544) sub_14ceebc MT19937 uniform [-1, 1] ExplosionImpLaunchTimeVariance
      const flightDur = Math.max(0.25, baseLaunchTime + uTime * launchTimeVar);
      const arc = typeof b._h4_makeTosserLaunchArc === "function"
        ? b._h4_makeTosserLaunchArc(barrelScreenX, landScreenX, 69.0, 0.0, launchHeightBu, flightDur, srcRow, dstRow)
        : null;
      if (typeof b.spawnZombie === "function") {
        b.spawnZombie(impId, dstRow, barrelScreenX, false, {
          visualRow: srcRow,
          zHeightBoard: 69.0,
          launchLiftY: 69.0 * (cellH / 76.0),
          launchArc: arc,
        });
      }
    }
  }

  cppOwnsFrame() {
    return Boolean(this.hp > 0);
  }

  // State-machine frame driver for ZombiePirateCannon (0xc3d7a0)
  cppStep(dt, spdFactor, board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    if (!this._pcannonSpawned) {
      this.onSpawned(b);
    }
    if (this._pcannonAwaitingRiseWalk) {
      // The board's rise timer owns state 9 until it surfaces (Zombie::vfunc_157 -> vfunc_62).
      if (this.riseTimer > 0) return true;
      this._pcannonAwaitingRiseWalk = false;
      this.cppSetState(ZOMBIE_STATE.WALK);
    }

    // Detect newly applied runtime conditions and route through onConditionApplied (0xbc7ca4)
    const prevTimers = this._pcannonPrevCondTimers || (this._pcannonPrevCondTimers = {});
    let strippedActiveCc = false;
    for (let ci = 0; ci < TRACKED_COND_KEYS.length; ci++) {
      const [condName, field] = TRACKED_COND_KEYS[ci];
      const curVal = Number(this[field] || 0);
      const prevVal = Number(prevTimers[field] || 0);
      if (curVal > prevVal + 1e-6) {
        this.onConditionApplied(condName, curVal);
        if (Number(this[field] || 0) === 0) strippedActiveCc = true;
      }
      prevTimers[field] = Number(this[field] || 0);
    }

    const effSpd = strippedActiveCc ? 1.0 : spdFactor;
    const sdt = dt * effSpd;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.eating = false;
    this._gsActive = false;

    this.cppAdvanceAnim(sdt);
    if (!(this.hp > 0) || this._pcannonRemoved) {
      return true;
    }
    const entry = stateTableForChain(this.cppChain()).get(this.cppState());
    if (entry && entry.update != null) {
      this.cppCall(entry.update);
    }
    return this.cppOwnsFrame();
  }

  // Constructor 0xbc6950 zeroes both position vectors (+0x44c..0x463).
  // A rising spawn enters Zombie::vfunc_57 (0xc4cad4) rather than vfunc_49, so the vectors stay zero.
  cppInitRiseSpawn(board = null) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._pcannonSpawned = true;
    this._cppInited = true;
    this._pcannonAwaitingRiseWalk = true;
    this.m_startBoardX = this.m_startBoardY = this.m_startBoardZ = 0;
    this.m_targetBoardX = this.m_targetBoardY = this.m_targetBoardZ = 0;
    // vfunc_49 has not loaded these fields from the property sheet.
    this.m_ammoRemaining = 0;
    this.m_waitTime = 0;
    this.m_outOfAmmoDeath = false;
    this.m_pendingConditions = [];
    this.immuneToHypnosis = Boolean(this.isCommandImmune());
    this.isStationaryActor = false;
    // WaveManagerModule's riseTimer implements the state-9 enter/update effects.
    this.m_cppState = ZOMBIE_STATE.RISE_FROM_GROUND;
    this.m_cppStateTime = 0;
  }

  // ZombiePirateCannon::vfunc_49 @ 0xbc7a2c
  onSpawned(board = null) {
    // spawnZombie runs this through the vfunc_49 alias; the first cppStep must not run it (and its roll sound) again
    this._pcannonSpawned = true;
    this._cppInited = true;
    const b = board || this.m_board;
    const props = this.cppResolveProps(b);
    this.m_ammoRemaining = Math.max(0, Math.trunc(Number(props.Ammo ?? 5))); // 0xbc7a2c +0x6c -> i32_448
    const lawnX = Number((b && b.LAWN_X) || 457);
    const cellW = Number((b && b.CELL_W) || 98.304);
    const startBoardX = b && typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - lawnX) / cellW) * 64.0);
    const startBoardY = 222.0 + Number(this.row ?? 2) * 76.0;
    const startBoardZ = Number(this.zHeightBoard || 0);
    this.m_startBoardX = startBoardX; // 0xbc7a2c f32_44c
    this.m_startBoardY = startBoardY; // 0xbc7a2c f32_450
    this.m_startBoardZ = startBoardZ; // 0xbc7a2c f32_454
    const u = 0.75 + Math.random() * 0.1; // ZombiePirateCannon::vfunc_49 (0xbc7a2c) sub_14ceebc MT19937 uniform [0.75, 0.85]
    // 0xbc7a2c computes the roll target, independent of the spawn cell.
    this.m_targetBoardX = 744.0 + u * 64.0; // 0xbc7a2c f32_458 = 792.0..798.4 BU
    this.m_targetBoardY = startBoardY; // 0xbc7a2c f32_45c
    this.m_targetBoardZ = startBoardZ; // 0xbc7a2c f32_460
    this.m_outOfAmmoDeath = false; // 0xbc7a2c u8_468 = 0
    this.m_waitTime = Number(props.InitialShotCooldown ?? 5.0); // 0xbc7a2c +0x234 -> f32_464
    this.m_pendingConditions = []; // 0xbc7a2c ptr_470..478
    this.immuneToHypnosis = Boolean(this.isCommandImmune());
    this.isStationaryActor = false;
    this.m_cppState = ZOMBIE_STATE.IDLE;
    this.m_cppStateTime = 0;
    // Zombie::vfunc_49 (0xc3d1f0): enters ZS_Walk (state 1)
    return this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // ZombiePirateCannon::vfunc_71 @ 0xbc7ca4
  onConditionApplied(condArg, remainingSec = 0) {
    if (this.isCommandImmune() && (condArg === "hypnotized" || condArg === 11)) {
      this.hypnotized = false;
      return false;
    }
    const curState = this.cppState();
    const clearRuntimeCond = (cKey) => {
      for (let i = 0; i < TRACKED_COND_KEYS.length; i++) {
        const [k, field] = TRACKED_COND_KEYS[i];
        if (cKey === k || String(cKey).toLowerCase() === k) {
          this[field] = 0;
        }
      }
      if (this.activeConditions && typeof cKey === "string") {
        delete this.activeConditions[cKey];
      }
    };
    // 0xbc7ca4: in state 18 (ZS_PCannon_Firing), save remaining duration into m_pendingConditions (+0x470) and strip via sub_c420d0
    if (curState === PCANNON_STATE.FIRING) {
      let dur = Math.max(0, Number(remainingSec) || 0);
      if (dur <= 0 && typeof condArg === "string") {
        for (let i = 0; i < TRACKED_COND_KEYS.length; i++) {
          if (TRACKED_COND_KEYS[i][0] === condArg) dur = Math.max(0, Number(this[TRACKED_COND_KEYS[i][1]] || 0));
        }
      }
      const list = this.m_pendingConditions || (this.m_pendingConditions = []);
      const existing = list.find((e) => e.cond === condArg);
      if (existing) {
        if (existing.dur < dur) existing.dur = dur; // 0xbc7ea4: max remaining duration
      } else {
        list.push({ cond: condArg, dur });
      }
      clearRuntimeCond(condArg);
      return true;
    }
    // 0xbc7ca4: in state 19 (ZS_PCannon_Explode), strip condition immediately via sub_c420d0 without queuing
    if (curState === PCANNON_STATE.EXPLODE) {
      clearRuntimeCond(condArg);
      return true;
    }
    return false;
  }

  // ZombiePirateCannon::vfunc_74 @ 0xbc89b4
  executeDeath(killerEntity = null, board = null) {
    const b = board || this.m_board;
    if (this._cannonDeathHandled) return false;
    this._cannonDeathHandled = true;
    // 0xbc89b4: sub_c4884c + sub_c3d428(this, 4, 0) -> ZS_Die -> enterStateDieForZombie
    const dropInfo = this.getDeathDropOffset();
    if (dropInfo && dropInfo.suppressLoot) {
      this.lootDropped = true;
    }
    if (this.cppState() === PCANNON_STATE.EXPLODE) {
      this.cppSetState(ZOMBIE_STATE.IDLE);
    }
    this.enterStateDieForZombie(b);
    // 0xbc89b4: check if killer is Plant ("coconutcannon") and award "broadside" (100.0f) via sub_8a8538
    const killerId = killerEntity && typeof killerEntity.id === "string" ? killerEntity.id.toLowerCase() : "";
    if (killerId === "coconutcannon") {
      this._unlockedAchievement = "broadside";
    }
    if (this.m_outOfAmmoDeath && b && Array.isArray(b.zombies)) {
      this._pcannonRemoved = true;
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return true;
  }

  // ZombiePirateCannon::vfunc_123 @ 0xbc7ee4
  enterStateWalk(_prevState) {
    // 0xbc7ee4: AnimRig->vfunc_33("") ("walk") + sub_10b0608("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll", 0.0f)
    this.isStationaryActor = false;
    this.cppPlayAnim("walk", "loop");
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll");
    }
  }

  // ZombiePirateCannon::vfunc_124 @ 0xbc8028
  updateStateWalk() {
    const b = this.m_board;
    const props = this.cppResolveProps(b);
    const walkDur = Number(props.TimeToWalkInToPosition ?? 6.0); // 0xbc8028 +0x240
    const stateTime = Number(this.m_cppStateTime || 0); // sub_c4ff3c(this)
    if (stateTime > walkDur) {
      // 0xbc8068: sub_c3d428(this, 16, 0) -> ZS_PCannon_Waiting
      // The expired branch changes state only. A large condition time step can
      // skip the whole roll, leaving the cannon at the grid item's position.
      return this.cppSetState(PCANNON_STATE.WAITING);
    }
    const u = Math.abs(walkDur) >= 0.001 ? Math.max(0, Math.min(1, stateTime / walkDur)) : 1;
    // 0xbc80c0: sub_7ca638(2, u) quadratic ease-out 1 - (1 - u)^2, for all three position components.
    const ease = 1.0 - (1.0 - u) * (1.0 - u);
    const interpolate = (start, end) => Number(start ?? end) + ease * (Number(end) - Number(start ?? end));
    const boardX = interpolate(this.m_startBoardX, this.m_targetBoardX ?? 792.0);
    const boardY = interpolate(this.m_startBoardY, this.m_targetBoardY ?? (222.0 + Number(this.row ?? 2) * 76.0));
    const boardZ = interpolate(this.m_startBoardZ, this.m_targetBoardZ ?? 0);
    if (b && typeof b._h4_boardToScreenX === "function") {
      this.x = b._h4_boardToScreenX(boardX);
      // BoardEntity::vfunc_13 (0x628278) writes XYZ without clamping to lawn cells.
      this.row = Math.floor((boardY - 160.0) / 76.0);
      this.visualRow = (boardY - 222.0) / 76.0;
      this.zHeightBoard = boardZ;
    }
    return true;
  }

  // ZombiePirateCannon::vfunc_170 @ 0xbc74d4
  onPopAnimEvent(cmd, _arg, _frame) {
    // 0xbc74d4: when PopAnim emits "use_action" (length 10), set u8_468 = 1 and call sub_bc7544
    if (cmd === "use_action") {
      this.m_outOfAmmoDeath = true;
      this.cppExplodeLaunchImps(this.m_board);
      return true;
    }
    return false;
  }

  // ZombiePirateCannon::vfunc_182 @ 0xbc79f8
  getDeathDropOffset() {
    // 0xbc79f8: sub_7ca164; if u8_468 != 0 (m_outOfAmmoDeath), zero out drop count (+0x8 = 0)
    if (this.m_outOfAmmoDeath) {
      return { x: 0, y: 0, count: 0, suppressLoot: true };
    }
    return { x: 0, y: 0, count: 1, suppressLoot: false };
  }

  // ZombiePirateCannon::vfunc_197 @ 0xbc73f8
  enterStateDieForZombie(board = null) {
    const b = board || this.m_board;
    // 0xbc73f8: if u8_468 == 0, AnimRig->vfunc_40(this) plays "die"; then sub_10b0608("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death", 0.0f)
    if (!this.m_outOfAmmoDeath) {
      this.cppStopAnim();
    }
    if (b && typeof b._playSfx === "function" && !this.ashDeath && !this.zapDeath) {
      b._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death");
    }
    return true;
  }

  // ZombiePirateCannon::vfunc_199 @ 0xc0ea28
  isCommandImmune() {
    return true;
  }

  // ZombiePirateCannon::vfunc_204 @ 0xbc81a4
  enterStatePCannonWaiting(_prevState) {
    // 0xbc81a4: AnimRig->vfunc_32("") plays "idle" loop
    this.isStationaryActor = true;
    this.cppPlayAnim("idle", "loop");
  }

  // ZombiePirateCannon::vfunc_205 @ 0xbc8274
  updateStatePCannonWaiting() {
    const b = this.m_board;
    const stateTime = Number(this.m_cppStateTime || 0); // sub_c4ff3c(this)
    const waitTime = Number(this.m_waitTime ?? 5.0); // f32_464
    if (stateTime > waitTime) {
      const props = this.cppResolveProps(b);
      this.m_waitTime = Number(props.ShotCooldown ?? 10.0); // 0xbc8298: +0x238 -> f32_464
      if (Math.trunc(Number(this.m_ammoRemaining || 0)) === 0) {
        return this.cppSetState(PCANNON_STATE.EXPLODE); // state 19
      }
      return this.cppSetState(PCANNON_STATE.PREP_FOR_FIRE); // state 17
    }
    return false;
  }

  // ZombiePirateCannon::vfunc_206 @ 0xbc82d8
  exitStatePCannonWaiting(_nextState) {}

  // ZombiePirateCannon::vfunc_207 @ 0xbc82dc
  enterStatePCannonPrepForFire(_prevState) {
    // 0xbc82dc: AnimRig->vfunc_38("prep", 0, delegate) + sub_10b0608("Play_PVZ_IMPCannon_PF", 0.0f)
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_PVZ_IMPCannon_PF");
    }
    this.cppPlayAnim("prep", "once", () => {
      this.cppSetState(PCANNON_STATE.FIRING);
    });
  }

  // ZombiePirateCannon::vfunc_208 @ 0xbc844c
  updateStatePCannonPrepForFire() {}

  // ZombiePirateCannon::vfunc_209 @ 0xbc8450
  exitStatePCannonPrepForFire(_nextState) {}

  // ZombiePirateCannon::vfunc_210 @ 0xbc8454
  enterStatePCannonFiring(_prevState) {
    const b = this.m_board;
    const props = this.cppResolveProps(b);
    const impId = this.cppResolveImpId(b);
    if (b && impId && (!b.zombieMap || b.zombieMap.has(impId))) {
      const lawnX = Number(b.LAWN_X || 457);
      const cellW = Number(b.CELL_W || 98.304);
      const cellH = Number(b.CELL_H || 116.736);
      const facingSign = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
      const curBoardX = typeof b._screenToBoardX === "function"
        ? b._screenToBoardX(this.x)
        : (200.0 + ((this.x - lawnX) / cellW) * 64.0);
      // 0xbc8454: spawn offset (-65.0f, +1.0f, +37.0f) BU
      const startBoardX = curBoardX - facingSign * 65.0;
      const barrelScreenX = typeof b._h4_boardToScreenX === "function"
        ? b._h4_boardToScreenX(startBoardX)
        : (lawnX + ((startBoardX - 200.0) / 64.0) * cellW);
      const rng = Math.random(); // ZombiePirateCannon::vfunc_210 (0xbc8454) sub_14ceebc MT19937 uniform vs ChanceImpFallsInWater
      const chanceWater = Number(props.ChanceImpFallsInWater ?? 0.0); // +0x23c
      const isDryShot = rng > chanceWater;
      const landBoardX = isDryShot ? 504.0 : 568.0;
      const landScreenX = typeof b._h4_boardToScreenX === "function"
        ? b._h4_boardToScreenX(landBoardX)
        : (lawnX + ((landBoardX - 200.0) / 64.0) * cellW);
      const shotHeightBu = Math.max(1.0, Number(props.ImpShotHeight ?? 95.0));
      const shotTime = Math.max(0.2, Number(props.ImpShotTime ?? 0.85)); // +0x248
      const row = Number(this.row ?? 2);
      const arc = typeof b._h4_makeTosserLaunchArc === "function"
        ? b._h4_makeTosserLaunchArc(barrelScreenX, landScreenX, 37.0, 0.0, shotHeightBu, shotTime, row, row)
        : null;
      if (typeof b.spawnZombie === "function") {
        b.spawnZombie(impId, row, barrelScreenX, false, {
          zHeightBoard: 37.0,
          launchLiftY: 37.0 * (cellH / 76.0),
          launchArc: arc,
        });
      }
    }

    // 0xbc8454: m_ammoRemaining -= 1
    this.m_ammoRemaining = Math.max(0, Math.trunc(Number(this.m_ammoRemaining || 0)) - 1);

    // 0xbc8454: AnimRig->vfunc_38("fire", 0, delegate)
    this.cppPlayAnim("fire", "once", () => {
      this.cppSetState(PCANNON_STATE.WAITING);
      const queued = this.m_pendingConditions;
      this.m_pendingConditions = [];
      if (Array.isArray(queued) && queued.length && b && typeof b._applyZombieCondition === "function") {
        for (let i = 0; i < queued.length; i++) {
          const item = queued[i];
          if (item && item.cond && item.dur > 0) {
            b._applyZombieCondition(this, item.cond, item.dur);
          }
        }
        if (this._pcannonPrevCondTimers) {
          for (let ci = 0; ci < TRACKED_COND_KEYS.length; ci++) {
            const [, field] = TRACKED_COND_KEYS[ci];
            this._pcannonPrevCondTimers[field] = Number(this[field] || 0);
          }
        }
      }
    });
  }

  // ZombiePirateCannon::vfunc_211 @ 0xbc8880
  updateStatePCannonFiring() {}

  // ZombiePirateCannon::vfunc_212 @ 0xbc8884
  exitStatePCannonFiring(_nextState) {}

  // ZombiePirateCannon::vfunc_213 @ 0xbc8888
  enterStatePCannonExplode(_prevState) {
    // 0xbc8888: sub_c40910(this) + sub_c40ba8(this) (clear conditions) + AnimRig->vfunc_38("final_die", 0, delegate)
    this.isStationaryActor = true;
    this.invincible = true;
    for (let i = 0; i < TRACKED_COND_KEYS.length; i++) {
      this[TRACKED_COND_KEYS[i][1]] = 0;
    }
    this.m_pendingConditions = [];
    this.cppPlayAnim("final_die", "once", () => {
      this.executeDeath(null, this.m_board);
    });
  }

  // ZombiePirateCannon::vfunc_214 @ 0xbc89ac
  updateStatePCannonExplode() {}

  // ZombiePirateCannon::vfunc_215 @ 0xbc89b0
  exitStatePCannonExplode(_nextState) {}
}
