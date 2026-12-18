// PlantGraveBuster.mjs
// Pure ES6 implementation of libPVZ2.so PlantGraveBuster.
// RTTI Inheritance: PlantGraveBuster -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244d4d8 (121 virtual slots)
// Bound Solstice Entities: gravebuster

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CPP_FLT_MAX = 3.4028235e38;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveGraveBusterProps(board, p, tierProps) {
  // sub_e2ae48 (0xe2ae48) -> sub_61571c (0x61571c): resolves Plant::m_propertySheet and dynamic-casts to GraveBusterProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppResolveTierProfile(board, p) {
  if (!board || !p || !board.plantMap || typeof board._h2_resolvePlantTierProfile !== "function") {
    return null;
  }
  const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
  return pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
}

function cppFindGravestoneIndexAt(board, col, row) {
  // sub_afb7f8 (0xafb7f8): locates eligible GridItemGravestone on (col, row)
  if (!board || !Array.isArray(board.gridItems)) return -1;
  return board.gridItems.findIndex((g) => {
    if (!g || g.col !== col || g.row !== row) return false;
    const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
    if (!gm) return false;
    const props = gm.props || {};
    return Boolean((gm.isGravestone || props.CanBeEatenByGravebuster === true) && props.CanBeEatenByGravebuster !== false);
  });
}

function cppIsIncapacitatedByGridOrCond(board, p) {
  if (!p) return false;
  if ((p.frostStage || 0) >= 3 || Boolean(p.asleep)) return true;
  if (!board || !Array.isArray(board.gridItems)) return false;
  return board.gridItems.some((g) => {
    if (!g || g.col !== p.col || g.row !== p.row) return false;
    const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
    return Boolean(gm && (gm.isFreezeEncase || gm.isOctoTarget || gm.isSauceTarget));
  });
}

function cppGetClipDur(board, p, clipName, fallbackSec) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppEnterGraveBusterState(self, board, p, props, prof) {
  // sub_e2aa9c (0xe2aa9c): configures state 0 (LANDING: "attack" intro clip + "Play_GraveBusterChomp"),
  // state 1 (EATING: resolves gravestone EatTimeOverride via sub_1267b98 / sub_1267bbc or GraveBusterProps::EatTime +0x1c4,
  // switches PlantAnimRig_GraveBuster to "attack1" loop, sets gravestone state 4 via sub_1266de4),
  // and state 2 (FADING: arms m_busterFadeEndTime = curTime + DirtFadeTime +0x1c8).
  if (!p) return;
  if (self.m_busterState === 0) {
    const introDur = cppGetClipDur(board, p, "attack", 30.0 / 30.0);
    self._introEndTime = self._busterClock + introDur;
    p.spawnAnimClip = "attack";
    p.spawnAnimTimer = introDur;
    p.spawnAnimElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    self._needsIntroChompCheck = true;
  } else if (self.m_busterState === 1) {
    const gIdx = cppFindGravestoneIndexAt(board, p.col, p.row);
    const grave = gIdx !== -1 ? board.gridItems[gIdx] : null;
    const gm = (grave && board && typeof board._h4_getGridMeta === "function") ? board._h4_getGridMeta(grave) : null;
    const graveOverride = Number((gm && gm.props && gm.props.EatTimeOverride) || (grave && grave.eatTimeOverride) || 0);
    const baseEat = Number(
      (prof && prof.suffixStats && prof.suffixStats.EatTime) ??
      (prof && prof.floatStats && prof.floatStats.EatTime) ??
      (props && props.EatTime) ??
      4.0
    );
    const totalEatWindow = graveOverride > 0 ? graveOverride : Math.max(0.5, baseEat);
    const remEat = Math.max(0.25, totalEatWindow - Math.min(totalEatWindow * 0.5, 1.0));
    self.m_busterEatTime = remEat;
    self.m_busterEatEndTime = self._busterClock + remEat;
    p._gbTotalDur = self._busterClock + remEat;
    p.spawnAnimTimer = 0;
    p.spawnAnimClip = null;
    p.attackClipKey = "attack1";
    p.attackAnimTimer = remEat + 1.0;
    p.attackAnimElapsed = 0;
    if (grave) {
      grave._gbBeingEaten = true;
      grave._gbGravestoneState = 4;
    }
  } else if (self.m_busterState === 2) {
    const dirtFade = Math.max(10.0 / 30.0, Number((props && props.DirtFadeTime) ?? 0.5));
    self._dirtFadeDuration = dirtFade;
    self.m_busterFadeEndTime = self._busterClock + dirtFade;
    p.spawnAnimTimer = 0;
    p.attackAnimTimer = 0;
    p.hideArtOffscreen = true;
  }
}

function cppDetonateGraveBusterFinish(self, board, p, props, prof) {
  // sub_e2af5c (0xe2af5c): transitions dirt splat to gravebuster_dirt_fade and triggers ComponentDamageRadius
  // ("ExplodeRadius" via sub_cfb8e0 @ 0xcfb8e0 & sub_cfb434 @ 0xcfb434, POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK) when configured.
  if (!board || !p) return;
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));

  const gx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
  const gyFoot = lawnY + (Number(p.row || 0) + plantCellY) * cellH;

  if (Array.isArray(board.splats)) {
    for (let si = board.splats.length - 1; si >= 0; si--) {
      const spOld = board.splats[si];
      if (spOld && spOld.pam === "POPANIM_EFFECTS_GRAVEBUSTER_DIRT" && spOld.clip === "gravebuster_dirt_anim" && Math.abs(spOld.x - gx) < 8) {
        board.splats.splice(si, 1);
      }
    }
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
    }
    board.splats.push({
      pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
      clip: "gravebuster_dirt_fade",
      x: gx,
      y: lawnY + (Number(p.row || 0) + 0.75) * cellH + 6.0,
      scale: 1.02,
      pamAnchor: [79.0, 146.0],
      pamAnchorInPamUnits: true,
      elapsed: 0,
      dur: Math.max(10.0 / 30.0, Number((props && props.DirtFadeTime) || 0.5)),
      _fixedDuration: true,
    });
  }

  const drSpec = self.m_explodeRadius || (prof && prof.dmgRadiusNormal) || null;
  const expDmg = Math.max(
    Number(p.explodeDamage || 0),
    Number((drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage) || 0)
  );
  if (expDmg > 0 && Array.isArray(board.zombies)) {
    const expPamGb = String((drSpec && drSpec.PopAnimEffectName) || "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
    const expObjGb = typeof board._getPam === "function" ? board._getPam("popanim", expPamGb) : null;
    const rigGb = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const expDurGb = (rigGb && expObjGb && typeof rigGb.getClipDuration === "function")
      ? rigGb.getClipDuration(expObjGb, "animation", 1.15)
      : 1.15;
    const offGb = (drSpec && drSpec.PopAnimOffset) || { mX: 0, mY: -9 };
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: expPamGb,
        clip: "animation",
        x: gx + Number(offGb.mX || 0) * boardToPx,
        y: gyFoot + Number(offGb.mY ?? -9) * (cellH / 76.0),
        scale: Number((drSpec && drSpec.PopAnimScaleX) || 1.15),
        elapsed: 0,
        dur: expDurGb,
      });
    }
    const radSq = Number((drSpec && drSpec.RadiusInGridSquareWidths) || 1.6);
    const gbFlags = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.DamageFlags) && drSpec.DamageProps.DamageFlags.length)
      ? [...drSpec.DamageProps.DamageFlags, "bypass_shield"]
      : ["bypass_shield"];
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && Math.abs(z.row - p.row) <= 1 && Math.abs((z.x - lawnX) / cellW - (p.col + 0.5)) <= radSq) {
        board._damageZombie(z, expDmg, true, [], false, { damageFlags: gbFlags });
      }
    }
  }
}

export class PlantGraveBuster extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d4d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGraveBuster", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["gravebuster"],
    referencedClipsAndEvents: [
      "attack",
      "attack1",
      "Play_GraveBusterChomp",
      "ExplodeRadius",
      "gravebuster_dirt",
    ],
  });

  constructor(plantEntity, className = "PlantGraveBuster") {
    super(plantEntity, className);
    this.m_busterState = -1;
    this.m_busterEatTime = 0.0;
    this.m_busterEatEndTime = CPP_FLT_MAX;
    this.m_busterFadeEndTime = 0.0;
    this.m_pauseStartTime = CPP_FLT_MAX;
    this.m_explodeRadius = null;
    this._busterClock = 0.0;
    this._introEndTime = 0.0;
    this._dirtFadeDuration = 0.5;
    this._wasIncapacitated = false;
    this._needsIntroChompCheck = false;
    this._cppInited = false;
  }

  // PlantGraveBuster::vfunc_7 @ 0xe2a22c
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe2a22c: initializes m_busterState = -1, m_busterEatEndTime = FLT_MAX, m_pauseStartTime = FLT_MAX;
    // when active on board (sub_127323c @ 0x127323c), enters state 0 via sub_e2aa9c (0xe2aa9c) and binds "ExplodeRadius"
    // ComponentDamageRadius (sub_e22fa4 @ 0xe22fa4, sub_13bc0bc @ 0x13bc0bc, sub_cfb730 @ 0xcfb730).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const resolvedProf = prof || cppResolveTierProfile(b, p);
    const props = cppResolveGraveBusterProps(b, p, tierProps || (resolvedProf && resolvedProf.tierProps));

    this.m_busterState = -1;
    this.m_busterEatTime = 0.0;
    this.m_busterEatEndTime = CPP_FLT_MAX;
    this.m_busterFadeEndTime = 0.0;
    this.m_pauseStartTime = CPP_FLT_MAX;
    this.m_explodeRadius = (resolvedProf && resolvedProf.dmgRadiusNormal) || null;
    this._busterClock = 0.0;
    this._introEndTime = 0.0;
    this._dirtFadeDuration = Math.max(10.0 / 30.0, Number((props && props.DirtFadeTime) ?? 0.5));
    this._wasIncapacitated = false;
    this._cppInited = true;

    if (p && b) {
      this.m_busterState = 0;
      cppEnterGraveBusterState(this, b, p, props, resolvedProf);
    }
    return 0;
  }

  // PlantGraveBuster::vfunc_10 @ 0xe2b25c
  canPlantAt(board = null, col = null, row = null, gridIdx = null) {
    // Dual contract:
    // 1) Static placement check invoked by PlantFrameworkRuntime (requires gravestone with CanBeEatenByGravebuster !== false).
    // 2) C++ Render override (0xe2b25c -> sub_1274fc8 @ 0x1274fc8): renders "gravebuster_dirt" layer in states 1 and 2,
    //    fading alpha (1 - (curTime - (m_busterFadeEndTime - DirtFadeTime)) / DirtFadeTime) * 255 in state 2.
    if (!this || !(this instanceof PlantGraveBuster) || (typeof col === "number" && typeof row === "number")) {
      if (!board || !Array.isArray(board.gridItems)) return false;
      return board.gridItems.some((g) => {
        if (!g || g.col !== col || g.row !== row) return false;
        const gm = (gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase()))
          || (typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null);
        return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
      });
    }

    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    if (this.m_busterState === 1) {
      p._gbDirtLayerVisible = true;
      p._gbDirtAlpha = 255;
      p.squashAlpha = 1.0;
    } else if (this.m_busterState === 2) {
      const fadeDur = Math.max(0.05, Number(this._dirtFadeDuration || 0.5));
      const fadeStart = this.m_busterFadeEndTime - fadeDur;
      const ratio = Math.max(0.0, Math.min(1.0, 1.0 - ((this._busterClock - fadeStart) / fadeDur)));
      p._gbDirtLayerVisible = ratio > 0;
      p._gbDirtAlpha = Math.trunc(ratio * 255.0);
    } else {
      p._gbDirtLayerVisible = false;
      p._gbDirtAlpha = 0;
    }
    return p._gbDirtAlpha;
  }

  // PlantGraveBuster::vfunc_13 @ 0xe2a7d4
  getPlantSelectionOffset() {
    // 0xe2a7d4: interpolates vertical Grave Buster descent offset from 0.0f to 80.0f board units across m_busterEatTime (state 1),
    // holding 80.0f in state 2 (FADING) and 0.0f in state 0 (LANDING).
    if (this.m_busterState === 2) {
      return 80.0;
    }
    if (this.m_busterState === 1 && this.m_busterEatTime > 0.0) {
      const eatStart = this.m_busterEatEndTime - this.m_busterEatTime;
      const u = Math.max(0.0, Math.min(1.0, (this._busterClock - eatStart) / this.m_busterEatTime));
      return u * 80.0;
    }
    return 0.0;
  }

  // PlantGraveBuster::vfunc_31 @ 0xe2a980
  stopPlantLoopingAudio(board = null) {
    // 0xe2a980: on removal/interruption, queries gravestone at (col, row) via sub_afb7f8 (0xafb7f8), computes chew fraction s0
    // (0.0 in state 0, (curTime - eatStart)/eatTime in state 1, 1.0 in state 2), marks half-chewed height (+0x168) when s0 >= 0.5f,
    // and transitions gravestone to state 5 via sub_1266de4 (0x1266de4).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    let progress = 0.0;
    if (this.m_busterState === 2) {
      progress = 1.0;
    } else if (this.m_busterState === 1 && this.m_busterEatTime > 0.0) {
      const eatStart = this.m_busterEatEndTime - this.m_busterEatTime;
      progress = Math.max(0.0, Math.min(1.0, (this._busterClock - eatStart) / this.m_busterEatTime));
    }

    const gIdx = cppFindGravestoneIndexAt(b, p.col, p.row);
    if (gIdx !== -1) {
      const grave = b.gridItems[gIdx];
      if (grave) {
        grave._gbBeingEaten = false;
        grave._gbChewProgress = progress;
        if (progress >= 0.5) {
          grave._gbHalfChewed = true;
        }
        grave._gbGravestoneState = 5;
      }
    }
    return progress;
  }

  // PlantGraveBuster::vfunc_36 @ 0xe2a5e0
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xe2a5e0 -> sub_e2a5e4 (0xe2a5e4): steps Grave Buster 3-state machine:
    // state 0 (LANDING: waits for 30f "attack" intro clip) -> state 1 (EATING: loops 20f "attack1" until m_busterEatEndTime,
    // destroys gravestone, detonates ExplodeRadius via sub_e2af5c @ 0xe2af5c) -> state 2 (FADING: waits DirtFadeTime then removes plant).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const prof = cppResolveTierProfile(b, p);
    const props = cppResolveGraveBusterProps(b, p, pProps || (prof && prof.tierProps));

    if (!this._cppInited) {
      this.initPlantFramework(b, prof, props);
    }

    if (this._needsIntroChompCheck) {
      this._needsIntroChompCheck = false;
      const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
      const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
      const cellW = Number((shared && shared.CELL_W) ?? 98.304);
      const gx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
      const hasPlantingDirtSplat = Array.isArray(b.splats) && b.splats.some(
        (sp) => sp && sp.pam === "POPANIM_EFFECTS_GRAVEBUSTER_DIRT" && sp.clip === "gravebuster_dirt_anim" && Math.abs(Number(sp.x || 0) - gx) < 8
      );
      if (!hasPlantingDirtSplat && typeof b._playSfx === "function") {
        // sub_e2aa9c (0xe2aa9c) -> sub_10b0608 (0x10b0608): Play_GraveBusterChomp on entering LANDING when planting FX did not already emit it
        b._playSfx("Play_GraveBusterChomp");
      }
    }

    const stepDt = Math.max(0, Number(dt || 0));
    this._busterClock += stepDt;

    const isIncap = cppIsIncapacitatedByGridOrCond(b, p);
    if (isIncap && !this._wasIncapacitated) {
      this._wasIncapacitated = true;
      this.onBoardGridChanged(2);
    } else if (!isIncap && this._wasIncapacitated) {
      this._wasIncapacitated = false;
      this.refreshNeighborLinks(2);
    }

    p._gbSelectionOffsetBu = this.getPlantSelectionOffset();
    p._gbCanZombieEat = Boolean(this.canBeTargetedByZombieEat());
    p._gbCanFireWeapon = Boolean(this.canFireWeaponAction());
    p._gbUntargetableLow = Boolean(this.isPlantUntargetableLow());
    this.canPlantAt(b);

    if (this._wasIncapacitated) {
      return true;
    }

    p.actionElapsed = Number(p.actionElapsed || 0) + stepDt;

    if (this.m_busterState === 0) {
      p.spawnAnimTimer = Math.max(0, this._introEndTime - this._busterClock);
      p.spawnAnimElapsed = Math.max(0, p.actionElapsed);
      if (this._busterClock >= this._introEndTime - 1e-6) {
        this.m_busterState = 1;
        cppEnterGraveBusterState(this, b, p, props, prof);
      }
      return true;
    }

    if (this.m_busterState === 1) {
      const gIdx = cppFindGravestoneIndexAt(b, p.col, p.row);
      const remEat = Math.max(0, this.m_busterEatEndTime - this._busterClock);
      p.actionTimer = remEat;

      const loopDur = cppGetClipDur(b, p, "attack1", 20.0 / 30.0);
      p.attackClipKey = "attack1";
      p.attackAnimTimer = remEat + 0.5;
      p.attackAnimElapsed = (Number(p.attackAnimElapsed || 0) + stepDt) % Math.max(0.1, loopDur);

      if (gIdx === -1) {
        // Gravestone vanished externally before eat finished: clean up via stopPlantLoopingAudio (0xe2a980) and fade out
        this.stopPlantLoopingAudio(b);
        cppDetonateGraveBusterFinish(this, b, p, props, prof);
        this.m_busterState = 2;
        cppEnterGraveBusterState(this, b, p, props, prof);
        this.canPlantAt(b);
        return true;
      }

      if (this._busterClock >= this.m_busterEatEndTime - 1e-6) {
        if (typeof b._h4_destroyGridItemWithEffects === "function") {
          b._h4_destroyGridItemWithEffects(gIdx, false);
        } else {
          b.gridItems.splice(gIdx, 1);
        }
        cppDetonateGraveBusterFinish(this, b, p, props, prof);
        this.m_busterState = 2;
        cppEnterGraveBusterState(this, b, p, props, prof);
        this.canPlantAt(b);
      }
      return true;
    }

    if (this.m_busterState === 2) {
      if (this._busterClock >= this.m_busterFadeEndTime - 1e-6) {
        this.stopPlantLoopingAudio(b);
        const idx = Array.isArray(b.plants) ? b.plants.indexOf(p) : -1;
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
      return true;
    }

    return true;
  }

  // PlantGraveBuster::vfunc_60 @ 0xe2a73c
  canBeTargetedByZombieEat() {
    // 0xe2a73c: returns 0 (normal eating zombies do not target Grave Buster while consuming a grave; compare Grave Robber / Gargantuar)
    return 0;
  }

  // PlantGraveBuster::vfunc_76 @ 0x1014038
  canFireWeaponAction() {
    // 0x1014038: returns 0 (Grave Buster has no standard weapon action firing loop)
    return 0;
  }

  // PlantGraveBuster::vfunc_87 @ 0xe2aa8c
  isPlantUntargetableLow() {
    // 0xe2aa8c: returns m_busterState == 2 (untargetable during final 0.5s dirt fade-out after grave destruction)
    return this.m_busterState === 2 ? 1 : 0;
  }

  // PlantGraveBuster::vfunc_102 @ 0xe2a878
  onBoardGridChanged(condId = 2) {
    // 0xe2a878: when incapacitation condition 2 starts, records m_pauseStartTime = TimeMgr::m_curTime
    if (Number(condId) === 2) {
      this.m_pauseStartTime = this._busterClock;
    }
    return 0;
  }

  // PlantGraveBuster::vfunc_103 @ 0xe2a8e4
  refreshNeighborLinks(condId = 2) {
    // 0xe2a8e4: when incapacitation condition 2 ends, shifts m_busterEatEndTime forward by (curTime - m_pauseStartTime)
    if (Number(condId) === 2 && this.m_pauseStartTime < 1e30) {
      const pausedDur = Math.max(0.0, this._busterClock - this.m_pauseStartTime);
      if (this.m_busterEatEndTime < 1e30) {
        this.m_busterEatEndTime += pausedDur;
      }
      if (this._introEndTime > 0) {
        this._introEndTime += pausedDur;
      }
      this.m_pauseStartTime = CPP_FLT_MAX;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGraveBuster } }]);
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
