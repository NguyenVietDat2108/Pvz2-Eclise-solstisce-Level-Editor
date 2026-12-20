/**
 * Projectile.mjs
 * Pure ES6 base class for all 75 libPVZ2.so & libSnowie.so Projectile classes
 * (Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject).
 */
import {
  BOARD_SPACE,
  boxesOverlap600p,
  gridToBoardX,
  gridToBoardY,
} from "../core/BoardCoordinates.mjs";
import { BoardEntity } from "../core/BoardEntity.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, parseDamageFlags } from "../core/CombatTypes.mjs";
import { parseRtid } from "../core/RtReflection.mjs";

function sampleRange(rangeSpec, fallback = 0) {
  if (typeof rangeSpec === "number") return rangeSpec;
  if (rangeSpec && typeof rangeSpec === "object") {
    const lo = Number(rangeSpec.Min ?? rangeSpec.min ?? fallback);
    const hi = Number(rangeSpec.Max ?? rangeSpec.max ?? lo);
    if (hi <= lo) return lo;
    return lo + Math.random() * (hi - lo);
  }
  return fallback;
}

export class Projectile extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  constructor(projectileSpec, {
    col = 0,
    row = 0,
    boardX = null,
    boardY = null,
    boardZ = 0,
    targetBoardX = null,
    targetBoardY = null,
    damageOverride = null,
    splashDamageOverride = null,
    fromPlantFood = false,
    isHostileToPlants = false,
    directionSign = 1,
    ownerEntity = null,
    classNameOverride = null,
  } = {}) {
    const className = classNameOverride || (projectileSpec && projectileSpec.className) || "Projectile";
    super(className, { col, row, boardX, boardY, boardZ });

    this.spec = projectileSpec || {};
    this.rawProps = (this.spec.obb && this.spec.obb.objdata) || {};
    this.projectileId = (projectileSpec && projectileSpec.id) || "PeaDefault";
    this.ownerEntity = ownerEntity;
    this.isHostileToPlants = Boolean(isHostileToPlants);
    this.fromPlantFood = Boolean(fromPlantFood);
    this.directionSign = directionSign < 0 ? -1 : 1;

    this.damage =
      damageOverride !== null && damageOverride !== undefined
        ? Number(damageOverride)
        : Number(this.spec.baseDamage ?? 20);
    this.splashDamage =
      splashDamageOverride !== null && splashDamageOverride !== undefined
        ? Number(splashDamageOverride)
        : Number(this.spec.splashDamage ?? 0);
    this.splashRadiusBoard = Number(this.spec.splashRadius ?? 0) * BOARD_SPACE.CELL_W;
    this.damageFlags = parseDamageFlags(this.spec.damageFlags);
    if (fromPlantFood) {
      this.damageFlags |= DamageFlags.PLANTFOOD_EFFECT;
    }

    const colFlags = Array.isArray(this.spec.collisionFlags) ? this.spec.collisionFlags : [];
    this.hitsGridItems = colFlags.includes("griditems");
    this.hitsGroundZombies = colFlags.length === 0 || colFlags.includes("ground_zombies");
    this.hitsFlyingZombies = colFlags.includes("off_ground_zombies");
    this.diesOnImpact = this.spec.diesOnImpact !== false;
    this.maxTargetsToHit = Number(this.rawProps.MaxTargets || 999);

    this.collisionRect = this.spec.collisionRect || { mX: -15, mY: -15, mWidth: 30, mHeight: 30 };
    this.attachedPam = this.spec.attachedPam || this.spec.pam || "";
    this.attachedPamOffset = this.spec.attachedPamOffset || { x: 0, y: 0 };
    const animList = this.spec.attachedPamAnimations || this.spec.clips || [];
    this.clipName = animList[0] || "animation";
    this.impactPam = this.spec.impactPam || "";
    const impClips = this.spec.impactClips || [];
    this.impactClipName = impClips[0] || "animation";
    this.impactSoundEvent = this.spec.impactSoundEvent || "Play_Splat";

    this.scale = sampleRange(this.spec.initialScale, 1.0);
    this.rotationRad = (sampleRange(this.spec.initialRotation, 0) * Math.PI) / 180.0;
    this.spinSpeed = (sampleRange(this.spec.initialAngularVelocity, 0) * Math.PI) / 180.0;

    const initVel = Array.isArray(this.spec.initialVelocity) ? this.spec.initialVelocity : [];
    const baseVx = sampleRange(initVel[0], 320.0);
    const baseVy = sampleRange(initVel[1], 0.0);
    const baseVz = sampleRange(initVel[2], 0.0);

    this.vx = baseVx * this.directionSign;
    this.vy = baseVy;
    this.vz = baseVz;
    this.gravityZ = 0;

    this.trajectoryKind = "straight";
    this.flightElapsed = 0;
    this.flightDuration = 0;
    this.hitEntityUids = new Set();
    this.ignitedTorchUid = 0;

    const lobHeight = Number(this.rawProps.LobHeight || this.rawProps.ApexHeight || 0);
    const lobFlightTime = Number(this.rawProps.TimeOfFlight || this.rawProps.TimeUntilHit || 0);

    if (
      targetBoardX !== null &&
      (lobHeight > 0 || /lob|cabbage|kernel|melon|butter|pepper|spore|mortar|sap|vase|tomb|snowball|squid/i.test(this.projectileId + className))
    ) {
      this.trajectoryKind = "lobbed";
      this.damageFlags |= DamageFlags.LOBBED;
      this.startBoardX = this.boardX;
      this.startBoardY = this.boardY;
      this.startBoardZ = this.boardZ;
      this.targetBoardX = targetBoardX;
      this.targetBoardY = targetBoardY !== null ? targetBoardY : this.boardY;
      this.apexHeightBoard = lobHeight > 0 ? lobHeight : 140.0;
      this.flightDuration = lobFlightTime > 0 ? lobFlightTime : 1.05;
    } else if (/boomerang/i.test(this.projectileId + className)) {
      this.trajectoryKind = "boomerang";
      this.diesOnImpact = false;
      this.originBoardX = this.boardX;
      this.maxRangeBoard = Number(this.rawProps.BoomerangRange || 340.0);
      this.returning = false;
      this.spinSpeed = 14.0;
    } else if (/bowler|bowling|tumbleweed|boulder/i.test(this.projectileId + className)) {
      this.trajectoryKind = "bowling";
    }
  }

  getCollisionRect600p() {
    const r = this.collisionRect;
    return {
      mX: Math.trunc(this.boardX + Number(r.mX ?? -15)),
      mY: Math.trunc(this.boardY - this.boardZ + Number(r.mY ?? -15)),
      mWidth: Math.max(8, Math.trunc(Number(r.mWidth ?? 30))),
      mHeight: Math.max(8, Math.trunc(Number(r.mHeight ?? 30))),
    };
  }

  onImpactZombie(_zombie, _board) {}

  onImpactPlant(_plant, _board) {}

  onLobbedGroundImpact(_board) {}

  igniteThroughTorchwood(torchPlant, board) {
    if (this.ignitedTorchUid === torchPlant.uid) return;
    if (!/pea/i.test(this.projectileId) || /snow|ice|chill/i.test(this.projectileId)) {
      if (/snow|ice/i.test(this.projectileId)) {
        this.ignitedTorchUid = torchPlant.uid;
        this.projectileId = "PeaDefault";
        const peaSpec = board && board.catalog && board.catalog.projectiles && board.catalog.projectiles.PeaDefault;
        if (peaSpec) {
          this.attachedPam = peaSpec.attachedPam || this.attachedPam;
          this.impactPam = peaSpec.impactPam || this.impactPam;
        }
      }
      return;
    }

    this.ignitedTorchUid = torchPlant.uid;
    const dmgMultiplier = torchPlant.pfTorchBoosted ? (torchPlant.tier === 2 ? 2.75 : 3.0) : 2.0;
    this.damage = Math.round(this.damage * dmgMultiplier);
    this.damageFlags |= DamageFlags.FIRE;
    const fireSpec =
      board &&
      board.catalog &&
      board.catalog.projectiles &&
      (board.catalog.projectiles.FirePeaDefault || board.catalog.projectiles.PlasmaPeaDefault);
    if (fireSpec) {
      this.attachedPam = fireSpec.attachedPam || this.attachedPam;
      this.impactPam = fireSpec.impactPam || this.impactPam;
    }
    if (board) board._playSfx("Play_FirePea_Ignite");
  }

  update(dt, board) {
    if (this.isDead) return;
    this.stepCommonTimers(dt);
    this.flightElapsed += dt;
    if (this.spinSpeed !== 0) {
      this.rotationRad += this.spinSpeed * dt;
    }

    if (this.trajectoryKind === "lobbed") {
      const u = Math.min(1.0, this.flightElapsed / Math.max(0.1, this.flightDuration));
      this.boardX = this.startBoardX + (this.targetBoardX - this.startBoardX) * u;
      this.boardY = this.startBoardY + (this.targetBoardY - this.startBoardY) * u;
      this.boardZ = (1 - u) * this.startBoardZ + 4.0 * this.apexHeightBoard * u * (1.0 - u);

      if (u >= 1.0) {
        this._detonateLobbedImpact(board);
      }
      return;
    }

    if (this.trajectoryKind === "boomerang") {
      this.boardX += this.vx * dt;
      this.boardY += this.vy * dt;
      const minTurnLeftX = BOARD_SPACE.LAWN_X + 14;
      if (!this.returning && (Math.abs(this.boardX - this.originBoardX) >= this.maxRangeBoard || this.boardX <= minTurnLeftX)) {
        this.returning = true;
        this.vx = -this.vx;
        this.hitEntityUids.clear();
      } else if (this.returning && Math.abs(this.boardX - this.originBoardX) <= 18) {
        this.isDead = true;
        return;
      }
    } else {
      this.boardX += this.vx * dt;
      this.boardY += this.vy * dt;
      this.boardZ = Math.max(0, this.boardZ + this.vz * dt);
      if (this.gravityZ !== 0) {
        this.vz += this.gravityZ * dt;
      }
    }

    if (this.boardX < 80 || this.boardX > 1060 || this.boardY < 60 || this.boardY > 680) {
      this.isDead = true;
      return;
    }

    if (!this.isHostileToPlants && this.vx > 0 && board && Array.isArray(board.plants)) {
      for (let i = 0; i < board.plants.length; i++) {
        const pl = board.plants[i];
        if (!pl || pl.isDead || pl.row !== this.row) continue;
        if (pl.id === "torchwood" && Math.abs(this.boardX - pl.boardX) <= 22) {
          this.igniteThroughTorchwood(pl, board);
        }
      }
    }

    this._checkCollisions(board);
  }

  _detonateLobbedImpact(board) {
    if (!board) {
      this.isDead = true;
      return;
    }

    // Umbrella Leaf deflection check for hostile lobbed projectiles
    if (this.isHostileToPlants) {
      const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
      const umbrella = board.plants.find(
        (p) => !p.isDead && p.id === "umbrellaleaf" && Math.abs(p.col - col) <= 1 && Math.abs(p.row - this.row) <= 1
      );
      if (umbrella) {
        umbrella.playTransientClip("attack", 0.45);
        board._playSfx("Play_Bonk");
        this.isDead = true;
        return;
      }
    }

    const impactBox = {
      mX: Math.trunc(this.boardX - 28),
      mY: Math.trunc(this.boardY - 40),
      mWidth: 56,
      mHeight: 56,
    };

    if (this.isHostileToPlants) {
      for (const pl of board.plants) {
        if (!pl || pl.isDead || pl.row !== this.row) continue;
        if (Math.abs(pl.boardX - this.boardX) <= 38) {
          this._applyHitToPlant(pl, board);
          break;
        }
      }
    } else {
      let directTarget = null;
      for (const z of board.zombies) {
        if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
        if (boxesOverlap600p(impactBox, z.getHitRect600p())) {
          directTarget = z;
          break;
        }
      }
      if (directTarget) {
        this._applyHitToZombie(directTarget, board, true);
      } else if (this.splashRadiusBoard > 0 && this.splashDamage > 0) {
        this._applySplashAround(this.boardX, this.boardY, board, null);
      }
    }

    this.onLobbedGroundImpact(board);
    board.spawnSplatEffect(this.impactPam, this.impactClipName, this.boardX, this.boardY - 24);
    board._playSfx(this.impactSoundEvent);
    this.isDead = true;
  }

  _checkCollisions(board) {
    if (!board) return;
    const projBox = this.getCollisionRect600p();

    if (this.isHostileToPlants) {
      for (let i = 0; i < board.plants.length; i++) {
        const pl = board.plants[i];
        if (!pl || pl.isDead || pl.row !== this.row) continue;
        if (this.hitEntityUids.has(pl.uid)) continue;
        if (boxesOverlap600p(projBox, pl.getHitRect600p())) {
          this.hitEntityUids.add(pl.uid);
          this._applyHitToPlant(pl, board);
          if (this.diesOnImpact) {
            board.spawnSplatEffect(this.impactPam, this.impactClipName, this.boardX, this.boardY - 24);
            this.isDead = true;
            return;
          }
        }
      }
      return;
    }

    if (this.vx > 0 && (this.damageFlags & DamageFlags.LOBBED) === 0) {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.isDead || z.isDying || !z.protectorShieldActive) continue;
        if (z.doesProtectorShieldCover(this.boardX, this.row)) {
          z.damageProtectorShield(this.damage, board);
          board.spawnSplatEffect(this.impactPam, this.impactClipName, this.boardX, this.boardY - 24);
          board._playSfx("Play_Shield_Hit");
          if (this.diesOnImpact) {
            this.isDead = true;
            return;
          }
        }
      }
    }

    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (this.hitEntityUids.has(z.uid)) continue;
      if (z.isFlying && !this.hitsFlyingZombies) continue;
      if (!z.isFlying && !this.hitsGroundZombies) continue;
      if (Math.abs(z.row - this.row) > 0.65) continue;

      if (boxesOverlap600p(projBox, z.getHitRect600p())) {
        this.hitEntityUids.add(z.uid);
        this._applyHitToZombie(z, board, true);

        if (this.trajectoryKind === "bowling") {
          let dirRow = this.vy >= 0 ? 1 : -1;
          if (this.row <= 0) dirRow = 1;
          else if (this.row >= 4) dirRow = -1;
          else if (this.vy === 0) dirRow = Math.random() < 0.5 ? -1 : 1;
          this.vy = dirRow * 165.0;
          this.row = Math.max(0, Math.min(4, Math.round((this.boardY - 160) / 76)));
          board._playSfx("Play_Bowling_Impact");
          if (!this.fromPlantFood && this.hitEntityUids.size >= 5) {
            this.isDead = true;
          }
          return;
        }

        if (this.hitEntityUids.size >= this.maxTargetsToHit || this.diesOnImpact) {
          board.spawnSplatEffect(this.impactPam, this.impactClipName, this.boardX, this.boardY - this.boardZ - 24);
          board._playSfx(this.impactSoundEvent);
          this.isDead = true;
          return;
        }
      }
    }

    if (this.hitsGridItems && Array.isArray(board.gridItems)) {
      for (let i = 0; i < board.gridItems.length; i++) {
        const gi = board.gridItems[i];
        if (!gi || gi.isDead || gi.hasDirectHitRect === false || !gi.blocksStraightProjectiles || gi.row !== this.row) continue;
        if (this.hitEntityUids.has(gi.uid)) continue;
        if (boxesOverlap600p(projBox, gi.getHitRect600p())) {
          this.hitEntityUids.add(gi.uid);
          gi.takeDamage(this.damage, this.damageFlags, board);
          if (this.diesOnImpact) {
            board.spawnSplatEffect(this.impactPam, this.impactClipName, this.boardX, this.boardY - 24);
            board._playSfx(this.impactSoundEvent);
            this.isDead = true;
            return;
          }
        }
      }
    }
  }

  _applyHitToZombie(zombie, board, includeSplash = true) {
    const conds = [];
    const pid = this.projectileId.toLowerCase();
    if (pid.includes("snow") || pid.includes("winter") || pid.includes("ice") || pid.includes("chill")) {
      conds.push({ condition: ZombieCondition.CHILL, duration: 10.0 });
    }
    if (pid.includes("butter")) {
      conds.push({ condition: ZombieCondition.BUTTER, duration: 8.0 });
    }
    if (pid.includes("sap")) {
      conds.push({ condition: ZombieCondition.SAP, duration: 7.0 });
    }
    if (pid.includes("poison")) {
      conds.push({ condition: ZombieCondition.POISON, duration: 8.0 });
    }
    if (Number(this.spec.stunDuration) > 0) {
      conds.push({ condition: ZombieCondition.STUN, duration: Number(this.spec.stunDuration) });
    }

    const info = new DamageInfo({
      amount: this.damage,
      flags: this.damageFlags,
      attacker: this.ownerEntity,
      conditions: conds,
      splashRadiusBoard: this.splashRadiusBoard,
    });
    zombie.takeDamage(info, board);
    this.onImpactZombie(zombie, board);

    if (includeSplash && this.splashRadiusBoard > 0 && this.splashDamage > 0) {
      this._applySplashAround(zombie.boardX, this.boardY, board, zombie.uid);
    }
  }

  _applySplashAround(centerBoardX, centerBoardY, board, excludeUid = null) {
    const rSq = this.splashRadiusBoard * this.splashRadiusBoard;
    const pid = this.projectileId.toLowerCase();
    const chillsSplash = pid.includes("winter") || pid.includes("snow") || pid.includes("ice");
    const splashConds = chillsSplash ? [{ condition: ZombieCondition.CHILL, duration: 10.0 }] : [];

    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.uid === excludeUid) continue;
      const dx = z.boardX - centerBoardX;
      const dy = z.boardY - centerBoardY;
      if (dx * dx + dy * dy <= rSq) {
        z.takeDamage(
          new DamageInfo({
            amount: this.splashDamage,
            flags: this.damageFlags | DamageFlags.BYPASS_SHIELD,
            attacker: this.ownerEntity,
            conditions: splashConds,
          }),
          board
        );
      }
    }
  }

  _applyHitToPlant(plant, board) {
    this.onImpactPlant(plant, board);
    const pid = this.projectileId.toLowerCase();
    if (pid.includes("hunter") || pid.includes("snowball")) {
      plant.applyChillStack(board);
      return;
    }
    if (pid.includes("octopus") || pid.includes("squid")) {
      board.spawnGridItem("planttarget_squid", plant.col, plant.row);
      return;
    }
    plant.takeDamage(this.damage, board);
  }
}

export function resolveProjectileSpecFromRtid(catalog, rtidOrId) {
  if (!catalog || !catalog.projectiles || !rtidOrId) return null;
  const parsed = parseRtid(rtidOrId);
  const alias = parsed ? parsed.alias : String(rtidOrId).trim();
  if (catalog.projectiles[alias]) return catalog.projectiles[alias];
  const low = alias.toLowerCase();
  const key = Object.keys(catalog.projectiles).find((k) => k.toLowerCase() === low);
  return key ? catalog.projectiles[key] : null;
}

export { BOARD_SPACE, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
