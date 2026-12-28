// PlantSolarTomato.mjs
// Pure ES6 implementation of libPVZ2.so PlantSolarTomato.
// RTTI Inheritance: PlantSolarTomato -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24401c8 (121 virtual slots)
// Bound Solstice Entities: solartomato

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveTomatoPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveTomatoProfile(board, p, profOverride = null) {
  if (profOverride && typeof profOverride === "object") {
    return profOverride;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppResolveTomatoStats(board, p, profOverride = null, tierPropsOverride = null) {
  // sub_f4b364 (0xf4b364): resolves PlantSolarTomatoProps (SolarTomatoProps@PlantProperties + PLANTLEVELS.json solartomato overrides:
  // T1/T2/T3 ExplosionWidth=[3,3,5], ExplosionHeight=[1,3,3], SolarFlareDamage=[40,80,160], SolarFlareStunDuration=[0,0,0];
  // base SolarTomatoProps fallback: ExplosionWidth=3, ExplosionHeight=3, SolarFlareDamage=0, SolarFlareStunDuration=8, SunProducer50=50).
  const prof = cppResolveTomatoProfile(board, p, profOverride);
  const tierProps = (tierPropsOverride && typeof tierPropsOverride === "object")
    ? tierPropsOverride
    : ((prof && prof.tierProps) || {});
  const suffix = (prof && prof.suffixStats) || {};
  const expW = Math.max(1, Math.trunc(Number(suffix.ExplosionWidth ?? tierProps.ExplosionWidth ?? 3)));
  const expH = Math.max(1, Math.trunc(Number(suffix.ExplosionHeight ?? tierProps.ExplosionHeight ?? 1)));
  const stunDur = Math.max(0, Number(suffix.SolarFlareStunDuration ?? tierProps.SolarFlareStunDuration ?? 0));
  const flareDmg = Math.max(0, Number(suffix.SolarFlareDamage ?? tierProps.SolarFlareDamage ?? (p && p.dmg) ?? 40));
  const sunPerZombie = Math.max(0, Number((prof && prof.sunPowerNormal && prof.sunPowerNormal.Amount) ?? (prof && prof.sunAmount) ?? 50));
  return { expW, expH, stunDur, flareDmg, sunPerZombie };
}

function cppSpawnSolarTomatoEffects(self, board) {
  // sub_f4aff4 (0xf4aff4): spawns EffectObjectSolarTomatoMainExplosion (POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT:
  // "animation_t1" / "animation_t2" / "animation_t3" via sub_64be3c @ 0x64be3c & sub_aa2a78 @ 0xaa2a78) at plant tile
  // and POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT ("animation") across [col - (W>>1) .. col - (W>>1) + W) x [row - (H>>1) .. row - (H>>1) + H).
  const p = cppResolveTomatoPlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) {
    return 0;
  }
  const { expW, expH, stunDur } = cppResolveTomatoStats(b, p, self.m_cachedProf, self.m_cachedTierProps);
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 150.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 117.0);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const cols = Number((shared && shared.COLS) ?? 9);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.65);

  if (typeof b._getPam === "function") {
    b._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT");
    b._getPam("popanim", "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT");
    if (stunDur > 0) {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
    }
  }
  if (Array.isArray(b.splats)) {
    const tier = Math.max(1, Number(p.tier || 1));
    const mainClip = tier >= 3 ? "animation_t3" : (tier === 2 ? "animation_t2" : "animation_t1");
    const cx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
    const cy = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    b.splats.push({
      pam: "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT",
      clip: mainClip,
      x: cx,
      y: cy,
      scale: 1.0,
      pamAnchor: [0.0, 0.0],
      pamAnchorInPamUnits: true,
      elapsed: 0,
      dur: 1.15,
    });
    const startCol = Number(p.col || 0) - (expW >> 1);
    const startRow = Number(p.row || 0) - (expH >> 1);
    for (let r = startRow; r < startRow + expH; r++) {
      for (let c = startCol; c < startCol + expW; c++) {
        if (r === p.row && c === p.col) continue;
        if (c < 0 || c >= cols || r < 0 || r >= rows) continue;
        b.splats.push({
          pam: "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT",
          clip: "animation",
          x: lawnX + (c + 0.5) * cellW,
          y: lawnY + (r + plantCellY) * cellH,
          scale: 0.95,
          pamAnchor: [0.0, 0.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: 1.05,
        });
      }
    }
  }
  return 1;
}

function cppExecuteSolarTomatoFreezeBurst(self, board) {
  // sub_f4ae18 (0xf4ae18): sets m_plant state (+0x9c) = 2, queries entities in ExplosionWidth x ExplosionHeight rectangle
  // centered on plant tile (sub_86f180 @ 0x86f180), damages/stuns qualifying zombies via sub_f4b744 (0xf4b744),
  // spawns SunProducer50 (50 sun) per affected zombie via sub_f4b9d8 (0xf4b9d8) -> sub_a4329c (0xa4329c),
  // and applies SolarFlareDamage to destructible GridItems in range via sub_8078a4 (0x8078a4) & sub_f4bc04 (0xf4bc04).
  const p = cppResolveTomatoPlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) {
    return 0;
  }
  self.m_state = 2;
  p._solarTomatoState = 2;
  const { expW, expH, stunDur, flareDmg, sunPerZombie } = cppResolveTomatoStats(b, p, self.m_cachedProf, self.m_cachedTierProps);
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 150.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 117.0);

  const startCol = Number(p.col || 0) - (expW >> 1);
  const endCol = startCol + expW;
  const startRow = Number(p.row || 0) - (expH >> 1);
  const endRow = startRow + expH;
  const minX = lawnX + startCol * cellW;
  const maxX = lawnX + endCol * cellW;

  const stunTok = (typeof b._h2_condName === "function" && b._h2_condName(2)) || "stun";
  const flareTok = (typeof b._h2_condName === "function" && b._h2_condName(50)) || "50";
  let affectedCount = 0;

  const zombies = Array.isArray(b.zombies) ? b.zombies : [];
  for (let i = zombies.length - 1; i >= 0; i--) {
    const z = zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
    const zr = Number(z.row || 0);
    const zx = Number(z.x || 0);
    if (zr < startRow || zr >= endRow || zx < minX || zx > maxX) continue;
    const condSpecs = stunDur > 0
      ? [
          { cond: stunTok, min: stunDur, max: stunDur, value: null },
          { cond: flareTok, min: stunDur, max: stunDur, value: null },
        ]
      : [];
    if (flareDmg > 0 && typeof b._damageZombie === "function") {
      b._damageZombie(z, flareDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs });
    } else if (stunDur > 0 && typeof b._applyZombieCondition === "function") {
      b._applyZombieCondition(z, stunTok, stunDur);
      b._applyZombieCondition(z, flareTok, stunDur);
    }
    if (sunPerZombie > 0 && typeof b._spawnSunOrb === "function") {
      b._spawnSunOrb(zx, lawnY + (zr + 0.35) * cellH, sunPerZombie, null, false);
    }
    affectedCount++;
  }

  // sub_8078a4 (0x8078a4) & sub_f4bc04 (0xf4bc04): apply SolarFlareDamage to destructible GridItem targets in the rect
  if (flareDmg > 0 && Array.isArray(b.gridItems)) {
    for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
      const g = b.gridItems[gi];
      if (!g || g.hp === undefined || g.hp <= 0) continue;
      const gc = Number(g.col ?? 0);
      const gr = Number(g.row ?? 0);
      if (gc < startCol || gc >= endCol || gr < startRow || gr >= endRow) continue;
      if (g.destructible === false) continue;
      if (typeof b._damageGridItem === "function") {
        b._damageGridItem(g, flareDmg);
      } else {
        g.hp = Math.max(0, Number(g.hp || 0) - flareDmg);
        if (g.hp <= 0) {
          b.gridItems.splice(gi, 1);
        }
      }
    }
  }
  return affectedCount;
}

export class PlantSolarTomato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24401c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSolarTomato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["solartomato"],
    referencedClipsAndEvents: ["freeze", "use_action"],
  });

  constructor(plantEntity, className = "PlantSolarTomato") {
    super(plantEntity, className);
    this.m_state = 1;
    this.m_elapsed = 0;
    this.m_attackDur = 55.0 / 30.0;
    this.m_sfxFired = false;
    this.m_useActionFired = false;
    this.m_freezeFired = false;
    this.m_cachedProf = null;
    this.m_cachedTierProps = null;
  }

  // PlantSolarTomato::vfunc_7 @ 0xf4acec
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf4acec: sets m_plant state (+0x9c) = 8, resets PlantAnimRig via PlantAnimRig::vfunc_45 (0x5c6aac) -> "attack"
    // (55f@30fps = 1.833s: f2 Play_Plant_SolarTomato_attack, f36 use_action, f37 freeze), and applies untargetable instant flags.
    const p = cppResolveTomatoPlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_cachedProf = cppResolveTomatoProfile(b, p, prof);
    this.m_cachedTierProps = (tierProps && typeof tierProps === "object")
      ? tierProps
      : ((this.m_cachedProf && this.m_cachedProf.tierProps) || null);
    this.m_state = 8;
    this.m_elapsed = 0;
    this.m_sfxFired = false;
    this.m_useActionFired = false;
    this.m_freezeFired = false;

    const pam = (b && p && typeof b._getPam === "function")
      ? b._getPam("plant", typeof b._plantPamId === "function" ? b._plantPamId(p) : p.id)
      : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    this.m_attackDur = (rig && pam && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, "attack", 55.0 / 30.0)
      : (55.0 / 30.0);

    const untargetable = (
      !this.canBeTargetedByZombieEat() &&
      !this.canBeDamagedByZombies() &&
      !this.canBeCrushedOrPushed() &&
      !this.isPlantIncapacitated() &&
      this.isPlantUntargetableLow()
    );
    if (p) {
      p.instantFuse = 0;
      p.introTimer = 0;
      p._solarTomatoState = 8;
      p.invulnerable = untargetable;
      p.attackClipKey = "attack";
      p.attackAnimDur = this.m_attackDur;
      p.attackAnimTimer = this.m_attackDur;
      p.attackAnimElapsed = 0;
    }
    return 1;
  }

  // PlantSolarTomato::vfunc_36 @ 0xf4b304
  updatePlantAbility(board = null, dt = 1 / 60, tierProps = null, chillRate = 1) {
    // 0xf4b304: steps POPANIM_PLANT_SOLAR_TOMATO "attack" (55f@30fps = 1.833s); once m_plant state (+0x9c) == 2 (set on "freeze" @ f37)
    // and sub_f4b4c0 (0xf4b4c0, !PopAnimRig::IsAnimating) returns true at f55, calls sub_1273244(m_plant, 0, 0) to remove self.
    const p = cppResolveTomatoPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (tierProps && typeof tierProps === "object") {
      this.m_cachedTierProps = tierProps;
    }
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1));
    this.m_elapsed += stepDt;
    p.instantFuse = 0;
    p.attackClipKey = "attack";
    p.attackAnimDur = this.m_attackDur;
    p.attackAnimElapsed = this.m_elapsed;
    p.attackAnimTimer = Math.max(1.0 / 60.0, this.m_attackDur - this.m_elapsed);

    if (!this.m_sfxFired && this.m_elapsed >= 2.0 / 30.0) {
      // POPANIM_PLANT_SOLAR_TOMATO "attack" frame 2 command: Play_Plant_SolarTomato_attack
      this.m_sfxFired = true;
      if (typeof b._playSfx === "function") {
        b._playSfx("Play_Plant_SolarTomato_attack");
      }
    }
    if (!this.m_useActionFired && this.m_elapsed >= 36.0 / 30.0) {
      // POPANIM_PLANT_SOLAR_TOMATO "attack" frame 36 (1.200s) command: use_action
      this.m_useActionFired = true;
      this.onPlantAnimEvent("use_action", b);
    }
    if (!this.m_freezeFired && this.m_elapsed >= 37.0 / 30.0) {
      // POPANIM_PLANT_SOLAR_TOMATO "attack" frame 37 (1.233s) command: freeze
      this.m_freezeFired = true;
      this.onPlantAnimEvent("freeze", b);
    }
    if (this.m_state === 2 && this.m_elapsed >= this.m_attackDur) {
      p.attackAnimTimer = 0;
      if (Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
      return 1;
    }
    return 0;
  }

  // PlantSolarTomato::vfunc_60 @ 0x101fa78
  canBeTargetedByZombieEat() {
    // 0x101fa78: returns 0
    return 0;
  }

  // PlantSolarTomato::vfunc_61 @ 0x101fa80
  canBeDamagedByZombies() {
    // 0x101fa80: returns 0
    return 0;
  }

  // PlantSolarTomato::vfunc_62 @ 0x101fa88
  canBeCrushedOrPushed() {
    // 0x101fa88: returns 0
    return 0;
  }

  // PlantSolarTomato::vfunc_81 @ 0x101fa90
  isPlantIncapacitated() {
    // 0x101fa90: no-op (ret)
    return 0;
  }

  // PlantSolarTomato::vfunc_86 @ 0xf4ad44
  onPlantAnimEvent(eventName = "", board = null) {
    // 0xf4ad44: compares event string against "freeze" -> sub_f4ae18 (0xf4ae18) and "use_action" -> sub_f4aff4 (0xf4aff4).
    const ev = String(eventName || "");
    if (ev === "use_action") {
      return cppSpawnSolarTomatoEffects(this, board);
    }
    if (ev === "freeze") {
      return cppExecuteSolarTomatoFreezeBurst(this, board);
    }
    return 0;
  }

  // PlantSolarTomato::vfunc_87 @ 0x101fa94
  isPlantUntargetableLow() {
    // Raw 0x101fa94: mov w0,#1; ret.
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSolarTomato } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
