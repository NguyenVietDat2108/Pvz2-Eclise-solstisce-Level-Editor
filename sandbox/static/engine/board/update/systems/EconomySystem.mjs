/**
 * EconomySystem.mjs
 * SeedBank, Conveyor & Collectables — Seed packet cooldowns, conveyor belt spawning, sky sun, SunBomb detonation, ground coins, and PlantFood drops.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../shared/ViewportState.mjs";
import { ensureUpdateCaches, getZombieMeta } from "../data/UpdateCaches.mjs";

export function stepSeedBankOrConveyor(sim, dt) {
  const { CONV_RECT, SEED_PKT_H } = syncSharedViewport();
  if (sim.seedMode === "conveyor") {
    sim.conveyorTimer -= dt;
    if (sim.conveyorTimer <= 0 && sim.seedPackets.length < 9 && sim.conveyorPool.length) {
      const curPkts = sim.seedPackets.length;
      let nextDelay = 4.5;
      if (Array.isArray(sim.conveyorDropDelays) && sim.conveyorDropDelays.length) {
        nextDelay = Number(sim.conveyorDropDelays[sim.conveyorDropDelays.length - 1].Delay || 5.0);
        for (const cond of sim.conveyorDropDelays) {
          if (curPkts <= Number(cond.MaxPackets ?? 99)) {
            nextDelay = Math.max(0.8, Number(cond.Delay || 3.0));
            break;
          }
        }
      }
      sim.conveyorTimer = nextDelay;

      const eligible = sim.conveyorPool.filter((item) => {
        const maxC = Number(item.maxCount || 0);
        if (maxC <= 0) return true;
        const lowP = String(item.id || "").toLowerCase();
        const onLawn = sim.plants.filter((pl) => String(pl.id || "").toLowerCase() === lowP).length;
        const onBelt = sim.seedPackets.filter((sp) => String(sp.id || "").toLowerCase() === lowP).length;
        return (onLawn + onBelt) < maxC;
      });
      if (eligible.length > 0) {
        const totW = eligible.reduce((s, p) => s + (Number(p.weight) || 10), 0);
        let roll = Math.random() * totW;
        let pick = eligible[0];
        for (const item of eligible) {
          roll -= Number(item.weight) || 10;
          if (roll <= 0) {
            pick = item;
            break;
          }
        }
        const pcat = sim.plantMap.get(String(pick.id || "").toLowerCase());
        sim._getImg(`/api/asset/plant/${pick.id}.png`);
        sim._getPam("plant", pick.id);
        const rawLvl = pick.level != null ? Number(pick.level) : null;
        const useTier = pick.tier != null ? Number(pick.tier) : (rawLvl != null && rawLvl >= 0 ? rawLvl + 1 : 1);
        if (typeof sim._makePacketEntry === "function") {
          const built = sim._makePacketEntry(pick.id, useTier, false, null);
          built.cost = 0;
          built.cooldownRem = 0;
          built.convY = CONV_RECT.y + CONV_RECT.h - SEED_PKT_H - 8;
          sim.seedPackets.push(built);
          sim._playSfx("Play_UI_Game_Conveyor_Arrive");
        } else {
          const pktFrame = (pcat && (pcat.packetFrame || pcat.homeWorld || pcat.almanacBackdrop)) ||
            (sim.stageInfo && sim.stageInfo.prefix) || "";
          sim.seedPackets.push({
            id: pick.id,
            name: pcat ? pcat.name : pick.id,
            packetFrame: pktFrame,
            tier: useTier,
            cost: 0,
            cooldownMax: 1,
            cooldownRem: 0,
            convY: CONV_RECT.y + CONV_RECT.h - SEED_PKT_H - 8,
          });
          sim._playSfx("Play_UI_Game_Conveyor_Arrive");
        }
      }
    }
    for (let i = 0; i < sim.seedPackets.length; i++) {
      const pkt = sim.seedPackets[i];
      const minTop = i === 0 ? 12 : sim.seedPackets[i - 1].convY + SEED_PKT_H + 4;
      if (typeof pkt.convY !== "number") pkt.convY = CONV_RECT.y + CONV_RECT.h - 80;
      if (pkt.convY > minTop) pkt.convY = Math.max(minTop, pkt.convY - 135 * dt);
    }
  } else {
    for (const pkt of sim.seedPackets) {
      if (pkt.cooldownRem > 0) {
        pkt.cooldownRem = Math.max(0, pkt.cooldownRem - dt);
      }
    }
  }
}

export function stepSunAndCollectables(sim, dt, ch, caches) {
  const { CELL_H, CELL_W, COLS, HUD_PF_RECT, LAWN_X, LAWN_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  const sunBombMode = Boolean(ch.sunBombChallenge || ch.sunBombs);
  const sunCap = Number(sim.maxSunCurrency || (sim.catalog && sim.catalog.solsticeRules && sim.catalog.solsticeRules.maxSunCurrency) || 9900);
  if (sim.sun > sunCap) sim.sun = sunCap;

  if (sim.skySunEnabled || sunBombMode) {
    sim.skySunTimer -= dt;
    if (sim.skySunTimer <= 0) {
      sim.skySunDropCount = (sim.skySunDropCount || 0) + 1;
      const randRange = (sim.skySunRange || 0) > 0 ? (Math.random() * sim.skySunRange) : 0;
      const rawNext = (sim.skySunBaseInterval || 3.0) + randRange + sim.skySunDropCount * (sim.skySunIncPerSun ?? 0.25);
      sim.skySunInterval = Math.min(sim.skySunMaxInterval || 18.0, rawNext);
      sim.skySunTimer = sim.skySunInterval;
      const x = LAWN_X + (0.7 + Math.random() * 7.6) * CELL_W;
      const targetY = LAWN_Y + (0.6 + Math.random() * 3.8) * CELL_H;
      sim._spawnSunOrb(x, LAWN_Y - 36, caches.collectables.defaultSunVal, targetY, sunBombMode);
    }
  }

  // Only the ZombieRa class claims sun (up to MaxClaimedSunCurrency). The mod's "ra" is a ZombieCarnieMagician whose
  // ZombieRaRefund actions spawn ra_projectile; it does not steal sun (user-confirmed 2026-12-11)
  for (const z of sim.zombies) {
    if (z && z.isRa && typeof z.cppStepRaSubsystem === "function") z.cppStepRaSubsystem(dt, sim);
  }
  if (sim._raSubsystemTracked && sim._raSubsystemTracked.size > 0) {
    for (const z of Array.from(sim._raSubsystemTracked)) {
      if (!sim.zombies.includes(z) && typeof z.cppStepRaSubsystem === "function") z.cppStepRaSubsystem(dt, sim);
    }
  }
  // ZombieRa::vfunc_109 @ 0xb20850 (canStealResource) & ZombieRa::vfunc_110 @ 0xb20800 (canAbsorbSunBeam)
  const activeRa = sim.zombies.find((z) => Boolean(
    z && z.isRa && (typeof z.cppCanPullOrClaimSun === "function"
      ? z.cppCanPullOrClaimSun(sim)
      : (typeof z.canStealResource === "function" ? z.canStealResource(sim) : (z.hp > 0 && !z.hypnotized && z.x < LAWN_X + 8.6 * CELL_W)))
  ));
  if (activeRa && typeof activeRa.cppClaimAvailableSuns === "function") {
    activeRa.cppClaimAvailableSuns(sim);
  }
    if (globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) {
      for (const z of sim.zombies) {
        if (z && typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieCrystalSkull") && typeof z.cppUpdateSunSteal === "function") {
          z.cppUpdateSunSteal(sim, dt);
        }
      }
    }
    const activeSkulls = sim.zombies.filter((z) => {
      if (!z || !(z.isCrystalSkull || (Array.isArray(z.classChain) && z.classChain.includes("ZombieCrystalSkull"))) || z.hp <= 0 || z.hypnotized || z.bleedingOut) return false;
      if (typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieCrystalSkull")) return false;
      if (typeof z.canStealResource === "function") return Boolean(z.canStealResource(sim));
      const bxSk = sim._screenToBoardX(z.x);
      return bxSk >= 262.0 && bxSk <= 774.0;
    });

  for (let i = sim.suns.length - 1; i >= 0; i--) {
    const s = sim.suns[i];
    s.age += dt;
    if (s.collecting) {
      if (s.isBomb) {
        detonateSunBomb(sim, s);
        sim.suns.splice(i, 1);
        continue;
      }
      s.collectElapsed = (s.collectElapsed || 0) + dt;
      if (typeof s.collectStartX !== "number") {
        s.collectStartX = s.x;
        s.collectStartY = s.y;
      }
      const u = clamp(s.collectElapsed / 0.78, 0, 1);
      const e = 1 - Math.pow(1 - u, 2);
      s.collectProgress = e;

      const visScale = Number(s.visualScale ?? 1.0);
      const pamBaseY = (sim.CELL_H / 152.0) / globalThis.PvZ2ApkShared.PAM_SCALE;   // ≈ 0.9763 ở CELL_H=115.8
      const pxPerPam = pamBaseY * visScale;
      const offX = -0.4501 * pxPerPam;
      const offY = -62.1001 * pxPerPam;
      const tgtX = 48.0 + (sim.cameraX || 0) - offX;   // ≈ 48.44 + cameraX
      const tgtY = 34.5 - offY;                         // ≈ 95.13

      s.x = s.collectStartX + (tgtX - s.collectStartX) * e;
      s.y = s.collectStartY + (tgtY - s.collectStartY) * e;

      if (u >= 1) {
        const nextSun = sim.sun + s.val;
        sim.sun = clamp(nextSun, 0, sunCap);
        sim.sunProducedTotal += s.val;
        sim.suns.splice(i, 1);
      }
      continue;
    }
    if (activeSkulls.length > 0 && !s.isBomb) {
      const nearSkull = activeSkulls.find((sk) => Math.hypot(sk.x - s.x, (LAWN_Y + (sk.row + ZOMBIE_CELL_Y) * CELL_H - 36) - s.y) <= CELL_W * 0.95);
      if (nearSkull) {
        const skMeta = getZombieMeta(sim, nearSkull);
        const decPer5 = Number((skMeta && skMeta.props && skMeta.props.ChargingTimeDecrementPerFiveSun) ?? 0.2);
        const sunVal = Math.max(5, Number(s.val || 50));
        nearSkull.specialTimer = Math.max(0, Number(nearSkull.specialTimer ?? 5.0) - (sunVal / 5.0) * decPer5);
        nearSkull.stolenSun = (nearSkull.stolenSun || 0) + sunVal;
        sim.suns.splice(i, 1);
        continue;
      }
    }
    if (activeRa && !s.isBomb && (activeRa.stolenSun || 0) < Number(activeRa.maxClaimedSun ?? 250)) {
      s.raStealTime = (s.raStealTime || 0) + dt;
      const rx = activeRa.x - 18;
      const ry = LAWN_Y + (activeRa.row + ZOMBIE_CELL_Y) * CELL_H - 72;
      const rdx = rx - s.x;
      const rdy = ry - s.y;
      const rdist = Math.max(1, Math.hypot(rdx, rdy));
      if (rdist < 22) {
        activeRa.stolenSun = (activeRa.stolenSun || 0) + s.val;
        sim.suns.splice(i, 1);
        continue;
      }
      s.x += (rdx / rdist) * 145 * dt;
      s.y += (rdy / rdist) * 145 * dt;
      continue;
    }
    s.raStealTime = 0;

    if (s.arcPop) {
      s.x = clamp(s.x + (s.vx || 0) * dt, LAWN_X + 18, LAWN_X + COLS * CELL_W - 18);
      s.vy = (s.vy || 0) + (s.gravity || 620) * dt;
      s.y += s.vy * dt;
      if (s.vy > 0 && s.y >= s.targetY) {
        s.y = s.targetY;
        s.arcPop = false;
        s.vx = 0;
        s.vy = 0;
      }
    } else if (s.y < s.targetY) {
      const nextY = s.y + 92 * dt;
      s.y = Math.min(s.targetY, nextY);
    } else if (s.isBomb) {
      // CollectableSunBomb::vfunc_56 @ 0xa805d0 -> sub_a80078: defuse upon safe ground landing
      s.isBomb = false;
      s._wasSunBomb = true;
      s._defuseElapsed = 0;
      sim._playSfx("Play_Zomb_Future_SunBomb_Defuse");
    }
    if (s._wasSunBomb && !s.isBomb) {
      s._defuseElapsed = (s._defuseElapsed || 0) + dt;
    }
    if (sim.autoSun && !s.collecting && !s.isBomb && (!s._wasSunBomb || (s._defuseElapsed || 0) >= 0.55)) {
      sim._collectSun(s);
    }
    s.life -= dt;
    if (s.life <= 0) sim.suns.splice(i, 1);
  }

  if (sim.groundCoins && sim.groundCoins.length) {
    for (let ci = sim.groundCoins.length - 1; ci >= 0; ci--) {
      const gc = sim.groundCoins[ci];
      if (gc.delay > 0) {
        gc.delay -= dt;
        continue;
      }
      gc.age += dt;
      if (gc.arcPop) {
        gc.x = clamp(gc.x + gc.vx * dt, LAWN_X + 20, LAWN_X + COLS * CELL_W - 20);
        gc.vy += 640 * dt;
        gc.y += gc.vy * dt;
        if (gc.vy > 0 && gc.y >= gc.targetY) {
          gc.y = gc.targetY;
          if (Math.abs(gc.vy) > 65) {
            gc.vy = -gc.vy * 0.34;
            gc.vx *= 0.55;
          } else {
            gc.arcPop = false;
            gc.vx = 0;
            gc.vy = 0;
          }
          if (!gc._landedSfx) {
            gc._landedSfx = true;
            sim._playSfx(caches.collectables.coinGroundSfx);
          }
        }
      }
      if (sim.autoSun && !gc.collecting) {
        sim._collectGroundCoin(gc);
        continue;
      }
      gc.life -= dt;
      if (gc.life <= 0) sim.groundCoins.splice(ci, 1);
    }
  }

  // A leaf tapped up from the lawn is only held while the PF cursor is out
  if (sim._pfFromLawn && sim.toolMode !== "pf") sim._pfFromLawn = false;
  if (sim.pfDrops && sim.pfDrops.length) {
    const camXNowPf = sim.cameraX || 0;
    for (let pi = sim.pfDrops.length - 1; pi >= 0; pi--) {
      const pfd = sim.pfDrops[pi];
      pfd.age += dt;
      if (pfd.collecting) {
        const maxSlots = typeof sim._getPlantFoodSlotCount === "function" ? sim._getPlantFoodSlotCount() : (sim.maxPlantFood || 3);
        const slotIdx = clamp(sim.plantFood, 0, Math.max(0, maxSlots - 1));
        const dstX = (HUD_PF_RECT.x + 86.5 + slotIdx * 24) + camXNowPf;
        const dstY = HUD_PF_RECT.y + 44;
        const dx = dstX - pfd.x;
        const dy = dstY - pfd.y;
        const dist = Math.hypot(dx, dy);
        if (dist < 22) {
          const pfCap = sim.maxPlantFood ?? 3;
          const nextPf = sim.plantFood + 1;
          sim.plantFood = clamp(nextPf, 0, pfCap);
          sim.pfDrops.splice(pi, 1);
          if (sim.hooks && sim.hooks.onHudUpdate) sim.hooks.onHudUpdate();
        } else {
          const spd = Math.max(640, dist * 8.5);
          pfd.x += (dx / dist) * spd * dt;
          pfd.y += (dy / dist) * spd * dt;
        }
        continue;
      }
      // CollectablePlantfood (0xcef8e0): pops upward from zombie/Power Lily and roams smoothly across the entire screen/playfield,
      // reflecting gently off viewport/lawn margins until tapped/dragged or expiring.
      const minRoamX = Math.max(camXNowPf + 196, LAWN_X - 42);
      const camRightBoundPf = camXNowPf + 1312; const lawnRightBoundPf = LAWN_X + COLS * CELL_W + 22; const maxRoamX = camRightBoundPf < lawnRightBoundPf ? camRightBoundPf : lawnRightBoundPf;
      const minRoamY = Math.max(92, LAWN_Y - 10);
      const maxRoamY = LAWN_Y + ROWS * CELL_H - 26;
      const anchorX = typeof pfd.spawnX === "number" ? pfd.spawnX : pfd.x;
      const spawnY = typeof pfd.spawnY === "number" ? pfd.spawnY : pfd.y;
      const hoverBaseY = typeof pfd.hoverY === "number" ? pfd.hoverY : (pfd.targetY - 54);
      const emDur = Math.max(0.15, Number(pfd.emergeDur || 0.40));
      const bobPh = typeof pfd.bobPhase === "number" ? pfd.bobPhase : 0;
      const swayPh = typeof pfd.swayPhase === "number" ? pfd.swayPhase : 0;
      if (typeof pfd.roamX !== "number") pfd.roamX = anchorX;
      if (typeof pfd.roamY !== "number") pfd.roamY = hoverBaseY;
      if (typeof pfd.vx !== "number" || typeof pfd.vy !== "number") {
        const fallbackSpd = Number(pfd.roamSpeed || 138.0);
        pfd.roamSpeed = fallbackSpd;
        pfd.vx = (anchorX > LAWN_X + COLS * CELL_W * 0.5 ? -0.78 : 0.78) * fallbackSpd;
        pfd.vy = (hoverBaseY > LAWN_Y + ROWS * CELL_H * 0.5 ? -0.62 : 0.62) * fallbackSpd;
      }
      if (pfd.age < emDur) {
        const uEm = clamp(pfd.age / emDur, 0, 1);
        const easeOut = 1.0 - Math.pow(1.0 - uEm, 3);
        pfd.roamX = clamp(anchorX + pfd.vx * 0.22 * pfd.age, minRoamX, maxRoamX);
        pfd.roamY = clamp(spawnY + (hoverBaseY - spawnY) * easeOut, minRoamY, maxRoamY);
        pfd.x = pfd.roamX;
        pfd.y = pfd.roamY;
      } else {
        const hoverElapsed = pfd.age - emDur;
        const targetSpd = Math.max(95.0, Number(pfd.roamSpeed || 138.0));
        const turnRate = Math.sin(hoverElapsed * 1.15 + swayPh) * 0.42 * dt;
        if (Math.abs(turnRate) > 1e-6) {
          const cs = Math.cos(turnRate);
          const sn = Math.sin(turnRate);
          const nvx = pfd.vx * cs - pfd.vy * sn;
          const nvy = pfd.vx * sn + pfd.vy * cs;
          const mag = Math.hypot(nvx, nvy) || 1.0;
          pfd.vx = (nvx / mag) * targetSpd;
          pfd.vy = (nvy / mag) * targetSpd;
        }
        pfd.roamX += pfd.vx * dt;
        pfd.roamY += pfd.vy * dt;
        if (pfd.roamX <= minRoamX) {
          pfd.roamX = minRoamX;
          pfd.vx = Math.abs(pfd.vx);
        } else if (pfd.roamX >= maxRoamX) {
          pfd.roamX = maxRoamX;
          pfd.vx = -Math.abs(pfd.vx);
        }
        if (pfd.roamY <= minRoamY) {
          pfd.roamY = minRoamY;
          pfd.vy = Math.abs(pfd.vy);
        } else if (pfd.roamY >= maxRoamY) {
          pfd.roamY = maxRoamY;
          pfd.vy = -Math.abs(pfd.vy);
        }
        const bobAmp = typeof pfd.bobAmpY === "number" ? pfd.bobAmpY : 5.0;
        pfd.x = pfd.roamX;
        pfd.y = clamp(pfd.roamY + Math.sin(hoverElapsed * 2.85 + bobPh) * bobAmp, minRoamY - 6, maxRoamY + 6);
      }
      if (sim.autoSun && !pfd.collecting) {
        sim._collectPfDrop(pfd, false);
        continue;
      }
      pfd.life -= dt;
      if (pfd.life <= 0) sim.pfDrops.splice(pi, 1);
    }
  }
}

export function detonateSunBomb(sim, sunOrb) {
  const { BOARD_TO_PX, CELL_H, CELL_W, LAWN_X, LAWN_Y, ROWS } = syncSharedViewport();
  const caches = ensureUpdateCaches(sim);
  const ch = (sim.state && sim.state.challenges) || {};
  const sbMod = (sim.sunBombProps && typeof sim.sunBombProps.plantRadius === "number")
    ? sim.sunBombProps
    : (caches.defaultSunBombMod || { plantRadius: 25, zombieRadius: 80, plantDamage: 1000, zombieDamage: 500 });
  const pDmg = Number(ch.sunBombPlantDamage) > 0 ? Number(ch.sunBombPlantDamage) : Number(sbMod.plantDamage ?? 1000);
  const zDmg = Number(ch.sunBombZombieDamage) > 0 ? Number(ch.sunBombZombieDamage) : Number(sbMod.zombieDamage ?? 500);
  const pRadPx = Math.max(24, Number(sbMod.plantRadius ?? 25) * BOARD_TO_PX);
  const zRadPx = Math.max(48, Number(sbMod.zombieRadius ?? 80) * BOARD_TO_PX);

  sim.explosions.push({ x: sunOrb.x, y: sunOrb.y, t: 0.48, scale: 0.95 });
  for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
    const p = sim.plants[pi];
    if (!p || p.instantFuse > 0) continue;
    const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const py = LAWN_Y + (p.row + 0.5) * CELL_H;
    if (Math.hypot(px - sunOrb.x, py - sunOrb.y) <= pRadPx) {
      sim._damagePlantFromEat(null, p, pDmg);
    }
  }
  for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
    const z = sim.zombies[zi];
    if (!z || z.hp <= 0 || z.isUnderDancerPiano) continue;
    const zy = LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + 0.5) * CELL_H;
    if (Math.hypot(z.x - sunOrb.x, zy - sunOrb.y) <= zRadPx) {
      sim._damageZombie(z, zDmg, true, [], true, { damageFlags: ["ash_death", "fire"] });
    }
  }
}
