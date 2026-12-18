/**
 * BoardActors.mjs
 * Pure ES6 board actors derived from libPVZ2.so + COLLECTABLETYPES.json:
 *   - LawnMower (parked at LAWN_X - 49, lane breach + manual_mowers_1 click launch, notifies SaveMowers)
 *   - Collectable (Sun 5/25/50/75 @ 0.45/0.78/1.0/1.3 scale, CollectableSunBomb purple->normal, PlantFood 11.5s+4s blink)
 *   - Dinosaur (all 5 Jurassic Marsh Dinosaurs with OBB ArtCenter*2 anchors, hostile & charmed)
 *   - ZombieDroppedParticle (libPVZ2.so sub_89907c / sub_89998c: bounce restitution 0.381966, 2.0s+0.5s fade)
 *   - OverheadLightningCloud (ElectricBlueberry 500 BU/s lock-until-kill storm cloud)
 *   - PopAnimSplatEffect & FloatingTextBanner
 */
import {
  BOARD_SPACE,
  VIEWPORT_SPACE,
  boardToScreenX,
  boardToScreenY,
  gridToBoardX,
  gridToBoardY,
} from "../core/BoardCoordinates.mjs";
import { DamageFlags, DamageInfo } from "../core/CombatTypes.mjs";

export class LawnMower {
  constructor(row, mowerTypeId = "TutorialMowers") {
    this.row = row;
    this.mowerTypeId = mowerTypeId || "TutorialMowers";
    this.parkX = Math.round(VIEWPORT_SPACE.MOWER_PARKED_X);
    this.x = this.parkX;
    this.boardY = gridToBoardY(row);
    this.active = false;
    this.used = false;
    this.entering = false;
    this.hiddenPreStart = false;
    this.entryOffsetY = 0;
    this.animClock = 0;
  }

  trigger(board, { manualLaunch = false } = {}) {
    if (this.active || this.used) return false;
    this.active = true;
    if (board) {
      board._playSfx("Play_Lawnmower_Activate");
      if (board.challengeModule) {
        board.challengeModule.notifyMowerTriggered(this, board, manualLaunch);
      }
    }
    return true;
  }

  update(dt, board) {
    if (this.used || !this.active) return;
    this.animClock += dt;
    this.x += 540 * dt;

    const mowerBoardX =
      BOARD_SPACE.LAWN_X + ((this.x - VIEWPORT_SPACE.LAWN_X) / VIEWPORT_SPACE.CELL_W) * BOARD_SPACE.CELL_W;

    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.row !== this.row) continue;
      if (Math.abs(z.boardX - mowerBoardX) <= 38) {
        z.takeDamage(
          new DamageInfo({
            amount: 999999,
            flags: DamageFlags.MOWER | DamageFlags.INSTANTLY_FATAL | DamageFlags.BYPASS_SHIELD,
          }),
          board
        );
      }
    }

    if (this.x > VIEWPORT_SPACE.VIEWPORT_WIDTH + 120) {
      this.active = false;
      this.used = true;
    }
  }
}

export class Collectable {
  constructor({
    kind = "sun", // "sun" | "sun_bomb" | "plantfood"
    boardX = 400,
    boardY = 260,
    targetBoardY = null,
    sunAmount = 50,
    poppedFromPlant = false,
    sunBombPlantDamage = 1000,
    sunBombZombieDamage = 500,
  } = {}) {
    this.kind = kind;
    this.boardX = boardX;
    this.boardY = boardY;
    this.boardZ = poppedFromPlant ? 14 : 0;
    this.vx = poppedFromPlant ? (Math.random() - 0.5) * 48 : 0;
    this.vz = poppedFromPlant ? 135 : 0;
    this.poppedFromPlant = poppedFromPlant;
    this.targetBoardY = targetBoardY ?? boardY;
    this.sunAmount = sunAmount;

    // COLLECTABLETYPES.json exact scales: 5 -> 0.45, 25 -> 0.78, 50 -> 1.0, 75 -> 1.3
    this.visualScale =
      kind === "plantfood"
        ? 1.0
        : sunAmount <= 10
          ? 0.45
          : sunAmount <= 25
            ? 0.78
            : sunAmount >= 75
              ? 1.3
              : 1.0;

    // Sun Bomb state (CollectableSunBomb: armed purple falling sun -> explodes if clicked, turns normal after disarm)
    this.isArmedSunBomb = kind === "sun_bomb";
    this.sunBombArmTimer = kind === "sun_bomb" ? 5.2 : 0;
    this.sunBombPlantDamage = Number(sunBombPlantDamage) || 1000;
    this.sunBombZombieDamage = Number(sunBombZombieDamage) || 500;

    this.collected = false;
    this.isDead = false;
    this.maxLifetime = kind === "plantfood" ? 11.5 : sunAmount <= 10 ? 10.0 : 12.0;
    this.lifetime = this.maxLifetime;
    this.blinkThreshold = kind === "plantfood" ? 4.0 : 3.0;
    this.fadeThreshold = kind === "plantfood" ? 1.0 : 0.3;
    this.animClock = 0;
  }

  get screenX() {
    return boardToScreenX(this.boardX);
  }

  get screenY() {
    return boardToScreenY(this.boardY - this.boardZ);
  }

  computeVisualAlpha() {
    if (this.collected) return 1.0;
    let alpha = 1.0;
    if (this.lifetime <= this.fadeThreshold) {
      alpha = Math.max(0, this.lifetime / Math.max(0.05, this.fadeThreshold));
    } else if (this.lifetime <= this.blinkThreshold) {
      alpha = 0.55 + 0.45 * Math.sin(this.animClock * 18.0);
    }
    return alpha;
  }

  detonateSunBomb(board) {
    if (this.isDead) return;
    this.isDead = true;
    if (!board) return;

    const radiusBoard = 108.0;
    for (const pl of board.plants) {
      if (!pl || pl.isDead) continue;
      if (Math.hypot(pl.boardX - this.boardX, pl.boardY - this.boardY) <= radiusBoard) {
        pl.takeDamage(this.sunBombPlantDamage, board);
      }
    }
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying) continue;
      if (Math.hypot(z.boardX - this.boardX, z.boardY - this.boardY) <= radiusBoard) {
        z.takeDamage(
          new DamageInfo({
            amount: this.sunBombZombieDamage,
            flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD,
          }),
          board
        );
      }
    }
    board.spawnSplatEffect("POPANIM_EFFECTS_SUN_BOMB", "attack", this.boardX, this.boardY, 0.75);
    board._playSfx("Play_Plant_CherryBomb");
  }

  collect(board, { fromUserClick = true } = {}) {
    if (this.collected || this.isDead) return false;

    // Clicking an armed purple Sun Bomb triggers an explosion!
    if (this.isArmedSunBomb) {
      if (fromUserClick) {
        this.detonateSunBomb(board);
        return true;
      }
      return false;
    }

    this.collected = true;
    if (!board) return true;

    if (this.kind === "plantfood") {
      if (board.plantFood < board.maxPlantFood) {
        board.plantFood = Math.min(board.maxPlantFood, board.plantFood + 1);
      }
      board._playSfx("Play_FoodPickup");
    } else {
      board.sun = Math.min(9990, board.sun + this.sunAmount);
      board.sunProducedTotal += this.sunAmount;
      if (board.challengeModule) {
        board.challengeModule.notifySunCollected(this.sunAmount, board);
      }
      board._playSfx("Play_Spawn_Sun");
    }
    return true;
  }

  update(dt, board) {
    if (this.isDead) return;
    this.animClock += dt;

    if (this.collected) {
      const destScreenX = this.kind === "plantfood" ? 392 : 52;
      const destScreenY = this.kind === "plantfood" ? 726 : 38;
      const curX = this.screenX;
      const curY = this.screenY;
      const dx = destScreenX - curX;
      const dy = destScreenY - curY;
      const dist = Math.hypot(dx, dy);
      if (dist <= 22) {
        this.isDead = true;
        return;
      }
      const stepPx = Math.min(dist, 1040 * dt);
      const nextScreenX = curX + (dx / dist) * stepPx;
      const nextScreenY = curY + (dy / dist) * stepPx;
      this.boardX =
        BOARD_SPACE.LAWN_X + ((nextScreenX - VIEWPORT_SPACE.LAWN_X) / VIEWPORT_SPACE.CELL_W) * BOARD_SPACE.CELL_W;
      this.boardY =
        BOARD_SPACE.LAWN_Y + ((nextScreenY - VIEWPORT_SPACE.LAWN_Y) / VIEWPORT_SPACE.CELL_H) * BOARD_SPACE.CELL_H;
      this.boardZ = 0;
      return;
    }

    if (this.isArmedSunBomb && this.boardY >= this.targetBoardY - 1) {
      this.sunBombArmTimer -= dt;
      if (this.sunBombArmTimer <= 0) {
        this.isArmedSunBomb = false;
      }
    }

    // Auto-Sun collects safe Sun & PlantFood (never armed purple Sun Bombs!)
    if (board && board.autoSun && !this.isArmedSunBomb && this.animClock >= 0.28) {
      if (this.kind !== "plantfood" || board.plantFood < board.maxPlantFood) {
        this.collect(board, { fromUserClick: false });
        return;
      }
    }

    if (this.poppedFromPlant) {
      this.boardX += this.vx * dt;
      this.boardZ += this.vz * dt;
      this.vz -= 420 * dt;
      if (this.boardZ <= 0) {
        this.boardZ = 0;
        this.vx = 0;
        this.vz = 0;
        this.poppedFromPlant = false;
      }
    } else if (this.boardY < this.targetBoardY) {
      this.boardY = Math.min(this.targetBoardY, this.boardY + 62 * dt);
    }

    this.lifetime -= dt;
    if (this.lifetime <= 0) {
      this.isDead = true;
    }
  }
}

const DINO_SPECS_BY_TYPE = Object.freeze({
  raptor: {
    id: "raptor",
    dinoType: "raptor",
    creatureClass: "DinosaurRaptor",
    popAnim: "POPANIM_DINO_RAPTOR",
    artCenter: { x: 98, y: 125 },
    patrolStartX: 827.2,
  },
  stego: {
    id: "stego",
    dinoType: "stego",
    creatureClass: "DinosaurStegosaurus",
    popAnim: "POPANIM_DINO_STEGOSAURUS",
    artCenter: { x: 90, y: 125 },
    patrolStartX: 680.0,
  },
  ptero: {
    id: "ptero",
    dinoType: "ptero",
    creatureClass: "DinosaurPterodactyl",
    popAnim: "POPANIM_DINO_PTERODACTYL",
    artCenter: { x: 90, y: 125 },
    patrolStartX: 776.0,
  },
  tyranno: {
    id: "tyranno",
    dinoType: "tyranno",
    creatureClass: "DinosaurTyrannosaurus",
    popAnim: "POPANIM_DINO_TYRANNOSAURUS",
    artCenter: { x: 90, y: 135 },
    patrolStartX: 680.0,
  },
  ankylo: {
    id: "ankylo",
    dinoType: "ankylo",
    creatureClass: "DinosaurAnkylosaurus",
    popAnim: "POPANIM_DINO_ANKYLOSAURUS",
    artCenter: { x: 135, y: 148 },
    patrolStartX: 744.0,
  },
});

export function resolveDinoSpec(dinoType) {
  const key = String(dinoType || "raptor").toLowerCase();
  for (const [k, spec] of Object.entries(DINO_SPECS_BY_TYPE)) {
    if (key.includes(k)) return spec;
  }
  return DINO_SPECS_BY_TYPE.raptor;
}

export class Dinosaur {
  constructor(dinoType, { row = 2, charmed = false, isStreetPreview = false } = {}) {
    const spec = resolveDinoSpec(dinoType);
    this.spec = spec;
    this.id = spec.id;
    this.dinoType = spec.dinoType;
    this.creatureClass = spec.creatureClass;
    this.popAnim = spec.popAnim;
    this.artCenter = spec.artCenter;
    this.row = Math.max(0, Math.min(4, row));
    this.charmed = Boolean(charmed);
    this.isStreetPreview = Boolean(isStreetPreview);

    this.boardX = isStreetPreview ? 744.0 : spec.patrolStartX;
    this.boardY = gridToBoardY(this.row);
    this.targetBoardX = this.id === "raptor" ? gridToBoardX(5) : spec.patrolStartX;
    this.remainingTime = 28.0;
    this.actionCooldown = 1.6;
    this.animClock = 0;
    this.isDead = false;
  }

  update(dt, board) {
    if (this.isDead) return;
    this.animClock += dt;
    if (this.isStreetPreview) return;

    if (this.boardX > this.targetBoardX) {
      this.boardX = Math.max(this.targetBoardX, this.boardX - 78 * dt);
    }

    this.remainingTime -= dt;
    if (this.remainingTime <= 0) {
      this.boardX += 110 * dt;
      if (this.boardX > 930) this.isDead = true;
      return;
    }

    this.actionCooldown -= dt;
    if (this.actionCooldown > 0) return;

    const z = board.zombies.find(
      (cand) =>
        !cand.isDead &&
        !cand.isDying &&
        cand.row === this.row &&
        Math.abs(cand.boardX - this.boardX) <= 72
    );
    if (!z) {
      this.actionCooldown = 0.25;
      return;
    }

    this.actionCooldown = 3.2;
    if (this.charmed) {
      z.takeDamage(new DamageInfo({ amount: 900, flags: DamageFlags.CRUSHING | DamageFlags.BYPASS_SHIELD }), board);
      board._playSfx("Play_Dino_Attack");
      return;
    }

    if (this.id === "raptor") {
      z.startBallisticArc(Math.max(232, z.boardX - 192), 96, 0.75);
    } else if (this.id === "ptero") {
      z.startBallisticArc(gridToBoardX(0) + 20, 140, 1.2);
      z.walkingRight = true;
    } else if (this.id === "tyranno") {
      for (const laneZ of board.zombies) {
        if (!laneZ.isDead && !laneZ.isDying && laneZ.row === this.row) {
          laneZ.baseSpeedBoardPerSec = Math.min(72, laneZ.baseSpeedBoardPerSec * 1.8);
        }
      }
    } else if (this.id === "ankylo") {
      z.startBallisticArc(Math.max(240, z.boardX - 220), 65, 0.65);
    } else if (this.id === "stego") {
      const nextRow = Math.max(0, Math.min(4, this.row + (Math.random() < 0.5 ? -1 : 1)));
      z.row = nextRow;
      z.boardY = gridToBoardY(nextRow);
      z.startBallisticArc(Math.max(264, z.boardX - 140), 120, 0.8);
    }
    board._playSfx("Play_Dino_Attack");
  }
}

export class ZombieDroppedParticle {
  constructor(zombie, partKind = "arm", layerHint = "") {
    this.partKind = partKind;
    this.layerHint = layerHint;
    this.boardX = zombie.boardX;
    this.boardY = zombie.boardY;
    this.boardZ = partKind === "head" ? 58 : 38;
    const sign = Math.random() < 0.5 ? -1 : 1;
    this.vx = sign * (60 + Math.random() * 60);
    this.vz = 175 + Math.random() * 20;
    this.rotationRad = 0;
    this.angularVel = sign * (5.5 + Math.random() * 4.0);
    this.restTimer = 2.0;
    this.fadeTimer = 0.5;
    this.alpha = 1.0;
    this.settled = false;
    this.isDead = false;
  }

  update(dt) {
    if (this.isDead) return;
    if (!this.settled) {
      this.boardX += this.vx * dt;
      this.boardZ += this.vz * dt;
      this.vz -= 1000.0 * dt;
      this.rotationRad += this.angularVel * dt;

      if (this.boardZ <= 0) {
        this.boardZ = 0;
        if (Math.abs(this.vz) > 48) {
          this.vz = -this.vz * 0.381966;
          this.vx *= 0.62;
          this.angularVel *= 0.5;
        } else {
          this.settled = true;
          this.vx = 0;
          this.vz = 0;
        }
      }
      return;
    }

    if (this.restTimer > 0) {
      this.restTimer -= dt;
      return;
    }
    this.fadeTimer -= dt;
    this.alpha = Math.max(0, this.fadeTimer / 0.5);
    if (this.fadeTimer <= 0) {
      this.isDead = true;
    }
  }
}

export class OverheadLightningCloud {
  constructor(ownerPlant, initialTargetZombie, maxTargetsToKill = 1, boltDamage = 800) {
    this.ownerPlant = ownerPlant;
    this.targetZombie = initialTargetZombie;
    this.remainingKills = Math.max(1, maxTargetsToKill);
    this.boltDamage = boltDamage;
    this.boardX = ownerPlant.boardX + 35;
    this.boardY = ownerPlant.boardY;
    this.strikeCooldown = 0.35;
    this.animClock = 0;
    this.isDead = false;
  }

  update(dt, board) {
    if (this.isDead) return;
    this.animClock += dt;

    if (!this.targetZombie || this.targetZombie.isDead || this.targetZombie.isDying || this.targetZombie.isHypnotized) {
      if (this.targetZombie && (this.targetZombie.isDead || this.targetZombie.isDying)) {
        this.remainingKills--;
      }
      if (this.remainingKills <= 0) {
        this.isDead = true;
        return;
      }
      const next = board.zombies.find((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 810);
      if (!next) {
        this.isDead = true;
        return;
      }
      this.targetZombie = next;
    }

    const dx = this.targetZombie.boardX - this.boardX;
    const dy = this.targetZombie.boardY - this.boardY;
    const dist = Math.hypot(dx, dy);
    if (dist > 10.0) {
      const step = Math.min(dist, 500.0 * dt);
      this.boardX += (dx / dist) * step;
      this.boardY += (dy / dist) * step;
      return;
    }

    this.strikeCooldown -= dt;
    if (this.strikeCooldown <= 0) {
      this.strikeCooldown = 1.0;
      this.targetZombie.takeDamage(
        new DamageInfo({
          amount: this.boltDamage,
          flags: DamageFlags.LIGHTNING | DamageFlags.PLANTFOOD_EFFECT,
        }),
        board
      );
      board._playSfx("Play_Plant_ElectricBlueberry_Zap");
    }
  }
}

export class PopAnimSplatEffect {
  constructor(popAnimId, clipName, boardX, boardY, durationSec = 0.5) {
    this.popAnimId = popAnimId;
    this.clipName = clipName || "animation";
    this.boardX = boardX;
    this.boardY = boardY;
    this.elapsed = 0;
    this.duration = Math.max(0.15, durationSec);
    this.isDead = false;
  }

  update(dt) {
    this.elapsed += dt;
    if (this.elapsed >= this.duration) {
      this.isDead = true;
    }
  }
}
