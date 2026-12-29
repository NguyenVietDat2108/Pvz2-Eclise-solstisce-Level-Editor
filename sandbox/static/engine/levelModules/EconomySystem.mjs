/**
 * EconomySystem.mjs
 * SeedBank, Conveyor & Collectables — Seed packet cooldowns, conveyor belt spawning, sky sun, SunBomb detonation, ground coins, and PlantFood drops.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { nativeIntRange,nativeFloatRange } from "../core/NativeRandom.mjs";
import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { ensureUpdateCaches, getZombieMeta } from "../core/UpdateCaches.mjs";
import { stepNativePlantfoodPickup } from "../collectables/NativePlantfoodMotion.mjs";
import { stepLawnItems } from "../collectables/LawnCoins.mjs";
import { stepZombieLoot } from "./LootTable.mjs";

export function stepSeedBankOrConveyor(sim, dt) {
  for (const pkt of sim.seedPackets) {
    if (pkt.cooldownRem > 0) {
      pkt.cooldownRem = Math.max(0, pkt.cooldownRem - dt);
    }
  }
  if (sim.conveyorPool) sim._stepConveyorBelt(dt);
}

// Board ab5ae8..ab5bd8 uses authored lawn rect and two global uniform
// integer draws. Reuse this exact distribution for sky module and wave.
export function spawnNativeSkyCollectable(sim,caches,sunBombMode=false) {
  const {CELL_H,CELL_W,COLS,ROWS,LAWN_X,LAWN_Y}=syncSharedViewport();
  const x=LAWN_X+(60+nativeIntRange(sim,0,COLS*64-249))*CELL_W/64;
  const groundY=160+140+nativeIntRange(sim,0,ROWS*76-201);
  const targetY=LAWN_Y+(groundY-160)*CELL_H/76;
  const type=sim.skyCollectableType??"sun";
  const id=sunBombMode&&type==="sun"?"sun_bomb":type;
  const spec=sim._h2_ensureCollectableIndex?.().byId?.get(String(id).toLowerCase());
  // ab5bf4 -> 64f590 truncates CollectableType.Dimensions.y into
  // collisionRect.mHeight; ab5c18 adds groundY to that height for z.
  // 65097c receives velocity (0,0,-67) and zero acceleration.
  const height=Math.trunc(Number(spec?.height??0));
  const y=LAWN_Y+(-height-160)*CELL_H/76;
  const nativeSkyMotion={groundY,z:Math.fround(groundY+height),vz:-67};
  if(spec?.objclass==="CollectableSunType"||spec?.objclass==="CollectableSunBombType") {
    return sim._spawnSunOrb(x,y,spec.sunValue,targetY,spec.objclass==="CollectableSunBombType",{produced:false,collectableSpec:spec,nativeSkyMotion});
  }
  if(type==="sun"&&!spec)return sim._spawnSunOrb(x,y,caches?.collectables?.defaultSunVal??50,targetY,sunBombMode,{produced:false,nativeSkyMotion});
  return null;
}
// Collectable::v54 651014..6510a8 integrates f32 z, then 65171c
// clamps to ground and calls the virtual ground contact callback once.
export function stepNativeSkyMotion(sim,orb,dt) {
  const m=orb._nativeSkyMotion;if(!m)return false;
  const f=Math.fround;
  m.z=f(m.z+f(f(dt)*m.vz));
  const landed=m.z<=0;if(landed)m.z=0;
  const {LAWN_Y,CELL_H}=syncSharedViewport();
  orb.y=LAWN_Y+(f(m.groundY-m.z)-160)*CELL_H/76;
  if(landed){orb.y=orb.targetY;delete orb._nativeSkyMotion;}
  return landed;
}
export function beginNativeSunWave(board,amount) {
  const s={amount:Number(amount)|0,dropped:0,last:null};(board._nativeSunWaves??=[]).push(s);return s;
}
export function stepNativeSunWaves(board,caches) {
  const now=Math.fround(board.time??0);
  for(const s of board._nativeSunWaves??[]) {
    if(s.dropped>=s.amount)continue;
    // 1301910 first update drops once, then strictly >last+0.1, fixed
    // integer credit 50 independent of collectable denomination.
    if(s.last!==null&&!(now>Math.fround(s.last+Math.fround(.1))))continue;
    spawnNativeSkyCollectable(board,caches,false);s.dropped+=50;s.last=now;
  }
}

export function stepSunAndCollectables(sim, dt, ch, caches) {
  const { CELL_H, CELL_W, COLS, HUD_PF_RECT, LAWN_X, LAWN_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  const sunBombMode = Boolean(ch.sunBombChallenge || ch.sunBombs);
  const sunCap = Number(sim.maxSunCurrency || (sim.catalog && sim.catalog.solsticeRules && sim.catalog.solsticeRules.maxSunCurrency) || 9900);
  if (sim.sun > sunCap) sim.sun = sunCap;

  if ((sim.skySunEnabled || sunBombMode) && !sim._snowieSundropperDisabled) {
    const f=Math.fround,now=f(sim.time??0);
    if(!Number.isFinite(sim._nativeSkySunDeadline))sim._nativeSkySunDeadline=f(f(now-f(dt))+f(Number(sim.skySunTimer??0)));
    // 77e9f4 strict now>deadline; spawn consumes global draws BEFORE
    // 77ea54 reschedules from now. Cap base only, then signed range.
    if(now>sim._nativeSkySunDeadline) {
      spawnNativeSkyCollectable(sim,caches,sunBombMode);
      sim.skySunDropCount=(Number(sim.skySunDropCount??0)+1)|0;
      const base=f(f(sim.skySunBaseInterval??3)+f(f(sim.skySunIncPerSun??.25)*f(sim.skySunDropCount)));
      const cap=Math.min(base,f(sim.skySunMaxInterval??18));
      const random=nativeFloatRange(sim,0,sim.skySunRange??0);
      sim._nativeSkySunDeadline=f(f(now+cap)+random);
      sim.skySunInterval=f(cap+random);
    }
    sim.skySunTimer=f(sim._nativeSkySunDeadline-now);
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
      // the board's tap handler sends the sun to the UISunBank in 1.0 s with ease 3, quad out (sub_a9c5cc ->
      // sub_650be8, curve sub_7ca638)
      const u = clamp(s.collectElapsed / 1.0, 0, 1);
      const e = 1 - Math.pow(1 - u, 2);
      s.collectProgress = e;

      // The sun's picture sits (-0.45, -62.1) PAM units from (x, y): POPANIM_EFFECTS_SUN's visual centre minus its
      // anchor. It is drawn at CELL_H / 152 px per unit, times 0.84 when it arrives (Collectable::vfunc_54 shrinks it
      // to the 70px HUD icon), so (x, y) has to stop that far below the icon's centre
      const pxPerPam = (sim.CELL_H / 152.0) * 0.84;
      // the sun bank's icon, in the left cluster
      const tgtX = 48.0 + globalThis.PvZ2ApkShared.HUD_L + (sim.cameraX || 0) + 0.4501 * pxPerPam;
      const tgtY = 34.5 + 62.1001 * pxPerPam;

      s.x = s.collectStartX + (tgtX - s.collectStartX) * e;
      s.y = s.collectStartY + (tgtY - s.collectStartY) * e;

      if (u >= 1) {
        // the arrival adds it (collectable-finished event 0x64c3a4 -> AddSunMoney 0xaa4070, which only caps the top)
        sim.sun = Math.min(sunCap, sim.sun + s.val);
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
        // ZombieCrystalSkull::vfunc_112 (0xb9d634): every stolen sun posts the power-suck sound
        sim._playSfx("Play_Zomb_LostCity_CrystalSkull_PowerSuck", (nearSkull.x - LAWN_X) / CELL_W);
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

    const nativeSky=!!s._nativeSkyMotion;
    const nativeLanded=nativeSky&&stepNativeSkyMotion(sim,s,dt);
    if (nativeSky) {
      if(nativeLanded&&s.isBomb){
        s.isBomb=false;s._wasSunBomb=true;s._defuseElapsed=0;
        sim._playSfx("Play_Zomb_Future_SunBomb_Defuse");
      }
    } else if (s.arcPop) {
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

  stepZombieLoot(sim);
  stepLawnItems(sim, dt);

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
      stepNativePlantfoodPickup(sim,pfd,dt);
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
