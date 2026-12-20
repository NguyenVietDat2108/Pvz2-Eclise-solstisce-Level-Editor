/**
 * PlantShadowPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowPeashooter.
 * RTTI Inheritance: PlantShadowPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473ee8 (121 virtual slots)
 * Bound Solstice Entities: shadowpeashooter
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

function cppGetShadowPeashooterCoords(board, p) {
  const lawnX = Number((board && board.LAWN_X) ?? 200);
  const lawnY = Number((board && board.LAWN_Y) ?? 150);
  const cellW = Number((board && board.CELL_W) ?? 81.92);
  const cellH = Number((board && board.CELL_H) ?? 97.28);
  const bpxX = cellW / 64.0;
  const bpxY = cellH / 76.0;
  const plantCellY = Number((board && board.PLANT_CELL_Y) ?? 0.78);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  return { lawnX, lawnY, cellW, cellH, bpxX, bpxY, footX, footY };
}

function cppResolveShadowPeashooterBombTier(fw, board) {
  // sub_f6bda4 @ 0xf6bda4: condition 12 (Conceal-mint) -> tier 3; else Moonflower board count > 2 -> 3, == 2 -> 2, else 1
  const p = fw.m_plant || fw.plant;
  if (!board || !p) return 1;
  if (p.concealMintPowered || p.mintPoweredConceal) {
    return 3;
  }
  const plants = Array.isArray(board.plants) ? board.plants : [];
  let moonCount = 0;
  for (let i = 0; i < plants.length; i++) {
    const op = plants[i];
    if (!op || (op.hp !== undefined && op.hp <= 0)) continue;
    const oid = String(op.id || op.typeName || "").toLowerCase();
    if (oid === "concealmint") {
      return 3;
    }
    if (oid === "moonflower" || oid === "izp_moonflower") {
      moonCount++;
    }
  }
  if (moonCount > 2) return 3;
  if (moonCount === 2) return 2;
  return 1;
}

function cppGetClipDurationSec(board, p, clipName, fallbackSec) {
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && typeof rig.getClipDuration === "function") {
    return Math.max(0.05, Number(rig.getClipDuration(pam, clipName, fallbackSec) || fallbackSec));
  }
  return fallbackSec;
}

function cppGetClipEventSec(board, p, clipName, events, fallbackSec) {
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && typeof rig.getClipEventTime === "function") {
    const evT = Number(rig.getClipEventTime(pam, clipName, events, fallbackSec));
    if (evT > 0) return evT;
  }
  return fallbackSec;
}

function cppSetShadowPeashooterHideState(fw, board, stateCode) {
  // sub_f6b320 @ 0xf6b320: maps state transition 1 -> down_start (state 2), 3 -> down_idle (state 3),
  // 6 -> down_attack (state 7), 8 -> down_end (state 9)
  const p = fw.m_plant || fw.plant;
  if (!p) return;
  fw.m_attackClip = "";
  fw.m_attackElapsed = 0;
  fw.m_attackFired = false;
  p.attackAnimTimer = 0;
  if (stateCode === 1) {
    fw.i32_a8 = 2;
    fw.m_hideClip = "down_start";
    fw.m_hideDur = cppGetClipDurationSec(board, p, "down_start", 45.0 / 30.0);
    fw.m_hideLoop = false;
    fw.m_hideElapsed = 0;
    p._pokraState = { clip: "down_start", animTime: 0 };
  } else if (stateCode === 3) {
    fw.i32_a8 = 3;
    fw.m_hideClip = "down_idle";
    fw.m_hideDur = cppGetClipDurationSec(board, p, "down_idle", 72.0 / 30.0);
    fw.m_hideLoop = true;
    fw.m_hideElapsed = 0;
    p._pokraState = { clip: "down_idle", animTime: 0 };
  } else if (stateCode === 6) {
    fw.i32_a8 = 7;
    fw.m_hideClip = "down_attack";
    fw.m_hideDur = cppGetClipDurationSec(board, p, "down_attack", 13.0 / 30.0);
    fw.m_hideLoop = false;
    fw.m_hideElapsed = 0;
    p._pokraState = { clip: "down_attack", animTime: 0 };
  } else if (stateCode === 8) {
    fw.i32_a8 = 9;
    fw.m_hideClip = "down_end";
    fw.m_hideDur = cppGetClipDurationSec(board, p, "down_end", 40.0 / 30.0);
    fw.m_hideLoop = false;
    fw.m_hideElapsed = 0;
    p._pokraState = { clip: "down_end", animTime: 0 };
  }
}

function cppCanShadowPeashooterSwallowZombie(board, p, z, pProps) {
  // sub_f6c01c @ 0xf6c01c: excludes hypnotized/friendly, shrinking (43/44), dying/dead, airborne/flying,
  // ZombieSwallowExcludeList (hamster_ball, zombie_statue), ZombieGargantuar (0xb304a8),
  // ZombiePiano (0xadcdfc), and ZombieGeneralBase (0xb6eac8)
  if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || !(z.hp > 0)) return false;
  if (z.row !== p.row) return false;
  if (z.flying || z.isSpawnedFlying || (typeof board._isZombieOffGround === "function" && board._isZombieOffGround(z))) return false;
  if (z.shrunk || (z.shrinkFxTimer || 0) > 0) return false;
  if (z.isGarg || z.isPiano || z.isGeneralActor || z.isZombossMech || z.isStatue || z.isStatueObstacle || z.isGumObstacle) return false;
  if ((z.isHamsterBall || z.isBarrelAir) && !z.ballBroken) return false;
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (Array.isArray(zChain)) {
    for (let i = 0; i < zChain.length; i++) {
      const cn = String(zChain[i] || "");
      if (cn === "ZombieGargantuar" || cn === "ZombiePiano" || cn === "ZombieGeneralBase" || cn === "ZombieZombossMech" || cn === "ZombieHamsterBall" || cn === "ZombieStatue") {
        return false;
      }
    }
  }
  const excl = (pProps && pProps.ZombieSwallowExcludeList) || ["hamster_ball", "zombie_statue"];
  if (Array.isArray(excl)) {
    const zid = String(z.id || "").toLowerCase();
    const zty = String(z.typeName || "").toLowerCase();
    for (let i = 0; i < excl.length; i++) {
      const ex = String(excl[i] || "").toLowerCase();
      if (ex && (ex === zid || ex === zty)) return false;
    }
  }
  return true;
}

function cppBeginShadowPeashooterSwallow(fw, board, victim) {
  // sub_f6c144 @ 0xf6c144: locks victim ptr_b0, immobilizes victim, sets state 5 with 0.5s pre-pull hold,
  // and computes vertical sink speed f32_b8 over down_attack duration
  const p = fw.m_plant || fw.plant;
  const curTime = Number((board && board.time) || 0);
  const pullDur = cppGetClipDurationSec(board, p, "down_attack", 13.0 / 30.0);
  const coords = cppGetShadowPeashooterCoords(board, p);
  fw.ptr_b0 = victim;
  fw.i32_a8 = 5;
  fw.f32_bc = curTime + 0.5;
  fw.f32_b8 = coords.cellH / Math.max(0.1, pullDur);
  victim.stunTimer = Math.max(Number(victim.stunTimer || 0), 0.5 + pullDur + 0.25);
  victim.eating = false;
}

function cppQueryShadowPeashooterProximity(board, p, footX, bpxX) {
  // 0xf6b920: proximity rect [posX - 90, posX + 82] (mWidth = 172, mHeight = 40)
  const minX = footX - 90.0 * bpxX;
  const maxX = footX + 82.0 * bpxX;
  const zombies = (board && Array.isArray(board.zombies)) ? board.zombies : [];
  for (let i = 0; i < zombies.length; i++) {
    const z = zombies[i];
    if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || !(z.hp > 0)) continue;
    if (z.row !== p.row) continue;
    if (z.flying || z.isSpawnedFlying) continue;
    if (z.x >= minX && z.x <= maxX) {
      return true;
    }
  }
  return false;
}

function cppSampleShadowPeashooterCooldown(p, powered) {
  const acts = Array.isArray(p && p.actions) ? p.actions : [];
  const act = powered ? (acts[1] || acts[0] || {}) : (acts[0] || {});
  const cdMin = Number(act.CooldownTimeMin ?? (powered ? 2.0 : 1.35));
  const cdMax = Math.max(cdMin, Number(act.CooldownTimeMax ?? (powered ? 2.5 : 1.5)));
  if (cdMax > cdMin) {
    // 0xf6b920: weapon cooldown sampled in [CooldownTimeMin, CooldownTimeMax]
    return cdMin + Math.random() * (cdMax - cdMin);
  }
  return cdMin;
}

export class PlantShadowPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473ee8",
    virtualSlotCount: 121,
    rttiChain: ["PlantShadowPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["shadowpeashooter"],
    referencedClipsAndEvents: [
      "shadow_powered_collarshadow_powered_eyel",
      "shadow_powered_eyel_closed",
      "shadow_powered_eyer",
      "shadow_powered_eyer_closed",
      "shadow_powered_head",
      "shadow_powered_leaf_anim",
      "shadow_powered_leaf_anim_base001",
      "shadow_powered_leaf_anim_base002",
      "shadow_powered_leaf_anim_base003",
      "shadow_powered_leaf_anim_base004",
      "shadow_powered_leaf_anim_base005",
      "shadow_powered_leaf_anim_base006",
      "shadow_powered_leaf_anim_base007",
      "shadow_powered_leaf_anim_base008",
      "attack",
      "attack2",
      "down_start",
      "down_idle",
      "down_attack",
      "down_end",
      "plantfood",
      "plantfood_start",
      "plantfood_move",
      "powered",
      "normal",
    ],
  });

  constructor(plantEntity, className = "PlantShadowPeashooter") {
    super(plantEntity, className);
    this.i32_10 = 1;
    this.i32_14 = 0;
    this.i32_a8 = 0;
    this.ptr_b0 = null;
    this.f32_b8 = 1.0;
    this.f32_bc = 0.0;
    this.m_layerState = "normal";
    this.m_hideClip = "";
    this.m_hideElapsed = 0;
    this.m_hideDur = 0;
    this.m_hideLoop = false;
    this.m_attackClip = "";
    this.m_attackElapsed = 0;
    this.m_attackDur = 0;
    this.m_attackFireAt = 0;
    this.m_attackFired = false;
    this.m_weaponCooldownRem = 0;
    this.m_pfActive = false;
    this._spInited = false;
  }

  // PlantShadowPeashooter::vfunc_7 @ 0xf6948c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xf6948c: initializes powered/normal layer groups (sub_f6a400), swallow counter i32_14 = 0,
    // hide state i32_a8 = 0, victim ptr_b0 = null, sink rate f32_b8 = 1.0, and bomb tier i32_10
    const p = this.m_plant || this.plant;
    this.i32_10 = cppResolveShadowPeashooterBombTier(this, board);
    this.i32_14 = 0;
    this.i32_a8 = 0;
    this.ptr_b0 = null;
    this.f32_b8 = 1.0;
    this.f32_bc = Number((board && board.time) || 0);
    this.m_layerState = (p && p.shadowPowered) ? "powered" : "normal";
    this.m_hideClip = "";
    this.m_hideElapsed = 0;
    this.m_attackClip = "";
    this.m_attackElapsed = 0;
    this.m_attackFired = false;
    this.m_weaponCooldownRem = 0.05;
    this._spInited = true;
    return 1;
  }

  // PlantShadowPeashooter::vfunc_18 @ 0xf6d630
  onPlantDying(board = null, pProps = null) {
    // 0xf6d630: weapon fire callback on use_action; suppressed during Plant Food or while hiding (i32_a8 != 0).
    // Powered branch fires piercing lane laser (Actions[1], Damage = 70, flags 8197, condition 35 slow + GridItem damage);
    // unpowered branch (0xf6d754 -> sub_1276144) spawns Actions[0] ShadowPeashooterDefault projectile.
    const p = this.m_plant || this.plant;
    if (!board || !p || (p.pfTimer || 0) > 0 || this.i32_a8 !== 0) {
      return 0;
    }
    const coords = cppGetShadowPeashooterCoords(board, p);
    const props = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
    if (p.shadowPowered) {
      const shPam = "POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE";
      const shHitPam = "POPANIM_EFFECTS_SHADOWPEASHOOTER_PROJECTILE_HIT";
      if (typeof board._getPam === "function") {
        board._getPam("popanim", shPam);
        board._getPam("popanim", shHitPam);
      }
      if (Array.isArray(board.splats)) {
        board.splats.push({
          pam: shPam,
          clip: "animation1",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: coords.footX + 16.0 * coords.bpxX,
          y: coords.footY - 130.0 * coords.bpxY,
          scale: 1.0,
          elapsed: 0,
          dur: 0.48,
        });
      }
      const act1 = (Array.isArray(p.actions) && p.actions[1]) || {};
      const beamDmg = Number(act1.Damage ?? 70);
      const baseSlow = Number(props.PoweredAttackSlowDuration ?? 0);
      const minSlow = Number(props.PoweredAttackSlowMinimumDuration ?? 0);
      const decaySlow = Number(props.PoweredAttackDecayPerZombieHit ?? 0);
      const stallCond = typeof board._h2_condName === "function" ? (board._h2_condName(35) || "stalled") : "stalled";
      const shHitY = coords.footY - 26.0 * coords.bpxY;
      const laneZombies = (Array.isArray(board.zombies) ? board.zombies : [])
        .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === p.row && z.x >= coords.footX - 8.0 * coords.bpxX)
        .sort((a, b) => a.x - b.x);
      for (let zi = 0; zi < laneZombies.length; zi++) {
        const z = laneZombies[zi];
        if (typeof board._damageZombie === "function") {
          board._damageZombie(z, beamDmg, true, [], false, { damageFlags: ["shooter", "bypass_shield"] });
        }
        const effSlow = Math.max(minSlow, baseSlow - zi * decaySlow);
        if (effSlow > 0 && stallCond && typeof board._applyZombieCondition === "function" && z.hp > 0) {
          board._applyZombieCondition(z, stallCond, effSlow);
        }
        if (Array.isArray(board.splats)) {
          board.splats.push({ pam: shHitPam, clip: "animation", x: z.x - 10, y: shHitY, scale: 0.95, elapsed: 0, dur: 0.30 });
        }
      }
      const gItems = Array.isArray(board.gridItems) ? board.gridItems : [];
      for (let gi = gItems.length - 1; gi >= 0; gi--) {
        const g = gItems[gi];
        if (!g || g.row !== p.row || (!g.destructible || g.hasDirectHitRect === false) || !(g.hp > 0)) continue;
        const gx = typeof g.worldX === "number" ? g.worldX : (coords.lawnX + (Number(g.col || 0) + 0.5) * coords.cellW);
        if (gx < coords.footX - 8.0 * coords.bpxX) continue;
        if (typeof board._damageGridItem === "function") {
          board._damageGridItem(g, beamDmg);
        } else {
          g.hp = Math.max(0, Number(g.hp || 0) - beamDmg);
          if (g.hp <= 0) {
            board.gridItems.splice(gi, 1);
          }
        }
      }
      return 1;
    }
    const act0 = (Array.isArray(p.actions) && p.actions[0]) || {};
    const spec0 = act0.projSpec || p.projectileSpec;
    if (spec0 && typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
      const so = act0.SpawnOffset || { x: 50, y: -21.5 };
      const sx = coords.footX + Number(so.x ?? 50) * coords.bpxX;
      const sy = coords.footY + Number(so.y ?? -21.5) * coords.bpxY;
      const spd = Number(spec0.speed || 320) * coords.bpxX;
      const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, spd, 0, 1.0, spec0);
      pr.dmg = Number(spec0.baseDamage ?? 30);
      board.projectiles.push(pr);
    }
    return 1;
  }

  // PlantShadowPeashooter::vfunc_33 @ 0xf6d61c
  updatePlantExpiration(board = null) {
    // 0xf6d61c: suppresses lane target acquisition whenever hiding/swallowing (i32_a8 != 0),
    // otherwise delegates to standard lane target query (0x7c71e0)
    const p = this.m_plant || this.plant;
    if (!board || !p || this.i32_a8 !== 0 || (p.pfTimer || 0) > 0) {
      return 0;
    }
    const coords = cppGetShadowPeashooterCoords(board, p);
    const maxX = coords.lawnX + 9.0 * coords.cellW + 48;
    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || !(z.hp > 0)) continue;
      if (z.row !== p.row || z.x < coords.footX - 10 || z.x > maxX) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      return 1;
    }
    const gItems = Array.isArray(board.gridItems) ? board.gridItems : [];
    for (let i = 0; i < gItems.length; i++) {
      const g = gItems[i];
      if (!g || g.row !== p.row || (!g.destructible || g.hasDirectHitRect === false) || !(g.hp > 0)) continue;
      const gx = typeof g.worldX === "number" ? g.worldX : (coords.lawnX + (Number(g.col || 0) + 0.5) * coords.cellW);
      if (gx >= coords.footX - 10 && gx <= maxX) {
        return 1;
      }
    }
    return 0;
  }

  // PlantShadowPeashooter::vfunc_36 @ 0xf6b920
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1) {
    // 0xf6b920: updates shadow layer group, Spirit Bomb tier i32_10 (sub_f6bda4), proximity hide/emerge,
    // swallow state machine (states 0, 2, 3, 5, 7, 9), and normal vs shadow-powered weapon firing
    const p = this.m_plant || this.plant;
    if (!board || !p) return false;
    if (!this._spInited) {
      this.initPlantFramework(board, null, pProps);
    }
    const effDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1));
    const curTime = Number(board.time || 0);
    const coords = cppGetShadowPeashooterCoords(board, p);
    this.m_layerState = p.shadowPowered ? "powered" : "normal";
    this.i32_10 = cppResolveShadowPeashooterBombTier(this, board);

    if ((p.pfTimer || 0) > 0) {
      p._pokraState = null;
      this.m_attackClip = "";
      return true;
    }
    this.m_pfActive = false;

    const nearThreat = cppQueryShadowPeashooterProximity(board, p, coords.footX, coords.bpxX);
    if (nearThreat) {
      if (this.i32_a8 === 0) {
        cppSetShadowPeashooterHideState(this, board, 1);
      } else if (this.i32_a8 === 3) {
        const swMinX = coords.footX - 25.0 * coords.bpxX;
        const swMaxX = coords.footX + 25.0 * coords.bpxX;
        const zombies = Array.isArray(board.zombies) ? board.zombies : [];
        for (let i = 0; i < zombies.length; i++) {
          const z = zombies[i];
          if (z && z.x >= swMinX && z.x <= swMaxX && cppCanShadowPeashooterSwallowZombie(board, p, z, pProps)) {
            cppBeginShadowPeashooterSwallow(this, board, z);
            break;
          }
        }
      }
    } else if (this.i32_a8 === 3) {
      cppSetShadowPeashooterHideState(this, board, 8);
    }

    if (this.i32_a8 === 5 && curTime >= this.f32_bc) {
      cppSetShadowPeashooterHideState(this, board, 6);
    }

    if (this.i32_a8 === 7 && this.ptr_b0) {
      this.ptr_b0._shadowSwallowSinkPx = Number(this.ptr_b0._shadowSwallowSinkPx || 0) + this.f32_b8 * effDt;
    }

    if (this.i32_a8 !== 0) {
      this.updatePlantExpiration(board);
      if (this.m_hideClip) {
        this.m_hideElapsed += effDt;
        if (this.m_hideLoop) {
          const d = Math.max(0.1, this.m_hideDur);
          p._pokraState = { clip: this.m_hideClip, animTime: this.m_hideElapsed % d };
        } else if (this.m_hideElapsed >= this.m_hideDur) {
          const doneClip = this.m_hideClip;
          this.syncPlantAnimRigClips(doneClip, board, pProps);
        } else {
          p._pokraState = { clip: this.m_hideClip, animTime: this.m_hideElapsed };
        }
      }
      return true;
    }

    if (this.m_attackClip) {
      this.m_attackElapsed += effDt;
      if (!this.m_attackFired && this.m_attackElapsed >= this.m_attackFireAt) {
        this.m_attackFired = true;
        this.onPlantDying(board, pProps);
      }
      if (this.m_attackElapsed >= this.m_attackDur) {
        this.m_attackClip = "";
        this.m_attackElapsed = 0;
        this.m_attackFired = false;
        p._pokraState = null;
      } else {
        p._pokraState = { clip: this.m_attackClip, animTime: this.m_attackElapsed };
      }
    } else {
      p._pokraState = null;
    }

    this.m_weaponCooldownRem = Math.max(0, Number(this.m_weaponCooldownRem || 0) - effDt);
    if (!this.m_attackClip && this.m_weaponCooldownRem <= 0) {
      if (this.updatePlantExpiration(board)) {
        const powered = Boolean(p.shadowPowered);
        const clipName = powered ? "attack2" : "attack";
        const defDur = powered ? (60.0 / 30.0) : (46.0 / 30.0);
        const defEvt = powered ? (14.0 / 30.0) : (13.0 / 30.0);
        this.m_attackClip = clipName;
        this.m_attackDur = cppGetClipDurationSec(board, p, clipName, defDur);
        this.m_attackFireAt = cppGetClipEventSec(board, p, clipName, ["use_action"], defEvt);
        this.m_attackElapsed = 0;
        this.m_attackFired = false;
        this.m_weaponCooldownRem = cppSampleShadowPeashooterCooldown(p, powered);
        p._pokraState = { clip: clipName, animTime: 0 };
      } else {
        this.m_weaponCooldownRem = 0.1;
      }
    }
    return true;
  }

  // PlantShadowPeashooter::vfunc_40 @ 0xf6a760
  isInstantOrSingleUsePlant() {
    // 0xf6a760: CanActivatePlantFood returns true iff i32_a8 == 0 and not already in Plant Food
    return this.i32_a8 === 0 && !this.m_pfActive;
  }

  // PlantShadowPeashooter::vfunc_60 @ 0xf6a740
  canBeTargetedByZombieEat() {
    // 0xf6a740: ((i32_a8 | 2) == 7) ? false : true (untargetable during states 5 and 7)
    return ((this.i32_a8 | 2) === 7) ? false : true;
  }

  // PlantShadowPeashooter::vfunc_61 @ 0xf6a710
  canBeDamagedByZombies() {
    // 0xf6a710: returns i32_a8 == 0 (undamageable whenever hiding, swallowing, or emerging)
    return this.i32_a8 === 0;
  }

  // PlantShadowPeashooter::vfunc_86 @ 0xf6a770
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    // 0xf6a770: handles plantfood_start (frame 23) and plantfood_move (frame 44) during Plant Food
    const p = this.m_plant || this.plant;
    if (!board || !p || (p.pfTimer || 0) <= 0) return false;
    const ev = String(eventName || "");
    const coords = cppGetShadowPeashooterCoords(board, p);
    const tier = Math.max(1, Math.min(3, cppResolveShadowPeashooterBombTier(this, board)));
    this.i32_10 = tier;
    const heights = [100.0, 110.0, 125.0];
    const hOff = heights[tier - 1] * coords.bpxY;
    if (ev === "plantfood_start") {
      const pfFxPam = "POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE";
      if (typeof board._getPam === "function") board._getPam("popanim", pfFxPam);
      if (Array.isArray(board.splats)) {
        board.splats.push({
          pam: pfFxPam,
          clip: `tier${tier}_intro`,
          x: coords.footX,
          y: coords.footY - hOff,
          scale: 1.0,
          elapsed: 0,
          dur: 21.0 / 30.0,
        });
      }
      return true;
    }
    if (ev === "plantfood_move") {
      const props = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
      const travelSp = Math.max(0.35, Number(props.PlantFoodBombTravelTime ?? 0.75));
      const bombIdx = tier + 1;
      const bAct = (Array.isArray(p.actions) && (p.actions[bombIdx] || p.actions[2])) || null;
      const bSpec = (bAct && bAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      if (bSpec && typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
        const bDmg = Number((bAct && bAct.Damage) ?? (bSpec && bSpec.baseDamage) ?? 500);
        let dstObj = null;
        if (tier >= 3) {
          dstObj = {
            isGridTarget: true,
            x: coords.lawnX + 4.5 * coords.cellW,
            row: 2,
            speed: 0,
            eating: true,
          };
        } else {
          const tgt = (Array.isArray(board.zombies) ? board.zombies : [])
            .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0)
            .sort((a, b) => a.x - b.x)[0] || null;
          dstObj = tgt || {
            isGridTarget: true,
            x: Math.min(coords.lawnX + 8.5 * coords.cellW, coords.footX + 700.0 * coords.bpxX),
            row: p.row,
            speed: 0,
            eating: true,
          };
        }
        const shotSpec = Object.assign({}, bSpec, {
          baseDamage: bDmg,
          splashDamage: bDmg,
          _forceLob: true,
          _zHeight: hOff,
          _launchProps: { lobHeight: 240 + tier * 40, timeOfFlight: travelSp, fireOnlyForward: false },
          _isPfShot: true,
        });
        const bpr = board._makeProjectileFromPlant(p, coords.footX, coords.footY, dstObj.row, 380, 0, 1.0, shotSpec, dstObj);
        bpr.projClassName = "PlantShadowPeashooterBomb";
        bpr.dmg = bDmg;
        bpr.splash = bDmg;
        bpr.splashRadius = 2.1;
        bpr.rawSplashR = 2.1;
        bpr.splashRadiusTiles = 2.1;
        bpr._shadowBombTier = tier;
        bpr._shadowBombFullBoard = tier >= 3;
        board.projectiles.push(bpr);
      }
      return true;
    }
    return false;
  }

  // PlantShadowPeashooter::vfunc_87 @ 0xf6a720
  isPlantUntargetableLow() {
    // 0xf6a720: returns (i32_a8 | 2) == 7 (true in swallow states 5 and 7)
    return (this.i32_a8 | 2) === 7;
  }

  // PlantShadowPeashooter::vfunc_96 @ 0xf6d0cc
  syncPlantAnimRigClips(clipName = "", board = null, pProps = null) {
    // 0xf6d0cc: advances state on clip end: down_start -> down_idle (3), down_end -> idle (0),
    // down_attack -> removes swallowed zombie, transitions to down_end, and checks ShadowBoostedZombieSwallows (0xf6d4e0)
    const p = this.m_plant || this.plant;
    if (!p) return 0;
    const c = String(clipName || "");
    if (c === "down_start") {
      cppSetShadowPeashooterHideState(this, board, 3);
      return 1;
    }
    if (c === "down_end") {
      if (this.i32_a8 !== 10) {
        this.i32_a8 = 0;
        this.m_hideClip = "";
        this.m_hideElapsed = 0;
        p._pokraState = null;
      }
      return 1;
    }
    if (c === "down_attack") {
      const victim = this.ptr_b0;
      this.ptr_b0 = null;
      if (victim && board && Array.isArray(board.zombies)) {
        if (typeof board._dropZombieLootAndScoreOnce === "function") {
          board._dropZombieLootAndScoreOnce(victim);
        }
        const zIdx = board.zombies.indexOf(victim);
        if (zIdx !== -1) {
          board.zombies.splice(zIdx, 1);
        }
      }
      cppSetShadowPeashooterHideState(this, board, 8);
      const props = pProps || (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
      const maxSwallows = Number(props.ShadowBoostedZombieSwallows ?? 1);
      if (p.shadowPowered) {
        this.i32_14 += 1;
      }
      if (!(p.shadowPowered && this.i32_14 < maxSwallows)) {
        if (board && Array.isArray(board.plants)) {
          const pIdx = board.plants.indexOf(p);
          if (pIdx !== -1) {
            board.plants.splice(pIdx, 1);
          }
        }
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantShadowPeashooter } }]);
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
