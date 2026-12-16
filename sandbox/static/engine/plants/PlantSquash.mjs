/**
 * PlantSquash.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSquash.
 * RTTI Inheritance: PlantSquash -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2461998 (121 virtual slots)
 * Bound Solstice Entities: squash, custom_squash
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSquash extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461998",
    virtualSlotCount: 121,
    rttiChain: ["PlantSquash", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["squash", "custom_squash"],
    referencedClipsAndEvents: [
      "plantfood_on",
      "plantfood",
      "Play_Plant_Squash_Attack_Nitro",
      "POPANIM_EFFECTS_PLANTFOOD_FX",
      "plantfood_off",
      "size_up",
      "jump_down_left",
      "jump_down_right",
      "plantfood_jump_down_left",
      "plantfood_jump_down_right",
    ],
  });

  constructor(plantEntity, className = "PlantSquash") {
    super(plantEntity, className);
    this.homeCol = plantEntity.col;
    this.homeRow = plantEntity.row;
    this.homeBoardX = plantEntity.boardX;
    this.homeBoardY = plantEntity.boardY;
    this.squashPhase = "idle"; // "idle" | "sizing_up" | "leaping" | "recovering" | "returning_home"
    this.phaseTimer = 0;
    this.leapStartX = plantEntity.boardX;
    this.leapStartY = plantEntity.boardY;
    this.leapTargetX = plantEntity.boardX;
    this.leapTargetY = plantEntity.boardY;
    this.leapDuration = 0.38;
    this.leapElapsed = 0;
    this.lockedZombie = null;
    this.remainingNormalTargets = plantEntity.profile.squashNormalTargets;
    this.remainingPfTargets = 0;
    this.isPfSequence = false;
  }

  canReceivePlantFood() {
    const p = this.plant;
    if (!p || p.isDead || p.pfActive || p.isWizardSheep) return false;
    return this.squashPhase === "idle";
  }

  findSquashCandidate(board, fullBoardSearch = false) {
    const p = this.plant;
    let best = null;
    let bestDist = Infinity;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying) continue;
      if (!fullBoardSearch) {
        if (z.row !== p.row) continue;
        if (z.boardX < p.boardX - 96 || z.boardX > p.boardX + 128) continue;
      } else if (z.boardX > 835) {
        continue;
      }
      const dist = Math.hypot(z.boardX - p.boardX, (z.row - p.row) * 76);
      if (dist < bestDist) {
        bestDist = dist;
        best = z;
      }
    }
    return best;
  }

  beginLeapToTarget(targetZombie, isPlantFoodLeap = false) {
    const p = this.plant;
    this.lockedZombie = targetZombie;
    this.leapStartX = p.boardX;
    this.leapStartY = p.boardY;
    this.leapTargetX = targetZombie.boardX;
    this.leapTargetY = targetZombie.boardY;
    this.squashPhase = "sizing_up";
    this.phaseTimer = isPlantFoodLeap ? 0.2 : 0.38;
    p.invincible = true;
    p.playTransientClip("size_up", this.phaseTimer);
  }

  executeImpactSmash(board) {
    const p = this.plant;
    const radiusBoard = this.props.readNumber("SquashRadius", 48);
    const smashDamage = p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800;
    const targetRow = Math.max(0, Math.min(4, Math.round((p.boardY - 222) / 76)));
    p.row = targetRow;

    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying) continue;
      if (z.row === targetRow && Math.abs(z.boardX - p.boardX) <= radiusBoard) {
        z.takeDamage(
          new DamageInfo({
            amount: smashDamage,
            flags: DamageFlags.CRUSHING | DamageFlags.BYPASS_SHIELD,
          }),
          board
        );
      }
    }
    for (const gi of board.gridItems) {
      if (!gi.isDead && gi.isBiteableObstacle && gi.row === targetRow && Math.abs(gi.boardX - p.boardX) <= radiusBoard) {
        gi.takeDamage(smashDamage, DamageFlags.CRUSHING, board);
      }
    }

    const jumpedRight = this.leapTargetX >= this.leapStartX;
    const slamClip = this.isPfSequence
      ? jumpedRight
        ? "plantfood_jump_down_right"
        : "plantfood_jump_down_left"
      : jumpedRight
        ? "jump_down_right"
        : "jump_down_left";
    p.playTransientClip(slamClip, 0.36);
    board._playSfx(this.isPfSequence ? "Play_Plant_Squash_Attack_Nitro" : "Play_Plant_Squash_Thump");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    this.isPfSequence = true;
    this.remainingPfTargets = p.profile.squashPlantFoodTargets;
    const minPfWindow = (this.remainingPfTargets + 1) * 1.15;
    p.pfTotalDuration = Math.max(p.pfTotalDuration, minPfWindow);
    p.pfTimer = p.pfTotalDuration;
    p.invincible = true;
    const firstTarget = this.findSquashCandidate(board, true);
    if (firstTarget) {
      this.remainingPfTargets--;
      this.beginLeapToTarget(firstTarget, true);
    } else {
      this.leapStartX = p.boardX;
      this.leapStartY = p.boardY;
      this.squashPhase = "returning_home";
      this.leapDuration = 0.32;
      this.leapElapsed = 0;
    }
  }

  onPlantFoodTick(dt, board) {
    this.stepSquashKinematics(dt, board);
  }

  onPlantFoodEnd(_board) {
    const p = this.plant;
    this.isPfSequence = false;
    this.squashPhase = "idle";
    p.col = this.homeCol;
    p.row = this.homeRow;
    p.boardX = this.homeBoardX;
    p.boardY = this.homeBoardY;
    p.plantingOffsetY = 0;
    p.invincible = false;
  }

  onUpdate(dt, board) {
    this.stepSquashKinematics(dt, board);
  }

  stepSquashKinematics(dt, board) {
    const p = this.plant;
    if (this.squashPhase === "idle") {
      if (this.isPfSequence) return;
      const candidate = this.findSquashCandidate(board, false);
      if (candidate) {
        this.remainingNormalTargets--;
        this.beginLeapToTarget(candidate, false);
      }
      return;
    }

    if (this.squashPhase === "sizing_up") {
      this.phaseTimer -= dt;
      if (this.lockedZombie && !this.lockedZombie.isDead && !this.lockedZombie.isDying) {
        this.leapTargetX = this.lockedZombie.boardX;
        this.leapTargetY = this.lockedZombie.boardY;
      }
      if (this.phaseTimer <= 0) {
        this.squashPhase = "leaping";
        this.leapDuration = 0.38;
        this.leapElapsed = 0;
      }
      return;
    }

    if (this.squashPhase === "leaping") {
      this.leapElapsed += dt;
      if (this.lockedZombie && !this.lockedZombie.isDead && !this.lockedZombie.isDying) {
        this.leapTargetX = this.lockedZombie.boardX;
        this.leapTargetY = this.lockedZombie.boardY;
      }
      const u = Math.min(1.0, this.leapElapsed / this.leapDuration);
      p.boardX = this.leapStartX + (this.leapTargetX - this.leapStartX) * u;
      p.boardY = this.leapStartY + (this.leapTargetY - this.leapStartY) * u;
      p.col = Math.max(0, Math.min(8, Math.round((p.boardX - 232) / 64)));
      p.plantingOffsetY = -4.0 * 135.0 * u * (1.0 - u);

      if (u >= 1.0) {
        p.plantingOffsetY = 0;
        this.executeImpactSmash(board);
        this.squashPhase = "recovering";
        this.phaseTimer = 0.28;
      }
      return;
    }

    if (this.squashPhase === "recovering") {
      this.phaseTimer -= dt;
      if (this.phaseTimer > 0) return;

      if (this.isPfSequence) {
        const nextPfTarget = this.remainingPfTargets > 0 ? this.findSquashCandidate(board, true) : null;
        if (nextPfTarget) {
          this.remainingPfTargets--;
          this.beginLeapToTarget(nextPfTarget, true);
        } else {
          this.leapStartX = p.boardX;
          this.leapStartY = p.boardY;
          this.squashPhase = "returning_home";
          this.leapDuration = 0.36;
          this.leapElapsed = 0;
        }
        return;
      }

      if (this.remainingNormalTargets > 0) {
        const nextLaneTarget = this.findSquashCandidate(board, false);
        if (nextLaneTarget) {
          this.remainingNormalTargets--;
          this.beginLeapToTarget(nextLaneTarget, false);
          return;
        }
        this.leapStartX = p.boardX;
        this.leapStartY = p.boardY;
        this.squashPhase = "returning_home";
        this.leapDuration = 0.34;
        this.leapElapsed = 0;
      } else {
        p.isDead = true;
      }
      return;
    }

    if (this.squashPhase === "returning_home") {
      this.leapElapsed = (this.leapElapsed || 0) + dt;
      const dur = this.leapDuration || 0.35;
      const u = Math.min(1.0, this.leapElapsed / dur);
      p.boardX = this.leapStartX + (this.homeBoardX - this.leapStartX) * u;
      p.boardY = this.leapStartY + (this.homeBoardY - this.leapStartY) * u;
      p.plantingOffsetY = -4.0 * 110.0 * u * (1.0 - u);
      if (u >= 1.0) {
        p.col = this.homeCol;
        p.row = this.homeRow;
        p.boardX = this.homeBoardX;
        p.boardY = this.homeBoardY;
        p.plantingOffsetY = 0;
        p.invincible = false;
        const finishedPf = this.isPfSequence;
        this.isPfSequence = false;
        this.squashPhase = "idle";
        if (finishedPf && p.pfActive) {
          p.pfElapsed = p.pfTotalDuration;
        }
      }
    }
  }
}
