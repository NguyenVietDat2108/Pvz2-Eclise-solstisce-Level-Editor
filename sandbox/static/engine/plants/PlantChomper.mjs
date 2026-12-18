/**
 * PlantChomper.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChomper.
 * RTTI Inheritance: PlantChomper -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24631a8 (121 virtual slots)
 * Bound Solstice Entities: chomper, custom_chomper
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantChomper extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24631a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantChomper", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["chomper", "custom_chomper"],
    referencedClipsAndEvents: ["PlantAnimRig_Chomper", "ChomperBite InstantKill", "swallow"],
  });

  constructor(plant) {
    super(plant);
    this.m_animStartTime = 3.4028235e38; // +0x10 (0x7f7fffff)
    this.m_suctionZombies = []; // +0x18..+0x28
    this.m_burpNudgedZombies = []; // +0x30..+0x40
    this.m_zombiesSuctioned = false; // +0x48
    this.m_gobbledZombiesCount = 0; // +0x4c
    this._chomperStateId = 4;
  }

  // sub_ed9980 @ 0xed9980: resolve ChomperProps (sub_61e4b0) from m_plant->m_propertySheet (+312)
  resolveResolveChomperPropsPlant(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr<BoardEntity> resolves to a live board entity
  resolveWeakPtr(board, entity) {
    if (!entity || entity.hp <= 0) return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && Array.isArray(b.zombies) && b.zombies.includes(entity)) return true;
    if (b && Array.isArray(b.gridItems) && b.gridItems.includes(entity)) return true;
    return Boolean(!b);
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is in a terminal dying/dead/mowed/flicked state (mask 2111 on state - 3)
  isZombieDyingOrDead(zombie) {
    if (!zombie) return true;
    if (zombie.hp <= 0 || zombie.dying || zombie.mowedDown || zombie.flickedOff || zombie.bleedingOut && (zombie.bleedTimer ?? 1) <= 0) {
      return true;
    }
    const st = Number(zombie.m_state ?? zombie.stateId ?? -1);
    const rel = st - 3;
    if (rel >= 0 && rel < 12 && ((2111 >>> rel) & 1) !== 0) return true;
    return false;
  }

  // sub_eda568 @ 0xeda568: prune dead/invalid/team-mismatched zombies from m_suctionZombies, releasing stun (sub_c420d0 / sub_c4bbb4)
  resolvePruneDeadInvalid(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!Array.isArray(this.m_suctionZombies) || !this.m_suctionZombies.length) return 0;
    const kept = [];
    for (let i = 0; i < this.m_suctionZombies.length; i++) {
      const z = this.m_suctionZombies[i];
      if (this.resolveWeakPtr(b, z) && !this.isZombieDyingOrDead(z) && !z.hypnotized) {
        kept.push(z);
      } else if (z) {
        z._suctionedByChomper = false;
      }
    }
    this.m_suctionZombies = kept;
    return kept.length;
  }

  // sub_ed8ae4 @ 0xed8ae4: gather up to NumberOfPlantfoodTargets (+0x1c4) lane zombies via sub_edaad0 for PF suction
  resolveGatherNumberOfPlantfoodTargetsLane(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveChomperPropsPlant(b);
    const maxTargets = Math.max(1, Number(props.NumberOfPlantfoodTargets ?? 5));
    this.m_suctionZombies = [];
    if (b && p && Array.isArray(b.zombies)) {
      const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const laneZ = b.zombies
        .filter((z) => z && z.row === p.row && !z.flying && this.canTriggerAbilityNow(z) && z.x > footX - 30.0 * BOARD_TO_PX)
        .sort((z1, z2) => z1.x - z2.x);
      for (let i = 0; i < laneZ.length && this.m_suctionZombies.length < maxTargets; i++) {
        const z = laneZ[i];
        z._suctionedByChomper = true;
        this.m_suctionZombies.push(z);
      }
    }
    this.m_zombiesSuctioned = this.m_suctionZombies.length > 0;
    return this.m_suctionZombies.length;
  }

  // sub_ed7e8c @ 0xed7e8c: transition Chomper state (+0x9c) across states 4, 10..19 and dispatch PlantAnimRig_Chomper clip
  resolveTransitionChomperState(board, nextState) {
    const p = this.m_plant;
    const prevState = this._chomperStateId;
    if (prevState === 13 || prevState === 18) {
      this.m_animStartTime = 3.4028235e38;
      this.m_burpNudgedZombies.length = 0;
    } else if (prevState === 17) {
      for (let i = 0; i < this.m_suctionZombies.length; i++) {
        const z = this.m_suctionZombies[i];
        if (z) z._suctionedByChomper = false;
      }
      this.m_suctionZombies.length = 0;
    }
    this._chomperStateId = nextState;
    if (p) p._cppChomperState = nextState;

    const clipByState = {
      11: "bite_end",
      12: "special",
      13: "special_idle",
      14: "special_end",
      15: "plantfood_on",
      16: "plantfood",
      17: "plantfood_off",
      18: "plantfood_burp",
      19: "plantfood_burp_end",
    };
    if (nextState === 13 || nextState === 18) {
      this.m_animStartTime = Number((board && board.simTime) || 0);
    }
    if (nextState === 16) {
      this.resolveGatherNumberOfPlantfoodTargetsLane(board);
    }
    if (p && clipByState[nextState]) {
      p._lastChomperRigClip = clipByState[nextState];
    }
    return nextState;
  }

  // sub_86f340 @ 0x86f340: query destructible/biteable obstacle GridItems (mask 4) inside weapon trigger rect
  resolveEntityFinderBoardQuery(board, triggerRect) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.gridItems)) return [];
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const minX = triggerRect && typeof triggerRect.minX === "number" ? triggerRect.minX : (footX - 30.0 * BOARD_TO_PX);
    const maxX = triggerRect && typeof triggerRect.maxX === "number" ? triggerRect.maxX : (footX + 100.0 * BOARD_TO_PX);
    const hits = [];
    for (let i = 0; i < b.gridItems.length; i++) {
      const g = b.gridItems[i];
      if (!g || g.row !== p.row) continue;
      const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      if (gx >= minX && gx <= maxX) hits.push(g);
    }
    return hits;
  }

  // sub_7d77d0 @ 0x7d77d0: pick lowest target-priority (+0x120 < 9) biteable GridItem where GridItem::vfunc_52() is true
  pickLowestTargetPriority(board, candidates) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    let best = null;
    let bestPrio = 9;
    for (let i = 0; i < candidates.length; i++) {
      const g = candidates[i];
      if (!g) continue;
      const ok = b && typeof b._h4_isBiteableObstacleGridItem === "function"
        ? b._h4_isBiteableObstacleGridItem(g)
        : Boolean(g.destructible && g.hp > 0);
      if (!ok) continue;
      const prio = Number(g.targetPriority ?? g.i32_120 ?? 1);
      if (prio < bestPrio) {
        bestPrio = prio;
        best = g;
      }
    }
    return best;
  }

  // vfunc_7 @ 0xed7e7c
  // Initializes m_animStartTime = FLT_MAX (0x7f7fffff) and m_zombiesSuctioned = false.
  initPlantFramework(board, prof = null, tierProps = null) {
    this.m_animStartTime = 3.4028235e38;
    this.m_zombiesSuctioned = false;
    this.m_gobbledZombiesCount = 0;
    this.m_suctionZombies.length = 0;
    this.m_burpNudgedZombies.length = 0;
    this._chomperStateId = 4;
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
  }

  // vfunc_24 @ 0xed9000
  // Evaluates weapon trigger rect (vfunc_75), queries lane GridItems (sub_86f340, mask 4), and selects priority target (sub_7d77d0).
  executeWeaponActions(board, triggerRect = null, actionIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    let rect = triggerRect;
    if (!rect && p) {
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const act = Array.isArray(p.actions) ? p.actions[actionIdx | 0] : null;
      const rSpec = act && act.RectTriggerRange;
      const leftPx = rSpec ? Math.abs(Math.min(0, Number(rSpec.mX ?? -30))) * BOARD_TO_PX : 30.0 * BOARD_TO_PX;
      const rightPx = rSpec ? Math.max(40, Number(rSpec.mX ?? -30) + Number(rSpec.mWidth ?? 130)) * BOARD_TO_PX : 100.0 * BOARD_TO_PX;
      rect = { minX: footX - leftPx, maxX: footX + rightPx };
    }
    const candidates = this.resolveEntityFinderBoardQuery(b, rect);
    return this.pickLowestTargetPriority(b, candidates);
  }

  // vfunc_36 @ 0xed916c
  // Steps PlantChomper state machine (10..19) against ChomperProps (sub_ed9980), PlantAnimRig_Chomper,
  // and "ChomperBite InstantKill" resistance evaluation. Returns false to BoardUpdate 60FPS loop so
  // live PlantFramework chew/burp/PF timers continue stepping cleanly alongside the C++ state fields.
  updatePlantAbility(board, dt = 0, pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = pProps || this.resolveResolveChomperPropsPlant(b);
    if (!p) return false;

    const rigName = p.animRigClass || "PlantAnimRig_Chomper";
    const instantKillRule = "ChomperBite InstantKill";
    p._chomperRigType = rigName;
    p._chomperInstantKillTag = instantKillRule;

    const chewTime = Math.max(0, Number(props.ChewTimeSeconds ?? p.chewTimeSeconds ?? 5.0));
    const burpTime = Math.max(0, Number(props.BurpingTimeSeconds ?? p.burpTimeSeconds ?? 1.0));
    const gobbleCap = Math.max(1, Number(props.GobbleCapacity ?? 1));
    p.gobbleCapacity = gobbleCap;

    if (p.chomperPfState) {
      const ph = p.chomperPfState.phase;
      this._chomperStateId = ph === "suction" ? 16 : (ph === "burp" ? 18 : 17);
    } else if ((p.chewTimer || 0) > 0 && chewTime > 0) {
      this._chomperStateId = 13;
    } else if ((p.burpTimer || 0) > 0 && burpTime > 0) {
      this._chomperStateId = 14;
    } else {
      this._chomperStateId = 4;
    }
    return false;
  }

  // vfunc_37 @ 0xeda2a4
  // Returns true iff Chomper is outside PlantFood states 15..19 (((state - 15) >>> 0) > 4).
  isAttackCooldownReady() {
    const p = this.m_plant;
    if (p && p.chomperPfState) return false;
    const st = Number((p && p._cppChomperState) ?? this._chomperStateId ?? 4);
    return ((st - 15) >>> 0) > 4;
  }

  // vfunc_40 @ 0x101b174
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation flag setup
  invokeBaseActivatePlantFood(board) {
    const p = this.m_plant;
    if (p) {
      p._isPlantFoodActive = true;
    }
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown cleanup
  invokeBaseOnPlantFoodEnded(board) {
    const p = this.m_plant;
    if (p) {
      p._isPlantFoodActive = false;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // vfunc_41 @ 0xeda204
  // Enters PF state 15 via sub_ed7e8c, invokes PlantFramework_vfunc_41_0x7c8834, sets lane PF suction lock,
  // and runs the full 60FPS suction + swallow + burp sequence when ctx is provided.
  activatePlantFood(board, ctx = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    this.resolveTransitionChomperState(b, 15);
    this.invokeBaseActivatePlantFood(b);
    if (this.m_plant) {
      this.m_plant._lanePfChomperActive = true;
    }
    if (!ctx) return true;

    const { p, pam, rigApi, prof, tierProps } = ctx;
    const onDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 30.0 / 30.0) : (30.0 / 30.0);
    const loopDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 29.0 / 30.0) : (29.0 / 30.0);
    const offDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 59.0 / 30.0) : (59.0 / 30.0);
    const burpClipDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_burp", 31.0 / 30.0) : (31.0 / 30.0);
    const burpEndDurCh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_burp_end", 21.0 / 30.0) : (21.0 / 30.0);
    const suctDur = onDurCh + loopDurCh;
    const swallowAndBurpDur = offDurCh + burpClipDurCh + burpEndDurCh;
    p._chomperState = null;
    p.chewTimer = 0;
    p.burpTimer = 0;
    p.pendingShotTimer = -1;
    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDurCh, loop: false },
      { clip: "plantfood", dur: loopDurCh, loop: true, oneLoopDur: loopDurCh },
      { clip: "plantfood_off", dur: offDurCh, loop: false },
      { clip: "plantfood_burp", dur: burpClipDurCh, loop: false },
      { clip: "plantfood_burp_end", dur: burpEndDurCh, loop: false },
    ];
    p.pfTimer = suctDur + swallowAndBurpDur;
    p.pfElapsed = 0;
    p.chomperPfState = {
      phase: "suction",
      rem: suctDur,
      offDur: offDurCh,
      burpDur: burpClipDurCh,
      burpEndDur: burpEndDurCh,
      maxTargets: Math.max(1, Number(tierProps.NumberOfPlantfoodTargets ?? 8)),
      gobbled: 0,
      bittenSet: new Set(),
    };
    b._w6b_stepChomperPf(p, prof, tierProps, 0);
    return true;
  }

  // vfunc_42 @ 0xeda25c
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and clears lane PF lock (+0x2b4 = 0).
  onPlantFoodEnded(board) {
    const p = this.m_plant;
    if (p) {
      p._lanePfChomperActive = false;
      p.chomperPfState = null;
    }
    this.resolveTransitionChomperState(board, 4);
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_59 @ 0xed8fe4
  // Transitions ready state (4) into attack state (10) via sub_ed7e8c.
  removePlantEntity(board) {
    const p = this.m_plant;
    const st = Number((p && p._cppChomperState) ?? this._chomperStateId ?? 4);
    if (st === 4) {
      return this.resolveTransitionChomperState(board, 10);
    }
    return st;
  }

  // vfunc_86 @ 0xeda2bc
  // Handles PopAnim command "swallow" during PF state 17: prunes m_suctionZombies (sub_eda568 / sub_5d8abc)
  // and applies PFChewDamage (+0x1ec from sub_ed9980) via Zombie::vfunc_35.
  onPlantAnimEvent(board, eventName = "", pProps = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const props = pProps || this.resolveResolveChomperPropsPlant(b);
    const cmd = String(eventName || "");
    if (cmd !== "swallow") return false;
    if (this._chomperStateId !== 17 && !(this.m_plant && this.m_plant.chomperPfState)) {
      return false;
    }

    this.resolvePruneDeadInvalid(b);
    const pfDmg = Math.max(0, Number(props.PFChewDamage ?? 1000.0));
    for (let i = 0; i < this.m_suctionZombies.length; i++) {
      const z = this.m_suctionZombies[i];
      if (!this.resolveWeakPtr(b, z)) continue;
      if (b && typeof b._damageZombie === "function") {
        b._damageZombie(z, pfDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
      } else {
        z.hp = Math.max(0, Number(z.hp || 0) - pfDmg);
      }
    }
    return true;
  }

  // vfunc_110 @ 0xed8fa8
  // Returns true when target zombie is alive (!sub_c3e204) and not untargetable/hypnotized ((u8_173 & 2) == 0).
  canTriggerAbilityNow(targetZombie) {
    if (!targetZombie || this.isZombieDyingOrDead(targetZombie)) return false;
    if (targetZombie.hypnotized || targetZombie.isUnderDancerPiano) return false;
    return ((Number(targetZombie.u8_173 || 0) & 2) === 0);
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantChomper") && p.chomperPfState) {
      board._w6b_stepChomperPf(p, prof, tierProps, dt);
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantChomper", PlantChomper, "PlantFramework", PlantChomper.binaryMetadata);
export default PlantChomper;
