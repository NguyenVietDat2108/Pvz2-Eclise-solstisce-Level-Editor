// PlantStallia.mjs
// Pure ES6 implementation of libPVZ2.so PlantStallia.
// RTTI Inheritance: PlantStallia -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2458bf8 (121 virtual slots)
// Bound Solstice Entities: stallia, custom_stallia

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const STALLIA_IDLE_CLIPS = Object.freeze(["idle", "idle2", "idle3", "idle4"]);
const DEFAULT_COLS = 9;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetSharedMetrics() {
  const sh = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = sh && typeof sh.LAWN_X === "number" ? sh.LAWN_X : 457.0;
  const lawnY = sh && typeof sh.LAWN_Y === "number" ? sh.LAWN_Y : 138;
  const cellW = sh && typeof sh.CELL_W === "number" ? sh.CELL_W : 82;
  const cellH = sh && typeof sh.CELL_H === "number" ? sh.CELL_H : 97.28;
  const plantCellY = sh && typeof sh.PLANT_CELL_Y === "number" ? sh.PLANT_CELL_Y : 0.78;
  const boardToPx = sh && typeof sh.BOARD_TO_PX === "number" ? sh.BOARD_TO_PX : cellW / 64.0;
  const cols = sh && typeof sh.COLS === "number" ? sh.COLS : DEFAULT_COLS;
  return { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, cols };
}

function cppResolveStalliaProfileAndProps(board, p, tierProps) {
  // sub_e86944 (0xe86944) & sub_e86074 (0xe86074): resolves StalliaProps (StallDuration, PlantfoodStallDuration, Knockback)
  let prof = null;
  if (board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      prof = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  let props = tierProps && typeof tierProps === "object" ? tierProps : null;
  if (!props && board && p && typeof board._h4_getPlantTierProps === "function") {
    props = board._h4_getPlantTierProps(p);
  }
  if (!props && prof && prof.tierProps) {
    props = prof.tierProps;
  }
  return { prof, props: props || {} };
}

function cppPickRandomStalliaIdleClip() {
  // Per PlantAnimRig_Stallia slot 33 (0xe87284) -> sub_9dbce4 (0x9dbce4): weighted random idle..idle4 variant selection
  const idx = Math.floor(Math.random() * STALLIA_IDLE_CLIPS.length);
  return STALLIA_IDLE_CLIPS[idx] || "idle";
}

function cppIsZombieInstance(entity) {
  // sub_c36fe4 (0xc36fe4): rt_dynamic_cast<Zombie>(entity)
  if (!entity || typeof entity !== "object") return false;
  if (typeof entity.isKindOf === "function" && entity.isKindOf("Zombie")) return true;
  if (Array.isArray(entity.classChain) && entity.classChain.includes("Zombie")) return true;
  return typeof entity.x === "number" && typeof entity.row === "number" && entity.col === undefined;
}

function cppTriggerStalliaAttackState(self, board) {
  // sub_e855cc (0xe855cc): sets m_plant->m_state (+0x9c) = 2 and transitions PlantAnimRig_Stallia to state 14 ("attack")
  const p = cppResolvePlantEntity(self);
  if (!p) return 0;
  if (p.m_state === 2 || p._stalliaTriggered) return 1;

  const pamSt = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigSt = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const durSt =
    rigSt && pamSt && typeof rigSt.getClipDuration === "function" ? rigSt.getClipDuration(pamSt, "attack", 1.6) : 1.6;
  let evtSecSt = 0.4;
  if (rigSt && pamSt && typeof rigSt.getClipCommandEvents === "function") {
    const evsSt = rigSt.getClipCommandEvents(pamSt, "attack", p) || [];
    const frEv = evsSt.find((e) => e && String(e.cmd || "").toLowerCase() === "freeze");
    if (frEv && Number(frEv.timeSec) > 0) {
      evtSecSt = Number(frEv.timeSec);
    }
  }

  p.m_state = 2;
  p._stalliaTriggered = true;
  p._stalliaFired = false;
  p._stalliaElapsed = 0;
  p._stalliaRem = Math.max(0.2, durSt);
  p._stalliaFireAtRem = Math.max(0, durSt - evtSecSt);
  return 1;
}

function cppResolveStallConditionToken(board) {
  // sub_e86074 (0xe86074) -> sub_764498(dmgInfo, 35, duration, 0.0f): condition 35 ("stalled")
  if (board && typeof board._h2_condName === "function") {
    return board._h2_condName(35) || board._h2_condName(0) || "stalled";
  }
  return "stalled";
}

function cppApplyPlantFoodBoardStall(_self, board, p) {
  // Per PlantStallia slot 86 (0xe8591c, state == 5): sub_e86074(this, 1) + sub_7c96b0 (0x7c96b0) across full board
  if (!board || !p || !Array.isArray(board.zombies)) return 1;
  const { prof, props } = cppResolveStalliaProfileAndProps(board, p, null);
  const stallDurPf = Math.max(
    1.0,
    Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodStallDuration) ?? props.PlantfoodStallDuration ?? 30.0)
  );
  const act1 = (p.actions && p.actions[1]) || (props.Actions && props.Actions[1]) || null;
  const pfDmg = Number((act1 && (act1.DamagePF ?? act1.Damage)) || 0);
  const stallTok = cppResolveStallConditionToken(board);

  for (let zi = 0; zi < board.zombies.length; zi++) {
    const sz = board.zombies[zi];
    if (!sz || sz.hp <= 0 || sz.bleedingOut || sz.mowedDown || sz.hypnotized || sz.isUnderDancerPiano) continue;
    if (pfDmg > 0 && typeof board._damageZombie === "function") {
      board._damageZombie(sz, pfDmg, true, [], false, {
        damageFlags: ["bypass_shield", "plantfood_effect"],
      });
    }
    if (stallTok && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(sz, stallTok, stallDurPf);
    }
  }
  return 1;
}

function cppApplyNormalRadiusStallAndKnockback(_self, board, p) {
  // Per PlantStallia slot 86 (0xe8591c, state == 2):
  // 1) sub_e86074(this, 0) + sub_7c9958 (0x7c9958) radius stall burst across row - (int(ExplodeRadius)>>1) .. row + (int(ExplodeRadius)>>1)
  // 2) StalliaProps.Knockback (+0x1c4 > 0): sub_86ee00 (0x86ee00) circular query (ExplodeRadius * 64.0 BU) + ZombieTosserSubSystem::sub_69f640
  //    parabolic toss by +(Knockback * 64.0) BU with apex height 150.0 BU and flight time 1.0s.
  if (!board || !p || !Array.isArray(board.zombies)) return 1;
  const { lawnX, cellW, cellH, boardToPx, cols } = cppGetSharedMetrics();
  const { prof, props } = cppResolveStalliaProfileAndProps(board, p, null);
  const act0 = (p.actions && p.actions[0]) || (props.Actions && props.Actions[0]) || {};
  const expRad = Math.max(0.8, Number(act0.ExplodeRadius ?? p.explodeRadius ?? 2.0));
  const radBoardSt = expRad * 64.0;
  const rowHalfSpan = Math.max(1, Math.trunc(expRad) >> 1);

  const stallDur = Math.max(
    1.0,
    Number((prof && prof.suffixStats && prof.suffixStats.StallDuration) ?? props.StallDuration ?? 12.0)
  );
  const kbTiles = Math.max(
    0,
    Number((prof && prof.suffixStats && prof.suffixStats.Knockback) ?? props.Knockback ?? 0)
  );
  const actDmg = Number((act0 && act0.Damage) || 0);
  const stallTok = cppResolveStallConditionToken(board);
  const stX = p.worldX != null ? p.worldX : lawnX + (p.col + 0.5) * cellW;

  const zombiesSnap = board.zombies.slice();
  for (let zi = 0; zi < zombiesSnap.length; zi++) {
    const z = zombiesSnap[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
    const zRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
    if (Math.abs(zRowVal - p.row) > rowHalfSpan + 0.35) continue;

    const dxBoard = (z.x - stX) / boardToPx;
    const dyBoard = (zRowVal - p.row) * 76.0;
    const distBoard = Math.hypot(dxBoard, dyBoard);
    if (distBoard > radBoardSt + 18.0) continue;

    if (actDmg > 0 && typeof board._damageZombie === "function") {
      board._damageZombie(z, actDmg, true, [], false, null);
    }
    if (stallTok && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(z, stallTok, stallDur);
    }

    if (
      kbTiles > 0 &&
      distBoard <= radBoardSt + 12.0 &&
      z.canBePlantTossedWeak !== false &&
      !z.flying &&
      !z.isSpawnedFlying &&
      !z.isGumObstacle &&
      !z.isStatueObstacle &&
      !(z.isStiltwalker && !z.stiltsLost) &&
      !z.isZombossMech &&
      !z.isGeneralActor
    ) {
      // PlantStallia::vfunc_86 (0xe8591c): destination = zombie x + Knockback * 64, never clamped to the lawn
      const dstXSt = Math.max(lawnX, z.x + kbTiles * 64.0 * boardToPx);
      z.eating = false;
      z.launchArc = {
        startX: z.x,
        endX: dstXSt,
        startRow: zRowVal,
        endRow: z.row,
        cTosserHeightBoard: 150.0,
        apexPx: 0.25 * 150.0 * 1.0 * (cellH / 76.0),
        elapsed: 0,
        dur: 1.0,
        parabolic: true,
      };
    }
  }
  return 1;
}

export class PlantStallia extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458bf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantStallia", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stallia", "custom_stallia"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_STALLIA_PF_EFFECT",
      "animation",
      "freeze",
      "attack",
      "plantfood",
      "StalliaProps",
    ],
  });

  constructor(plantEntity, className = "PlantStallia") {
    super(plantEntity, className);
    this.m_exploded = 0;
  }

  // PlantStallia::vfunc_7 @ 0xe854c8
  initPlantFramework(_board, _prof, _tierProps) {
    this.m_exploded = 0;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.m_state = 4;
      p._stalliaTriggered = false;
      p._stalliaFired = false;
      p.renderSortOffset = this.getRenderSortOffset();
      if (!p._stalliaIdleClip) {
        p._stalliaIdleClip = cppPickRandomStalliaIdleClip();
        p._stalliaIdleElapsed = 0;
      }
    }
    return;
  }

  // PlantStallia::vfunc_36 @ 0xe854d0
  updatePlantAbility(board, dt, pProps, chillRate) {
    const p = cppResolvePlantEntity(this);
    if (!board || !p) return false;

    if ((p.pfTimer || 0) > 0) {
      p.m_state = 5;
      return true;
    }
    if (p.m_state === 5) {
      this.onPlantFoodEnded(board);
    }

    const rate = typeof chillRate === "number" ? chillRate : 1.0;
    const stepDt = (dt || 0) * rate;

    if (p._stalliaTriggered && p.m_state !== 2) {
      p.m_state = 2;
    } else if (p.m_state === undefined || p.m_state === null) {
      p.m_state = 4;
    }

    if (p.m_state === 2) {
      p._stalliaElapsed = (p._stalliaElapsed || 0) + stepDt;
      p._stalliaRem = (typeof p._stalliaRem === "number" ? p._stalliaRem : 1.6) - stepDt;
      if (!p._stalliaFired && p._stalliaRem <= (p._stalliaFireAtRem || 0)) {
        p._stalliaFired = true;
        this.onPlantAnimEvent("freeze", board);
      }
      if (p._stalliaRem <= 0) {
        const idx = Array.isArray(board.plants) ? board.plants.indexOf(p) : -1;
        if (idx !== -1) {
          board.plants.splice(idx, 1);
        }
      }
      return true;
    }

    if (p.m_state === 4) {
      if (!p._stalliaIdleClip) {
        p._stalliaIdleClip = cppPickRandomStalliaIdleClip();
        p._stalliaIdleElapsed = 0;
      } else {
        p._stalliaIdleElapsed = (p._stalliaIdleElapsed || 0) + stepDt;
        if (p._stalliaIdleElapsed >= 2.0) {
          p._stalliaIdleElapsed -= 2.0;
          p._stalliaIdleClip = cppPickRandomStalliaIdleClip();
        }
      }

      if ((p.frostStage || 0) >= 3) {
        return true;
      }
      if (!this.canFireWeaponAction() || this.isPlantPerformingSpecial()) {
        return true;
      }

      const posXSt =
        p.worldX != null && typeof board._screenToBoardX === "function"
          ? board._screenToBoardX(p.worldX)
          : 232.0 + Number(p.col || 0) * 64.0;
      const posYSt = 222.0 + Number(p.row || 0) * 76.0;
      const actSt = (p.actions && p.actions[0]) || (pProps && pProps.Actions && pProps.Actions[0]) || {};
      const rSt = actSt.RectTriggerRange || { mX: -35, mY: -50, mWidth: 75, mHeight: 60 };
      const trigBoardSt = {
        mX: Math.trunc(posXSt + Number(rSt.mX ?? -35)),
        mY: Math.trunc(posYSt + Number(rSt.mY ?? -50)),
        mWidth: Number(rSt.mWidth ?? 75) | 0,
        mHeight: Number(rSt.mHeight ?? 60) | 0,
      };

      const zombies = Array.isArray(board.zombies) ? board.zombies : [];
      for (let zi = 0; zi < zombies.length; zi++) {
        const z = zombies[zi];
        if (!z || z.row !== p.row) continue;
        if (!this.canTriggerAbilityNow(z, board)) continue;
        if (
          typeof board._rectsOverlapStrictBoard === "function" &&
          typeof board._getZombieCollisionRectBoard === "function" &&
          board._rectsOverlapStrictBoard(trigBoardSt, board._getZombieCollisionRectBoard(z))
        ) {
          cppTriggerStalliaAttackState(this, board);
          break;
        }
      }
      return true;
    }

    return true;
  }

  // PlantStallia::vfunc_40 @ 0xe86398
  isInstantOrSingleUsePlant() {
    const p = cppResolvePlantEntity(this);
    if (!p || p._stalliaTriggered) return 0;
    return p.m_state === 4 ? 1 : 0;
  }

  // PlantStallia::vfunc_41 @ 0xe863ac
  activatePlantFood(board, _prof, _tierProps) {
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;

    p.m_state = 5;
    this.m_exploded = 0;

    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_IcebergLettuce_Freeze_PF");
    }

    if (board) {
      // Effect_ScreenFade (sub_1077370 @ 0x1077370, sub_1077780 @ 0x1077780):
      // layer 1 RGBA(251, 90, 250, 50) for 0.7s + layer 0 RGBA(255, 255, 255, 50) for 1.0s
      board._stalliaScreenFade = {
        purpleDur: 0.7,
        whiteDur: 1.0,
        purpleRgba: [251, 90, 250, 50],
        whiteRgba: [255, 255, 255, 50],
        startedAt: typeof board.time === "number" ? board.time : 0,
      };
    }

    const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDurSt =
      rigApi && pam && typeof rigApi.getClipDuration === "function"
        ? rigApi.getClipDuration(pam, "plantfood", 1.3)
        : 1.3;
    let pfFreezeSec = 0.4;
    if (rigApi && pam && typeof rigApi.getClipCommandEvents === "function") {
      const evsSt = rigApi.getClipCommandEvents(pam, "plantfood", p) || [];
      const frEv = evsSt.find((e) => e && String(e.cmd || "").toLowerCase() === "freeze");
      if (frEv && Number(frEv.timeSec) > 0) {
        pfFreezeSec = Number(frEv.timeSec);
      }
    }

    p.pfTimer = pfDurSt;
    p.pfElapsed = 0;

    if (board) {
      const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetSharedMetrics();
      const bpxYSt = cellH / 76.0;
      const cx = p.worldX != null ? p.worldX : lawnX + (p.col + 0.5) * cellW;
      const effRow = p.cartRef && typeof p.cartRef.rowPos === "number" ? p.cartRef.rowPos : p.row;
      const stFootY = lawnY + (effRow + plantCellY) * cellH;
      const stFxPam =
        typeof board._getPam === "function" ? board._getPam("popanim", "POPANIM_EFFECTS_STALLIA_PF_EFFECT") : null;
      const stFxDur =
        rigApi && stFxPam && typeof rigApi.getClipDuration === "function"
          ? rigApi.getClipDuration(stFxPam, "animation", 40.0 / 30.0)
          : 40.0 / 30.0;
      if (Array.isArray(board.splats)) {
        board.splats.push({
          pam: "POPANIM_EFFECTS_STALLIA_PF_EFFECT",
          clip: "animation",
          x: cx,
          y: stFootY - 50.0 * bpxYSt,
          scale: 1.0,
          elapsed: 0,
          dur: stFxDur,
        });
      }
      if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: pfFreezeSec,
          fn: () => {
            if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
            this.onPlantAnimEvent("freeze", board);
          },
        });
      }
    }
    return 1;
  }

  // PlantStallia::vfunc_42 @ 0xe86738
  onPlantFoodEnded(_board) {
    const p = cppResolvePlantEntity(this);
    this.m_exploded = 0;
    if (p && !p._stalliaTriggered) {
      p.m_state = 4;
    }
    return 1;
  }

  // PlantStallia::vfunc_57 @ 0xe85894
  getRenderSortOffset() {
    return 7;
  }

  // PlantStallia::vfunc_76 @ 0xe85884
  canFireWeaponAction() {
    return this.m_exploded === 0 ? 1 : 0;
  }

  // PlantStallia::vfunc_77 @ 0xe86764
  getWeaponSpawnOffset(incomingDmg, isEatDamage, attackerEntity, board) {
    const p = cppResolvePlantEntity(this);
    if (isEatDamage && cppIsZombieInstance(attackerEntity)) {
      if (p && p.m_state !== 2 && (p.pfTimer || 0) <= 0) {
        cppTriggerStalliaAttackState(this, board);
      }
      return 0;
    }
    return Number(incomingDmg) || 0;
  }

  // PlantStallia::vfunc_81 @ 0xe856d0
  isPlantIncapacitated(attackerEntity, board) {
    const p = cppResolvePlantEntity(this);
    if (p && p.m_state === 4 && (p.pfTimer || 0) <= 0) {
      if (attackerEntity == null || cppIsZombieInstance(attackerEntity)) {
        return cppTriggerStalliaAttackState(this, board);
      }
    }
    return 0;
  }

  // PlantStallia::vfunc_83 @ 0xe85818
  isPlantPerformingSpecial() {
    return 0;
  }

  // PlantStallia::vfunc_85 @ 0xe85820
  onWeaponProjectileSpawned(contactEntity, contactCount, board) {
    const p = cppResolvePlantEntity(this);
    if (contactEntity && Number(contactCount) >= 1) {
      if (p && p.m_state === 4 && (p.pfTimer || 0) <= 0) {
        this.isPlantIncapacitated(contactEntity, board);
        return 1;
      }
      return 0;
    }
    return 0;
  }

  // PlantStallia::vfunc_86 @ 0xe8591c
  onPlantAnimEvent(arg1, arg2) {
    const cmdName = typeof arg1 === "string" ? arg1 : typeof arg2 === "string" ? arg2 : "";
    const board = typeof arg1 === "string" ? arg2 : arg1;
    if (cmdName.length !== 6 || cmdName !== "freeze") {
      return 0;
    }
    this.m_exploded = 1;
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return 1;

    if (p.m_state === 5 || (p.pfTimer || 0) > 0) {
      return cppApplyPlantFoodBoardStall(this, board, p);
    }
    if (p.m_state === 2 || p._stalliaTriggered) {
      return cppApplyNormalRadiusStallAndKnockback(this, board, p);
    }
    return 1;
  }

  // PlantStallia::vfunc_87 @ 0xe85870
  isPlantUntargetableLow() {
    const p = cppResolvePlantEntity(this);
    return Boolean(p && (p.m_state === 2 || p._stalliaTriggered)) ? 1 : 0;
  }

  // PlantStallia::vfunc_110 @ 0xe8589c
  canTriggerAbilityNow(z, _board) {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
      return 0;
    }
    if ((z.freezeTimer || 0) > 0 || (z.iceBlockTimer || 0) > 0) {
      return 0;
    }
    if ((z.butterTimer || 0) > 0) {
      return 0;
    }
    if ((z.chillTimer || 0) > 0) {
      return 0;
    }
    if (z.flying || z.isSpawnedFlying) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantStallia } }]);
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
