/**
 * ZombieEightiesGlitter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesGlitter.
 * RTTI Inheritance: ZombieEightiesGlitter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d1480 (204 virtual slots)
 * Bound Solstice Entities: eighties_glitter, protect_glitter, eighties_glitter_8bit, eighties_glitter_template
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieEightiesGlitter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d1480",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieEightiesGlitter",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "eighties_glitter",
      "protect_glitter",
      "eighties_glitter_8bit",
      "eighties_glitter_template",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT",
      "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK",
      "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_lastApplicationTime = 0.0;
    this.m_isMyJamOn = false;
    this.m_isStreetZombie = false;
    this.m_isRainbowEffectShowing = false;
    this.m_rainbowAttachedEffects = new Map();
  }

  // sub_b32f60 (0xb32f60): resolve ZombieEightiesGlitterProps from m_props (+0x440 / 1088)
  resolveResolveZombieEightiesGlitterPropsProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return new ZombieEightiesGlitterProps();
  }

  // sub_c3e204 (0xc3e204): Zombie::IsDeadOrDying
  isZombieDyingOrDead() {
    if (this.hp <= 0 || this.bleedingOut || this.mowedDown) return true;
    const st = Number(this.m_state);
    return st >= 3 && st <= 14 && st !== 10;
  }

  // sub_c4d664 (0xc4d664): Zombie::IsElectrocutedOrPlantTossed (m_state == 8)
  resolveZombieIsElectrocutedOrPlantTossedState() {
    return Number(this.m_state) === 8;
  }

  // sub_c3e43c (0xc3e43c): Zombie::IsInState(stateId)
  resolveZombieIsInStateStateId(stateId) {
    return Number(this.m_state) === Number(stateId);
  }

  // sub_c3e44c (0xc3e44c): Zombie::HasCondition(condId)
  hasZombieConditionFlag(condId) {
    return Boolean(this.m_conditions && this.m_conditions[condId]);
  }

  // sub_c419d4 (0xc419d4): Zombie::IsIncapacitated
  isimmobilized() {
    return this.isZombieDyingOrDead() || (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0;
  }

  // sub_c3d7a0 @ 0xc3d7a0: Zombie::updateEntity (vfunc_29)
  invokeBaseUpdateEntity(board, dt, spdFactor, zProps) {
    return super.updateEntity(board, dt, spdFactor, zProps);
  }

  // sub_c5082c @ 0xc5082c: Zombie::updateEating (vfunc_127)
  invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    return super.updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // sub_c54a30 @ 0xc54a30: Zombie::exitStateRiseFromGround (vfunc_158)
  invokeBaseExitStateRiseFromGround(board) {
    return typeof super.exitStateRiseFromGround === "function" ? super.exitStateRiseFromGround(board) : undefined;
  }

  // sub_c3d644 @ 0xc3d644: Zombie::getWalkSpeed (vfunc_168)
  invokeBaseGetWalkSpeed(board) {
    return typeof super.getWalkSpeed === "function" ? super.getWalkSpeed(board) : Number(this.speed || 0);
  }

  // sub_c3d428 (0xc3d428): Zombie::SetState
  transitionZombieState(board, stateId, forceRestart = false) {
    const nextState = Number(stateId);
    if (!forceRestart && Number(this.m_state) === nextState) return this;
    this.m_state = nextState;
    this.m_stateElapsed = 0;
    return this;
  }

  // sub_b326ec (0xb326ec): attach front (-500 z) or back (-2500 z) rainbow effect node at (285.0, 78.0)
  resolveAttachFrontBack(nodeKey, clipName, isFront, playOnce) {
    if (!this.m_rainbowAttachedEffects.has(nodeKey)) {
      const pamName = isFront
        ? "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT"
        : "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK";
      this.m_rainbowAttachedEffects.set(nodeKey, {
        pam: pamName,
        clip: clipName,
        offsetX: 285.0,
        offsetY: 78.0,
        zOffset: isFront ? -500 : -2500,
        playOnce: Boolean(playOnce),
      });
    }
    return this.m_rainbowAttachedEffects.get(nodeKey);
  }

  // sub_b3247c (0xb3247c): show rainbow intro attached effects
  resolveShowRainbowIntro() {
    if (!this.m_isRainbowEffectShowing) {
      this.m_isRainbowEffectShowing = true;
      this.resolveAttachFrontBack("rainbow_front_intro", "intro", true, true);
      this.resolveAttachFrontBack("rainbow_back_intro", "intro", false, true);
    }
    return this.m_isRainbowEffectShowing;
  }

  // sub_b32984 (0xb32984): remove active rainbow effects and play rainbow outro effects
  resolveRemoveActiveRainbow() {
    if (this.m_isRainbowEffectShowing) {
      this.m_isRainbowEffectShowing = false;
      this.m_rainbowAttachedEffects.delete("rainbow_front_intro");
      this.m_rainbowAttachedEffects.delete("rainbow_back_intro");
      this.m_rainbowAttachedEffects.delete("rainbow_front");
      this.m_rainbowAttachedEffects.delete("rainbow_back");
      this.resolveAttachFrontBack("rainbow_front_outro", "outro", true, true);
      this.resolveAttachFrontBack("rainbow_back_outro", "outro", false, true);
    }
    return this.m_isRainbowEffectShowing;
  }

  // sub_b32b74 (0xb32b74) -> sub_b32d70 (0xb32d70): transition finished rainbow intro into looping rainbow_front / rainbow_back
  resolveTransitionFinishedRainbow() {
    const hasIntro = this.m_rainbowAttachedEffects.has("rainbow_front_intro");
    const hasLoop = this.m_rainbowAttachedEffects.has("rainbow_front");
    if (!hasIntro && !hasLoop) {
      this.resolveAttachFrontBack("rainbow_front", "animation", true, false);
      this.resolveAttachFrontBack("rainbow_back", "animation", false, false);
    } else if (hasIntro && !hasLoop) {
      this.m_rainbowAttachedEffects.delete("rainbow_front_intro");
      this.m_rainbowAttachedEffects.delete("rainbow_back_intro");
      this.resolveAttachFrontBack("rainbow_front", "animation", true, false);
      this.resolveAttachFrontBack("rainbow_back", "animation", false, false);
    }
    return true;
  }

  // sub_b33258 (0xb33258): apply 0.24s invulnerability condition (cond 40) every 0.20s across RainbowTrailLength behind Glitter
  resolveApplyInvulnerabilityCondition(board, zProps = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const nowT = Number(b.time || 0);
    if (typeof this._glitterNextTrailAt !== "number" || nowT >= this._glitterNextTrailAt || nowT >= this.m_lastApplicationTime + 0.2) {
      this._glitterNextTrailAt = nowT + 0.20;
      this.m_lastApplicationTime = nowT;
      const props = this.resolveResolveZombieEightiesGlitterPropsProps(b, zProps);
      const trailLenBu = Math.max(64, Number(this.rainbowTrailLength || props.RainbowTrailLength || 200));
      const glitBx = typeof b._screenToBoardX === "function"
        ? Math.trunc(b._screenToBoardX(this.x))
        : Math.trunc(200.0 + ((this.x - LAWN_X) / CELL_W) * 64.0);
      const minTrailBx = glitBx + 20;
      const maxTrailBx = glitBx + 20 + trailLenBu;
      const protectUntil = nowT + 0.24;
      for (let oi = 0; oi < b.zombies.length; oi++) {
        const ally = b.zombies[oi];
        if (ally && ally !== this && !ally.hypnotized && ally.hp > 0 && !ally.bleedingOut && ally.row === this.row) {
          const aHit = typeof b._getZombieCollisionRectBoard === "function" ? b._getZombieCollisionRectBoard(ally) : null;
          const allyLeftBx = aHit ? aHit.mX : (Math.trunc(200.0 + ((ally.x - LAWN_X) / CELL_W) * 64.0) - 10);
          const allyRightBx = aHit ? (aHit.mX + aHit.mWidth) : (allyLeftBx + 20);
          if (allyRightBx >= minTrailBx && allyLeftBx <= maxTrailBx) {
            ally._glitterProtectedUntil = Math.max(ally._glitterProtectedUntil || 0, protectUntil);
          }
        }
      }
    }
    return true;
  }

  // sub_133566c (0x133566c): RTTI check for PlantGroup / plant entity
  resolvePlantGroupRTTICheck(target) {
    if (!target || typeof target !== "object") return false;
    if (typeof target.col === "number" && !target.isZombie) return true;
    const chain = Array.isArray(target.classChain) ? target.classChain : [];
    return chain.includes("PlantGroup") || chain.includes("Plant");
  }

  // sub_d82204 (0xd82204): RTTI check for GridItemZombiePotion
  resolveRTTICheckGridItemZombiePotion(target) {
    if (!target || typeof target !== "object") return false;
    const chain = Array.isArray(target.classChain) ? target.classChain : [];
    return chain.includes("GridItemZombiePotion") || String(target.typeName || "").includes("zombiepotion");
  }

  // sub_13387d4 (0x13387d4): check whether plant target is invulnerable or executing Plant Food
  checkWhetherPlantTarget(targetPlant) {
    if (!targetPlant) return false;
    return Boolean(targetPlant.invulnerable || targetPlant.isMint || (targetPlant.pfTimer || 0) > 0);
  }

  // sub_b33658 (0xb33658) -> sub_b33b38 (0xb33b38): skate-crush target and spawn POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT
  resolveSkateCrushTarget(board, target) {
    const b = board || this.m_board;
    if (!b || !target) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
    const gpx = target.worldX ?? (LAWN_X + (Number(target.col || 0) + 0.5) * CELL_W);
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT");
    }
    if (Array.isArray(b.splats)) {
      b.splats.push({
        pam: "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT",
        clip: "animation",
        x: gpx,
        y: LAWN_Y + (Number(target.row || 0) + PLANT_CELL_Y) * CELL_H,
        scale: 0.95,
        elapsed: 0,
        dur: 0.65,
      });
    }
    if (typeof b._squishPlant === "function") {
      b._squishPlant(target, this, 999999);
    }
    return true;
  }

  // vfunc_29 @ 0xb33198
  updateEntity(board, dt, spdFactor, zProps) {
    const b = board || this.m_board;
    if (b && typeof b._h3_ensureZombieEngineIndex === "function") {
      b._h3_ensureZombieEngineIndex();
    }
    const chainSet = new Set(Array.isArray(this.classChain) ? this.classChain : []);
    const jamOn = Boolean(this.jamActive || this.m_isMyJamOn);
    const canProjectRainbow =
      (this.isGlitter || chainSet.has("ZombieEightiesGlitter") || true) &&
      !this.m_isStreetZombie &&
      !this.isZombieDyingOrDead() &&
      !this.hypnotized &&
      !this.resolveZombieIsElectrocutedOrPlantTossedState() &&
      !this.launchArc &&
      jamOn &&
      !this.resolveZombieIsInStateStateId(9);

    if (canProjectRainbow) {
      this.resolveShowRainbowIntro();
      this.resolveApplyInvulnerabilityCondition(b, zProps);
      this.resolveTransitionFinishedRainbow();
    } else if (this.isZombieDyingOrDead() || this.hypnotized || this.resolveZombieIsElectrocutedOrPlantTossedState() || !jamOn) {
      this.resolveRemoveActiveRainbow();
    }

    return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
  }

  // vfunc_64 @ 0xb32390
  isJamActive(_board = null) {
    this.m_isMyJamOn = true;
    this.jamActive = true;
    if (
      !this.m_isStreetZombie &&
      !this.isZombieDyingOrDead() &&
      !this.hypnotized &&
      !this.resolveZombieIsElectrocutedOrPlantTossedState() &&
      this.m_isMyJamOn &&
      !this.resolveZombieIsInStateStateId(9)
    ) {
      this.resolveShowRainbowIntro();
    }
    return true;
  }

  // vfunc_65 @ 0xb32630
  getJamSpeedMultiplier() {
    this.m_isMyJamOn = false;
    this.jamActive = false;
    return 1.0;
  }

  // vfunc_66 @ 0xb32eac
  onJamChanged(board = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const props = this.resolveResolveZombieEightiesGlitterPropsProps(board);
    const style = String(props.JamStyle ?? "jam_pop");
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = style;
    }
    return style;
  }

  // vfunc_121 @ 0xb33d44
  updateStateIdle(board = null) {
    if (this.m_isStreetZombie) {
      return this;
    }
    const target = typeof this.hasEatTargetInFront === "function"
      ? this.hasEatTargetInFront(board)
      : null;
    if (target) {
      if ((this.m_isMyJamOn || this.jamActive) && this.resolvePlantGroupRTTICheck(target) && this.checkWhetherPlantTarget(target)) {
        this._glitterBlockedByPfPlant = true;
        return this;
      }
    } else if (this.hasZombieConditionFlag(58)) {
      return this;
    }
    return this.transitionZombieState(board, 1, false);
  }

  // vfunc_127 @ 0xb33570
  updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    // When called from live 60FPS BoardUpdate.mjs, update diagnostic PF-block state and return false
    // so BoardUpdate.mjs:18245 executes skate-crush + POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT splat seamlessly.
    if (board && Array.isArray(board.zombies)) {
      if ((this.jamActive || this.m_isMyJamOn) && targetPlant && this.resolvePlantGroupRTTICheck(targetPlant)) {
        this._glitterBlockedByPfPlant = this.checkWhetherPlantTarget(targetPlant);
      }
      return this.invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
    }

    if (this.m_isMyJamOn || this.jamActive) {
      const target = targetPlant || (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : null);
      if (!target) {
        if (this.isimmobilized()) return true;
        return this.transitionZombieState(board, 1, false);
      }
      if (this.resolvePlantGroupRTTICheck(target) && this.checkWhetherPlantTarget(target)) {
        return this.transitionZombieState(board, 0, false);
      }
      if (!this.resolveRTTICheckGridItemZombiePotion(target)) {
        return this.resolveSkateCrushTarget(board, target);
      }
    }
    return this.invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // vfunc_158 @ 0xb32638
  exitStateRiseFromGround(board = null) {
    this.invokeBaseExitStateRiseFromGround(board);
    if (
      !this.isZombieDyingOrDead() &&
      !this.hypnotized &&
      !this.resolveZombieIsElectrocutedOrPlantTossedState() &&
      (this.m_isMyJamOn || this.jamActive)
    ) {
      return this.resolveShowRainbowIntro();
    }
    return false;
  }

  // vfunc_168 @ 0xb33dec
  getWalkSpeed(board = null) {
    this.invokeBaseGetWalkSpeed(board);
    this.m_isStreetZombie = true;
    return Number(this.speed || 0);
  }
}

export class ZombieEightiesGlitterProps extends PropertySheetBase {
  constructor(...args) {
    super(...args);
    this.JamStyle = "jam_pop";
    this.RainbowTrailLength = 200;
  }
}

RtClassRegistry.registerOopClass("ZombieEightiesGlitterProps", ZombieEightiesGlitterProps, "PropertySheetBase", {
  sourceBinary: "libPVZ2.so",
  sizeof: 600,
});

RtClassRegistry.registerOopClass(
  "ZombieEightiesGlitter",
  ZombieEightiesGlitter,
  "Zombie",
  ZombieEightiesGlitter.binaryMetadata
);
export default ZombieEightiesGlitter;
