/**
 * PlantBehaviors.mjs
 * Pure ES6 programmer-authored behavior modules for all Solstice 1.0.2 PlantFramework classes:
 *   - ShooterPlantBehavior (Peashooter, Repeater, Threepeater, Split Pea, Snow Pea, Fire Peashooter,
 *     Bloomerang, Red Stinger, Starfruit, Rotobaga, Citron, Bowling Bulb, Skyshooter, Crimsonpea)
 *   - LobberPultPlantBehavior (Cabbage-pult, Kernel-pult, Melon-pult, Winter Melon, Pepper-pult,
 *     Spore-shroom, A.K.E.E.)
 *   - SunProducerPlantBehavior (Sunflower, Twin Sunflower, Primal Sunflower, Sun-shroom tier-capped
 *     stages, Moonflower, Gold Bloom, Shine Vine)
 *   - DefensiveWallPlantBehavior (Wall-nut, Tall-nut, Primal Wall-nut, Pumpkin, Endurian,
 *     Explode-O-Nut, Infi-nut 5-row linked holoshield, Torchwood permanent flame boost)
 *   - MineAndGroundTrapBehavior (Potato Mine, Primal Potato Mine, Escape Root, Spikeweed, Spikerock,
 *     Celery Stalker)
 *   - MeleeAndAuraFighterBehavior (Bonk Choy Front-vs-Back split AABB, Chomper swallow + obstacle
 *     GridItem biting, Pokra 4-round jab combo, Snapdragon, Cold Snapdragon, Phat Beet, Guacodile,
 *     Parsnip, Tangle Kelp, Electric Blueberry 500 BU/s lock-until-kill cloud)
 *   - InstantDetonatorBehavior (Cherry Bomb, Grapeshot, Bombegranate, Jalapeno, Blover, Hurrikale,
 *     E.M.Peach, Shrinking Violet, Thyme Warp, Hot Potato 3-state iceblock melt, Stallia, Stunion,
 *     Iceberg Lettuce)
 */
import { BOARD_SPACE, boxesOverlap600p, gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";
import { DamageFlags, DamageInfo, ZombieCondition } from "../core/CombatTypes.mjs";
import { Projectile, resolveProjectileSpecFromRtid } from "../projectiles/Projectile.mjs";

const NON_PF_INSTANT_FRAMEWORKS = new Set([
  "PlantCherryBomb",
  "PlantJalapeno",
  "PlantGrapeshot",
  "PlantBombegranate",
  "PlantThymeWarp",
  "PlantSolarTomato",
  "PlantImitater",
  "PlantBlover",
  "PlantHurrikale",
  "PlantEMPeach",
  "PlantShrinkingViolet",
  "PlantGoldBloom",
  "PlantHotPotato",
]);

export function canReceivePlantFood(plant) {
  if (!plant || plant.isDead || plant.pfActive || plant.isWizardSheep) return false;
  if (NON_PF_INSTANT_FRAMEWORKS.has(plant.plantFramework)) return false;
  if (plant.isInstant) return false;
  return true;
}

export function classifyPlantRole(plant) {
  const fw = String(plant.plantFramework || "").toLowerCase();
  const id = String(plant.id || "").toLowerCase();

  if (
    plant.isInstant ||
    /cherry|jalapeno|grapeshot|bombegranate|blover|hurrikale|empeach|shrinking|thymewarp|goldbloom|hotpotato|stallia|stunion|iceberg|solartomato/.test(
      fw + id
    )
  ) {
    return "instant";
  }
  if (/sunflower|sunshroom|twinsunflower|primalsunflower|moonflower|shinevine/.test(fw + id)) {
    return "sun_producer";
  }
  if (/wallnut|tallnut|pumpkin|endurian|explodeonut|holonut|infinut|torchwood|lilypad|flowerpot|umbrellaleaf|plantern/.test(fw + id)) {
    return "defensive_or_support";
  }
  if (/potatomine|escaperoot|spikeweed|spikerock|celerystalker|chilibean|hypnoshroom|sunbean/.test(fw + id)) {
    return "mine_or_trap";
  }
  if (/bonkchoy|chomper|pokra|snapdragon|phatbeet|gloom|guacodile|parsnip|tanglekelp|electricblueberry|wasabi/.test(fw + id)) {
    return "melee_or_aura";
  }
  if (/cabbage|kernel|melon|pepper|spore|akee|banana|missiletoe|pult/.test(fw + id)) {
    return "lobber";
  }
  return "shooter";
}

export function executeInstantPlantOnSpawn(plant, board) {
  const id = plant.id.toLowerCase();
  const fw = plant.plantFramework;

  if (id === "goldbloom") {
    const totalSun = plant.tier === 2 ? 300 : plant.tier === 3 ? 450 : 375;
    let rem = totalSun;
    while (rem > 0) {
      const chunk = rem >= 75 ? 75 : rem >= 50 ? 50 : 25;
      board.spawnSunCollectable(plant.boardX + (Math.random() - 0.5) * 32, plant.boardY - 24, chunk, true);
      rem -= chunk;
    }
    board._playSfx("Play_Plant_GoldBloom");
    plant.expireTimer = 1.15;
    return;
  }

  if (id === "hotpotato" || fw === "PlantHotPotato") {
    // 3-state melting: LANDING -> MELTINGBLOCK (2.5s) -> FADINGOUT
    plant.hotPotatoState = "melting";
    plant.hotPotatoTimer = 2.5;
    board._playSfx("Play_Plant_HotPotato");
    return;
  }

  if (id === "blover" || fw === "PlantBlover") {
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (z.isFlying || z.isHangingPilot || z.boardZ > 18) {
        z.isDead = true;
      }
    }
    board._playSfx("Play_Plant_Blover");
    plant.expireTimer = 1.25;
    return;
  }

  if (id === "hurrikale" || fw === "PlantHurrikale") {
    const rightEdgeX = gridToBoardX(8) + 24;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.row !== plant.row) continue;
      if (z.isFlying) {
        z.isDead = true;
      } else {
        z.boardX = Math.max(z.boardX, rightEdgeX);
        z.conditions.applyCondition(ZombieCondition.CHILL, 10.0);
      }
    }
    board._playSfx("Play_Plant_Hurrikale");
    plant.expireTimer = 1.4;
    return;
  }

  if (id === "empeach" || fw === "PlantEMPeach") {
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (Math.abs(z.row - plant.row) <= 1 && Math.abs(z.boardX - plant.boardX) <= 115) {
        if (/future|mech|jetpack|protector|disco|bugbot|shield/i.test(z.id + z.zombieClass)) {
          z.conditions.applyCondition(ZombieCondition.EMP_STUN, 6.0);
        }
      }
    }
    board._playSfx("Play_Plant_EMPeach");
    plant.expireTimer = 0.9;
    return;
  }

  if (id === "shrinkingviolet" || fw === "PlantShrinkingViolet") {
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (Math.abs(z.row - plant.row) <= 1 && Math.abs(z.boardX - plant.boardX) <= 115) {
        if (z.isImp) {
          z.isDead = true;
        } else {
          z.conditions.applyCondition(ZombieCondition.SHRUNK, 999999);
        }
      }
    }
    board._playSfx("Play_Plant_ShrinkingViolet");
    plant.expireTimer = 1.1;
    return;
  }

  if (id === "thymewarp" || fw === "PlantThymeWarp") {
    const startX = gridToBoardX(8) + 18;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isBoss) continue;
      z.boardX = startX;
      z.hp = z.maxHp;
    }
    board._playSfx("Play_Plant_ThymeWarp");
    plant.expireTimer = 1.3;
    return;
  }

  if (id === "jalapeno" || fw === "PlantJalapeno") {
    plant.detonationDelay = 0.65;
    plant.detonationKind = "lane_fire";
    return;
  }

  if (id === "iceberglettuce" || id === "stunion" || id === "stallia") {
    plant.detonationDelay = 0.35;
    plant.detonationKind = id;
    return;
  }

  // Default 3x3 explosive detonator (Cherry Bomb, Grapeshot, Bombegranate)
  plant.detonationDelay = 0.65;
  plant.detonationKind = "area_3x3";
}

export function stepInstantPlant(plant, dt, board) {
  if (plant.hotPotatoState === "melting") {
    plant.hotPotatoTimer -= dt;
    if (plant.hotPotatoTimer <= 0) {
      for (const gi of board.gridItems) {
        if (!gi.isDead && gi.col === plant.col && gi.row === plant.row && (gi.isPlantTrapBlock || gi.isZombieIceBlock)) {
          gi.isDead = true;
        }
      }
      const frozenPlant = board.getPrimaryPlantAt(plant.col, plant.row, plant);
      if (frozenPlant) frozenPlant.chillStacks = 0;
      plant.isDead = true;
    }
    return;
  }

  if (plant.detonationDelay > 0) {
    plant.detonationDelay -= dt;
    if (plant.detonationDelay <= 0) {
      const dmg = plant.profile.actionDamage > 0 ? plant.profile.actionDamage : 1800;
      if (plant.detonationKind === "lane_fire") {
        for (const z of board.zombies) {
          if (!z || z.isDead || z.isDying || z.isHypnotized || z.row !== plant.row) continue;
          z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
        for (const gi of board.gridItems) {
          if (!gi.isDead && gi.row === plant.row && (gi.isPlantTrapBlock || gi.isZombieIceBlock)) {
            gi.isDead = true;
          }
        }
        board._playSfx("Play_Plant_Jalapeno_Explode");
      } else if (plant.detonationKind === "area_3x3") {
        for (const z of board.zombies) {
          if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
          if (Math.abs(z.row - plant.row) <= 1 && Math.abs(z.boardX - plant.boardX) <= 115) {
            z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
          }
        }
        if (plant.id === "bombegranate") {
          for (let dr = -1; dr <= 1; dr++) {
            for (let dc = -1; dc <= 1; dc++) {
              const c = plant.col + dc;
              const r = plant.row + dr;
              if (c >= 0 && c <= 8 && r >= 0 && r <= 4) {
                board.spawnGridItem("bombegranateseeds", c, r);
              }
            }
          }
        }
        if (plant.id === "grapeshot") {
          const dirs = [
            [1, 0], [-1, 0], [0, 1], [0, -1],
            [0.707, 0.707], [-0.707, 0.707], [0.707, -0.707], [-0.707, -0.707],
          ];
          const spec = resolveProjectileSpecFromRtid(board.catalog, "GrapeshotProjectile") || {
            id: "GrapeshotProjectile",
            className: "Projectile",
            baseDamage: 200,
            diesOnImpact: false,
          };
          for (const [dx, dy] of dirs) {
            const pr = new Projectile(spec, {
              col: plant.col,
              row: plant.row,
              boardX: plant.boardX,
              boardY: plant.boardY,
              boardZ: 18,
              ownerEntity: plant,
            });
            pr.vx = dx * 420;
            pr.vy = dy * 420;
            pr.trajectoryKind = "bowling";
            board.projectiles.push(pr);
          }
        }
        board._playSfx("Play_Plant_CherryBomb");
      } else if (plant.detonationKind === "iceberglettuce") {
        const z = board.zombies.find(( cand ) => !cand.isDead && !cand.isDying && !cand.isHypnotized && cand.row === plant.row && Math.abs(cand.boardX - plant.boardX) <= 48);
        if (z) z.conditions.applyCondition(ZombieCondition.FREEZE, 10.0);
      } else if (plant.detonationKind === "stunion") {
        for (const z of board.zombies) {
          if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === plant.row && z.boardX >= plant.boardX - 20 && z.boardX <= plant.boardX + 120) {
            z.conditions.applyCondition(ZombieCondition.STUN, 12.0);
          }
        }
      } else if (plant.detonationKind === "stallia") {
        for (const z of board.zombies) {
          if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - plant.row) <= 1 && Math.abs(z.boardX - plant.boardX) <= 115) {
            z.conditions.applyCondition(ZombieCondition.STALL, 12.0);
          }
        }
      }
      plant.isDead = true;
    }
    return;
  }

  if (plant.expireTimer > 0) {
    plant.expireTimer -= dt;
    if (plant.expireTimer <= 0) {
      plant.isDead = true;
    }
  }
}

export function stepSunProducerPlant(plant, dt, board) {
  // Sun-shroom tier-capped growth progression
  if (plant.id === "sunshroom") {
    const maxSt = plant.profile.sunshroomMaxStage;
    if (plant.growthStage < maxSt) {
      plant.growthTimer += dt;
      const threshold = plant.profile.sunshroomGrowTimes[plant.growthStage - 1] || 999999;
      if (plant.growthTimer >= threshold) {
        plant.growthTimer = 0;
        const prevSt = plant.growthStage;
        plant.growthStage = Math.min(maxSt, plant.growthStage + 1);
        plant.playTransientClip(`growth_stage${prevSt}`, 40 / 30);
      }
    }
  }

  plant.sunCooldownTimer -= dt;
  if (plant.sunCooldownTimer <= 0) {
    const sunAction = plant.profile.actions.find((a) => a.Type === "sun") || {};
    const cd = Number(sunAction.CooldownTimeMin || 24.0);
    plant.sunCooldownTimer = cd;

    let sunVal = 50;
    if (plant.id === "sunshroom") {
      sunVal = plant.growthStage === 1 ? 25 : plant.growthStage === 2 ? 50 : 75;
    } else if (plant.id === "primalsunflower") {
      sunVal = 75;
    } else if (plant.id === "twinsunflower") {
      board.spawnSunCollectable(plant.boardX - 16, plant.boardY - 38, 50, true);
      board.spawnSunCollectable(plant.boardX + 16, plant.boardY - 38, 50, true);
      board._playSfx("Play_Sun_Spawn");
      return;
    } else if (plant.id === "moonflower") {
      const adjShadowCount = board.countAdjacentShadowPlants(plant.col, plant.row);
      sunVal = Math.min(100, 25 + adjShadowCount * 25);
    }

    board.spawnSunCollectable(plant.boardX, plant.boardY - 38, sunVal, true);
    board._playSfx("Play_Sun_Spawn");
  }
}

export function stepMineOrTrapPlant(plant, dt, board) {
  const id = plant.id.toLowerCase();

  // Potato Mine / Primal Potato Mine / Escape Root arming timer
  if (plant.isUnarmedMine) {
    plant.armingTimer -= dt;
    if (plant.armingTimer <= 0) {
      plant.isUnarmedMine = false;
      plant.playTransientClip("up", 0.55);
      board._playSfx("Play_Plant_PotatoMine_Rise");
    }
    return;
  }

  if (/potatomine/.test(id)) {
    const hitBox = plant.getHitRect600p();
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === plant.row && boxesOverlap600p(hitBox, z.getHitRect600p())
    );
    if (victim) {
      plant.detonateMineExplosion(board);
    }
    return;
  }

  // Spikeweed & Spikerock ground AABB trampling (strict integer 600p overlap)
  if (/spikeweed|spikerock/.test(id)) {
    plant.fireTimer -= dt;
    if (plant.fireTimer <= 0) {
      const trapRect = {
        mX: Math.trunc(plant.boardX - 42),
        mY: Math.trunc(plant.boardY - 54),
        mWidth: 88,
        mHeight: 64,
      };
      let hitAny = false;
      const spikeDmg = id.includes("spikerock") ? 20 : 10;
      for (const z of board.zombies) {
        if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying || z.row !== plant.row) continue;
        if (boxesOverlap600p(trapRect, z.getHitRect600p())) {
          z.takeDamage(new DamageInfo({ amount: spikeDmg, flags: DamageFlags.BYPASS_SHIELD }), board);
          hitAny = true;
        }
      }
      if (hitAny) {
        plant.fireTimer = 0.5;
        plant.playTransientClip("attack", 0.45);
      } else {
        plant.fireTimer = 0.12;
      }
    }
    return;
  }

  // Celery Stalker backstab ambush behind passing zombies
  if (id === "celerystalker") {
    plant.fireTimer -= dt;
    if (plant.fireTimer <= 0) {
      const target = board.zombies.find(
        (z) =>
          !z.isDead &&
          !z.isDying &&
          !z.isHypnotized &&
          !z.isFlying &&
          z.row === plant.row &&
          z.boardX < plant.boardX - 8 &&
          z.boardX >= plant.boardX - 78
      );
      if (target) {
        plant.fireTimer = 0.55;
        plant.playTransientClip("attack", 0.5);
        target.takeDamage(new DamageInfo({ amount: 50, flags: DamageFlags.NONE }), board);
        board._playSfx("Play_Plant_BonkChoy_Punch");
      } else {
        plant.fireTimer = 0.12;
      }
    }
  }
}

export function stepMeleeOrAuraPlant(plant, dt, board) {
  const id = plant.id.toLowerCase();

  // Chomper chewing timer & Gargantuar-style obstacle GridItem biting
  if (id === "chomper") {
    if (plant.isChewing) {
      plant.chewTimer -= dt;
      if (plant.chewTimer <= 0) {
        plant.isChewing = false;
        plant.chewTimer = 0;
      }
      return;
    }

    plant.fireTimer -= dt;
    if (plant.fireTimer > 0) return;

    const biteMinX = plant.boardX - 30;
    const biteMaxX = plant.boardX + 100;

    const zombieVictim = board.zombies.find(
      (z) =>
        !z.isDead &&
        !z.isDying &&
        !z.isHypnotized &&
        !z.isFlying &&
        z.row === plant.row &&
        z.boardX >= biteMinX &&
        z.boardX <= biteMaxX
    );
    if (zombieVictim) {
      plant.playTransientClip("bite", 22 / 30);
      board._playSfx("Play_Plant_Chomper_Bite");
      if (zombieVictim.isGarg || zombieVictim.isBoss) {
        zombieVictim.takeDamage(new DamageInfo({ amount: 200, flags: DamageFlags.BYPASS_SHIELD }), board);
        plant.fireTimer = 1.45;
      } else {
        zombieVictim.isDead = true;
        plant.isChewing = true;
        plant.chewTimer = plant.profile.chewTime;
      }
      return;
    }

    // Bite enemy/stage obstacle GridItems (200 ChewDamage, zero swallow chewTimer)
    const obstacleGi = board.gridItems.find(
      (g) =>
        !g.isDead &&
        g.isBiteableObstacle &&
        g.row === plant.row &&
        g.boardX >= biteMinX &&
        g.boardX <= biteMaxX
    );
    if (obstacleGi) {
      plant.playTransientClip("bite", 22 / 30);
      plant.fireTimer = 1.45;
      obstacleGi.takeDamage(200, DamageFlags.CRUSHING, board);
      board._playSfx("Play_Plant_Chomper_Bite");
      return;
    }

    plant.fireTimer = 0.15;
    return;
  }

  // Bonk Choy Front-vs-Back split AABB priority (Front [posX..posX+130] before Back [posX-130..posX])
  if (id === "bonkchoy" || id === "pokra" || id === "wasabiwhip") {
    plant.fireTimer -= dt;
    if (plant.fireTimer > 0) return;

    const frontZombies = board.zombies.filter(
      (z) =>
        !z.isDead &&
        !z.isDying &&
        !z.isHypnotized &&
        z.row === plant.row &&
        z.boardX >= plant.boardX &&
        z.boardX <= plant.boardX + 130
    );
    const backZombies =
      frontZombies.length > 0
        ? []
        : board.zombies.filter(
            (z) =>
              !z.isDead &&
              !z.isDying &&
              !z.isHypnotized &&
              z.row === plant.row &&
              z.boardX >= plant.boardX - 130 &&
              z.boardX < plant.boardX
          );

    const target = frontZombies[0] || backZombies[0];
    if (target) {
      const punchDmg = plant.profile.actionDamage > 0 ? plant.profile.actionDamage : 15;
      const chillConds = id === "pokra" ? [{ condition: ZombieCondition.STALL, duration: 3.5 }] : [];
      const fireFlag = id === "wasabiwhip" ? DamageFlags.FIRE : DamageFlags.NONE;
      target.takeDamage(
        new DamageInfo({ amount: punchDmg, flags: fireFlag, conditions: chillConds }),
        board
      );
      plant.playTransientClip("attack", 0.32);
      plant.fireTimer = id === "pokra" ? 0.42 : 0.32;
      board._playSfx("Play_Plant_BonkChoy_Punch");
    } else {
      plant.fireTimer = 0.1;
    }
    return;
  }

  // Snapdragon / Cold Snapdragon 3x2 breath
  if (/snapdragon/.test(id)) {
    plant.fireTimer -= dt;
    if (plant.fireTimer > 0) return;
    const isCold = id.includes("cold");
    const targets = board.zombies.filter(
      (z) =>
        !z.isDead &&
        !z.isDying &&
        !z.isHypnotized &&
        Math.abs(z.row - plant.row) <= 1 &&
        z.boardX >= plant.boardX &&
        z.boardX <= plant.boardX + 150
    );
    if (targets.length > 0) {
      plant.fireTimer = plant.profile.fireCooldownMin || 1.9;
      plant.playTransientClip("attack", 0.65);
      const dmg = plant.profile.actionDamage > 0 ? plant.profile.actionDamage : 30;
      for (const z of targets) {
        z.takeDamage(
          new DamageInfo({
            amount: dmg,
            flags: isCold ? DamageFlags.BYPASS_SHIELD : DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD,
            conditions: isCold ? [{ condition: ZombieCondition.CHILL, duration: 10.0 }] : [],
          }),
          board
        );
      }
      board._playSfx("Play_Plant_Snapdragon_Attack");
    } else {
      plant.fireTimer = 0.15;
    }
    return;
  }

  // Phat Beet / Gloom 3x3 radial pulse
  if (/phatbeet|gloom/.test(id)) {
    plant.fireTimer -= dt;
    if (plant.fireTimer > 0) return;
    const targets = board.zombies.filter(
      (z) =>
        !z.isDead &&
        !z.isDying &&
        !z.isHypnotized &&
        Math.abs(z.row - plant.row) <= 1 &&
        Math.abs(z.boardX - plant.boardX) <= 108
    );
    if (targets.length > 0) {
      plant.fireTimer = 1.05;
      plant.playTransientClip("attack", 0.45);
      for (const z of targets) {
        z.takeDamage(new DamageInfo({ amount: 15, flags: DamageFlags.BYPASS_SHIELD }), board);
      }
      board._playSfx("Play_Plant_PhatBeet_Thump");
    } else {
      plant.fireTimer = 0.15;
    }
    return;
  }

  // Electric Blueberry: spawns 500 BU/s overhead cloud that locks ONE target until death (800 dmg / 1s)
  if (id === "electricblueberry") {
    plant.fireTimer -= dt;
    if (plant.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 790);
    if (candidates.length > 0) {
      plant.fireTimer = plant.profile.fireCooldownMin || 12.0;
      plant.playTransientClip("attack", 0.7);
      const chosen = candidates[Math.floor(Math.random() * candidates.length)];
      board.spawnOverheadLightningCloud(plant, chosen, 1, 800);
    } else {
      plant.fireTimer = 0.4;
    }
  }
}

export function stepShooterOrLobberPlant(plant, dt, board) {
  plant.fireTimer -= dt;
  if (plant.fireTimer > 0) return;

  const id = plant.id.toLowerCase();
  const isThreepeater = id === "threepeater";
  const isLobber = plant.role === "lobber";

  let targetZombie = null;
  if (isThreepeater) {
    targetZombie = board.zombies.find(
      (z) =>
        !z.isDead &&
        !z.isDying &&
        !z.isHypnotized &&
        Math.abs(z.row - plant.row) <= 1 &&
        z.boardX >= plant.boardX - 12 &&
        z.boardX <= 820
    );
  } else {
    targetZombie = board.findFrontHostileTargetInRow(plant.row, plant.boardX - 10, !isLobber);
  }

  const splitPeaRearTarget =
    id === "splitpea"
      ? board.zombies.find(
          (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === plant.row && z.boardX < plant.boardX
        )
      : null;

  if (!targetZombie && !splitPeaRearTarget) {
    plant.fireTimer = 0.12;
    return;
  }

  const minCd = plant.profile.fireCooldownMin;
  const maxCd = plant.profile.fireCooldownMax;
  plant.fireTimer = minCd + Math.random() * (maxCd - minCd);
  plant.playTransientClip("attack", 0.55);

  const actions = plant.profile.actions;
  const primaryAction = actions.find((a) => a.Projectile) || actions[0] || {};
  let projRtid = primaryAction.Projectile || "PeaDefault";

  // Kernel-pult 25% butter roll
  if (id === "kernelpult" && Math.random() < 0.25 && actions[1] && actions[1].Projectile) {
    projRtid = actions[1].Projectile;
  }

  const projSpec = resolveProjectileSpecFromRtid(board.catalog, projRtid) || board.catalog.projectiles.PeaDefault;
  if (!projSpec) return;

  const spawnOff = primaryAction.SpawnOffset || { x: 28, y: -28 };
  const fireShot = (rowNum, dirSign = 1, targetEnt = targetZombie, delaySec = 0) => {
    const emit = () => {
      if (plant.isDead) return;
      const pr = new Projectile(projSpec, {
        col: plant.col,
        row: rowNum,
        boardX: plant.boardX + dirSign * Number(spawnOff.x || 24),
        boardY: gridToBoardY(rowNum),
        boardZ: Math.max(8, -Number(spawnOff.y || -24)),
        targetBoardX: isLobber && targetEnt ? targetEnt.boardX : null,
        targetBoardY: isLobber ? gridToBoardY(rowNum) : null,
        damageOverride: plant.profile.actionDamage > 0 ? plant.profile.actionDamage : null,
        splashDamageOverride: plant.profile.actionSplashDamage > 0 ? plant.profile.actionSplashDamage : null,
        directionSign: dirSign,
        ownerEntity: plant,
      });
      board.projectiles.push(pr);
      board._playSfx(primaryAction.ProjectileLaunchSound || "Play_Throw");
    };
    if (delaySec <= 0) emit();
    else board.scheduleDelayedCallback(delaySec, emit);
  };

  if (isThreepeater) {
    for (let r = Math.max(0, plant.row - 1); r <= Math.min(4, plant.row + 1); r++) {
      fireShot(r, 1, targetZombie, 0);
    }
  } else if (id === "repeater") {
    fireShot(plant.row, 1, targetZombie, 0);
    fireShot(plant.row, 1, targetZombie, 0.16);
  } else if (id === "splitpea") {
    if (targetZombie) fireShot(plant.row, 1, targetZombie, 0);
    if (splitPeaRearTarget) {
      fireShot(plant.row, -1, splitPeaRearTarget, 0);
      fireShot(plant.row, -1, splitPeaRearTarget, 0.16);
    }
  } else {
    fireShot(plant.row, 1, targetZombie, 0);
  }
}

/**
 * Executes Plant Food activation (Plant::sub_1277aec & sub_7d7c80 projectile stream helper).
 */
export function activatePlantFoodBehavior(plant, board) {
  const id = plant.id.toLowerCase();

  // 1. Torchwood permanent blue/plasma flame upgrade
  if (id === "torchwood") {
    plant.pfTorchBoosted = true;
    return;
  }

  // 2. Wall-nut / Tall-nut / Primal Wall-nut / Pumpkin / Endurian / Explode-O-Nut PF Armor
  if (/wallnut|tallnut|pumpkin|endurian|explodeonut/.test(id)) {
    plant.hp = plant.maxHp;
    const armorBonus = id.includes("tallnut") ? 12000 : id.includes("explode") ? 4000 : 8000;
    plant.pfArmorMaxHp = armorBonus;
    plant.pfArmorHp = armorBonus;
    return;
  }

  // 3. Infi-nut 5-row linked 20,000 HP HoloShield
  if (id === "holonut" || id === "infinut") {
    plant.hp = plant.maxHp;
    board.spawnInfinutFiveRowHoloShield(plant.col);
    return;
  }

  // 4. Sun producers: immediate parabolic sun orb burst (Sun-shroom upgrades straight to tier max stage first!)
  if (plant.role === "sun_producer") {
    if (id === "sunshroom") {
      plant.growthStage = plant.profile.sunshroomMaxStage;
      const val = plant.growthStage === 1 ? 25 : plant.growthStage === 2 ? 50 : 75;
      for (let k = 0; k < 4; k++) {
        board.scheduleDelayedCallback(0.45 + k * 0.12, () => {
          board.spawnSunCollectable(plant.boardX + (k - 1.5) * 18, plant.boardY - 36, val, true);
        });
      }
      return;
    }
    const count = id === "twinsunflower" ? 8 : 5;
    const val = id === "primalsunflower" ? 75 : 50;
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.35 + k * 0.1, () => {
        board.spawnSunCollectable(plant.boardX + (k - count * 0.5) * 14, plant.boardY - 36, val, true);
      });
    }
    return;
  }

  // 5. Electric Blueberry 13-target PF storm cloud
  if (id === "electricblueberry") {
    const firstTarget = board.zombies.find((z) => !z.isDead && !z.isDying && !z.isHypnotized);
    if (firstTarget) {
      board.spawnOverheadLightningCloud(plant, firstTarget, 13, 200);
    }
    return;
  }

  // 6. Lobbers: Cabbage-pult @ f16 (0.5333s), Kernel-pult sky butter storm, Melon-pult mortar barrage (no screen shake!)
  if (plant.role === "lobber") {
    const targets = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 840);
    const actions = plant.profile.actions;
    const lobRtid = (actions[actions.length - 1] && actions[actions.length - 1].Projectile) || "CabbageDefault";
    const projSpec = resolveProjectileSpecFromRtid(board.catalog, lobRtid) || board.catalog.projectiles.PeaDefault;
    const startDelay = id === "cabbagepult" ? 16 / 30 : 0.45;
    const volleyCount = Math.max(5, targets.length || 6);

    for (let k = 0; k < volleyCount; k++) {
      board.scheduleDelayedCallback(startDelay + k * 0.11, () => {
        const tgt = targets[k % Math.max(1, targets.length)];
        const destX = tgt ? tgt.boardX : gridToBoardX(4 + (k % 5));
        const destRow = tgt ? tgt.row : k % 5;
        const pr = new Projectile(projSpec, {
          col: plant.col,
          row: destRow,
          boardX: plant.boardX,
          boardY: plant.boardY,
          boardZ: 36,
          targetBoardX: destX,
          targetBoardY: gridToBoardY(destRow),
          damageOverride: id.includes("melon") ? 200 : 180,
          fromPlantFood: true,
          ownerEntity: plant,
        });
        pr.trajectoryKind = "lobbed";
        pr.startBoardX = plant.boardX;
        pr.startBoardY = plant.boardY;
        pr.startBoardZ = 36;
        pr.targetBoardX = destX;
        pr.targetBoardY = gridToBoardY(destRow);
        pr.apexHeightBoard = 260;
        pr.flightDuration = 1.05;
        board.projectiles.push(pr);
      });
    }
    return;
  }

  // 7. Bloomerang 40-volley '+' cross barrage (0.7s lead-in, every 0.07s)
  if (id === "bloomerang") {
    const spec = resolveProjectileSpecFromRtid(board.catalog, "BloomerangDefault") || board.catalog.projectiles.PeaDefault;
    const dirs = [
      [1, 0, 10, 0],
      [-1, 0, -24, 0],
      [0, -1, 0, -20],
      [0, 1, 0, 20],
    ];
    for (let v = 0; v < 40; v++) {
      board.scheduleDelayedCallback(0.7 + v * 0.07, () => {
        if (plant.isDead) return;
        for (const [dx, dy, ox, oy] of dirs) {
          const pr = new Projectile(spec, {
            col: plant.col,
            row: plant.row,
            boardX: plant.boardX + ox,
            boardY: plant.boardY + oy,
            boardZ: 24,
            fromPlantFood: true,
            ownerEntity: plant,
          });
          pr.trajectoryKind = "straight";
          pr.diesOnImpact = false;
          pr.vx = dx * 380;
          pr.vy = dy * 380;
          pr.spinSpeed = 16.0;
          board.projectiles.push(pr);
        }
      });
    }
    return;
  }

  // 8. Binary stream helper sub_7d7c80 (Peashooter, Repeater + Giant Pea, Snow Pea, Split Pea, Threepeater)
  const count = Math.max(12, Math.min(200, plant.profile.plantFoodProjectileCount || 60));
  const streamDuration = Math.max(1.2, plant.pfTotalDuration || 2.0);
  const actions = plant.profile.actions;
  const pfAction = actions[actions.length - 1] || actions[0] || {};
  const pfProjSpec =
    resolveProjectileSpecFromRtid(board.catalog, pfAction.Projectile || "PeaDefault") ||
    board.catalog.projectiles.PeaDefault;
  if (!pfProjSpec) return;

  for (let k = 0; k < count; k++) {
    const shotDelay = ((k + 1) * streamDuration) / count;
    board.scheduleDelayedCallback(shotDelay, () => {
      if (plant.isDead) return;
      const jitterDepth = 5.0 * Math.sin(10 * k);
      const speedMul = 1.0 + Math.random() * 0.7;
      const targetRow = id === "threepeater" ? Math.max(0, Math.min(4, plant.row + ((k % 3) - 1))) : plant.row;

      const pr = new Projectile(pfProjSpec, {
        col: plant.col,
        row: targetRow,
        boardX: plant.boardX + 28,
        boardY: gridToBoardY(targetRow) + jitterDepth,
        boardZ: 28,
        damageOverride: plant.profile.actionDamagePf > 0 ? plant.profile.actionDamagePf : null,
        fromPlantFood: true,
        ownerEntity: plant,
      });
      pr.vx *= speedMul;
      board.projectiles.push(pr);
    });
  }

  if (id === "repeater") {
    board.scheduleDelayedCallback(streamDuration + 0.25, () => {
      if (plant.isDead) return;
      const giantSpec = resolveProjectileSpecFromRtid(board.catalog, "GiantPeaDefault") || pfProjSpec;
      const giant = new Projectile(giantSpec, {
        col: plant.col,
        row: plant.row,
        boardX: plant.boardX + 42,
        boardY: plant.boardY,
        boardZ: 30,
        damageOverride: 600,
        fromPlantFood: true,
        ownerEntity: plant,
      });
      board.projectiles.push(giant);
    });
  }
}
