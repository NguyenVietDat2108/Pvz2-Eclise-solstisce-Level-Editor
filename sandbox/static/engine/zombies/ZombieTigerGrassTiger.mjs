/**
 * ZombieTigerGrassTiger.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTigerGrassTiger.
 * RTTI Inheritance: ZombieTigerGrassTiger -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2400658 (207 virtual slots)
 * Bound Solstice Entities: tigergrass_tiger
 */
import { Zombie, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE, decodePamEvent } from "../core/CppCores.mjs";

const ZS_TIGER_WAITING = 16; // sub_b83d0c (0xb83d0c): "ZS_TIGER_TigerWaiting" (enter=204, update=205, exit=206)

// PAM POPANIM_EFFECTS_TIGER_GRASS_TIGER (30 fps) swipe() event frames per growth stage clip
const TIGER_ATTACK_CLIP_META = Object.freeze({
  lvl1_tiger_attack: Object.freeze({ frames: 20, swipeFrames: Object.freeze([7, 13]) }),
  lvl2_tiger_attack: Object.freeze({ frames: 23, swipeFrames: Object.freeze([5, 12]) }),
  lvl3_tiger_attack: Object.freeze({ frames: 26, swipeFrames: Object.freeze([8, 15]) }),
});

export class ZombieTigerGrassTiger extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2400658",
    virtualSlotCount: 207,
    rttiChain: ["ZombieTigerGrassTiger", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tigergrass_tiger"],
    referencedClipsAndEvents: [
      "swipe",
      "lvl1_tiger_attack",
      "lvl2_tiger_attack",
      "lvl3_tiger_attack",
      "POPANIM_EFFECTS_TIGER_GRASS_HIT_FX",
      "POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE",
      "animation",
      "die",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTigerGrassTiger" });
    this._tigerDamageFlags = [];
    this._tigerSwipeDamage = 0;
    this._tigerGrowthStage = 1;
    this._tigerSimTime = 0;
    this._nextSwipeAttackTime = 0;
    this._tigerWaitEndTime = 0;
    this._tigerMovingFlag = false;
    this._tigerDieEntered = false;
    this._tigerDespawned = false;
  }

  // sub_b84908 (0xb84908): resolves ZombieTigerGrassTigerProps from zombie +0x440 property sheet handle
  cppTigerProps() {
    const p = typeof this.cppProps === "function" ? this.cppProps() : null;
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // TimeMgr::GetInstance()->m_curTime clock (unscaled simulation seconds)
  cppTigerCurTime() {
    return Number(this._tigerSimTime || 0);
  }

  // Rig clip builder (0xb864f0 & 0xb866e4): "lvl" + to_string(u8_2a8) + "_tiger_attack"
  cppAttackClipName() {
    const rawStage = Number(this.m_currentGrowthStage || this._tigerGrowthStage || 1);
    const stage = rawStage >= 3 ? 3 : rawStage >= 2 ? 2 : 1;
    return "lvl" + String(stage) + "_tiger_attack";
  }

  // sub_b84a64 (0xb84a64) & sub_ff9dd4 (0xff9dd4): resolves "tigergrass" TigerGrassProps (+0x1d0 base damage, +0x1d4 stage multiplier)
  cppResolveSwipeDamage() {
    if (typeof this._tigerSwipeDamage === "number" && this._tigerSwipeDamage > 0) {
      return this._tigerSwipeDamage;
    }
    const b = this.m_board;
    const probe = { id: "tigergrass", typeName: "tigergrass" };
    const tierProps = b && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(probe) : null;
    const meta = b && typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(probe) : null;
    const tgProps = (tierProps && Object.keys(tierProps).length ? tierProps : (meta && meta.props)) || {};
    let baseDmg = Number(
      tgProps.SwipeDamage ??
      tgProps.TigerSwipeDamage ??
      tgProps.TigerDamage ??
      tgProps.BaseDamage ??
      tgProps.AttackDamage ??
      tgProps.Damage ??
      0
    );
    if (!(baseDmg > 0)) {
      for (const [k, v] of Object.entries(tgProps)) {
        if (
          /damage|swipe|slash|claw/i.test(k) &&
          !/mult|stage|state|count|phase|dur|time|rate|cooldown|chance|frac|thresh|scale|radius|range|rect|offset/i.test(k) &&
          typeof v === "number" &&
          Number.isFinite(v) &&
          v > 0
        ) {
          baseDmg = v;
          break;
        }
      }
    }
    if (!(baseDmg > 0)) {
      const hitpoints = Number(this.cppTigerProps().Hitpoints || 525); // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault Hitpoints
      baseDmg = hitpoints > 0 ? hitpoints / 5 : 0;
    }
    const stage = Math.max(1, Math.min(3, Number(this.m_currentGrowthStage || this._tigerGrowthStage || 1)));
    // sub_ff9dd4 (0xff9dd4): if ((stage & 0xfe) == 2) s0 *= pow(props->f32_1d4, stage - 1)
    if ((stage & 0xfe) === 2) {
      const mult = Number(
        tgProps.SwipeDamageMultiplier ??
        tgProps.TigerDamageMultiplier ??
        tgProps.StageDamageMultiplier ??
        tgProps.DamageMultiplier ??
        1
      );
      if (Number.isFinite(mult) && mult > 0) {
        baseDmg *= Math.pow(mult, stage - 1);
      }
    }
    return baseDmg;
  }

  // sub_b84d3c (0xb84d3c): filters Zombie (alive, enemy team, not excluded by TigerGrassProps +568) and GridItem (!sub_8077e4(g, 2050))
  cppIsValidTigerTarget(target) {
    if (!target || target === this) return false;
    const b = this.m_board;
    if (Array.isArray(b && b.zombies) && b.zombies.includes(target)) {
      if (!(target.hp > 0) || target.bleedingOut || target.dyingHeadless || target.mowedDown || target.isDead || target.isDying) {
        return false;
      }
      if (target.hypnotized || target.isAlliedZomboid || target.ignoreHypnoCollision) {
        return false;
      }
      if (target.isPetActor && target.invincible && (target.artScale ?? 1) === 0) {
        return false;
      }
      if (b && typeof b._h4_getPlantMeta === "function" && typeof b._h4_evalRestrictionSet === "function") {
        const tgMeta = b._h4_getPlantMeta({ id: "tigergrass", typeName: "tigergrass" });
        const exList = tgMeta && tgMeta.props && tgMeta.props.ZombieExcludelist;
        if (exList) {
          const zMeta = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(target) : null;
          const chain = (zMeta && zMeta.classChain) || target.classChain || [];
          if (b._h4_evalRestrictionSet(exList, [target.id, target.typeName], chain)) {
            return false;
          }
        }
      }
      return true;
    }
    if (Array.isArray(b && b.gridItems) && b.gridItems.includes(target)) {
      if (!(target.hp > 0) || target.isDead || target.destroyed) return false;
      const gm = b && typeof b._h4_getGridMeta === "function" ? b._h4_getGridMeta(target) : null;
      if (!gm || (!gm.isGravestone && !gm.isDestructible && !(Number(target.maxHp || 0) > 0))) return false;
      // sub_8077e4 (0x8077e4) with flags 2050: boardX <= 800.0f
      const gBoardX = 200 + (Number(target.col || 0) + 0.5) * 64;
      if (gBoardX > 800.0) return false;
      return true;
    }
    return false;
  }

  // AttackRect query (0xc4de78 + sub_86f340): collects valid Zombie / GridItem targets overlapping AttackRect (mWidth=50, mHeight=40)
  cppFindTargetsInAttackRect() {
    const b = this.m_board;
    if (!b) return [];
    const props = this.cppTigerProps();
    const atkSpec = props.AttackRect || { mX: 0, mY: 0, mWidth: 50, mHeight: 40 }; // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault AttackRect
    const lawnX = Number(b.LAWN_X || 200);
    const cellW = Number(b.CELL_W || 64);
    const toBoardX = (sx) => (typeof b._screenToBoardX === "function" ? b._screenToBoardX(sx) : 200 + ((sx - lawnX) / cellW) * 64);
    const myBx = toBoardX(typeof this.x === "number" ? this.x : this.boardX || lawnX);
    const atkX0 = myBx + Number(atkSpec.mX || 0);
    const atkX1 = atkX0 + Number(atkSpec.mWidth ?? 50);
    const myRow = Number(this.row || 0);
    const hits = [];

    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const oz = b.zombies[i];
        if (!this.cppIsValidTigerTarget(oz)) continue;
        const ozTop = Number(oz.row || 0);
        const ozBot = oz.isZombossMech ? ozTop + Math.max(1, Number(oz.zombossRowSpan || 2)) - 1 : ozTop;
        if (myRow < ozTop || myRow > ozBot) continue;
        const ozMeta = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(oz) : null;
        const hitSpec = (ozMeta && ozMeta.props && ozMeta.props.HitRect) || oz.hitRectSpec || { mX: 0, mY: 0, mWidth: 36, mHeight: 95 };
        const ozBx = toBoardX(typeof oz.x === "number" ? oz.x : oz.boardX || lawnX);
        const hitW = Math.max(20, Number(hitSpec.mWidth ?? 36));
        const hitX0 = ozBx - Number(hitSpec.mX || 0) - hitW;
        const hitX1 = ozBx + hitW * 0.5;
        if (atkX0 < hitX1 && atkX1 > hitX0) {
          hits.push(oz);
        }
      }
    }

    if (Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const gi = b.gridItems[i];
        if (!this.cppIsValidTigerTarget(gi)) continue;
        if (Number(gi.row || 0) !== myRow) continue;
        const giBx = 200 + Number(gi.col || 0) * 64;
        if (atkX0 < giBx + 64 && atkX1 > giBx) {
          hits.push(gi);
        }
      }
    }
    return hits;
  }

  // sub_b850e4 (0xb850e4) & sub_b85ee0 (0xb85ee0): preloads and spawns one-shot PopAnim FX ("POPANIM_EFFECTS_TIGER_GRASS_HIT_FX" / "..._DIE")
  cppSpawnTigerPopAnimFx(pamName, clipName, baseX, baseY, offX, offY) {
    const b = this.m_board;
    this._lastTigerFx = { pamName, clipName, x: baseX + offX, y: baseY + offY };
    if (!b) return;
    if (typeof b._getPam === "function") {
      b._getPam("popanim", pamName);
    }
    if (typeof b._spawnPopAnimEffect === "function") {
      b._spawnPopAnimEffect(pamName, baseX + offX, baseY + offY, { clip: clipName });
    } else if (typeof b._addPopAnimEffect === "function") {
      b._addPopAnimEffect(pamName, clipName, baseX + offX, baseY + offY);
    }
  }

  // sub_b854f4 (0xb854f4) & sub_b85ae8 (0xb85ae8): fires TigerPounceBack to owner PlantTigerGrass if bound, else kills via 0xb85dd8
  cppPounceBackOrDie() {
    const b = this.m_board;
    const props = this.cppTigerProps();
    const owner = this._ownerTigerGrass || null;
    const ownerAlive = Boolean(
      this._hasOwnerTigerGrass &&
      owner &&
      owner.hp > 0 &&
      (!b || !Array.isArray(b.plants) || b.plants.includes(owner))
    );
    if (ownerAlive && b) {
      const spawnOff = props.TigerSpawnOffset || { x: -25, y: -30 }; // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault TigerSpawnOffset
      const projRtid = String(props.TigerProjectile || "RTID(TigerPounceBack@ProjectileTypes)"); // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault TigerProjectile
      if (typeof b._h3_resolveProjectileDef === "function") {
        const pDef = b._h3_resolveProjectileDef(projRtid);
        const aPam = pDef && typeof pDef.getField === "function" ? pDef.getField("AttachedPAM") : "POPANIM_EFFECTS_TIGER_GRASS_TIGER_BACK";
        if (aPam && typeof b._getPam === "function") b._getPam("popanim", aPam);
      }
      this._lastPounceBackTargetX = Number(owner.col || 0) * 64 + 232 + Number(spawnOff.x || -25);
    } else {
      // sub_b854f4 (0xb854f4): when owner handle (+1144) is null, triggers die state -> enterStateDieForZombie (0xb85dd8)
      this.enterStateDieForZombie(b);
    }
    // sub_8aeb28(this) at 0xb854ec: despawns the tiger entity from the board
    if (this.cppState() === ZS_TIGER_WAITING) {
      this.exitStateTigerTigerWaiting(ZOMBIE_STATE.IDLE);
      this.m_cppState = ZOMBIE_STATE.IDLE;
    }
    this._tigerDespawned = true;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx >= 0) b.zombies.splice(idx, 1);
    }
  }

  // sub_c3d428 (0xc3d428) & sub_b83d0c (0xb83d0c): state dispatcher for WALK (1), EAT (2), and ZS_TIGER_TigerWaiting (16)
  cppSetState(id, force = false) {
    const cur = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (cur === id && !force) return false;
    if (cur === ZS_TIGER_WAITING) {
      this.exitStateTigerTigerWaiting(id);
    }
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    if (id === ZOMBIE_STATE.WALK) {
      this.enterStateWalk(cur);
    } else if (id === ZS_TIGER_WAITING) {
      this.enterStateTigerTigerWaiting(cur);
    }
    return true;
  }

  // Per-frame C++ state machine and authoritative PopAnim event driver (runs both default and ?engine=cpp builds)
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (!this._tigerDieEntered) {
        this.enterStateDieForZombie(board);
      }
      this._tigerDespawned = true;
      return true;
    }
    if (!this._tigerCppReady) {
      this._tigerCppReady = true;
      this.isPlantTeamZomboid();
      this.noShadow = !this.isGroundedForShadow();
      this._tigerSimTime = 0;
      this._nextSwipeAttackTime = 0;
      this.m_cppState = ZOMBIE_STATE.IDLE;
      this.cppSetState(ZOMBIE_STATE.WALK, true);
    }

    this._tigerSimTime = Number(this._tigerSimTime || 0) + Number(dt || 0);
    const sdt = Number(dt || 0) * Number(spdFactor ?? 1);
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;

    // Step own updateObject slot (0xb85818)
    this.updateObject(sdt);
    if (this._tigerDespawned) return true;

    // Advance authoritative attack clip and dispatch PopAnim frame events ("swipe") directly to onPopAnimEvent (0xb84e0c)
    const a = this._cppAnim;
    if (a) {
      const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const pam = typeof this.cppPam === "function" ? this.cppPam() : null;
      const clipObj = api && pam ? api.resolveClip(pam, a.clip) : null;
      const meta = TIGER_ATTACK_CLIP_META[a.clip] || TIGER_ATTACK_CLIP_META.lvl1_tiger_attack;
      const fps = (clipObj && clipObj.fps) || (pam && pam.fps) || 30;
      const dur = (api && pam ? api.getClipDuration(pam, a.clip, 0) : 0) || (meta.frames / fps);
      const prev = a.t;
      let next = prev + sdt;

      const rawEvents = clipObj && Array.isArray(clipObj.events) && clipObj.events.length > 0
        ? clipObj.events
        : meta.swipeFrames.map((f) => [f, f / fps, "swipe", ""]);

      for (let i = 0; i < rawEvents.length; i++) {
        const d = decodePamEvent(rawEvents[i], fps);
        if (!d || !d.cmd) continue;
        const key = d.frame + ":" + d.cmd + ":" + d.arg;
        if (a.fired.has(key) || prev > d.t + 1e-6 || next < d.t - 1e-6) continue;
        a.fired.add(key);
        if (d.cmd !== "PlaySample") {
          const rig = this.m_animRig;
          if (rig && rig.m_curClip === a.clip && rig.m_authoritative) {
            rig.m_curTime = d.t;
          }
          this.onPopAnimEvent(d.cmd, d.arg, d.frame);
        }
      }

      if (dur > 0 && next >= dur) {
        next = dur;
        a.done = true;
      }
      a.t = next;
      const rig = this.m_animRig;
      if (rig && rig.m_curClip === a.clip && rig.m_authoritative) {
        rig.m_curTime = next;
      }
    }

    // State update dispatch: WALK (0xc506b4), EAT (0xb85328), ZS_TIGER_TigerWaiting (0xb8543c)
    const st = this.cppState();
    if (st === ZOMBIE_STATE.WALK) {
      this.eating = false;
      if (this.cppFindTargetsInAttackRect().length > 0) {
        this.cppSetState(ZOMBIE_STATE.EAT);
      }
    } else if (st === ZOMBIE_STATE.EAT) {
      this.eating = true;
      this.updateStateEat();
    } else if (st === ZS_TIGER_WAITING) {
      this.eating = false;
      this.updateStateTigerTigerWaiting();
    }
    return true;
  }

  // ZombieTigerGrassTiger::vfunc_29 @ 0xb85818
  updateObject(_dt = 0) {
    // 0xb85818..0xb85ae8: every SwipeAttackRate (+0x298 = 1.0s) while state != 16 plays one-shot attack clip; kills self if bound owner plant is lost
    const curTime = this.cppTigerCurTime();
    if (curTime > this._nextSwipeAttackTime) {
      if (this.cppState() !== ZS_TIGER_WAITING) {
        const props = this.cppTigerProps();
        const rate = Number(props.SwipeAttackRate ?? 1.0); // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault SwipeAttackRate = 1
        this._nextSwipeAttackTime = curTime + rate;
        const clip = this.cppAttackClipName();
        if (typeof this.cppPlayAnim === "function") {
          this.cppPlayAnim(clip, "once", null);
        }
      }
    }
    if (this._hasOwnerTigerGrass) {
      const b = this.m_board;
      const owner = this._ownerTigerGrass;
      const ownerValid = Boolean(owner && owner.hp > 0 && (!b || !Array.isArray(b.plants) || b.plants.includes(owner)));
      if (!ownerValid) {
        this.enterStateDieForZombie(b);
        this._tigerDespawned = true;
        this.hp = 0;
      }
    }
    return 0;
  }

  // ZombieTigerGrassTiger::vfunc_67 @ 0xc0a4c4
  isPlantTeamZomboid(damageFlags = null, swipeDamage = null) {
    // 0xc0a4c4..0xc0a508: copies damage flag vector (+1096) and stores f32_460 (m_swipeDamage), returning truthy plant-team configuration status
    if (Array.isArray(damageFlags)) {
      this._tigerDamageFlags = damageFlags.slice();
    }
    if (typeof swipeDamage === "number" && Number.isFinite(swipeDamage)) {
      this._tigerSwipeDamage = swipeDamage;
    }
    return true;
  }

  // ZombieTigerGrassTiger::vfunc_123 @ 0xb85320
  enterStateWalk(_prevState = ZOMBIE_STATE.IDLE) {
    // 0xb85320..0xb85328: calls sub_c4c7b8(this, 0) clearing +0x170 bit 0 so tiger remains stationary in WALK
    this._tigerMovingFlag = false;
    this.eating = false;
  }

  // ZombieTigerGrassTiger::vfunc_127 @ 0xb85328
  updateStateEat() {
    // 0xb85328..0xb853bc: keeps position; if target in AttackRect is gone and !sub_c419d4(this), transitions to state 1 (WALK)
    const targets = this.cppFindTargetsInAttackRect();
    if (targets.length === 0) {
      this.eating = false;
      this.cppSetState(ZOMBIE_STATE.WALK);
      return 1;
    }
    return 0;
  }

  // ZombieTigerGrassTiger::vfunc_170 @ 0xb84e0c
  onPopAnimEvent(eventName, eventArg = "", _frameIdx = 0) {
    // 0xb84e0c..0xb850e4: on "swipe", damages all valid sub_b84d3c targets in AttackRect and spawns HIT_FX (sub_b850e4); if 0 hit, enters state 16
    const cmd = typeof eventName === "string" ? eventName : String(eventArg || "");
    if (cmd !== "swipe") return 0;

    const b = this.m_board;
    const props = this.cppTigerProps();
    const hitOff = props.SwipeImpactEffectOffset || { x: 0, y: -20 }; // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault SwipeImpactEffectOffset
    const dmg = this.cppResolveSwipeDamage();
    const targets = this.cppFindTargetsInAttackRect();
    let hitAny = false;

    for (let i = 0; i < targets.length; i++) {
      const t = targets[i];
      if (!this.cppIsValidTigerTarget(t)) continue;
      if (b && Array.isArray(b.zombies) && b.zombies.includes(t)) {
        if (typeof b._damageZombie === "function") {
          b._damageZombie(t, dmg, true, [], false, { damageFlags: this._tigerDamageFlags });
        } else if (typeof t.takeDamage === "function") {
          t.takeDamage(dmg, b);
        } else {
          t.hp = Math.max(0, Number(t.hp || 0) - dmg);
        }
      } else if (b && typeof b._damageGridItem === "function") {
        b._damageGridItem(t, dmg);
      } else {
        t.hp = Math.max(0, Number(t.hp || 0) - dmg);
      }
      const tx = typeof t.x === "number" ? t.x : (typeof this.x === "number" ? this.x : 0);
      const ty = typeof t.y === "number" ? t.y : 160 + Number(this.row || 0) * 76 + 62;
      this.cppSpawnTigerPopAnimFx("POPANIM_EFFECTS_TIGER_GRASS_HIT_FX", "animation", tx, ty, Number(hitOff.x || 0), Number(hitOff.y ?? -20));
      hitAny = true;
    }

    if (!hitAny) {
      this.cppSetState(ZS_TIGER_WAITING);
    }
    return hitAny ? 1 : 0;
  }

  // ZombieTigerGrassTiger::vfunc_192 @ 0xb85dd0
  isGroundedForShadow() {
    // 0xb85dd0..0xb85dd8: returns 0 (suppresses default ground shadow)
    return false;
  }

  // ZombieTigerGrassTiger::vfunc_197 @ 0xb85dd8
  enterStateDieForZombie(board = null) {
    // 0xb85dd8..0xb85ee0: notifies owner PlantTigerGrass (sub_ffb690), spawns POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE ("die", sub_b85ee0)
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._tigerDieEntered) return 0;
    this._tigerDieEntered = true;
    const owner = this._ownerTigerGrass;
    if (this._hasOwnerTigerGrass && owner && owner.hp > 0) {
      owner._tigerDiedCooldown = true; // sub_ffb690 (0xffb690) -> sub_ff9ec4(owner, 13)
    }
    const props = this.cppTigerProps();
    const dieOff = props.TigerDieAnimationOffset || { x: -125, y: -120 }; // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault TigerDieAnimationOffset
    const bx = typeof this.x === "number" ? this.x : Number(this.boardX || 0);
    const by = typeof this.y === "number" ? this.y : 160 + Number(this.row || 0) * 76 + 62;
    this.cppSpawnTigerPopAnimFx("POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE", "die", bx, by, Number(dieOff.x ?? -125), Number(dieOff.y ?? -120));
    return 1;
  }

  // ZombieTigerGrassTiger::vfunc_204 @ 0xb853bc
  enterStateTigerTigerWaiting(_prevState = ZOMBIE_STATE.WALK) {
    // 0xb853bc..0xb8543c: sets m_waitEndTime (+0x490) = TimeMgr::m_curTime + props->TigerWaitTime (+0x29c = 1.5s)
    const props = this.cppTigerProps();
    const waitSec = Number(props.TigerWaitTime ?? 1.5); // ZOMBIEPROPERTIES.json ZombieTigerGrassTigerDefault TigerWaitTime = 1.5
    this._tigerWaitEndTime = this.cppTigerCurTime() + waitSec;
    return props;
  }

  // ZombieTigerGrassTiger::vfunc_205 @ 0xb8543c
  updateStateTigerTigerWaiting() {
    // 0xb8543c..0xb854f4: if valid target enters AttackRect enters state 2 (EAT); if curTime > m_waitEndTime calls sub_b854f4 + sub_8aeb28
    const targets = this.cppFindTargetsInAttackRect();
    if (targets.length > 0) {
      this.cppSetState(ZOMBIE_STATE.EAT);
      return 1;
    }
    if (this.cppTigerCurTime() > this._tigerWaitEndTime) {
      this.cppPounceBackOrDie();
      return 1;
    }
    return 0;
  }

  // ZombieTigerGrassTiger::vfunc_206 @ 0xb85814
  exitStateTigerTigerWaiting(_nextState = ZOMBIE_STATE.WALK) {
    // 0xb85814..0xb85818: 1-instruction ret
  }
}
