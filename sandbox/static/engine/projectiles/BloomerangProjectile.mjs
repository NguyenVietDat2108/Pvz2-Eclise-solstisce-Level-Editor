/**
 * BloomerangProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BloomerangProjectile.
 * RTTI Inheritance: BloomerangProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244cee8 (53 virtual slots)
 * Bound Solstice Entities: BloomerangDefault, IZBloomerangDefault
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class BloomerangProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244cee8",
    virtualSlotCount: 53,
    rttiChain: [
      "BloomerangProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BloomerangDefault", "IZBloomerangDefault"],
    referencedClipsAndEvents: [
      "PlantBloomerang",
      "Play_Plant_Bloomerange_Impact",
      "POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT",
      "animation4",
      "animation3",
      "animation2",
      "animation",
    ],
  });

  constructor(...args) {
    super(...args);
    this.u8_171 = 0; // +0x171 isReturning flag
    this.m_hitTargetsCurrentPass = []; // +0x178..0x188 weak-ptr vector
    this.m_ignoredTargetsAfterApex = []; // +0x190..0x1a0 weak-ptr vector
    this.f32_1a8 = 0.0; // +0x1a8 target apex X
    this.f32_1ac = 0.0; // +0x1ac target apex Y
    this.f32_1b0 = 0.0; // +0x1b0 decelerating turn origin X
    this.f32_1b4 = 0.0; // +0x1b4 decelerating turn origin Y
    this.f32_1b8 = 0.0; // +0x1b8 turn apex X
    this.f32_1bc = 0.0; // +0x1bc turn apex Y
    this.f32_1c0 = 0.0; // +0x1c0 initial velocity X
    this.f32_1c4 = 0.0; // +0x1c4 initial velocity Y
    this.f32_1c8 = 0.0; // +0x1c8 initial velocity Z
    this.i32_1d0 = 3; // +0x1d0 max targets per pass
    this.i32_1d4 = 0; // +0x1d4 hit count in current pass
    this.f32_1d8 = 64.0; // +0x1d8 deceleration distance
    this.f32_1dc = 0.2; // +0x1dc minimum turn speed ratio
    this.f32_1e0 = 0.25; // +0x1e0 stun duration on hit
    this.u16_1e4 = 0; // +0x1e4 apply stun flag
    this.u8_1e5 = 0; // +0x1e5 non-returning plantfood flag
  }

  // sub_c18990 @ 0xc18990
  pushUniqueWeakTarget(targetList, targetWeak) {
    if (!Array.isArray(targetList) || !targetWeak) return targetList;
    for (let i = 0; i < targetList.length; i++) {
      if (this.areWeakPtrsEqual(targetList[i], targetWeak)) {
        return targetList;
      }
    }
    targetList.push(targetWeak);
    return targetList;
  }

  // sub_127c2c0 @ 0x127c2c0
  isBloomerangPlantIncapacitated(plantEntity) {
    if (!plantEntity) return true;
    const cond = plantEntity.m_conditionTracker ?? plantEntity.conditions ?? null;
    if (!cond) return Boolean(plantEntity.stunned || plantEntity.frozen || plantEntity.asleep);
    return Boolean(
      cond.frozen ||
        cond.chilledStun ||
        cond.sheeped ||
        cond.octopused ||
        cond.bound ||
        cond.disabled ||
        cond.sleeping ||
        cond.banished
    );
  }

  // sub_1335f20 @ 0x1335f20
  doesPlantGroupContainEntity(plantGroup, targetPlant) {
    if (!plantGroup || !targetPlant) return false;
    if (plantGroup === targetPlant) return true;
    const plants = plantGroup.m_plants ?? plantGroup.plants ?? [];
    for (let i = 0; i < plants.length; i++) {
      const member = this.resolveWeakPtr ? this.resolveWeakPtr(plants[i]) : plants[i];
      if (member === targetPlant) return true;
    }
    return false;
  }

  // sub_133909c @ 0x133909c
  findPlantInGroupByFrameworkClass(plantGroup, frameworkClassName) {
    if (!plantGroup || !frameworkClassName) return null;
    if (plantGroup.isKindOf?.(frameworkClassName) || plantGroup.m_framework?.isKindOf?.(frameworkClassName)) {
      return plantGroup;
    }
    const plants = plantGroup.m_plants ?? plantGroup.plants ?? [];
    for (let i = 0; i < plants.length; i++) {
      const member = this.resolveWeakPtr ? this.resolveWeakPtr(plants[i]) : plants[i];
      if (!member) continue;
      const fw = member.m_framework ?? member.framework ?? null;
      if (
        member.isKindOf?.(frameworkClassName) ||
        fw?.isKindOf?.(frameworkClassName) ||
        member.frameworkClass === frameworkClassName
      ) {
        return member;
      }
    }
    return null;
  }

  // sub_5afa28 @ 0x5afa28
  assignClipStringBuffer(holder, clipString) {
    const resolved = String(clipString ?? "");
    if (holder && typeof holder === "object") {
      holder.value = resolved;
    }
    return resolved;
  }

  // sub_ac46dc @ 0xac46dc
  positionPopAnimEffectAtWorldCoords(effectEntity, worldX, worldY, renderOrder) {
    if (!effectEntity) return null;
    const order = Number(renderOrder) === -1 ? Number(this.getBaseRenderOrder?.() ?? 412000) : Number(renderOrder);
    effectEntity.x = Number(worldX ?? 0);
    effectEntity.y = Number(worldY ?? 0);
    effectEntity.renderOrder = order;
    if (typeof effectEntity.updateKinematics === "function") {
      effectEntity.updateKinematics();
    }
    return effectEntity;
  }

  // sub_e275b0 @ 0xe275b0
  triggerBloomerangCatchAnimation(plantFrameworkOrPlant, projectile) {
    if (!plantFrameworkOrPlant) return null;
    if (plantFrameworkOrPlant.m_isPlantfoodActive || ((Number(projectile?.u8_f9 ?? 0) & 16) !== 0)) {
      return null;
    }
    const hostPlant = plantFrameworkOrPlant.m_plant ?? plantFrameworkOrPlant;
    const animRig = hostPlant?.m_animRig ?? hostPlant?.animRig ?? null;
    if (animRig && typeof animRig.playClipWithCallback === "function") {
      animRig.playClipWithCallback("attack_02", 0, null);
    } else if (hostPlant) {
      hostPlant._catchClip = "attack_02";
    }
    return animRig;
  }

  // vfunc_9 @ 0xe26d04
  onAddedToBoard(_board = null) {
    this.u8_171 = 0;
    this.u16_1e4 = 0;
    this.i32_1d0 = 0;
    this.i32_1d4 = 0;
    this.f32_1e0 = 0.25;
  }

  // vfunc_29 @ 0xe277bc
  updateEntity(board = null, _dt = 0) {
    if (Number(this.u8_1e5 ?? 0) !== 0) {
      return 0;
    }
    const posX = Number(this.f32_18 ?? this.x ?? 0);
    const posY = Number(this.f32_1c ?? this.y ?? 0);
    const posZ = Number(this.f32_20 ?? this.z ?? 0);
    const decelDist = Math.max(1.0, Number(this.f32_1d8 ?? 64.0));

    if (this.f32_1b0 * this.f32_1b0 + this.f32_1b4 * this.f32_1b4 === 0.0) {
      const vx0 = Number(this.f32_1c0 ?? this.vx ?? 0);
      const vy0 = Number(this.f32_1c4 ?? this.vy ?? 0);
      const vz0 = Number(this.f32_1c8 ?? this.vz ?? 0);
      const speed = Math.hypot(vx0, vy0, vz0);
      const dirX = speed > 0.0 ? vx0 / speed : vx0;
      const dirY = speed > 0.0 ? vy0 / speed : vy0;
      const aheadX = dirX * decelDist + (posX - Number(this.f32_1a8 ?? 0));
      const aheadY = dirY * decelDist + (posY - Number(this.f32_1ac ?? 0));
      const distAhead = Math.hypot(aheadX, aheadY);

      if (distAhead > 1.0) {
        const dotApex =
          (posX - Number(this.f32_1b8 ?? 0)) * aheadX +
          (posY - Number(this.f32_1bc ?? 0)) * aheadY;
        if (dotApex < 0.0 && Number(this.i32_1d4 ?? 0) >= 1) {
          const queryRect = {
            x: Math.trunc(posX),
            y: Math.trunc(posY - posZ) - 20,
            w: Math.max(1, Math.trunc(Math.abs(Number(this.f32_1a8 ?? posX) - posX))),
            h: 40,
          };
          const candidates =
            board && typeof board.queryEntitiesInRect === "function"
              ? board.queryEntitiesInRect(6, queryRect, -1, -1)
              : this.queryEntitiesInRect?.(6, queryRect, -1, -1) ?? [];

          if (Number(this.i32_1d0 ?? 0) > 0 && Number(this.i32_1d4 ?? 0) >= Number(this.i32_1d0 ?? 0)) {
            for (let i = 0; i < candidates.length; i++) {
              const cand = candidates[i];
              if (!cand) continue;
              const alreadyHit = this.m_hitTargetsCurrentPass.some((w) => this.areWeakPtrsEqual(w, cand));
              if (!alreadyHit) {
                this.pushUniqueWeakTarget(this.m_ignoredTargetsAfterApex, cand);
              }
            }
            this.f32_1b0 = posX + dirX * decelDist;
            this.f32_1b4 = posY + dirY * decelDist;
          } else {
            let hasValidUnhitTarget = false;
            const myTeam = Number(this.i32_24 ?? 1);
            for (let i = 0; i < candidates.length; i++) {
              const cand = candidates[i];
              if (!cand) continue;
              const alreadyHit = this.m_hitTargetsCurrentPass.some((w) => this.areWeakPtrsEqual(w, cand));
              if (alreadyHit) continue;
              const candTeam = Number(cand.i32_24 ?? 2);
              if (((myTeam & 2) !== 0 && (candTeam & 1) !== 0) || ((myTeam & 1) !== 0 && (candTeam & 2) !== 0)) {
                hasValidUnhitTarget = true;
                break;
              }
            }
            if (!hasValidUnhitTarget) {
              this.f32_1b0 = posX + dirX * decelDist;
              this.f32_1b4 = posY + dirY * decelDist;
            }
          }
        } else {
          this.f32_1b0 = this.f32_1a8;
          this.f32_1b4 = this.f32_1ac;
        }
      } else {
        this.f32_1b0 = this.f32_1a8;
        this.f32_1b4 = this.f32_1ac;
      }
    }

    const turnX = Number(this.f32_1b0 ?? 0);
    const turnY = Number(this.f32_1b4 ?? 0);
    if (turnX * turnX + turnY * turnY > 0.0) {
      const dxTurn = posX - turnX;
      const dyTurn = posY - turnY;
      const distFromTurn = Math.hypot(dxTurn, dyTurn);
      let dirSign = -1.0;

      if (this.u8_171 === 0) {
        const dotTurn =
          dxTurn * (posX - Number(this.f32_1b8 ?? 0)) +
          dyTurn * (posY - Number(this.f32_1bc ?? 0));
        if (distFromTurn > 1.0 && dotTurn < 0.0) {
          dirSign = 1.0;
        } else {
          this.u8_171 = 1;
          this.m_hitTargetsCurrentPass.length = 0;
          this.i32_1d0 = 0;
          this.i32_1d4 = 0;
          dirSign = -1.0;
        }
      }

      const ratio = distFromTurn > decelDist ? 1.0 : distFromTurn / decelDist;
      const invRatio = 1.0 - ratio;
      const minSpeedScale = Number(this.f32_1dc ?? 0.2);
      let floorRatio = 1.0;
      if (invRatio > 0.0) {
        if (invRatio < 1.0) {
          const eased = this.evaluateEasingCurve(1, invRatio);
          floorRatio = eased * (minSpeedScale - 1.0) + 1.0;
        } else {
          floorRatio = minSpeedScale;
        }
      }
      const speedScale = ratio < floorRatio ? floorRatio : ratio;
      this.f32_90 = Number(this.f32_1c0 ?? 0) * dirSign * speedScale;
      this.f32_94 = Number(this.f32_1c4 ?? 0) * dirSign * speedScale;
      this.f32_98 = Number(this.f32_1c8 ?? 0) * dirSign * speedScale;
    }

    getApkShared();
    return 0;
  }

  // vfunc_35 @ 0xe26d28
  onTargetImpact(targetEntity = null, board = null) {
    if (!targetEntity) return 0;

    const isPlantGroup =
      targetEntity.isKindOf?.("PlantGroup") || targetEntity.rtClass === "PlantGroup" || Boolean(targetEntity.isPlant);
    if (isPlantGroup) {
      let isInstigatorInGroup = false;
      if (this.u8_171 !== 0) {
        const instigator = this.getInstigatorEntity();
        isInstigatorInGroup = this.doesPlantGroupContainEntity(targetEntity, instigator);
      }
      const bloomerangMember = this.findPlantInGroupByFrameworkClass(targetEntity, "PlantBloomerang");
      const resolvedBloomerang = this.resolveWeakPtr ? this.resolveWeakPtr(bloomerangMember) : bloomerangMember;
      const canCatch = resolvedBloomerang ? !this.isBloomerangPlantIncapacitated(resolvedBloomerang) : false;

      if (isInstigatorInGroup || (canCatch && this.u8_1e5 !== 0)) {
        this.triggerBloomerangCatchAnimation(resolvedBloomerang?.m_framework ?? resolvedBloomerang, this);
        this.releaseEffectHandle();
        return 1;
      }
      if (resolvedBloomerang) {
        return 0;
      }
    }

    const maxHits = Number(this.i32_1d0 ?? 0);
    if (maxHits >= 1 && Number(this.i32_1d4 ?? 0) >= maxHits) {
      return 0;
    }

    const zombieRt = this.getZombieRtClass?.() ?? "Zombie";
    const isZombie = Boolean(targetEntity.isKindOf?.(zombieRt) || targetEntity.isZombie);
    if (isZombie && this.isZombieDyingOrDead?.(targetEntity)) {
      return 0;
    }

    for (let i = 0; i < this.m_hitTargetsCurrentPass.length; i++) {
      if (this.areWeakPtrsEqual(this.m_hitTargetsCurrentPass[i], targetEntity)) {
        return 0;
      }
    }
    for (let i = 0; i < this.m_ignoredTargetsAfterApex.length; i++) {
      if (this.areWeakPtrsEqual(this.m_ignoredTargetsAfterApex[i], targetEntity)) {
        return 0;
      }
    }

    this.pushUniqueWeakTarget(this.m_hitTargetsCurrentPass, targetEntity);
    if (typeof this.selectHomingTarget === "function") {
      this.selectHomingTarget(targetEntity);
    }
    if (typeof this.onGroundOrTargetImpact === "function") {
      this.onGroundOrTargetImpact(targetEntity);
    }

    const resolvedTarget = this.resolveWeakPtr ? this.resolveWeakPtr(targetEntity) : targetEntity;
    if (resolvedTarget && ((Number(resolvedTarget.u8_68 ?? 0) & 2) === 0)) {
      if (typeof resolvedTarget.playSoundEvent === "function") {
        resolvedTarget.playSoundEvent("Play_Plant_Bloomerange_Impact", 0.0);
      } else {
        this.playSoundEvent("Play_Plant_Bloomerange_Impact", 0.0);
      }
    }

    if (isZombie && Number(this.u16_1e4 ?? 0) !== 0) {
      const instigator = this.getInstigatorEntity();
      if (typeof targetEntity.applyZombieCondition === "function") {
        targetEntity.applyZombieCondition(2, instigator, Number(this.f32_1e0 ?? 0.25), 0.0);
      } else {
        this.applyZombieCondition?.(targetEntity, 2, instigator, Number(this.f32_1e0 ?? 0.25), 0.0);
      }
    }

    this.i32_1d4 = (Number(this.i32_1d4 ?? 0) | 0) + 1;

    const activeBoard = this.getActiveBoard(board);
    const fxClass = this.spawnEffectPopAnim("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT");
    const fxInstance = this.resolveEffectWorldPosition(activeBoard, fxClass);
    const renderOrder = Number(this.getBaseRenderOrder?.() ?? 412000) - 1;
    this.positionPopAnimEffectAtWorldCoords(
      fxInstance,
      Number(this.f32_18 ?? this.x ?? 0),
      Number(this.f32_1c ?? this.y ?? 0) - Number(this.f32_20 ?? this.z ?? 0),
      renderOrder
    );
    const pamDef = this.playEffectPopAnimClip("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT");
    this.bindEffectPopAnimDefinition(fxInstance, pamDef, 0);
    this.centerEffectPopAnimOrigin(fxInstance, 1);

    const rng = this.getMt19937RngState();
    // MT19937 uniform [Min..Max]
    const roll = rng && typeof rng.nextFloat01 === "function" ? rng.nextFloat01() : Math.random();
    const clipHolder = { value: "" };
    if (this.u8_171 !== 0) {
      this.assignClipStringBuffer(clipHolder, roll < 0.5 ? "animation3" : "animation4");
    } else {
      this.assignClipStringBuffer(clipHolder, roll < 0.5 ? "animation" : "animation2");
    }
    this.configureEffectPopAnimLayer(fxInstance, clipHolder.value, 0);

    return 0;
  }

  // vfunc_45 @ 0xe276ac
  canCollideWithGround(candidateEntity = null) {
    if (!candidateEntity) return false;
    const isPlantGroup =
      candidateEntity.isKindOf?.("PlantGroup") || candidateEntity.rtClass === "PlantGroup" || Boolean(candidateEntity.isPlant);
    if (!isPlantGroup) return false;
    const bloomerangMember = this.findPlantInGroupByFrameworkClass(candidateEntity, "PlantBloomerang");
    const resolved = this.resolveWeakPtr ? this.resolveWeakPtr(bloomerangMember) : bloomerangMember;
    return Boolean(resolved);
  }

  // vfunc_48 @ 0xe26d1c
  onSpawnedFromWeapon() {
    this.u8_1e5 = 1;
  }
}

RtClassRegistry.registerOopClass(
  "BloomerangProjectile",
  BloomerangProjectile,
  "Projectile",
  BloomerangProjectile.binaryMetadata
);
export default BloomerangProjectile;
