/**
 * PlantGhostPepper.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGhostPepper.
 * RTTI Inheritance: PlantGhostPepper -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243dca8 (121 virtual slots)
 * Bound Solstice Entities: ghostpepper
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGhostPepper extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243dca8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGhostPepper", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["ghostpepper"],
    referencedClipsAndEvents: [
      "Play_Plant_GhostPepper_Attack_Stop_Loop",
      "use_action",
      "death_explosion",
      "attack_end",
      "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_OVERLAY",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_lastAttackTime = 0.0; // +0x10
    this.m_deathTime = 3.4028235e38; // +0x14 (0x7f7fffff until first haunt begins)
    this.m_attackFog = []; // +0x18: std::vector<RtWeakPtr<GhostPepperAttackAnim>>
    this.m_gpState = 10; // mirrors m_plant->m_state (+0x9c): 10=idle, 11=attack_start, 12=plantfood, 13=haunting, 15=attack_end, 16=dying
  }

  // sub_edc70c @ 0xedc70c: resolve GhostPepperProps property sheet
  resolveResolveGhostPepperPropsProperty(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      DamagePerPulse: Number(tierProps.DamagePerPulse ?? 50.0),
      RateOfDamagePulsing: Math.max(0.05, Number(tierProps.RateOfDamagePulsing ?? 3.0)),
      ChainDamage: Number(tierProps.ChainDamage ?? 20.0),
      NumChainJumps: Math.max(0, Number(tierProps.NumChainJumps ?? 1)),
      Lifetime: Math.max(1.0, Number(tierProps.Lifetime ?? 200.0)),
      DeathExplosionDamage: Number(tierProps.DeathExplosionDamage ?? 200.0),
      DeathExplosionRadius: Math.max(1.0, Number(tierProps.DeathExplosionRadius ?? 200.0)),
      PlantfoodDamageMult: Number(tierProps.PlantfoodDamageMult ?? 3.0),
      PlantfoodDamageRadiusMult: Number(tierProps.PlantfoodDamageRadiusMult ?? 3.0),
    };
  }

  // sub_1271eac @ 0x1271eac: check whether plant is invulnerable/untargetable (+0x128 or vfunc_87)
  resolveEacCheckWhether() {
    const p = this.m_plant;
    if (!p) return true;
    return Boolean(p.invulnerable || this.isPlantUntargetableLow());
  }

  // sub_ab5ab4 @ 0xab5ab4: check whether Board state (+0xe0) is non-combat / intro / paused (bitmask 3200 or state 13)
  resolveCheckWhetherBoard(board) {
    if (!board) return false;
    return Boolean(board.paused || (board.mode && board.mode !== "battle"));
  }

  // sub_7ca638 @ 0x7ca638: PopCap TodCurves evaluation (curve 1 = linear u, curve 2 = quadratic)
  resolveCaPopCapEasing(curveId, u) {
    const t = u < 0 ? 0 : (u > 1 ? 1 : u);
    if (curveId === 1) return t;
    if (curveId === 2) return t * t;
    return (t + t) - t * t;
  }

  // sub_153bc20 @ 0x153bc20: pack Color(r, g, b, a)
  resolveBcPackColor(r, g, b, a) {
    return { r: r | 0, g: g | 0, b: b | 0, a: Math.max(0, Math.min(255, a | 0)) };
  }

  // sub_9e06dc @ 0x9e06dc: apply packed RGBA color to PlantAnimRig
  resolveDcApplyRGBA(colorObj) {
    if (this.m_plant && colorObj) {
      this.m_plant._ghostFlickerColor = colorObj;
    }
    return colorObj;
  }

  // sub_abb938 @ 0xabb938: Board render order formula base + row * 16000 + offset
  resolveBoardRenderOrder(baseLayer, row, xOrderOffset) {
    return (baseLayer | 0) + ((row | 0) * 16000) + (xOrderOffset | 0);
  }

  // sub_a38d18 @ 0xa38d18: Wwise AudioMgr event post
  invokePostEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_1273244 @ 0x1273244: remove Ghost Pepper after fade-out completes
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return false;
    p._ghostPepperFadedOut = true;
    if (board && Array.isArray(board.plants)) {
      p.hp = 0;
    }
    return true;
  }

  // sub_edc0dc @ 0xedc0dc: transition all active GhostPepperAttackAnim fog overlays to "attack_end" and clear vector
  resolveTransitionAllActive() {
    for (let i = 0; i < this.m_attackFog.length; i++) {
      const fog = this.m_attackFog[i];
      if (fog && typeof fog === "object") {
        fog.clip = "attack_end";
      }
    }
    this.m_attackFog.length = 0;
    return true;
  }

  // sub_edbc50 @ 0xedbc50: Ghost Pepper state transition dispatcher (states 10..16)
  resolveGhostPepperState(board, nextState, mutateLive = false) {
    const st = Number(nextState);
    if (this.m_gpState === st) return st;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const pfActive = Boolean(p && (p.pfTimer || 0) > 0);
    if (this.m_gpState === 13) {
      this.resolveTransitionAllActive();
      if (pfActive) {
        this.m_deathTime = 3.4028235e38;
      }
    }
    this.m_gpState = st;
    if (st === 13) {
      const now = b && typeof b.simTime === "number" ? b.simTime : 0;
      this.m_lastAttackTime = now;
      if (this.m_deathTime >= 3.4028234e38 && !pfActive) {
        const props = this.resolveResolveGhostPepperPropsProperty(b);
        this.m_deathTime = now + props.Lifetime;
      }
      this.m_attackFog.push({
        pam: "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_OVERLAY",
        clip: "attack_start",
        row: p ? p.row : 0,
      });
    } else if (st === 16 && mutateLive && p) {
      p._ghostDyingState = true;
    }
    return st;
  }

  // sub_edc52c @ 0xedc52c: proximity scan while idle (state 10) -> transitions to state 11 when target enters haunt range
  resolveProximityScanWhile(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const hasTarget = b.zombies.some(
      (z) => z && z.hp > 0 && !z.hypnotized && !z.mowedDown && z.row === p.row && Math.abs(z.x - px) <= CELL_W * 1.75,
    );
    if (hasTarget && this.m_gpState !== 11) {
      this.resolveGhostPepperState(b, 11, false);
      return true;
    }
    return false;
  }

  // sub_edc618 @ 0xedc618: periodic haunt pulse check while in state 13
  resolvePeriodicHauntPulse(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return false;
    const props = this.resolveResolveGhostPepperPropsProperty(b);
    const now = typeof b.simTime === "number" ? b.simTime : 0;
    if (this.m_lastAttackTime + props.RateOfDamagePulsing < now) {
      this.m_lastAttackTime += props.RateOfDamagePulsing;
      const { LAWN_X, CELL_W } = getApkShared();
      const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const stillHasTarget = Array.isArray(b.zombies) && b.zombies.some(
        (z) => z && z.hp > 0 && !z.hypnotized && Math.abs(z.row - p.row) <= ((p.pfTimer || 0) > 0 ? 1 : 0) && Math.abs(z.x - px) <= CELL_W * 2.2,
      );
      if (!stillHasTarget && !((p.pfTimer || 0) > 0)) {
        this.resolveGhostPepperState(b, 15, false);
      }
      return true;
    }
    return false;
  }

  // sub_eddb0c @ 0xeddb0c: execute DeathExplosionDamage radial blast over DeathExplosionRadius on "death_explosion"
  resolveExecuteDeathExplosionDamageRadial(board, applyLiveDamage = false) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.zombies)) return 0;
    const props = this.resolveResolveGhostPepperPropsProperty(b);
    const { LAWN_X, CELL_W } = getApkShared();
    const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const radTiles = props.DeathExplosionRadius >= 10 ? (Math.sqrt(props.DeathExplosionRadius) * 0.25) : props.DeathExplosionRadius;
    const rowHalf = Math.max(1, Math.floor(radTiles));
    const maxDx = Math.max(CELL_W * 1.5, radTiles * CELL_W);
    let hitCount = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.mowedDown) continue;
      if (Math.abs(z.row - p.row) <= rowHalf && Math.abs(z.x - px) <= maxDx) {
        hitCount++;
        if (applyLiveDamage && typeof b._damageZombie === "function") {
          b._damageZombie(z, props.DeathExplosionDamage, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      }
    }
    return hitCount;
  }

  // sub_7c8834 @ 0x7c8834: delegate base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: delegate base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_7ca164 @ 0x7ca164: clone/normalize DamageInfo struct
  clonePlantStateSnapshot(dmgInfo) {
    return Object.assign({ amount: 0, flags: 0 }, dmgInfo || {});
  }

  // vfunc_7 @ 0xedbbe4
  // Resets Ghost Pepper state to 10 (cleaning active fog via sub_edc0dc if state 13) and arms m_deathTime = FLT_MAX.
  initPlantFramework(_board, _prof = null, _tierProps = null) {
    if (this.m_gpState !== 10) {
      if (this.m_gpState === 13) {
        this.resolveTransitionAllActive();
      }
      this.m_gpState = 10;
    }
    this.m_deathTime = 3.4028235e38;
    return this.m_gpState;
  }

  // vfunc_12 @ 0xedc868
  // Computes Ghost Pepper render sort order via sub_abb938(409000, row, int(800.0f - posX)).
  onPlantRemoving() {
    const p = this.m_plant;
    const row = p ? (p.row | 0) : 0;
    const posX = p ? Number(p.posX ?? (232.0 + (p.col || 0) * 64.0)) : 232.0;
    return this.resolveBoardRenderOrder(409000, row, Math.trunc(800.0 - posX));
  }

  // vfunc_30 @ 0xedc020
  // Stops active attack fog (sub_edc0dc) and posts "Play_Plant_GhostPepper_Attack_Stop_Loop" (sub_a38d18).
  onPlantConditionChanged(board) {
    this.resolveTransitionAllActive();
    return this.invokePostEvent(board, "Play_Plant_GhostPepper_Attack_Stop_Loop");
  }

  // vfunc_36 @ 0xedc27c
  // Updates Ghost Pepper lifetime expiry (sub_1271eac, sub_edbc50), haunt target/pulse state (sub_ab5ab4, sub_edc52c, sub_edc618),
  // and cosine alpha flicker (sub_edc70c, sub_7ca638, sub_153bc20, sub_9e06dc). Returns false so BoardUpdate's 60FPS loop continues.
  updatePlantAbility(board, _dt = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return false;
    const now = typeof b.simTime === "number" ? b.simTime : 0;
    if (!this.resolveCheckWhetherBoard(b) && !this.resolveEacCheckWhether()) {
      if (now >= this.m_deathTime) {
        this.resolveGhostPepperState(b, 16, false);
      }
    }
    if (this.m_gpState === 13) {
      this.resolvePeriodicHauntPulse(b);
    } else if (this.m_gpState === 10 && !this.resolveCheckWhetherBoard(b)) {
      this.resolveProximityScanWhile(b);
    }
    this.resolveDcApplyRGBA(this.resolveBcPackColor(255, 255, 255, 255));
    if (this.m_deathTime < 3.4028234e38) {
      const props = this.resolveResolveGhostPepperPropsProperty(b);
      const rem = this.m_deathTime - now;
      if (rem > 0.0 && rem < props.Lifetime) {
        const u = 1.0 - rem / props.Lifetime;
        const u4x2 = 2.0 * u * u * u * u;
        const wave = (Math.cos(u4x2 * 3.1415927 * 20.0) + 1.0) * 0.5;
        let alpha = 255;
        if (wave <= 0.0) {
          alpha = 102;
        } else if (wave < 1.0) {
          const curved = this.resolveCaPopCapEasing(1, wave);
          alpha = Math.trunc((curved * 0.6 + 0.4) * 255.0);
        }
        this.resolveDcApplyRGBA(this.resolveBcPackColor(255, 255, 255, alpha));
      }
    }
    return false;
  }

  // vfunc_40 @ 0xedc268
  // Can receive Plant Food while not in dying explosion state 16.
  isInstantOrSingleUsePlant() {
    return this.m_gpState !== 16;
  }

  // vfunc_41 @ 0xedd844
  // Delegates PlantFramework_vfunc_41_0x7c8834 (0x7c8834), clears state-13 fog via sub_edc0dc, sets m_gpState = 12,
  // and runs the live 60FPS 3-lane Ghost Pepper Plant Food haunt sequence.
  activatePlantFood(board, ctx = null) {
    if (this.m_gpState !== 12) {
      if (this.m_gpState === 13) {
        this.resolveTransitionAllActive();
        this.m_deathTime = 3.4028235e38;
      }
      this.m_gpState = 12;
    }
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    p.timedLifetimeRem = Math.max(p.timedLifetimeRem || 0, Number((tierProps && tierProps.Lifetime) || 30.0));
    const pfActGp = (p.actions && p.actions[1]) || null;
    const playCntGp = Math.max(1, Number((tierProps && tierProps.PlantFoodPlayCount) || 3));
    const stDurGp = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 24.0 / 30.0)
      : (24.0 / 30.0);
    const oneLoopGp = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 30.0 / 30.0)
      : (30.0 / 30.0);
    const enDurGp = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 33.0 / 30.0)
      : (33.0 / 30.0);
    const startAtGp = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_start", ["use_action"], 12.0 / 30.0)
      : (12.0 / 30.0);
    const loopDurGp = playCntGp * oneLoopGp;
    const tickIvGp = Math.max(0.05, Number((pfActGp && (pfActGp.CooldownTimeMax || pfActGp.CooldownTimeMin)) || 0.2));
    const tickDmgGp = Number((pfActGp && (pfActGp.DamagePF ?? pfActGp.Damage)) ?? p.pfDamage ?? 160);
    const rrGp = (pfActGp && pfActGp.RectTriggerRange) || { mX: -85, mY: -115, mWidth: 245, mHeight: 205 };
    const minGpX = cx + Number(rrGp.mX ?? -85) * BOARD_TO_PX;
    const maxGpX = minGpX + Number(rrGp.mWidth ?? 245) * BOARD_TO_PX;
    const rowSpanGp = Number(rrGp.mHeight ?? 205) > 110 ? 1 : 0;
    p._pfClipSeq = [
      { clip: "plantfood_start", dur: stDurGp, loop: false },
      { clip: "plantfood_loop", dur: loopDurGp, loop: true, oneLoopDur: oneLoopGp },
      { clip: "plantfood_end", dur: enDurGp, loop: false },
    ];
    p.pfTimer = stDurGp + loopDurGp + enDurGp;
    p.pfElapsed = 0;
    const activeSpanGp = (stDurGp - startAtGp) + loopDurGp;
    const ticksGp = Math.max(1, Math.round(activeSpanGp / tickIvGp));
    for (let ti = 0; ti < ticksGp; ti++) {
      board.pendingAmbushActions.push({
        rem: startAtGp + ti * tickIvGp,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const gz = board.zombies[zi];
            if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.bleedingOut || gz.mowedDown) continue;
            if (Math.abs(gz.row - p.row) <= rowSpanGp && gz.x >= minGpX - 10 && gz.x <= maxGpX + 10) {
              board._damageZombie(gz, tickDmgGp, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
            }
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xedd8ac
  // Restores m_gpState = 10 (clearing active fog via sub_edc0dc if state 13) and calls PlantFramework_vfunc_42_0x7c8cc4 (0x7c8cc4).
  onPlantFoodEnded(board) {
    if (this.m_gpState !== 10) {
      if (this.m_gpState === 13) {
        this.resolveTransitionAllActive();
      }
      this.m_gpState = 10;
    }
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_61 @ 0xedd914
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_62 @ 0xedd91c
  canBeCrushedOrPushed() {
    return 0;
  }

  // vfunc_76 @ 0x101b290
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_77 @ 0xedd964
  // Clones incoming DamageInfo (sub_7ca164); if lethal (>= m_plant->m_hp), clamps to hp - 1.0f and enters state 16 (sub_edbc50).
  getWeaponSpawnOffset(dmgInfo = null, board = null) {
    const out = this.clonePlantStateSnapshot(dmgInfo);
    const curHp = Number((this.m_plant && this.m_plant.hp) ?? 300.0);
    if (out.amount >= curHp) {
      out.amount = curHp - 1.0;
      this.resolveGhostPepperState(board, 16, true);
    }
    return out;
  }

  // vfunc_81 @ 0xedd924
  // Checks sub_1271eac; if targetable, transitions straight to death-explosion state 16 via sub_edbc50.
  isPlantIncapacitated(board = null) {
    if (this.resolveEacCheckWhether()) return true;
    this.resolveGhostPepperState(board, 16, true);
    return false;
  }

  // vfunc_86 @ 0xedda68
  // Dispatches PAM events "use_action" -> state 13 (sub_edbc50) and "death_explosion" -> radial blast (sub_eddb0c).
  onPlantAnimEvent(board, eventName) {
    const ev = String(eventName || "");
    if (ev === "use_action") {
      this.resolveGhostPepperState(board, 13, false);
      return true;
    }
    if (ev === "death_explosion") {
      this.resolveExecuteDeathExplosionDamageRadial(board, false);
      return true;
    }
    return false;
  }

  // vfunc_87 @ 0xedc890
  // Untargetable once Ghost Pepper enters state 16 (dying explosion / fade-out).
  isPlantUntargetableLow() {
    return this.m_gpState === 16;
  }

  // vfunc_96 @ 0xeddf28
  // Handles onAnimStoppedCallback: "Fade_out" destroys plant via sub_1273244; "attack_end" cleans up fog (sub_edc0dc) and resets to state 10.
  syncPlantAnimRigClips(clipName, board = null) {
    const c = String(clipName || "");
    if (c === "Fade_out") {
      return this.destroyOwningPlant(board);
    }
    if (c === "attack_end" && this.m_plant && typeof this.m_plant.ensureAnimRig === "function") {
      this.m_plant.ensureAnimRig().releaseAuthoritative();
    }
    if (this.m_gpState !== 10) {
      if (this.m_gpState === 13) {
        this.resolveTransitionAllActive();
        if (this.m_plant && (this.m_plant.pfTimer || 0) > 0) {
          this.m_deathTime = 3.4028235e38;
        }
      }
      this.m_gpState = 10;
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantGhostPepper", PlantGhostPepper, "PlantFramework", PlantGhostPepper.binaryMetadata);
export default PlantGhostPepper;
