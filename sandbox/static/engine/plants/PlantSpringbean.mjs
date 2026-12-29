import {advanceNativeLoopSamples,clearNativeRigSamples,nativeRigPlaybackStopped} from "../anim/NativeRigSamples.mjs";
// PlantSpringbean.mjs
// Pure ES6 implementation of libPVZ2.so PlantSpringbean.
// RTTI Inheritance: PlantSpringbean -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245c808 (121 virtual slots)
// Bound Solstice Entities: springbean

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { removePlantDirect } from "./NativePlantRemoval.mjs";
import { chooseNativeSpringBeanIdle } from "../anim/NativeWeightedRigIdle.mjs";
import { nativeRigStopSeconds } from "../anim/NativeRigVariants.mjs";

const SPRINGBEAN_WATER_OFFSETS = Object.freeze([
  [0, -1],
  [0, 1],
  [1, -1],
  [1, 1],
]);

function cppResolveSpringbeanPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSpringbeanProps(board, p, pProps) {
  // sub_eb2d08 (0xeb2d08) -> sub_616fe0 (0x616fe0): dynamic-casts Plant::m_propertySheet to SpringbeanProps
  if (pProps && typeof pProps === "object" && Object.keys(pProps).length > 0) {
    return pProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetClipDur(board, p, clipKey, fallbackSec) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && pam.clips && pam.clips[clipKey] && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipKey, fallbackSec);
  }
  return fallbackSec;
}

function cppResolvePfImpactTime(board, p) {
  // POPANIM_PLANT_SPRINGBEAN "plantfood" (95f @ 30fps): frame 58 = 1.9333s command "plantfood_impact"
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && typeof rig.getClipCommandEvents === "function") {
    const evs = rig.getClipCommandEvents(pam, "plantfood", p) || [];
    const hit = evs.find((e) => e && String(e.cmd || "").toLowerCase() === "plantfood_impact");
    if (hit && Number(hit.timeSec) > 0) {
      return Number(hit.timeSec);
    }
  }
  return 58.0 / 30.0;
}

function cppHasProximityTarget(self, board, p, props) {
  // sub_eb2c28 (0xeb2c28): checks SpringbeanProps::RectZombieProximity (+468: {-60, -90, 135, 130}) on plant row.
  // Any zombie in the rect readies it: the toss filter (vfunc_110) is only used by the contact scan of state 12
  if (!board || !p || !Array.isArray(board.zombies)) return false;
  const prox = props.RectZombieProximity || { mX: -60, mY: -90, mWidth: 135, mHeight: 130 };
  const posX = p.worldX != null && typeof board._screenToBoardX === "function"
    ? board._screenToBoardX(p.worldX)
    : (232.0 + Number(p.col || 0) * 64.0);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const posY = 222.0 + effRow * 76.0;
  const proxRect = {
    mX: Math.trunc(posX + Number(prox.mX ?? -60)),
    mY: Math.trunc(posY + Number(prox.mY ?? -90)),
    mWidth: Number(prox.mWidth ?? 135) | 0,
    mHeight: Number(prox.mHeight ?? 130) | 0,
  };
  for (let zi = 0; zi < board.zombies.length; zi++) {
    const z = board.zombies[zi];
    if (!z || z.row !== p.row || !(z.hp > 0) || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
    if (typeof board._getZombieCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
      const zHit = board._getZombieCollisionRectBoard(z);
      if (board._rectsOverlapStrictBoard(proxRect, zHit)) return true;
      if (typeof board._getZombieAttackRectBoard === "function") {
        const zAtk = board._getZombieAttackRectBoard(z);
        if (board._rectsOverlapStrictBoard(proxRect, zAtk)) return true;
      }
    } else {
      const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
      const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
      const cellW = Number((shared && shared.CELL_W) ?? 98.304);
      const px = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
      const bpx = cellW / 64.0;
      if (z.x >= px + Number(prox.mX ?? -60) * bpx && z.x <= px + (Number(prox.mX ?? -60) + Number(prox.mWidth ?? 135)) * bpx) {
        return true;
      }
    }
  }
  return false;
}

function cppFindContactTargets(self, board, p) {
  // PlantSpringbean::vfunc_36 (0xeb2eb8) -> PlantFramework::vfunc_22: queries Actions[0].RectTriggerRange ({-30, -50, 60, 60})
  if (!board || !p || !Array.isArray(board.zombies)) return [];
  const act0 = (p.actions && p.actions[0]) || {};
  const trig = act0.RectTriggerRange || { mX: -30, mY: -50, mWidth: 60, mHeight: 60 };
  const posX = p.worldX != null && typeof board._screenToBoardX === "function"
    ? board._screenToBoardX(p.worldX)
    : (232.0 + Number(p.col || 0) * 64.0);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const posY = 222.0 + effRow * 76.0;
  const trigRect = {
    mX: Math.trunc(posX + Number(trig.mX ?? -30)),
    mY: Math.trunc(posY + Number(trig.mY ?? -50)),
    mWidth: Number(trig.mWidth ?? 60) | 0,
    mHeight: Number(trig.mHeight ?? 60) | 0,
  };
  const pRect = typeof board._getPlantCollisionRectBoard === "function" ? board._getPlantCollisionRectBoard(p) : null;
  const hits = [];
  for (let zi = 0; zi < board.zombies.length; zi++) {
    const z = board.zombies[zi];
    if (!z || z.row !== p.row || !self.canTriggerAbilityNow(z, board)) continue;
    if (typeof board._getZombieCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
      const zHit = board._getZombieCollisionRectBoard(z);
      const zAtk = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(z) : zHit;
      if (
        board._rectsOverlapStrictBoard(trigRect, zHit) ||
        board._rectsOverlapStrictBoard(trigRect, zAtk) ||
        (pRect && board._rectsOverlapStrictBoard(pRect, zAtk))
      ) {
        hits.push(z);
      }
    } else {
      hits.push(z);
    }
  }
  return hits;
}

function cppBounceSpringbeanZombie(self, board, p, z, props, isPlantFood) {
  // sub_eb3138 (0xeb3138): deals weapon Damage (Actions[0].Damage = 1), evaluates Pirate water region offsets
  // g_data_0x2586e10 ({0,-1},{0,1},{1,-1},{1,1}) via sub_aad8f8 (0xaad8f8) multiplying KnockbackHeight by 5.0f
  // on downward row water toss (sub_eb3138), and launches parabolic knockback arc (KnockbackOffset=220, KnockbackHeight=260, KnockbackTime=1.0).
  if (!board || !p || !z || !self.canTriggerAbilityNow(z, board, isPlantFood)) return false;

  const act0 = (p.actions && p.actions[0]) || {};
  const sbDmg = Number(act0.Damage ?? 1);
  if (sbDmg > 0 && typeof board._damageZombie === "function") {
    board._damageZombie(z, sbDmg, true, [], false, {});
  }
  if (z.hp <= 0) return true;

  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((board && board.rows) ?? (shared && shared.ROWS) ?? 5);
  const cols = Number((board && board.cols) ?? (shared && shared.COLS) ?? 9);
  const bpx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));

  const kbOffBoard = Number(props.KnockbackOffset ?? 220.0);
  let kbHeightBoard = Number(props.KnockbackHeight ?? 260.0);
  const kbTimeSec = Math.max(0.15, Number(props.KnockbackTime ?? 1.0));

  const zRow = Math.max(0, Math.min(rows - 1, Math.round(z.visualRow ?? z.row ?? 0)));
  const zCol = Math.floor((z.x - lawnX) / cellW);
  // sub_eb3138: destination = zombie x + KnockbackOffset, never clamped to the lawn, so a bounce from the right
  // columns lands off screen (a hostile zombie there just walks back in)
  let dstX = Math.max(lawnX, z.x + kbOffBoard * bpx);
  let dstRow = zRow;

  const stageMod = board.catalog && board.catalog.levelModules && board.catalog.levelModules[board.stageId];
  const hasPlankPit = Boolean(stageMod && Array.isArray(stageMod.classChain) && stageMod.classChain.includes("PirateStageProperties"));
  if (hasPlankPit && self.canPlantBounceIntoWater()) {
    for (let oi = 0; oi < SPRINGBEAN_WATER_OFFSETS.length; oi++) {
      const [dc, dr] = SPRINGBEAN_WATER_OFFSETS[oi];
      const candCol = zCol + dc;
      const candRow = zRow + dr;
      if (candRow < 0 || candRow >= rows || candCol < 5 || candCol >= cols) continue;
      if (!(board.plankRows || []).includes(candRow)) {
        dstRow = candRow;
        const cellCenterX = lawnX + (candCol + 0.5) * cellW;
        dstX = dc === 0 ? (cellCenterX + (kbOffBoard * 0.5) * bpx) : cellCenterX;
        if (dr > 0) {
          // sub_eb3138: s9 = (offset.y > 0) ? (KnockbackHeight * 5.0f) : KnockbackHeight
          kbHeightBoard *= 5.0;
        }
        break;
      }
    }
  }

  z.eating = false;
  z.launchArc = {
    startX: z.x,
    endX: dstX,
    startRow: typeof z.visualRow === "number" ? z.visualRow : zRow,
    endRow: dstRow,
    cTosserHeightBoard: kbHeightBoard,
    apexPx: (0.25 * kbHeightBoard * kbTimeSec) * (cellH / 76.0),
    elapsed: 0,
    dur: kbTimeSec,
    parabolic: true,
  };
  return true;
}

function cppSyncSpringbeanPlantFields(self, p) {
  if (!p) return;
  p._sbState = self.m_state;
  p._sbPhaseElapsed = self._phaseElapsed;
  p._sbPhaseRem = self._phaseRem;
  p._sbIdleClip = self._idleClip;
  p._sbIdleElapsed = self._idleElapsed;
  p.heightCategory = self.getFrameworkHeight() === 1 ? "low" : "normal";
}

function cppTransitionSpringbeanState(self, board, p, props, nextState) {
  // sub_eb21d0 (0xeb21d0): transitions PlantSpringbean state [10..16], drives PlantAnimRig_Springbean clips,
  // arms AttackRecoveryTime (+0x1d0) in state 14, and emits Wwise SFX via sub_10b0608 (0x10b0608).
  const prevState = self.m_state;
  if (prevState === nextState) {
    cppSyncSpringbeanPlantFields(self, p);
    return prevState;
  }
  self.m_state = nextState;
  self._phaseElapsed = 0.0;
  if(nextState!==10&&p)clearNativeRigSamples(p);

  if (nextState === 10) {
    // sub_eb21d0 (0xeb21d0): state 16 -> 10 end notification (no Wwise audio media bank entry in Solstice OBB)
    self._phaseRem = 0.0;
    self._idleElapsed = 0.0;
    self._idleClip = chooseNativeSpringBeanIdle(board,self._lastUsedIdleClip??null);
    self._lastUsedIdleClip=self._idleClip;
    self._nativeIdleToken={};
    if(p){p._ccSkipBlendOnce=true;advanceNativeLoopSamples(board,p,board?._getPam?.("plant",p.id),self._idleClip,0,self._nativeIdleToken);}
    if (p) p.reloadTimer = 0;
  } else if (nextState === 11) {
    // sub_eb21d0: plays "attack" (30f = 1.0s) and "Play_SpringBean_Select"
    self._phaseRem = cppGetClipDur(board, p, "attack", 30.0 / 30.0);
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_SpringBean_Select");
    }
  } else if (nextState === 12) {
    // sub_eb21d0: loops crouched "idle3" (40f = 1.333s)
    self._phaseRem = 0.0;
  } else if (nextState === 13) {
    // sub_eb21d0: plays "attack2" (65f = 2.167s) and "Play_SpringBean_Activate"
    self._phaseRem = cppGetClipDur(board, p, "attack2", 65.0 / 30.0);
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_SpringBean_Activate");
    }
  } else if (nextState === 14) {
    // sub_eb21d0: loops "recover" for SpringbeanProps::AttackRecoveryTime (+0x1d0 = 10.0s)
    const pcat = p && (p.plantCat || (board && board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase())));
    const prof = pcat && board && typeof board._h2_resolvePlantTierProfile === "function"
      ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
      : null;
    const sleepDur = Math.max(
      0.5,
      Number(
        (prof && prof.suffixStats && prof.suffixStats.AttackRecoveryTime) ??
        (p && p.restCooldown) ??
        props.AttackRecoveryTime ??
        10.0
      )
    );
    self._phaseRem = sleepDur;
    self._wakeAtTime = Number((board && board.time) || 0.0) + sleepDur;
    if (p) p.reloadTimer = sleepDur;
  } else if (nextState === 15) {
    // sub_eb21d0: plays "recover2" (25f = 0.833s)
    self._phaseRem = cppGetClipDur(board, p, "recover2", 25.0 / 30.0);
    if (p) p.reloadTimer = 0;
  } else if (nextState === 16) {
    // sub_eb21d0: plays "plantfood" (95f = 3.167s) and "Play_SpringBean_PF"
    const pfDur = cppGetClipDur(board, p, "plantfood", 95.0 / 30.0);
    self._phaseRem = pfDur;
    self._pfImpactSec = cppResolvePfImpactTime(board, p);
    self._pfImpactFired = false;
    if (p) {
      p.reloadTimer = 0;
      p.pfTimer = pfDur;
      p.pfElapsed = 0;
    }
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_SpringBean_PF");
    }
  }

  cppSyncSpringbeanPlantFields(self, p);
  return nextState;
}

export class PlantSpringbean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c808",
    virtualSlotCount: 121,
    rttiChain: ["PlantSpringbean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["springbean"],
    referencedClipsAndEvents: ["plantfood_impact", "Play_Plant_SpringBean_Impact_Nitro"],
  });

  constructor(plantEntity, className = "PlantSpringbean") {
    super(plantEntity, className);
    this.m_animHandle = -1;
    this.m_state = 0;
    this._phaseElapsed = 0.0;
    this._phaseRem = 0.0;
    this._wakeAtTime = 0.0;
    this._idleClip = "idle";
    this._idleElapsed = 0.0;
    this._pfImpactSec = 58.0 / 30.0;
    this._pfImpactFired = false;
    this._cppInited = false;
  }

  // PlantSpringbean::vfunc_7 @ 0xeb21b8
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xeb21b8: resets m_plant->m_state (+0x9c = 0), sets m_animHandle (i32_10 = -1), and transitions to state 10 via sub_eb21d0.
    const p = cppResolveSpringbeanPlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveSpringbeanProps(b, p, tierProps);
    this.m_animHandle = -1;
    this.m_state = 0;
    this._pfImpactFired = false;
    this._cppInited = true;

    const sortOffset = this.getRenderSortOffset();
    const shadowOff = this.onZombieSteppedOnPlant();
    const shadowScale = this.getPlantArmingTimeScale();
    const waterBounce = Boolean(this.canPlantBounceIntoWater());
    if (p) {
      p.renderSortOffset = sortOffset;
      p.shadowOffset = shadowOff;
      p.shadowScale = shadowScale;
      p._canBounceIntoWater = waterBounce;
    }

    cppTransitionSpringbeanState(this, b, p, props, 10);
    return 1;
  }

  // PlantSpringbean::vfunc_36 @ 0xeb2eb8
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xeb2eb8: steps jump-table states 10..16 (0x1bf83b8) with sub_eb21d0 transitions, sub_eb2c28 proximity test,
    // PlantFramework::vfunc_22 contact scan, sub_eb3138 parabolic toss, and AttackRecoveryTime sleep wakeup.
    const p = cppResolveSpringbeanPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const props = cppResolveSpringbeanProps(b, p, pProps);
    if (!this._cppInited || this.m_state < 10 || this.m_state > 16) {
      this.initPlantFramework(b, null, props);
    }

    const rate = Number.isFinite(Number(chillRate)) ? Number(chillRate) : 1.0;
    const stepDt = Math.max(0.0, Number(dt || 0.0)) * (this.m_state === 16 ? 1.0 : rate);

    p.untargetableLow = Boolean(this.isPlantUntargetableLow());
    p._canFireWeapon = Boolean(this.canFireWeaponAction());

    if (this.m_state === 16) {
      this._phaseElapsed += stepDt;
      this._phaseRem -= stepDt;
      const pfEl = Math.max(this._phaseElapsed, Number(p.pfElapsed || 0.0));
      if (!this._pfImpactFired && pfEl >= this._pfImpactSec - 1e-5) {
        this.onPlantAnimEvent(b, "plantfood_impact", props);
      }
      if ((Number(p.pfTimer || 0.0) <= 0.0 && this._phaseElapsed > 0.05) || this._phaseRem <= 0.0) {
        this.onPlantFoodEnded(b);
      } else {
        cppSyncSpringbeanPlantFields(this, p);
      }
      return true;
    }

    let guardIter = 0;
    let prevLoopState = -1;
    do {
      prevLoopState = this.m_state;
      guardIter += 1;

      if (this.m_state === 10) {
        p.reloadTimer = 0;
        const idlePam=b._getPam?.("plant",p.id);
        const idleDur = nativeRigStopSeconds(idlePam,this._idleClip||"idle");
        this._idleElapsed += guardIter === 1 ? stepDt : 0.0;
        this._nativeIdleToken??={};
        advanceNativeLoopSamples(b,p,idlePam,this._idleClip||"idle",this._idleElapsed,this._nativeIdleToken);
        if (nativeRigPlaybackStopped(p,idlePam,this._idleClip||"idle",this._idleElapsed,idleDur)) {
          this._idleElapsed = 0;
          this._idleClip = chooseNativeSpringBeanIdle(b,this._lastUsedIdleClip??null);
          this._lastUsedIdleClip=this._idleClip;this._nativeIdleToken={};
          p._ccSkipBlendOnce=true;advanceNativeLoopSamples(b,p,idlePam,this._idleClip,0,this._nativeIdleToken);
        }
        if (cppHasProximityTarget(this, b, p, props)) {
          cppTransitionSpringbeanState(this, b, p, props, 11);
        }
      } else if (this.m_state === 11) {
        if (guardIter === 1) {
          this._phaseElapsed += stepDt;
          this._phaseRem -= stepDt;
        }
        if (this._phaseRem <= 0.0) {
          cppTransitionSpringbeanState(this, b, p, props, 12);
        }
      } else if (this.m_state === 12) {
        if (guardIter === 1) {
          this._phaseElapsed += stepDt;
        }
        const contacts = cppFindContactTargets(this, b, p);
        if (contacts.length > 0) {
          for (let ci = 0; ci < contacts.length; ci++) {
            cppBounceSpringbeanZombie(this, b, p, contacts[ci], props, false);
          }
          cppTransitionSpringbeanState(this, b, p, props, 13);
        } else if (!cppHasProximityTarget(this, b, p, props)) {
          cppTransitionSpringbeanState(this, b, p, props, 15);
        }
      } else if (this.m_state === 13) {
        if (guardIter === 1) {
          this._phaseElapsed += stepDt;
          this._phaseRem -= stepDt;
        }
        if (this._phaseRem <= 0.0) {
          cppTransitionSpringbeanState(this, b, p, props, 14);
        }
      } else if (this.m_state === 14) {
        if (guardIter === 1) {
          this._phaseElapsed += stepDt;
          this._phaseRem -= stepDt;
        }
        p.reloadTimer = Math.max(0.0, this._phaseRem);
        if (this._phaseRem <= 0.0) {
          p.reloadTimer = 0;
          cppTransitionSpringbeanState(this, b, p, props, 15);
        }
      } else if (this.m_state === 15) {
        if (guardIter === 1) {
          this._phaseElapsed += stepDt;
          this._phaseRem -= stepDt;
        }
        if (this._phaseRem <= 0.0) {
          cppTransitionSpringbeanState(this, b, p, props, 10);
        }
      }
    } while (this.m_state !== prevLoopState && guardIter < 4);

    cppSyncSpringbeanPlantFields(this, p);
    return true;
  }

  // PlantSpringbean::vfunc_40 @ 0xeb3848
  isInstantOrSingleUsePlant() {
    // 0xeb3848: returns (m_plant->m_state != 13) — accepts Plant Food in every state except active bounce state 13
    return this.m_state !== 13 ? 1 : 0;
  }

  // PlantSpringbean::vfunc_41 @ 0xeb385c
  activatePlantFood(board = null, ctx = {}) {
    // 0xeb385c: invokes PlantFramework_vfunc_41_0x7c8834 and enters state 16 via sub_eb21d0(this, 16)
    const p = (ctx && ctx.p) || cppResolveSpringbeanPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;
    const props = cppResolveSpringbeanProps(b, p, ctx && ctx.tierProps);
    if (!this._cppInited) {
      this.initPlantFramework(b, ctx && ctx.prof, props);
    }
    cppTransitionSpringbeanState(this, b, p, props, 16);
    return true;
  }

  // PlantSpringbean::vfunc_42 @ 0xeb3884
  onPlantFoodEnded(board = null) {
    // 0xeb3884: invokes PlantFramework_vfunc_42_0x7c8cc4 and transitions to state 10 via sub_eb21d0(this, 10)
    const p = cppResolveSpringbeanPlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveSpringbeanProps(b, p, null);
    cppTransitionSpringbeanState(this, b, p, props, 10);
    return true;
  }

  // PlantSpringbean::vfunc_57 @ 0xeb3840
  getRenderSortOffset() {
    // 0xeb3840: returns constant 1
    return 1;
  }

  // PlantSpringbean::vfunc_72 @ 0xeb2e78
  onZombieSteppedOnPlant() {
    // 0xeb2e78: loads float2 {-5.0f, 5.0f} matching PLANTPROPERTIES.json SpringbeanDefault ShadowOffset
    return { x: -5.0, y: 5.0 };
  }

  // PlantSpringbean::vfunc_73 @ 0xeb2e6c
  getPlantArmingTimeScale() {
    // 0xeb2e6c: loads float 0.6f matching PLANTPROPERTIES.json SpringbeanDefault ShadowScale
    return 0.6;
  }

  // PlantSpringbean::vfunc_76 @ 0xeb2e84
  canFireWeaponAction() {
    // 0xeb2e84: returns ((uint32_t)(m_state - 11) > 1) — false while ducking/poised in states 11..12
    return ((this.m_state - 11) >>> 0) > 1 ? 1 : 0;
  }

  // PlantSpringbean::vfunc_80 @ 0xeb2e9c
  getFrameworkHeight() {
    // 0xeb2e9c: returns ((uint32_t)(m_state - 11) < 2) ? 1 : 2 (low height while crouched in states 11..12, normal otherwise)
    return ((this.m_state - 11) >>> 0) < 2 ? 1 : 2;
  }

  // PlantSpringbean::vfunc_81 @ 0xeb3830
  isPlantIncapacitated(board = null) {
    // 0xeb3830: tail-calls sub_1273244(m_plant, 0x1000000000, 0) to destroy Springbean when crushed/rolled over
    const p = cppResolveSpringbeanPlant(this);
    const b = board || (p && p.m_board) || null;
    // Unlike the inherited PlantFramework v81, this override never consults
    // v87 (bite targetability), v76 (weapon permission), or the current state.
    return removePlantDirect(b, p, { flags: 0x1000000000 }) ? 1 : 0;
  }

  // PlantSpringbean::vfunc_86 @ 0xeb3624
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    // 0xeb3624: in state 16 on "plantfood_impact", queries all board zombies via sub_86f180, filters via sub_c3e8cc &
    // Zombie::vfunc_97(0) + opposite team mask, tosses each via sub_eb3138, and plays "Play_Plant_SpringBean_Impact_Nitro".
    const p = cppResolveSpringbeanPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_state !== 16) return 0;
    if (String(eventName || "") !== "plantfood_impact") return 0;
    if (this._pfImpactFired) return 1;

    this._pfImpactFired = true;
    const props = cppResolveSpringbeanProps(b, p, pProps);
    b.shakeTimer = Math.max(Number(b.shakeTimer || 0), 0.28);

    if (Array.isArray(b.zombies)) {
      const zSnap = b.zombies.slice();
      for (let zi = 0; zi < zSnap.length; zi++) {
        const z = zSnap[zi];
        if (!z || !this.canTriggerAbilityNow(z, b, true)) continue;
        cppBounceSpringbeanZombie(this, b, p, z, props, true);
      }
    }

    if (typeof b._playSfx === "function") {
      b._playSfx(PlantSpringbean.binaryMetadata.referencedClipsAndEvents[1]);
    }
    return 1;
  }

  // PlantSpringbean::vfunc_87 @ 0xeb360c
  isPlantUntargetableLow() {
    // 0xeb360c: returns ((m_state | 1) == 13) — untargetable during poised state 12 and active spring state 13
    return ((this.m_state | 1) === 13) ? 1 : 0;
  }

  // PlantSpringbean::vfunc_89 @ 0x1019a1c
  canPlantBounceIntoWater() {
    // 0x1019a1c: returns constant 1
    return 1;
  }

  // PlantSpringbean::vfunc_110 @ 0xeb2e1c
  canTriggerAbilityNow(zombie = null, board = null, isStrong = false) {
    // 0xeb2e1c: checks !zombie->vfunc_76() (not dying) and zombie->vfunc_97(0) (canBePlantTossed)
    if (!zombie) return 0;
    if (zombie.hp <= 0 || zombie.bleedingOut || zombie.mowedDown || zombie.hypnotized || zombie.isUnderDancerPiano) {
      return 0;
    }
    // Zombie::vfunc_97 (0xc4d2ec): argument 0 reads ZombiePropertySheet +0x7c = CanBePlantTossedStrong, argument 1
    // reads +0x7d = CanBePlantTossedWeak. PlantSpringbean (0xeb2e1c and the plant food toss at 0xeb36c0) always passes
    // 0, so a zombie with CanBePlantTossedStrong = false (e.g. the Dino Bully) is never bounced, plant food or not.
    void isStrong;
    // Consult the actual v97(0) where available in either engine mode: a
    // subclass can veto the toss independently of the reflected property.
    const native = typeof zombie.cppCall === "function" ? zombie.cppCall(97, 0)
      : typeof zombie.canBePlantTossed === "function" ? zombie.canBePlantTossed(0) : undefined;
    if (native !== undefined && !native) return 0;
    const p = cppResolveSpringbeanPlant(this);
    if (board && p && typeof board._h4_isValidSpringbeanTarget === "function") {
      return board._h4_isValidSpringbeanTarget(p, zombie, true) ? 1 : 0;
    }
    if (zombie.flying || zombie.isSpawnedFlying || (zombie.isStiltwalker && !zombie.stiltsLost)) {
      return 0;
    }
    return zombie.canBePlantTossedStrong === false ? 0 : 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk) {
    window.PvZ2Apk.PlantSpringbeanEs6 = PlantSpringbean;
    if (window.PvZ2Apk.RtClassRegistry) {
      installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSpringbean } }]);
    }
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
