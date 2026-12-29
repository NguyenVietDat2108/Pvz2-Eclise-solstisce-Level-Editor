import {configureNativeHollyProjectile,queueNativeHollyPf} from "./NativeHollyLauncher.mjs";
/**
 * PlantHollyKnight.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHollyKnight.
 * RTTI Inheritance: PlantHollyKnight -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246fa58 (121 virtual slots)
 * Bound Solstice Entities: hollyknight
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const ACTIVE_HOLLY_FRAMEWORKS = new Set();

const HOLLY_DAMAGE_PHASE_THRESHOLDS = Object.freeze([1.0, 0.9, 0.65, 0.3]);
const HOLLY_DAMAGE_PHASE_LAYERS = Object.freeze([
  "holly_leaf_shield_undamaged",
  "holly_leaf_shield_damaged",
  "holly_leaf_shield_damaged_02",
  "holly_leaf_shield_damaged_03",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetHollyLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY };
}

function cppResolveHollyProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  const rawOd = p && p.obb && p.obb.props && p.obb.props.objdata;
  return (rawOd && typeof rawOd === "object") ? rawOd : {};
}

function cppSyncChargeLayers(self, p, charges) {
  // sub_f530a4 (0xf530a4): toggles holly_ammo_leaf_01..03 visibility according to remaining charges (0..3)
  const clamped = Math.max(0, Math.trunc(Number(charges ?? 0)));
  self.m_charges = clamped;
  if (p) {
    p.hollyCharges = clamped;
    p._hollyAmmoVisibleCount = clamped;
  }
}

function cppUpdateDamagePhases(self, board, p, props) {
  // sub_f5334c (0xf5334c): computes health ratio (sub_12714b0 @ 0x12714b0) and selects active DamagePhases layer index (sub_13004bc @ 0x13004bc)
  if (!p) {
    return -1;
  }
  const maxHp = Math.max(1.0, Number(p.maxHp || props.Hitpoints || 1500));
  const curHp = Math.max(0.0, Number(p.hp ?? maxHp));
  const pct = curHp / maxHp;
  const phases = (props.DamagePhases && Array.isArray(props.DamagePhases.Phases))
    ? props.DamagePhases.Phases
    : null;
  let phaseIdx = 0;
  if (phases && phases.length > 0) {
    for (let i = 0; i < phases.length; i++) {
      const thresh = Number(phases[i].StartAtHealthPercent ?? HOLLY_DAMAGE_PHASE_THRESHOLDS[i] ?? 1.0);
      if (pct <= thresh + 1e-6) {
        phaseIdx = i;
      }
    }
  } else {
    for (let i = 0; i < HOLLY_DAMAGE_PHASE_THRESHOLDS.length; i++) {
      if (pct <= HOLLY_DAMAGE_PHASE_THRESHOLDS[i] + 1e-6) {
        phaseIdx = i;
      }
    }
  }
  self.m_damagePhaseIdx = phaseIdx;
  p._hollyDamagePhaseIdx = phaseIdx;
  p._hollyDamageLayer = HOLLY_DAMAGE_PHASE_LAYERS[Math.min(HOLLY_DAMAGE_PHASE_LAYERS.length - 1, phaseIdx)];
  void board;
  return phaseIdx;
}

function cppSetHollyState(self, board, newState) {
  // sub_f524c0 (0xf524c0): transitions HollyKnight state (1 = idle, 10 = ready/aim, 11 = attack/pf, 12 = post-attack, 13 = idle)
  const p = cppResolvePlantEntity(self);
  self.m_state = newState;
  if (p) {
    p._hollyState = newState;
  }
  if (p && newState === 1) {
    p.isAiming = false;
  } else if (p && newState === 10) {
    p.isAiming = true;
  }
  void board;
  return newState;
}

function cppSpawnHollyAttackFx(board, p) {
  // sub_f5377c (0xf5377c): spawns centered Effect_PopAnim "POPANIM_EFFECTS_HOLLY_ATTACK_FX" ("animation")
  // at grid cell center (col * 64 + 232, row * 76 + 192) BU via sub_12325f8 (0x12325f8).
  if (!board || !p || !Array.isArray(board.splats)) {
    return;
  }
  const { lawnX, lawnY, cellW, cellH } = cppGetHollyLayout();
  const pamId = "POPANIM_EFFECTS_HOLLY_ATTACK_FX";
  const pamObj = typeof board._getPam === "function" ? board._getPam("popanim", pamId) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const dur = (rigApi && pamObj && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pamObj, "animation", 12.0 / 30.0)
    : (12.0 / 30.0);
  const fxX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const fxY = lawnY + (Number(p.row || 0) + (32.0 / 76.0)) * cellH;
  board.splats.push({
    pam: pamId,
    clip: "animation",
    x: fxX,
    y: fxY,
    pamAnchor: [200.0, 200.0],
    pamAnchorInPamUnits: true,
    scale: 0.9,
    elapsed: 0,
    dur,
    _fixedDuration: true,
  });
}

function cppSweepOrphanedLaunchers(board) {
  if (!board || !Array.isArray(board.plants)) {
    return;
  }
  for (const fw of Array.from(ACTIVE_HOLLY_FRAMEWORKS)) {
    const ownerP = cppResolvePlantEntity(fw);
    if (!ownerP || !board.plants.includes(ownerP) || Number(ownerP.hp || 0) <= 0) {
      fw.stopPlantLoopingAudio(board);
    }
  }
}

function cppConfigureHollyLeafProjectile(self, board, leafProj, isFromPf) {
  if(!leafProj)return leafProj;
  return configureNativeHollyProjectile(leafProj,cppResolveHollyProps(board,cppResolvePlantEntity(self),null),isFromPf);
}

export class PlantHollyKnight extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246fa58",
    virtualSlotCount: 121,
    rttiChain: ["PlantHollyKnight", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hollyknight"],
    referencedClipsAndEvents: ["plantfood", "plantfood_loop", "plantfood_end", "POPANIM_EFFECTS_HOLLY_RETICLE"],
  });

  constructor(plantEntity, className = "PlantHollyKnight") {
    super(plantEntity, className);
    this.m_damagePhaseIdx = -1;
    this.m_charges = 3;
    this.m_state = 1;
    this.m_meleeTimer = 0.0;
    this.m_lastObservedHp = -1;
    this.m_lastUpdateBoardTime = -1;
    this.m_launcher = null;
  }

  // PlantHollyKnight::vfunc_7 @ 0xf5228c
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xf5228c: sets i32_18 (damagePhaseIdx) = -1, f32_10 = TimeMgr::m_curTime, i32_14 = StartingNumCharges (3),
    // sets PlantAnimRig_HollyKnight.m_numDamageStates (+0x424) = 4, and transitions to state 1 (idle).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveHollyProps(b, p, tierProps);
    const startCharges = Math.max(1, Math.trunc(Number(props.StartingNumCharges ?? 3)));
    this.m_damagePhaseIdx = -1;
    this.m_meleeTimer = 0.0;
    this.m_lastUpdateBoardTime = -1;
    cppSyncChargeLayers(this, p, startCharges);
    if (p) {
      p.hollyMaxCharges = startCharges;
      p.hollyRechargeTimer = 0;
      p._hollyNumDamageStates = 4;
      this.m_lastObservedHp = Number(p.hp ?? props.Hitpoints ?? 1500);
    }
    cppUpdateDamagePhases(this, b, p, props);
    cppSetHollyState(this, b, 1);
    ACTIVE_HOLLY_FRAMEWORKS.add(this);
    return 1;
  }

  // PlantHollyKnight::vfunc_31 @ 0xf531cc
  stopPlantLoopingAudio(board = null) {
    // 0xf531cc: resolves ComponentPlantLauncher weak handle (+0x28) and destroys it via sub_8aeb28 (0x8aeb28)
    // when PlantHollyKnight leaves the board or dies.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && p && b.aimingArtilleryPlant === p) {
      b.aimingArtilleryPlant = null;
    }
    if (typeof window !== "undefined" && window.PvZ2Audio && typeof window.PvZ2Audio.stopSfx === "function") {
      window.PvZ2Audio.stopSfx("Play_Plant_Holly_Ready_Start");
    }
    this.m_launcher = null;
    ACTIVE_HOLLY_FRAMEWORKS.delete(this);
    return 0;
  }

  // PlantHollyKnight::vfunc_32 @ 0xf53310
  updatePlantCooldownTimer(board = null) {
    // 0xf53310: OnPlantHealed / First-Aid restoration hook -> refills i32_14 = StartingNumCharges (3),
    // updates charge leaf layers via sub_f530a4 (0xf530a4), and refreshes DamagePhases via sub_f5334c (0xf5334c).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveHollyProps(b, p, null);
    const maxCharges = Math.max(1, Math.trunc(Number(props.StartingNumCharges ?? (p && p.hollyMaxCharges) ?? 3)));
    cppSyncChargeLayers(this, p, maxCharges);
    if (p) {
      p.reloadTimer = 0;
      p.reloadElapsed = 0;
      p.hollyRechargeTimer = 0;
      this.m_lastObservedHp = Number(p.hp ?? p.maxHp ?? 1500);
    }
    return cppUpdateDamagePhases(this, b, p, props);
  }

  // PlantHollyKnight::vfunc_36 @ 0xf53458
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0) {
    // 0xf53458: checks !isIncapacitated (sub_12718f0 @ 0x12718f0), advances post-launch states 11 -> 12 -> 13,
    // and ticks Actions[2] spike aura every CooldownTimeMax (1.0s): deals AttackDamage (20) inside [-32..+32] BU
    // via sub_1272014 (0x1272014) and spawns POPANIM_EFFECTS_HOLLY_ATTACK_FX via sub_f5377c (0xf5377c) on hit.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    cppSweepOrphanedLaunchers(b);
    if (typeof b.time === "number" && Math.abs(b.time - this.m_lastUpdateBoardTime) < 1e-7) {
      return 0;
    }
    if (typeof b.time === "number") {
      this.m_lastUpdateBoardTime = b.time;
    }

    const curHp = Number(p.hp ?? 0);
    if (this.m_lastObservedHp >= 0 && Math.abs(curHp - this.m_lastObservedHp) > 1e-4) {
      this.m_lastObservedHp = curHp;
      this.getWeaponSpawnOffset(b);
    } else if (this.m_lastObservedHp < 0) {
      this.m_lastObservedHp = curHp;
    }

    if ((Number(p.frostStage || 0) >= 3) || p.sheepedBy) {
      return 0;
    }

    if (this.m_state === 11 && Number(p.attackAnimTimer || 0) <= 0 && Number(p.pfTimer || 0) <= 0) {
      cppSetHollyState(this, b, 12);
    } else if (this.m_state === 12 && Number(p.attackAnimTimer || 0) <= 0) {
      cppSetHollyState(this, b, 13);
    }

    const props = cppResolveHollyProps(b, p, tierProps);
    const act2 = (Array.isArray(p.actions) && p.actions[2]) || (Array.isArray(props.Actions) && props.Actions[2]) || {};
    const cdSec = Math.max(0.25, Number(act2.CooldownTimeMax ?? act2.CooldownTimeMin ?? 1.0));
    const stepDt = Math.max(0.0, Number(dt || 0) * Number(chillRate || 1.0));
    this.m_meleeTimer -= stepDt;
    if (this.m_meleeTimer <= 0.0) {
      this.m_meleeTimer += cdSec;
      if (this.m_meleeTimer < 0.0) {
        this.m_meleeTimer = cdSec;
      }
      const { lawnX, cellW, boardToPx } = cppGetHollyLayout();
      const rr = act2.RectTriggerRange || { mX: -32, mY: -50, mWidth: 64, mHeight: 60 };
      const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
      const minX = footX + Number(rr.mX ?? -32) * boardToPx;
      const maxX = minX + Number(rr.mWidth ?? 64) * boardToPx;
      const atkDmg = Math.max(1, Number(props.AttackDamage ?? act2.Damage ?? 20));
      let hitAny = false;
      if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
        for (let zi = 0; zi < b.zombies.length; zi++) {
          const z = b.zombies[zi];
          if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.flying || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
            continue;
          }
          if (z.row !== p.row) continue;
          let inAura = false;
          if (typeof b._getZombieCollisionRectBoard === "function") {
            const zr = b._getZombieCollisionRectBoard(z);
            const pBx = 200.0 + ((footX - lawnX) / cellW) * 64.0;
            const rMin = pBx + Number(rr.mX ?? -32);
            const rMax = rMin + Number(rr.mWidth ?? 64);
            if (zr && (zr.mX + zr.mWidth) >= rMin && zr.mX <= rMax) {
              inAura = true;
            }
          } else if (z.x >= minX - 6.0 && z.x <= maxX + 6.0) {
            inAura = true;
          }
          if (inAura) {
            b._damageZombie(z, atkDmg, true, []);
            hitAny = true;
          }
        }
      }
      if (hitAny) {
        cppSpawnHollyAttackFx(b, p);
      }
    }
    return 0;
  }

  // PlantHollyKnight::vfunc_40 @ 0xf53ba8
  isInstantOrSingleUsePlant() {
    // 0xf53ba8: returns 1 (PlantHollyKnight accepts Plant Food activation)
    return 1;
  }

  // PlantHollyKnight::vfunc_41 @ 0xf53bb0
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    // 0xf53bb0: selects NumPlantfoodRockets (2) target cells, queues PF launches through PlantLauncherSubSystem (sub_816414 @ 0x816414),
    // heals plant to full HP (sub_1274648 @ 0x1274648 -> invokes updatePlantCooldownTimer (0xf53310) charge & damage-phase restoration),
    // calls PlantFramework::activatePlantFood (0x7c8834), and enters state 11 playing "plantfood" (86f = 2.8667s).
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (!this.m_launcher) {
      this.onAttackCycleStart(b);
    }
    const props = cppResolveHollyProps(b, p, tierProps);
    queueNativeHollyPf(b,p,props);

    p.hp = Number(p.maxHp || props.Hitpoints || 1500);
    this.updatePlantCooldownTimer(b);

    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 86.0 / 30.0)
      : (86.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    cppSetHollyState(this, b, 11);

    if(Array.isArray(b.pendingAmbushActions)){
      b.pendingAmbushActions.push({
        rem: Math.max(0.1, pfDur),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.syncPlantAnimRigClips("plantfood", b);
        },
      });
    }
    return 1;
  }

  // PlantHollyKnight::vfunc_77 @ 0xf53ab8
  getWeaponSpawnOffset(board = null) {
    // 0xf53ab8: OnPlantDamaged hook -> refreshes 4-stage DamagePhases layers via sub_f5334c (0xf5334c)
    // and forwards to PlantFramework base handler (sub_7ca164 @ 0x7ca164).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveHollyProps(b, p, null);
    return cppUpdateDamagePhases(this, b, p, props);
  }

  // PlantHollyKnight::vfunc_96 @ 0xf544e0
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xf544e0: checks completed clip string against "plantfood", "plantfood_loop", and "plantfood_end";
    // transitions post-PF state via sub_f524c0 (0xf524c0) -> idle state 1.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const name = String(clipName || "");
    if (name.includes("plantfood_loop")) {
      return 0;
    }
    if (name.includes("plantfood_end")) {
      return cppSetHollyState(this, b, 1);
    }
    if (name.includes("plantfood")) {
      cppSetHollyState(this, b, 11);
      return cppSetHollyState(this, b, 1);
    }
    return 0;
  }

  // PlantHollyKnight::vfunc_107 @ 0xf529d8
  onAttackCycleStart(board = null) {
    // 0xf529d8: constructs ComponentPlantLauncher (sub_8157fc @ 0x8157fc, sub_816090 @ 0x816090) with
    // "POPANIM_EFFECTS_HOLLY_RETICLE" and binds arm (sub_f52d58), cancel (sub_f52d8c), launch (sub_f52dc4),
    // and projectile configuration (sub_f52eb0) delegates.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_HOLLY_RETICLE");
      b._getPam("popanim", "POPANIM_EFFECTS_HOLLY_PROJECTILE");
      b._getPam("popanim", "POPANIM_EFFECTS_HOLLY_ATTACK_FX");
    }
    this.m_launcher = {
      reticlePam: "POPANIM_EFFECTS_HOLLY_RETICLE",
      canArm: () => {
        if (this.m_charges <= 0) return false;
        cppSetHollyState(this, b, 10);
        return true;
      },
      onCancel: () => {
        cppSetHollyState(this, b, 1);
      },
      onLaunch: (isPf = false) => {
        if (!isPf) {
          if (this.m_charges <= 0) return false;
          cppSyncChargeLayers(this, p, this.m_charges - 1);
          if (typeof window !== "undefined" && window.PvZ2Audio && typeof window.PvZ2Audio.stopSfx === "function") {
            window.PvZ2Audio.stopSfx("Play_Plant_Holly_Ready_Start");
          }
          if (b && typeof b._playSfx === "function") b._playSfx("Play_Plant_Holly_Ready_Stop"); // sub_f52dc4 (0xf52dc4)
          cppSetHollyState(this, b, 11);
        }
        return true;
      },
      configureProjectile: (leafProj, isPf = false) => cppConfigureHollyLeafProjectile(this, b, leafProj, isPf),
    };
    ACTIVE_HOLLY_FRAMEWORKS.add(this);
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHollyKnight } }]);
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
