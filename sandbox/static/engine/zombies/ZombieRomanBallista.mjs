/**
 * ZombieRomanBallista.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanBallista.
 * RTTI Inheritance: ZombieRomanBallista -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411ec8 (216 virtual slots)
 * Bound Solstice Entities: roman_ballista
 */
import { Zombie } from "./Zombie.mjs";
import { decodePamEvent } from "../core/CppCores.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";

const BALLISTA_STATE_WALK = 1;
const BALLISTA_STATE_DIE = 4;
const BALLISTA_STATE_WAITING = 16;
const BALLISTA_STATE_PREP_FOR_FIRE = 17;
const BALLISTA_STATE_FIRING = 18;
const BALLISTA_STATE_EXPLODE = 19;

export class ZombieRomanBallista extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411ec8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieRomanBallista","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["roman_ballista"],
    referencedClipsAndEvents: ["coconutcannon","broadside","Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll","use_action","Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death","Play_PVZ_IMPCannon_PF"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanBallista" });
  }

  // sub_be64f0 (0xbe64f0): resolve ZombieRomanBallistaProps property sheet
  cppGetBallistaProps(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) return zm.props;
    }
    return this.rawProps || {};
  }

  cppPlayBallistaAnim(clip, mode = "once", onDone = null, _board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clip, mode, 0, true);
    }
    this._ballistaAnim = { clip, mode, onDone, t: 0, done: false, fired: new Set() };
  }

  cppAdvanceBallistaAnim(dt, board = null) {
    const a = this._ballistaAnim;
    if (!a) return;
    const b = board || this.m_board;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pamId = b && typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.assetId || this.id);
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", pamId) : null;
    const clipObj = api && pam && typeof api.resolveClip === "function" ? api.resolveClip(pam, a.clip) : null;
    const fps = (clipObj && clipObj.fps) || (pam && pam.fps) || 24;
    const fallbackDur = a.clip === "load" ? (60.0 / 24.0) : a.clip === "fire" ? (50.0 / 24.0) : a.clip === "die" ? (97.0 / 24.0) : a.clip === "idle" ? (37.0 / 24.0) : (54.0 / 24.0);
    const dur = api && pam && typeof api.getClipDuration === "function" ? api.getClipDuration(pam, a.clip, fallbackDur) : fallbackDur;
    const prev = a.t;
    let next = prev + dt;
    if (clipObj && Array.isArray(clipObj.events)) {
      for (const ev of clipObj.events) {
        const d = decodePamEvent(ev, fps);
        if (!d || !d.cmd) continue;
        const key = d.frame + ":" + d.cmd + ":" + d.arg;
        if (a.fired.has(key) || prev > d.t + 1e-6 || next < d.t - 1e-6) continue;
        a.fired.add(key);
        if (d.cmd !== "PlaySample") {
          this.onPopAnimEvent(d.cmd, d.arg, d.frame, b);
        }
      }
    } else if (a.clip === "fire" && !a.fired.has("18:use_action:") && prev <= 0.75 + 1e-6 && next >= 0.75 - 1e-6) {
      a.fired.add("18:use_action:");
      this.onPopAnimEvent("use_action", "", 18, b);
    }
    if (dur > 0 && next >= dur) {
      if (a.mode === "loop") {
        next %= dur;
        a.fired.clear();
      } else {
        next = dur;
        if (!a.done) {
          a.done = true;
          if (typeof a.onDone === "function") a.onDone.call(this);
        }
      }
    }
    a.t = next;
    const rig = this.m_animRig;
    if (rig && rig.m_curClip === a.clip && rig.m_authoritative) {
      rig.m_curTime = next;
    }
  }

  // sub_c3d428 (0xc3d428): state transition dispatcher across ZS_Walk (1), ZS_Die (4), and ZS_PCannon states (16..19)
  cppTransitionBallistaState(nextState, board = null) {
    const b = board || this.m_board;
    const prev = typeof this.m_ballistaState === "number" ? this.m_ballistaState : 0;
    if (prev === nextState) return false;
    if (prev === BALLISTA_STATE_WAITING) this.exitStatePCannonWaiting(nextState);
    else if (prev === BALLISTA_STATE_PREP_FOR_FIRE) this.exitStatePCannonPrepForFire(nextState);
    else if (prev === BALLISTA_STATE_FIRING) this.exitStatePCannonFiring(nextState);
    else if (prev === BALLISTA_STATE_EXPLODE) this.exitStatePCannonExplode(nextState);

    this.m_ballistaState = nextState;
    this.m_ballistaStateTime = 0;

    if (nextState === BALLISTA_STATE_WALK) this.enterStateWalk(prev, b);
    else if (nextState === BALLISTA_STATE_DIE) this.enterStateDieForZombie(prev, b);
    else if (nextState === BALLISTA_STATE_WAITING) this.enterStatePCannonWaiting(prev, b);
    else if (nextState === BALLISTA_STATE_PREP_FOR_FIRE) this.enterStatePCannonPrepForFire(prev, b);
    else if (nextState === BALLISTA_STATE_FIRING) this.enterStatePCannonFiring(prev, b);
    else if (nextState === BALLISTA_STATE_EXPLODE) this.enterStatePCannonExplode(prev, b);
    return true;
  }

  // sub_be6e94 (0xbe6e94) -> sub_c41478 (0xc41478): resolve target column within siege weapon hit offset or fallback default grid X
  cppResolveVaseTargetCol(board = null) {
    const b = board || this.m_board;
    const props = this.cppGetBallistaProps(b);
    const hitOffset = this.getSiegeWeaponHitOffset(b);
    const cols = Number((b && b.COLS) || 9);
    const lawnX = Number((b && b.LAWN_X) || 0);
    const cellW = Number((b && b.CELL_W) || 64);
    const zCol = Math.max(0, Math.min(cols - 1, Math.floor(((Number(this.x) || 0) - lawnX) / Math.max(1, cellW))));
    const minCol = Math.max(0, Math.min(cols - 2, zCol + hitOffset.mX));
    const maxCol = Math.max(minCol, Math.min(cols - 2, zCol + hitOffset.mX + Math.max(1, hitOffset.mWidth) - 1));
    if (b && Array.isArray(b.plants)) {
      const candidates = b.plants.filter((p) => {
        if (!p || !(p.hp > 0) || p.isPad || p.row !== this.row) return false;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) return false;
        return p.col >= minCol && p.col <= maxCol;
      });
      if (candidates.length > 0) {
        candidates.sort((a, c) => Math.abs(a.col - zCol) - Math.abs(c.col - zCol));
        return candidates[0].col;
      }
    }
    const defBase = Math.trunc(Number(props.VaseDefaultGridX ?? 3));
    const chanceWater = Number(props.ChanceImpFallsInWater ?? 0.5);
    // sub_be6e94 (0xbe6e94) -> sub_14ceebc (0x14ceebc): MT19937 roll against ChanceImpFallsInWater (ZOMBIEPROPERTIES.json ZombieRomanBallista)
    const extraCol = Math.random() > chanceWater ? 0 : 1;
    return Math.max(0, Math.min(cols - 2, defBase + extraCol));
  }

  // sub_be61f8 (0xbe61f8) -> sub_be70a0 (0xbe70a0): spawn RomanTossedVase (RomanBallistaProjectile) on "use_action"
  cppFireRomanTossedVase(board = null) {
    const b = board || this.m_board;
    const dstCol = this.cppResolveVaseTargetCol(b);
    this._cppResolvedVaseCol = dstCol;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_VASEBREAKER_VASE_BROWN");
    }
    this.smashTimer = Math.max(Number(this.smashTimer) || 0, 0.05);
    this.smashElapsed = 0.02;
    this._pendingWindupAction = {
      kind: "ballista_fire_vase",
      fireSec: 0.0,
      fired: false,
    };
    return dstCol;
  }

  // Delegate 0xbe73c8 (0xbe73c8) -> sub_c40cc0 (0xc40cc0): flush buffered conditions after transitioning from ZS_PCannon_Firing (18) to ZS_PCannon_Waiting (16)
  cppFlushPendingConditions() {
    if (!Array.isArray(this.m_pendingConditions) || this.m_pendingConditions.length === 0) return;
    for (const entry of this.m_pendingConditions) {
      if (!entry || !(entry.duration > 0)) continue;
      if (entry.condition === "chill") this.chillTimer = Math.max(Number(this.chillTimer) || 0, entry.duration);
      else if (entry.condition === "freeze") this.freezeTimer = Math.max(Number(this.freezeTimer) || 0, entry.duration);
      else if (entry.condition === "stun") this.stunTimer = Math.max(Number(this.stunTimer) || 0, entry.duration);
      else if (entry.condition === "butter") this.butterTimer = Math.max(Number(this.butterTimer) || 0, entry.duration);
    }
    this.m_pendingConditions.length = 0;
  }

  cppStepBallistaRuntime(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._ballistaSpawnedInit) {
      this.onSpawned(board);
    }
    if (!(this.hp > 0) || this.dying || this.bleedingOut) {
      return false;
    }
    const sdt = dt * spdFactor;
    this.m_ballistaStateTime = (Number(this.m_ballistaStateTime) || 0) + sdt;
    this.updateObject(sdt, board);
    this.cppAdvanceBallistaAnim(sdt, board);
    if (this._ballistaExplodeRemoved) {
      return true;
    }
    const st = this.m_ballistaState;
    if (st === BALLISTA_STATE_WALK) this.updateStateWalk(sdt, board);
    else if (st === BALLISTA_STATE_WAITING) this.updateStatePCannonWaiting(sdt, board);
    else if (st === BALLISTA_STATE_PREP_FOR_FIRE) this.updateStatePCannonPrepForFire(sdt, board);
    else if (st === BALLISTA_STATE_FIRING) this.updateStatePCannonFiring(sdt, board);
    else if (st === BALLISTA_STATE_EXPLODE) this.updateStatePCannonExplode(sdt, board);
    return Boolean(this._ballistaExplodeRemoved);
  }

  // ZombieRomanBallista::vfunc_29 @ 0xbe664c
  updateObject(_dt = 0, board = null) {
    const b = board || this.m_board;
    if (!this._ballistaSpawnedInit) {
      this.onSpawned(b);
    }
    this.eating = false;
    this._gsActive = false;
    this.isStationaryActor = true;
    // Intercept active conditions during state 18 (Firing) or state 19 (Explode) per slot 71 (0xbe66c8)
    if (this.m_ballistaState === BALLISTA_STATE_FIRING || this.m_ballistaState === BALLISTA_STATE_EXPLODE) {
      if ((Number(this.chillTimer) || 0) > 0) this.onConditionApplied("chill", Number(this.chillTimer), b);
      if ((Number(this.freezeTimer) || 0) > 0) this.onConditionApplied("freeze", Number(this.freezeTimer), b);
      if ((Number(this.stunTimer) || 0) > 0) this.onConditionApplied("stun", Number(this.stunTimer), b);
      if ((Number(this.butterTimer) || 0) > 0) this.onConditionApplied("butter", Number(this.butterTimer), b);
    }
    if (this.m_ballistaState === BALLISTA_STATE_DIE || this.m_ballistaState === BALLISTA_STATE_EXPLODE) {
      return;
    }
    // Crush opposing PlantGroup overlapping AttackRect via slot 108 (0xc41910) -> slot 88 (0xc4de78) -> sub_1337020 (0x1337020)
    if (b && Array.isArray(b.plants)) {
      const props = this.cppGetBallistaProps(b);
      const atk = props.AttackRect || { mX: 15, mY: 0, mWidth: 160, mHeight: 80 };
      const lawnX = Number(b.LAWN_X || 0);
      const cellW = Number(b.CELL_W || 64);
      const curBoardX = typeof b._screenToBoardX === "function"
        ? b._screenToBoardX(this.x)
        : 200.0 + (((Number(this.x) || lawnX) - lawnX) / Math.max(1, cellW)) * 64.0;
      const facingRight = Boolean(this.hypnotized || this.walkingRight);
      const atkX = Number(atk.mX ?? 15);
      const atkW = Math.trunc(Number(atk.mWidth ?? 160));
      const halfW = (atkW >= 0 ? atkW : atkW + 1) >> 1;
      // slot 88 (0xc4de78): rect.mX = int32_t((m_position.x - (mWidth >> 1)) + (s2 * mX)), s2 = (i32_174 == 0 ? 1.0f : -1.0f)
      const atkLeft = Math.trunc((curBoardX - halfW) + (facingRight ? -atkX : atkX));
      const atkRight = atkLeft + atkW;
      // sub_1337020 (0x1337020): every overlapped cell is smashed as a whole PlantGroup
      const hitCols = new Set();
      for (const p of b.plants) {
        // a bare lily pad is a grid item only a Gargantuar can destroy (GridItemLilyPad::vfunc_50 0xdef5c4)
        if (!p || !(p.hp > 0) || p.row !== this.row || p.isPad) continue;
        if (Boolean(p.hypnotized) !== Boolean(this.hypnotized)) continue;
        const pBoardX = 232.0 + Number(p.col || 0) * 64.0;
        if (pBoardX + 20.0 >= atkLeft && pBoardX - 20.0 <= atkRight) hitCols.add(p.col);
      }
      for (const col of hitCols) {
        smashPlantStack(b, col, this.row, (p) => {
          if (p.invincible || p.pfActive) return;
          if (typeof b._damagePlant === "function") {
            b._damagePlant(p, Math.max(99999, Number(p.maxHp || p.hp || 1000) + 1000), this);
          } else {
            p.hp = 0;
          }
        });
      }
    }
  }

  // ZombieRomanBallista::vfunc_49 @ 0xbe638c
  onSpawned(board = null) {
    const b = board || this.m_board;
    if (!b || (Array.isArray(b.zombies) && !b.zombies.includes(this))) return;
    this._ballistaSpawnedInit = true;
    this._ballistaExplodeRemoved = false;
    const props = this.cppGetBallistaProps(b);
    this.m_ammoRemaining = Math.max(0, Math.trunc(Number(props.Ammo ?? 5)));
    const lawnX = Number((b && b.LAWN_X) || 0);
    const cellW = Number((b && b.CELL_W) || 64);
    const startBoardX = b && typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : 200.0 + (((Number(this.x) || lawnX) - lawnX) / Math.max(1, cellW)) * 64.0;
    const startBoardY = 160.0 + Number(this.row || 0) * 76.0;
    this.m_startPos = { x: startBoardX, y: startBoardY, z: Number(this.z || 0) };
    // ZombieRomanBallista slot 49 (0xbe638c) -> sub_14ceebc (0x14ceebc): MT19937 roll in [0.75, 0.85) -> 680 + fv * 64
    const fv = 0.75 + Math.random() * 0.1;
    const stopBoardX = 680.0 + fv * 64.0;
    this.m_targetPos = { x: stopBoardX, y: startBoardY, z: Number(this.z || 0) };
    this._ballistaStopScreenX = lawnX + ((stopBoardX - 200.0) / 64.0) * cellW;
    this.m_outOfAmmoDeath = false;
    this.m_waitTime = Number(props.InitialShotCooldown ?? 0.0);
    this.m_pendingConditions = [];
    this.immuneToShrink = Boolean(this.isImmuneToShrink());
    this.commandImmune = Boolean(this.isCommandImmune());
    this.isStationaryActor = true;
    this._gsActive = false;

    if (!this._ballistaCondHooked) {
      this._ballistaCondHooked = true;
      const self = this;
      let _inCondHook = false;
      for (const [propKey, condName] of [
        ["chillTimer", "chill"],
        ["freezeTimer", "freeze"],
        ["stunTimer", "stun"],
        ["butterTimer", "butter"],
      ]) {
        let _val = Number(this[propKey]) || 0;
        Object.defineProperty(this, propKey, {
          get() {
            return _val;
          },
          set(nextVal) {
            const num = Number(nextVal) || 0;
            _val = num;
            if (
              !_inCondHook &&
              num > 0 &&
              (self.m_ballistaState === BALLISTA_STATE_FIRING || self.m_ballistaState === BALLISTA_STATE_EXPLODE)
            ) {
              _inCondHook = true;
              try {
                self.onConditionApplied(condName, num, self.m_board || b);
              } finally {
                _inCondHook = false;
              }
            }
          },
          enumerable: true,
          configurable: true,
        });
      }
    }

    if (!this._ballistaHpHooked && Object.prototype.hasOwnProperty.call(this, "hp")) {
      this._ballistaHpHooked = true;
      let _hp = this.hp;
      const self = this;
      Object.defineProperty(this, "hp", {
        get() {
          return _hp;
        },
        set(val) {
          const prev = _hp;
          _hp = val;
          if (prev > 0 && val <= 0 && !self.m_outOfAmmoDeath && !self._ballistaDeathExecuted) {
            self.executeDeath(self._lastKillerSource || null, self.m_board || b);
          }
        },
        enumerable: true,
        configurable: true,
      });
    }

    this.m_ballistaState = 0;
    this.cppTransitionBallistaState(BALLISTA_STATE_WALK, b);
  }

  // ZombieRomanBallista::vfunc_71 @ 0xbe66c8
  onConditionApplied(condition, durationSec = 0, _board = null) {
    const condKey = String(condition || "").toLowerCase();
    if (this.m_ballistaState === BALLISTA_STATE_FIRING) {
      const rem = Math.max(0, Number(durationSec) || 0);
      if (!Array.isArray(this.m_pendingConditions)) this.m_pendingConditions = [];
      const existing = this.m_pendingConditions.find((e) => e.condition === condKey);
      if (existing) {
        if (existing.duration < rem) existing.duration = rem;
      } else {
        this.m_pendingConditions.push({ condition: condKey, duration: rem });
      }
      if (condKey === "chill") this.chillTimer = 0;
      else if (condKey === "freeze") this.freezeTimer = 0;
      else if (condKey === "stun") this.stunTimer = 0;
      else if (condKey === "butter") this.butterTimer = 0;
      return true;
    }
    if (this.m_ballistaState === BALLISTA_STATE_EXPLODE) {
      if (condKey === "chill") this.chillTimer = 0;
      else if (condKey === "freeze") this.freezeTimer = 0;
      else if (condKey === "stun") this.stunTimer = 0;
      else if (condKey === "butter") this.butterTimer = 0;
      return true;
    }
    return false;
  }

  // ZombieRomanBallista::vfunc_74 @ 0xbe7594
  executeDeath(damageInfo = null, board = null) {
    if (this._ballistaDeathExecuted) return;
    this._ballistaDeathExecuted = true;
    const b = board || this.m_board;
    this.cppTransitionBallistaState(BALLISTA_STATE_DIE, b);
    const killerId = String(
      (damageInfo && (damageInfo.plantType || damageInfo.sourceId || damageInfo.id)) || ""
    ).toLowerCase();
    if (killerId === "coconutcannon") {
      this._broadsideEarned = true;
    }
  }

  // ZombieRomanBallista::vfunc_99 @ 0xc10f20
  isImmuneToShrink() {
    return false;
  }

  // ZombieRomanBallista::vfunc_119 @ 0xbe7298
  getSiegeWeaponHitOffset(board = null) {
    const props = this.cppGetBallistaProps(board);
    const leftmost = Math.trunc(Number(props.VaseTargetLeftmostGridXOffset ?? -6));
    const rightmost = Math.trunc(Number(props.VaseTargetRightmostGridXOffset ?? -2));
    return {
      mX: leftmost,
      mY: 0,
      mWidth: rightmost - leftmost,
      mHeight: 1,
    };
  }

  // ZombieRomanBallista::vfunc_123 @ 0xbe6908
  enterStateWalk(_prevState = 0, board = null) {
    const b = board || this.m_board;
    this.isStationaryActor = true;
    this._gsActive = false;
    this.cppPlayBallistaAnim("walk", "loop", null, b);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll");
    }
  }

  // ZombieRomanBallista::vfunc_124 @ 0xbe6a58
  updateStateWalk(_dt = 0, board = null) {
    const b = board || this.m_board;
    const props = this.cppGetBallistaProps(b);
    const walkDur = Number(props.TimeToWalkInToPosition ?? 3.0);
    const elapsed = Number(this.m_ballistaStateTime) || 0;
    const lawnX = Number((b && b.LAWN_X) || 0);
    const cellW = Number((b && b.CELL_W) || 64);
    const startX = this.m_startPos ? this.m_startPos.x : 780.0;
    const targetX = this.m_targetPos ? this.m_targetPos.x : 731.2;
    this.isStationaryActor = true;
    this._gsActive = false;
    if (elapsed > walkDur) {
      this.x = lawnX + ((targetX - 200.0) / 64.0) * cellW;
      this.boardX = targetX;
      this.cppTransitionBallistaState(BALLISTA_STATE_WAITING, b);
      return;
    }
    let curBoardX = startX;
    if (Math.abs(walkDur) < 0.001) {
      curBoardX = targetX;
    } else if (elapsed > 0) {
      const u = elapsed / walkDur;
      if (u >= 1.0) {
        curBoardX = targetX;
      } else {
        // sub_7ca638(2, u) @ 0x7ca638 (jump table 0x1ba9458 case 1 -> 0x7ca658): quadratic ease-in u * u
        const ease = u * u;
        curBoardX = startX + ease * (targetX - startX);
      }
    }
    this.boardX = curBoardX;
    this.x = lawnX + ((curBoardX - 200.0) / 64.0) * cellW;
  }

  // ZombieRomanBallista::vfunc_170 @ 0xbe6190
  onPopAnimEvent(cmd = "", arg = "", _frame = 0, board = null) {
    if (cmd === "use_action" || arg === "use_action") {
      return this.cppFireRomanTossedVase(board || this.m_board);
    }
    return null;
  }

  // ZombieRomanBallista::vfunc_182 @ 0xbe6358
  getDeathDropOffset() {
    return {
      x: 0,
      y: 0,
      z: this.m_outOfAmmoDeath ? 0 : 1,
    };
  }

  // ZombieRomanBallista::vfunc_197 @ 0xbe60d4
  enterStateDieForZombie(_prevState = 0, board = null) {
    const b = board || this.m_board;
    this.getDeathDropOffset();
    if (!this._playedCannonDeathSfx && b && typeof b._playSfx === "function") {
      this._playedCannonDeathSfx = true;
      b._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death");
    }
    if (this.m_animRig && typeof this.m_animRig.releaseAuthoritative === "function") {
      this.m_animRig.releaseAuthoritative();
    }
    this._ballistaAnim = null;
  }

  // ZombieRomanBallista::vfunc_199 @ 0xc10f28
  isCommandImmune() {
    return true;
  }

  // ZombieRomanBallista::vfunc_204 @ 0xbe6bd4
  enterStatePCannonWaiting(_prevState = 0, board = null) {
    const b = board || this.m_board;
    this.isStationaryActor = true;
    this._gsActive = false;
    this.cppPlayBallistaAnim("idle", "loop", null, b);
  }

  // ZombieRomanBallista::vfunc_205 @ 0xbe6ca4
  updateStatePCannonWaiting(_dt = 0, board = null) {
    const b = board || this.m_board;
    if ((Number(this.m_ballistaStateTime) || 0) > (Number(this.m_waitTime) || 0)) {
      const props = this.cppGetBallistaProps(b);
      this.m_waitTime = Number(props.ShotCooldown ?? 3.5);
      if ((Number(this.m_ammoRemaining) || 0) !== 0) {
        this.cppTransitionBallistaState(BALLISTA_STATE_PREP_FOR_FIRE, b);
      } else {
        this.m_outOfAmmoDeath = true;
        this.cppTransitionBallistaState(BALLISTA_STATE_EXPLODE, b);
      }
    }
  }

  // ZombieRomanBallista::vfunc_206 @ 0xbe6d18
  exitStatePCannonWaiting(_nextState = 0) {
    return;
  }

  // ZombieRomanBallista::vfunc_207 @ 0xbe6d1c
  enterStatePCannonPrepForFire(_prevState = 0, board = null) {
    const b = board || this.m_board;
    this.cppPlayBallistaAnim("load", "once", () => {
      this.cppTransitionBallistaState(BALLISTA_STATE_FIRING, b);
    }, b);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_PVZ_IMPCannon_PF");
    }
  }

  // ZombieRomanBallista::vfunc_208 @ 0xbe6e8c
  updateStatePCannonPrepForFire(_dt = 0, _board = null) {
    return;
  }

  // ZombieRomanBallista::vfunc_209 @ 0xbe6e90
  exitStatePCannonPrepForFire(_nextState = 0) {
    return;
  }

  // ZombieRomanBallista::vfunc_210 @ 0xbe72d8
  enterStatePCannonFiring(_prevState = 0, board = null) {
    const b = board || this.m_board;
    this.m_ammoRemaining = Math.max(0, (Number(this.m_ammoRemaining) || 0) - 1);
    this.cppPlayBallistaAnim("fire", "once", () => {
      // Delegate 0xbe73c8 (0xbe73c8): transition to ZS_PCannon_Waiting (16) first, then flush pending conditions via sub_c40cc0 (0xc40cc0)
      this.cppTransitionBallistaState(BALLISTA_STATE_WAITING, b);
      this.cppFlushPendingConditions();
    }, b);
  }

  // ZombieRomanBallista::vfunc_211 @ 0xbe746c
  updateStatePCannonFiring(_dt = 0, _board = null) {
    return;
  }

  // ZombieRomanBallista::vfunc_212 @ 0xbe7470
  exitStatePCannonFiring(_nextState = 0) {
    return;
  }

  // ZombieRomanBallista::vfunc_213 @ 0xbe7474
  enterStatePCannonExplode(_prevState = 0, board = null) {
    const b = board || this.m_board;
    this.m_outOfAmmoDeath = true;
    this.getDeathDropOffset();
    this.chillTimer = 0;
    this.freezeTimer = 0;
    this.stunTimer = 0;
    this.butterTimer = 0;
    // Slot 213 (0xbe7474) -> sub_c40910 (0xc40910) + sub_c40ba8 (0xc40ba8) + rig play "die" once -> delegate sub_be7564 (0xbe7564)
    this.cppPlayBallistaAnim("die", "once", () => {
      this.m_outOfAmmoDeath = true;
      this._ballistaDeathExecuted = true;
      this._ballistaExplodeRemoved = true;
      this.exitStatePCannonExplode(BALLISTA_STATE_DIE);
      if (this.m_animRig && typeof this.m_animRig.releaseAuthoritative === "function") {
        this.m_animRig.releaseAuthoritative();
      }
      this._ballistaAnim = null;
      this.hp = 0;
      if (b && Array.isArray(b.zombies)) {
        const idx = b.zombies.indexOf(this);
        if (idx >= 0) b.zombies.splice(idx, 1);
      }
    }, b);
  }

  // ZombieRomanBallista::vfunc_214 @ 0xbe758c
  updateStatePCannonExplode(_dt = 0, _board = null) {
    this.isStationaryActor = true;
    this._gsActive = false;
  }

  // ZombieRomanBallista::vfunc_215 @ 0xbe7590
  exitStatePCannonExplode(_nextState = 0) {
    return;
  }
}
