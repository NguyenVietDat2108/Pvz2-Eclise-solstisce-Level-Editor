// PlantShrinkingViolet.mjs
// Pure ES6 implementation of libPVZ2.so PlantShrinkingViolet.
// RTTI Inheritance: PlantShrinkingViolet -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2469398 (121 virtual slots)
// Bound Solstice Entities: shrinkingviolet

import { installCppCores } from "../core/CppCores.mjs";
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveVioletEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetVioletLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx };
}

function cppResolveVioletProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p) {
    const pcat = p.plantCat || (board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppResolveVioletProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppStartShrinkingVioletAttack(self, board) {
  // Shared transition to state 2 (attack) used by PlantShrinkingViolet at 0xf18990 and 0xf18b40
  const p = cppResolveVioletEntity(self);
  if (!p || p._svTriggered) return 0;
  p.m_state = 2;
  const pamSv = (board && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
  const rigSv = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const durSv = (rigSv && pamSv && rigSv.getClipDuration) ? rigSv.getClipDuration(pamSv, "attack", 6.4) : 6.4;
  let evtSecSv = 92.0 / 30.0;
  if (rigSv && pamSv && typeof rigSv.getClipCommandEvents === "function") {
    const evsSv = rigSv.getClipCommandEvents(pamSv, "attack", p) || [];
    const hitEv = evsSv.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
    if (hitEv) evtSecSv = Number(hitEv.timeSec || (92.0 / 30.0));
  }
  p._svTriggered = true;
  p._svFired = false;
  p._svRem = Math.max(0.2, durSv);
  p._svFireAtRem = Math.max(0, durSv - evtSecSv);
  if (board && typeof board._triggerPlantAttackAnim === "function") {
    board._triggerPlantAttackAnim(p, durSv, "attack");
  }
  return 1;
}

export class PlantShrinkingViolet extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469398",
    virtualSlotCount: 121,
    rttiChain: ["PlantShrinkingViolet", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["shrinkingviolet"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantShrinkingViolet") {
    super(plantEntity, className);
    this.m_exploded = false;
  }

  // PlantShrinkingViolet::vfunc_7 @ 0xf18988
  initPlantFramework() {
    // 0xf18988: strb wzr, [x0, #0x10]; ret
    this.m_exploded = false;
    const p = cppResolveVioletEntity(this);
    if (p && typeof p.m_state !== "number") {
      p.m_state = 4;
    }
    return 0;
  }

  // PlantShrinkingViolet::vfunc_36 @ 0xf18990
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0) {
    // 0xf18990: state 4 scans Actions[0].RectTriggerRange and starts attack (state 2); state 2 fires use_action and removes plant (sub_1273244)
    const p = cppResolveVioletEntity(this);
    if (!board || !p) return 0;
    if (typeof p.m_state !== "number") {
      p.m_state = p._svTriggered ? 2 : 4;
    }
    if (p._svTriggered || p.m_state === 2) {
      p.m_state = 2;
      p._svRem = Number(p._svRem || 0) - dt * chillRate;
      if (!p._svFired && p._svRem <= Number(p._svFireAtRem || 0)) {
        p._svFired = true;
        this.onPlantAnimEvent("use_action", board, null, tierProps);
      }
      if (p._svRem <= 0) {
        const idx = Array.isArray(board.plants) ? board.plants.indexOf(p) : -1;
        if (idx !== -1) board.plants.splice(idx, 1);
        return 2;
      }
      return 1;
    }
    if (p.m_state !== 4 || !this.canFireWeaponAction()) {
      return 0;
    }
    const { lawnX, cellW, boardToPx } = cppGetVioletLayout();
    const svX = lawnX + (Number(p.col || 0) + 0.5) * cellW;
    const actSv = (Array.isArray(p.actions) && p.actions[0]) || {};
    const rSv = actSv.RectTriggerRange || { mX: -42, mWidth: 70 };
    const minXSv = svX + Number(rSv.mX ?? -42) * boardToPx;
    const maxXSv = minXSv + Number(rSv.mWidth ?? 70) * boardToPx;
    const trigZ = (board.zombies || []).find(
      (z) =>
        z &&
        Number(z.hp || 0) > 0 &&
        !z.hypnotized &&
        !z.flying &&
        !z.isSpawnedFlying &&
        !z.bleedingOut &&
        !z.mowedDown &&
        z.row === p.row &&
        z.x >= minXSv &&
        z.x <= maxXSv
    );
    if (trigZ) {
      return cppStartShrinkingVioletAttack(this, board);
    }
    return 0;
  }

  // PlantShrinkingViolet::vfunc_40 @ 0xf19948
  isInstantOrSingleUsePlant() {
    // 0xf19948: returns (m_plant->m_state == 4)
    const p = cppResolveVioletEntity(this);
    const st = (p && typeof p.m_state === "number") ? p.m_state : (p && p._svTriggered ? 2 : 4);
    return st === 4 ? 1 : 0;
  }

  // PlantShrinkingViolet::vfunc_41 @ 0xf1995c
  activatePlantFood(board = null, prof = null, tierProps = null, rigApi = null, pam = null) {
    // 0xf1995c -> sub_10b0608("Play_IcebergLettuce_Freeze_PF") & sub_1077780 Effect_ScreenFade (rgba(70,180,250,50) 0.7s, rgba(255,255,255,50) 1.0s)
    const p = cppResolveVioletEntity(this);
    if (!board || !p) return 0;
    const pfDurSv = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 5.9) : 5.9;
    const fireAtSv = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 77.0 / 30.0)
      : (77.0 / 30.0);
    p.m_state = 5;
    p._violetAttacking = false;
    p._svTriggered = false;
    p.pfTimer = pfDurSv;
    p.pfAnimClip = "plantfood";
    p._svScreenFade = {
      tintRgba: [70, 180, 250, 50],
      tintDuration: 0.7,
      flashRgba: [255, 255, 255, 50],
      flashDuration: 1.0,
    };
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_IcebergLettuce_Freeze_PF");
    }
    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: fireAtSv > 0 ? fireAtSv : (77.0 / 30.0),
        fn: () => {
          p.m_state = 5;
          this.onPlantAnimEvent("use_action", board, prof, tierProps);
        },
      });
      board.pendingAmbushActions.push({
        rem: Math.max(0.1, pfDurSv),
        fn: () => {
          this.onPlantFoodEnded(board);
        },
      });
    }
    return 1;
  }

  // PlantShrinkingViolet::vfunc_42 @ 0xf19b44
  onPlantFoodEnded(_board = null) {
    // 0xf19b44 -> PlantFramework_vfunc_42_0x7c8cc4 & restores m_plant->m_state = 4
    const p = cppResolveVioletEntity(this);
    if (p && !p._svTriggered) {
      p.m_state = 4;
    }
    return 1;
  }

  // PlantShrinkingViolet::vfunc_57 @ 0xf19b70
  getRenderSortOffset() {
    // 0xf19b70: mov w0, #7; ret
    return 7;
  }

  // PlantShrinkingViolet::vfunc_73 @ 0x101df4c
  getPlantArmingTimeScale() {
    // 0x101df4c: fmov s0, #0.7; ret
    return 0.7;
  }

  // PlantShrinkingViolet::vfunc_76 @ 0xf18cf4
  canFireWeaponAction() {
    // 0xf18cf4: returns (m_exploded == 0)
    return this.m_exploded ? 0 : 1;
  }

  // PlantShrinkingViolet::vfunc_81 @ 0xf18b40
  isPlantIncapacitated(attacker = null, board = null) {
    // 0xf18b40: if m_state == 4 and attacker is a Zombie (sub_c36fe4), transitions to state 2 (attack) instead of dying
    const p = cppResolveVioletEntity(this);
    if (!p) return 0;
    const st = typeof p.m_state === "number" ? p.m_state : (p._svTriggered ? 2 : 4);
    if (st === 4 && attacker) {
      return cppStartShrinkingVioletAttack(this, board);
    }
    return 0;
  }

  // PlantShrinkingViolet::vfunc_83 @ 0xf18c88
  isPlantPerformingSpecial() {
    // 0xf18c88: mov w0, #0; ret
    return 0;
  }

  // PlantShrinkingViolet::vfunc_85 @ 0xf18c90
  onWeaponProjectileSpawned(attacker = null, damageCount = 1, board = null) {
    // 0xf18c90: when attacker != null && damageCount >= 1 && m_state == 4, triggers attack via isPlantIncapacitated and returns 1
    const p = cppResolveVioletEntity(this);
    if (!p || !attacker || Number(damageCount) < 1) return 0;
    const st = typeof p.m_state === "number" ? p.m_state : (p._svTriggered ? 2 : 4);
    if (st === 4) {
      this.isPlantIncapacitated(attacker, board);
      return 1;
    }
    return 0;
  }

  // PlantShrinkingViolet::vfunc_86 @ 0xf18f64
  onPlantAnimEvent(eventName = "", board = null, prof = null, tierProps = null) {
    // 0xf18f64: handles "use_action" — full-board shrink in state 5 (PF) or ExplodeRadius (3x3) shrink in state 2 (sub_86fae0, sub_c485a4)
    if (String(eventName || "") !== "use_action") return 0;
    const p = cppResolveVioletEntity(this);
    if (!board || !p) return 0;
    const resolvedProf = cppResolveVioletProfile(board, p, prof);
    const props = cppResolveVioletProps(board, p, resolvedProf, tierProps);
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT");
    }
    const isPf = p.m_state === 5 || (p.pfTimer || 0) > 0;
    if (isPf) {
      for (let zi = (board.zombies || []).length - 1; zi >= 0; zi--) {
        const sz = board.zombies[zi];
        if (!this.canTriggerAbilityNow(sz, board, props)) continue;
        this.onPlantPushedZombieContact(p, sz, board, resolvedProf, props);
      }
      return 1;
    }
    if (p.m_state === 2 || p._svTriggered) {
      this.m_exploded = true;
      const { lawnX, cellW } = cppGetVioletLayout();
      const actSv = (Array.isArray(p.actions) && p.actions[0]) || {};
      const expRadSv = Math.max(
        0.8,
        Number((resolvedProf && resolvedProf.explodeRadius) ?? actSv.ExplodeRadius ?? p.explodeRadius ?? 2.0)
      );
      const halfTilesSv = Math.max(0, Math.floor(expRadSv * 0.5));
      for (const z of (board.zombies || []).slice()) {
        if (!this.canTriggerAbilityNow(z, board, props)) continue;
        const zRowSv = typeof z.visualRow === "number" ? z.visualRow : z.row;
        const zColSv = (z.x - lawnX) / cellW;
        if (Math.abs(Math.round(zRowSv) - p.row) > halfTilesSv || Math.abs(zColSv - (p.col + 0.5)) > (halfTilesSv + 0.65)) {
          continue;
        }
        this.onPlantPushedZombieContact(p, z, board, resolvedProf, props);
      }
    }
    return 1;
  }

  // PlantShrinkingViolet::vfunc_87 @ 0xf18ce0
  isPlantUntargetableLow() {
    // 0xf18ce0: returns (m_plant->m_state == 2)
    const p = cppResolveVioletEntity(this);
    const st = (p && typeof p.m_state === "number") ? p.m_state : (p && p._svTriggered ? 2 : 4);
    return st === 2 ? 1 : 0;
  }

  // PlantShrinkingViolet::vfunc_110 @ 0xf18e90
  canTriggerAbilityNow(z = null, board = null, tierProps = null) {
    // 0xf18e90 -> sub_c3e204, sub_c3e44c (conds 1, 60, 62, 3), sub_f18d34 & sub_1365acc (UnshrinkableZombies)
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
      return 0;
    }
    const p = cppResolveVioletEntity(this);
    const props = cppResolveVioletProps(board, p, null, tierProps);
    const unshrinkSpec = props.UnshrinkableZombies || null;
    if (unshrinkSpec && board) {
      const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
      const chain = (zm && zm.classChain) || z.classChain || [];
      if (typeof board._h4_evalRestrictionSet === "function") {
        if (board._h4_evalRestrictionSet(unshrinkSpec, [z.id, z.typeName], chain)) return 0;
      } else if (typeof board._h2_evalListSpec === "function") {
        if (board._h2_evalListSpec(unshrinkSpec, [z.id, z.typeName], chain)) return 0;
      }
    }
    return 1;
  }

  // PlantShrinkingViolet::vfunc_114 @ 0xf18d04
  onPlantPushedZombieContact(_plantArg = null, z = null, board = null, prof = null, tierProps = null) {
    // 0xf18d04: sub_f18d34 resolves ShrinkingVioletProps, then sub_764498(z, 43 shrinking, ShrinkTime (+0x1c4), 0.0f).
    if (!board || !z) return 0;
    const p = cppResolveVioletEntity(this);
    const resolvedProf = cppResolveVioletProfile(board, p, prof);
    const props = cppResolveVioletProps(board, p, resolvedProf, tierProps);
    const shrinkMult = Number(
      (resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.DamageMultiplier) ?? props.DamageMultiplier ?? 2.0
    );
    const shrinkTime = Number(props.ShrinkTime ?? 1.5);
    // C++ core (?engine=cpp): the condition lasts ShrinkTime and, when it ends, sub_c4bc48 applies 44 shrunken for
    // good. An Imp is not killed here: sub_c4987c (ZombieConditionTracker.mjs) shrinks it to nothing over ShrinkTime
    // and removes it when 44 is applied. The old runtime has no 43 -> 44 step, so it keeps the permanent shrink and
    // the instant Imp kill.
    const cppShrink = Boolean(globalThis.window?.PvZ2Apk?.cppCoresOn && zombieConditions(board, z));
    const shrinkTok = typeof board._h2_condName === "function" ? board._h2_condName(43) : "shrinking";
    if (shrinkTok && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(z, shrinkTok, cppShrink ? (shrinkTime > 0 ? shrinkTime : 1.5) : 999999, {
        damageMultiplier: shrinkMult,
        shrinkTransitionSec: shrinkTime,
      });
    }
    if (!cppShrink && z.isImp && typeof board._damageZombie === "function") {
      board._damageZombie(z, Number(z.hp || 0) + 999, true, [], false, { damageFlags: ["bypass_shield"] });
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantShrinkingViolet } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
