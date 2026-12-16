/**
 * Plant.mjs
 * Pure ES6 implementation of libPVZ2.so Plant -> BoardEntity, delegating species-specific combat,
 * Plant Food, contact, and tap-activation logic to its concrete PlantFramework subclass instance
 * resolved from PlantRegistry.mjs (187 individual Plant*.mjs classes).
 */
import { getClipDurationSeconds, resolvePlantFoodClipTriplet } from "../anim/PopAnimRigController.mjs";
import { computePlantHitRect600p, gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";
import { BoardEntity } from "../core/BoardEntity.mjs";
import { createPlantFrameworkInstance } from "./PlantRegistry.mjs";
import { resolvePlantTierProfile } from "./PlantTierProfile.mjs";

export class Plant extends BoardEntity {
  constructor(catalogRecord, {
    col = 0,
    row = 0,
    tier = 1,
    equippedCostume = null,
    isPreplacedSetup = false,
  } = {}) {
    const plantFrameworkName = (catalogRecord && catalogRecord.plantFramework) || "PlantPeashooter";
    super(plantFrameworkName, {
      col,
      row,
      boardX: gridToBoardX(col),
      boardY: gridToBoardY(row),
    });

    this.catalogRecord = catalogRecord || {};
    this.id = (catalogRecord && catalogRecord.id) || "peashooter";
    this.name = (catalogRecord && catalogRecord.name) || this.id;
    this.plantFramework = plantFrameworkName;
    this.animRigClass = (catalogRecord && catalogRecord.animRigClass) || "PlantAnimRig";
    this.popAnim = (catalogRecord && catalogRecord.popAnim) || "";
    this.multiPlantLayer = (catalogRecord && catalogRecord.multiPlantLayer) || "normal";
    this.isInstant = Boolean(catalogRecord && catalogRecord.isInstant);
    this.artCenter = (catalogRecord && catalogRecord.artCenter) || { x: 99, y: 115 };
    this.hitRectAdjust = (catalogRecord && catalogRecord.hitRectAdjust) || null;
    this.plantingOffsetY = Number((catalogRecord && catalogRecord.plantingOffsetY) || 0);
    this.equippedCostume = equippedCostume;
    this.isPreplacedSetup = Boolean(isPreplacedSetup);

    this.tier = 1;
    this.profile = null;
    this.applyTier(tier);

    this.fireTimer = 0.4 + Math.random() * 0.45;
    this.sunCooldownTimer = 6.0 + Math.random() * 2.5;
    this.reloadTimer = 0;

    this.growthStage = this.id === "sunshroom" ? 1 : 0;
    this.growthTimer = 0;

    this.isUnarmedMine = /potatomine|escaperoot|teleportatomine/.test(this.id) && !isPreplacedSetup;
    this.armingTimer = this.isUnarmedMine ? this.profile.timeUntilArmed : 0;
    this.isChewing = false;
    this.chewTimer = 0;

    this.pfActive = false;
    this.pfElapsed = 0;
    this.pfTimer = 0;
    this.pfTotalDuration = 0;
    this.pfClipSchedule = [];
    this.pfGlowTimer = 0;
    this.pfArmorHp = 0;
    this.pfArmorMaxHp = 0;
    this.pfTorchBoosted = false;
    this.pfHypnoGarg = false;
    this.currantPowered = false;

    this.activeClipName = "";
    this.activeClipTime = 0;
    this.activeClipDuration = 0;

    this.chillStacks = 0;
    this.isWizardSheep = false;
    this.wizardOwnerUid = 0;
    this.sheepOffsetBoard = { mX: 0, mY: 20 };

    // Instantiate the exact per-species PlantFramework ES6 subclass (e.g. PlantSquash, PlantChomper)
    this.framework = createPlantFrameworkInstance(this.plantFramework, this);
    this._frameworkInitialized = false;
  }

  applyTier(nextTier) {
    this.tier = Math.max(1, Math.min(3, Math.round(Number(nextTier) || 1)));
    this.profile = resolvePlantTierProfile(this.catalogRecord, this.tier);
    this.maxHp = this.profile.hp;
    this.hp = this.maxHp;
    if (this.id === "sunshroom" && this.growthStage > this.profile.sunshroomMaxStage) {
      this.growthStage = this.profile.sunshroomMaxStage;
    }
    if (this.framework) {
      this.framework.refreshPropertySheet();
    }
  }

  getHitRect600p() {
    return computePlantHitRect600p(this.boardX, this.boardY, this.hitRectAdjust);
  }

  playTransientClip(clipName, durationSeconds = 0.5) {
    this.activeClipName = clipName;
    this.activeClipTime = 0;
    this.activeClipDuration = Math.max(0.05, durationSeconds);
  }

  applyChillStack(board) {
    if (/firepeashooter|pepperpult|torchwood|wasabiwhip|pyrevine|inferno|jackolantern/i.test(this.id)) {
      return;
    }
    this.chillStacks++;
    if (this.chillStacks >= 3 && board) {
      this.chillStacks = 0;
      board.spawnGridItem("planttarget_iceblock", this.col, this.row);
      board._playSfx("Play_Zomb_IceAge_Hunter_Freeze_Plant");
    }
  }

  takeDamage(amount, board = null, { isVehicleCrush = false } = {}) {
    if (this.isDead || this.invincible) return;
    const dmg = Math.max(0, Number(amount) || 0);

    if (isVehicleCrush) {
      this.hp = 0;
      this.isDead = true;
      if (board && board.challengeModule) {
        board.challengeModule.notifyPlantLost(this, board);
      }
      return;
    }

    if (this.pfArmorHp > 0) {
      if (dmg < this.pfArmorHp) {
        this.pfArmorHp -= dmg;
        this.hitFlashTimer = 0.08;
        return;
      }
      const overflow = dmg - this.pfArmorHp;
      this.pfArmorHp = 0;
      if (this.framework && typeof this.framework.onPlantFoodArmorBroken === "function") {
        this.framework.onPlantFoodArmorBroken(board);
      }
      this.hp -= overflow;
    } else {
      this.hp -= dmg;
    }

    this.hitFlashTimer = 0.08;
    if (this.hp <= 0) {
      this.hp = 0;
      if (this.framework && typeof this.framework.onPlantDeath === "function") {
        this.framework.onPlantDeath(board);
      }
      if (!this.isDead) {
        this.isDead = true;
        if (board) {
          board.lastEatenPlantByCell.set(`${this.col}:${this.row}`, {
            id: this.id,
            tier: this.tier,
          });
          if (board.challengeModule) {
            board.challengeModule.notifyPlantLost(this, board);
          }
        }
      }
    }
  }

  onChewedByZombie(damageAmount, attackerZombie, board) {
    if (this.isDead) return;
    this.framework.onChewedByZombie(damageAmount, attackerZombie, board);
  }

  onGargantuarSmash(board) {
    if (this.isDead) return;
    this.framework.onGargantuarSmash(board);
  }

  detonateMineExplosion(board) {
    if (this.framework && typeof this.framework.detonateMineExplosion === "function") {
      this.framework.detonateMineExplosion(board);
    } else {
      this.isDead = true;
    }
  }

  canApplyPlantFood() {
    return this.framework.canReceivePlantFood();
  }

  triggerPlantFood(board, fromPowerTilePropagation = false) {
    if (!this.canApplyPlantFood()) return false;

    const pamDoc = board ? board._getPam("plant", this.id) : null;
    const triplet = resolvePlantFoodClipTriplet(pamDoc, this.catalogRecord);
    const schedule = [];

    if (triplet.intro) {
      schedule.push({
        clipName: triplet.intro,
        duration: getClipDurationSeconds(pamDoc, triplet.intro),
        loop: false,
      });
    }

    const playCount = this.profile.plantFoodPlayCount;
    const loopNativeDur = getClipDurationSeconds(pamDoc, triplet.loop);
    const mainDur =
      playCount >= 1
        ? playCount * loopNativeDur
        : Math.max(loopNativeDur, this.profile.plantFoodDuration || 1.8);

    schedule.push({
      clipName: triplet.loop,
      duration: mainDur,
      loop: true,
    });

    if (triplet.outro) {
      schedule.push({
        clipName: triplet.outro,
        duration: getClipDurationSeconds(pamDoc, triplet.outro),
        loop: false,
      });
    }

    const totalDur = schedule.reduce((acc, s) => acc + s.duration, 0);
    this.pfActive = true;
    this.pfElapsed = 0;
    this.pfTotalDuration = totalDur;
    this.pfTimer = totalDur;
    this.pfClipSchedule = schedule;
    this.pfGlowTimer = 0.24;
    this.activeClipName = "";

    if (board) {
      board._playSfx(this.catalogRecord.plantFoodActivationSound || "Play_PlantFood_Activate");
      this.framework.onPlantFoodStart(board);
      if (!fromPowerTilePropagation) {
        board.propagatePowerTilePlantFood(this.col, this.row, this);
      }
    }
    return true;
  }

  update(dt, board) {
    if (this.isDead) return;
    this.stepCommonTimers(dt);
    if (this.pfGlowTimer > 0) {
      this.pfGlowTimer = Math.max(0, this.pfGlowTimer - dt);
    }

    if (this.activeClipName) {
      this.activeClipTime += dt;
      if (this.activeClipTime >= this.activeClipDuration) {
        this.activeClipName = "";
        this.activeClipTime = 0;
      }
    }

    if (this.isWizardSheep) return;
    if (board && board.isPlantDisabledByTrapGridItem(this.col, this.row) && this.id !== "hotpotato") return;

    if (!this._frameworkInitialized) {
      this._frameworkInitialized = true;
      this.framework.onInit(board);
      if (this.isDead) return;
    }

    if (this.pfActive) {
      this.pfElapsed += dt;
      this.pfTimer = Math.max(0, this.pfTotalDuration - this.pfElapsed);
      this.framework.onPlantFoodTick(dt, board);
      if (this.pfElapsed >= this.pfTotalDuration) {
        this.pfActive = false;
        this.pfTimer = 0;
        this.pfClipSchedule = [];
        this.framework.onPlantFoodEnd(board);
      }
      return;
    }

    this.framework.onUpdate(dt, board);
  }
}
