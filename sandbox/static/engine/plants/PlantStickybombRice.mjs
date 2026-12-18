/**
 * PlantStickybombRice.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStickybombRice.
 * RTTI Inheritance: PlantStickybombRice -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2480138 (121 virtual slots)
 * Bound Solstice Entities: stickybombrice
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class StickybombRiceProps {
  constructor() {
    this.ProjectileTimeOfFlight = 1.2; // +0x1c4
    this.ProjectileLobHeight = 350.0; // +0x1c8
    this.ProjectileCount = 3; // +0x1cc
    this.CreatedBombTimer = 5.0; // +0x1d0
    this.CreatedBombExplodeRadius = 1.0; // +0x1d4
    this.CreatedBombBaseDamage = 20.0; // +0x1d8
    this.CreatedBombPropagationMultiplier = 0.1; // +0x1dc
    this.PlantfoodCreatedBombTimer = 5.0; // +0x1e0
    this.PlantfoodCreatedBombExplodeRadius = 1.0; // +0x1e4
    this.PlantfoodCreatedBombBaseDamage = 50.0; // +0x1e8
    this.PlantfoodCreatedBombPropagationMultiplier = 0.1; // +0x1ec
  }
}

export class PlantStickybombRice extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2480138",
    virtualSlotCount: 121,
    rttiChain: ["PlantStickybombRice", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stickybombrice"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // Helper sub_fced14 @ 0xfced14: resolve StickybombRiceProps from m_plant->m_propertySheet
  resolveResolveStickybombRicePropsPlant() {
    const p = this.m_plant;
    if (p && p.m_propertySheet && typeof p.m_propertySheet === "object") return p.m_propertySheet;
    if (p && p.tierProps && typeof p.tierProps === "object") return p.tierProps;
    if (!this._fallbackStickyProps) {
      this._fallbackStickyProps = new StickybombRiceProps();
    }
    return this._fallbackStickyProps;
  }

  // Helper sub_7c9038 @ 0x7c9038: PlantFramework::vfunc_75 compute base weapon action trigger rect (600p board coordinates)
  invokeBaseGetWeaponActionTriggerRect(actionIdx = 0) {
    if (typeof super.getWeaponActionTriggerRect === "function") {
      return super.getWeaponActionTriggerRect(actionIdx);
    }
    const p = this.m_plant;
    const col = Math.max(0, Number(p?.col ?? 0) | 0);
    const row = Math.max(0, Number(p?.row ?? 0) | 0);
    const posX = Math.trunc(Number(p?.m_posX ?? (200 + col * 64)));
    const rowY = 160 + row * 76;
    const cellH = 76;
    const actions = p?.actions || p?.m_propertySheet?.Actions || p?.tierProps?.Actions || [];
    const act = Array.isArray(actions) ? actions[Number(actionIdx) | 0] : null;
    const triggerType = act && typeof act.TriggerType === "number" ? (act.TriggerType | 0) : 5;
    const r = act?.RectTriggerRange || null;

    if (triggerType === 0) return { mX: posX, mY: rowY, mWidth: 1, mHeight: 1 };
    if (triggerType === 1) return { mX: col * 64, mY: 160, mWidth: 64, mHeight: 380 };
    if (triggerType === 2) return { mX: 0, mY: rowY - 76, mWidth: 800, mHeight: 228 };
    if (triggerType === 3 && r) {
      return {
        mX: posX + (Number(r.mX ?? 0) | 0),
        mY: rowY + (Number(r.mY ?? 0) | 0),
        mWidth: Number(r.mWidth ?? 800) | 0,
        mHeight: Number(r.mHeight ?? cellH) | 0,
      };
    }
    if (triggerType === 4 && r) {
      return {
        mX: posX + ((Number(r.mX ?? 0) | 0) * 64),
        mY: rowY + ((Number(r.mY ?? 0) | 0) * 76),
        mWidth: (Number(r.mWidth ?? 9) | 0) * 64,
        mHeight: cellH + ((Number(r.mHeight ?? 0) | 0) * 76),
      };
    }
    if (triggerType === 6) return { mX: 0, mY: 0, mWidth: 800, mHeight: 600 };
    if (triggerType === 7) {
      const rightStart = col * 64 + 64;
      return { mX: rightStart, mY: 0, mWidth: 800 - rightStart, mHeight: 600 };
    }
    return { mX: posX, mY: rowY, mWidth: 800, mHeight: cellH };
  }

  // Helper sub_c36fe4 @ 0xc36fe4: RTTI check for Zombie entity
  isZombieEntityInstance(entity) {
    return !!(entity && !entity.isGridTarget && (entity.isZombie || typeof entity.row === "number"));
  }

  // Helper sub_fcea08 @ 0xfcea08: check whether zombie or destructible grid item is a valid Stickybomb target
  resolveCheckWhetherZombie(target) {
    if (!target || target.dead) return false;
    if (!this.isZombieEntityInstance(target)) {
      return !!target.destructible;
    }
    if (target.hypnotized || target.bleedingOut || target.mowedDown || target.isUnderDancerPiano) {
      return false;
    }
    return (target.hp ?? 1) > 0;
  }

  // Helper sub_fcf4c0 @ 0xfcf4c0: spawn Plant Food stickybomb projectile toward target position
  resolveSpawnPlantFood(target, posX = 0.0, posY = 0.0, posZ = 0.0) {
    const props = this.resolveResolveStickybombRicePropsPlant();
    return {
      owner: this.m_plant,
      target,
      isPf: true,
      flags: 0x1000,
      targetPos: { x: posX, y: posY, z: posZ },
      bombTimer: Number(props?.PlantfoodCreatedBombTimer ?? 5.0),
      explodeRadius: Number(props?.PlantfoodCreatedBombExplodeRadius ?? 1.0),
      baseDamage: Number(props?.PlantfoodCreatedBombBaseDamage ?? 50.0),
      propagationMultiplier: Number(props?.PlantfoodCreatedBombPropagationMultiplier ?? 0.1),
    };
  }

  // Helper sub_fce8e8 @ 0xfce8e8: gather candidate targets in 3-lane forward and backward search regions
  resolveGatherCandidateTargets(board = null) {
    const p = this.m_plant;
    const activeBoard = board || (p && p.board) || null;
    if (!p || !activeBoard) return [];
    const minRow = Math.max(0, (p.row ?? 0) - 1);
    const maxRow = Math.min(4, (p.row ?? 0) + 1);
    const out = [];
    if (Array.isArray(activeBoard.zombies)) {
      for (const z of activeBoard.zombies) {
        if (z && z.row >= minRow && z.row <= maxRow) out.push(z);
      }
    }
    if (Array.isArray(activeBoard.gridItems)) {
      for (const g of activeBoard.gridItems) {
        if (g && g.destructible && g.row >= minRow && g.row <= maxRow) out.push(g);
      }
    }
    return out;
  }

  // Helper sub_871820 @ 0x871820: pop next candidate target from candidate queue
  resolvePopNextCandidate(candidates, preferredRow = -1, allowAny = true) {
    if (!Array.isArray(candidates) || candidates.length === 0) return null;
    if (preferredRow >= 0 && preferredRow < 5) {
      const idx = candidates.findIndex((c) => c && c.row === preferredRow);
      if (idx >= 0) return candidates.splice(idx, 1)[0];
      if (!allowAny) return null;
    }
    return candidates.shift() || null;
  }

  // Helper sub_fcee70 @ 0xfcee70: spawn normal stickybomb projectile with lead prediction for TimeOfFlight
  resolveSpawnNormalStickybomb(target, actionIdx = 0) {
    const props = this.resolveResolveStickybombRicePropsPlant();
    const tof = Number(props?.ProjectileTimeOfFlight ?? 1.2);
    const predX = Number(target?.x ?? 0) - Number(target?.speed ?? 0) * tof;
    return {
      owner: this.m_plant,
      target,
      actionIdx,
      predictedX: predX,
      lobHeight: Number(props?.ProjectileLobHeight ?? 350.0),
      bombTimer: Number(props?.CreatedBombTimer ?? 5.0),
      explodeRadius: Number(props?.CreatedBombExplodeRadius ?? 1.0),
      baseDamage: Number(props?.CreatedBombBaseDamage ?? 20.0),
      propagationMultiplier: Number(props?.CreatedBombPropagationMultiplier ?? 0.1),
    };
  }

  // Helper sub_fce6c4 @ 0xfce6c4: find first valid stickybomb target in 3-lane zone
  resolveFindFirstValid(board = null) {
    const candidates = this.resolveGatherCandidateTargets(board);
    while (candidates.length > 0) {
      const cand = this.resolvePopNextCandidate(candidates, -1, true);
      if (cand && this.resolveCheckWhetherZombie(cand)) {
        return cand;
      }
    }
    return null;
  }

  // Helper sub_fce7a4 @ 0xfce7a4: trigger forward or backward attack animation based on target side
  resolveTriggerForwardBackward(isForward) {
    if (this.m_plant) {
      this.m_plant._stickyAttackFacingForward = !!isForward;
    }
    return !!isForward;
  }

  // vfunc_16 @ 0xfcf6d4
  setupPlantAnimRig(board = null) {
    const activeBoard = board || (this.m_plant && this.m_plant.board) || null;
    const allZombies = activeBoard && Array.isArray(activeBoard.zombies) ? activeBoard.zombies : [];
    const launched = [];
    for (const z of allZombies) {
      if (!z) continue;
      if (this.isZombieEntityInstance(z) && !this.resolveCheckWhetherZombie(z)) {
        continue;
      }
      launched.push(this.resolveSpawnPlantFood(z, z.x ?? 0, z.y ?? 0, z.z ?? 0));
    }
    return launched;
  }

  // vfunc_18 @ 0xfceb9c
  onPlantDying(target = null, actionIdx = 0) {
    const isPf = typeof this.isPlantFoodActive === "function"
      ? !!this.isPlantFoodActive()
      : !!(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (isPf) {
      this.setupPlantAnimRig();
      return null;
    }
    const candidates = this.resolveGatherCandidateTargets();
    if (candidates.length === 0) return null;
    const props = this.resolveResolveStickybombRicePropsPlant();
    const projCount = Math.max(1, Number(props?.ProjectileCount ?? 3) | 0);
    let lastProj = null;
    for (let i = 0; i < projCount && candidates.length > 0; i++) {
      while (candidates.length > 0) {
        const cand = this.resolvePopNextCandidate(candidates, -1, true);
        if (cand && this.resolveCheckWhetherZombie(cand)) {
          lastProj = this.resolveSpawnNormalStickybomb(cand, actionIdx);
          break;
        }
      }
    }
    return lastProj;
  }

  // vfunc_33 @ 0xfce678
  updatePlantExpiration(board = null) {
    const target = this.resolveFindFirstValid(board);
    if (target) {
      const plantX = Number(this.m_plant?.m_posX ?? this.m_plant?.x ?? 0);
      const targetX = Number(target.m_posX ?? target.x ?? 0);
      this.resolveTriggerForwardBackward(targetX >= plantX);
      return true;
    }
    return false;
  }

  // vfunc_40 @ 0xfce670
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_75 @ 0xfceb60
  getWeaponActionTriggerRect(actionIdx = 0) {
    const baseRect = this.invokeBaseGetWeaponActionTriggerRect(actionIdx);
    const rect = Object.assign({ mX: 0, mY: 160, mWidth: 800, mHeight: 76 }, baseRect);
    if ((Number(actionIdx) | 0) === 0) {
      rect.mY = (rect.mY | 0) - 76;
      rect.mHeight = 228;
    }
    return rect;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();
    const { p, pam, rigApi, cx } = ctx;
    const bpxYSb = CELL_H / 76.0;
    const sbFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfActSb = (p.actions && p.actions[1]) || null;
    const pfSpecSb = (pfActSb && pfActSb.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSoSb = (pfActSb && pfActSb.SpawnOffset)
      ? [Number(pfActSb.SpawnOffset.x ?? 40), Number(pfActSb.SpawnOffset.y ?? -70)]
      : ((pfSpecSb && pfSpecSb.spawnOffset) || [40, -70]);
    const startZSb = Math.max(0, -pfSoSb[1]) * bpxYSb;
    const pfClipDurSb = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 93.0 / 30.0)
      : (93.0 / 30.0);
    const fireAtSb = (rigApi && pam && rigApi.getClipEventTime)
      ? (rigApi.getClipEventTime(pam, "plantfood_start", ["use_action", "use_special"], 27.0 / 30.0) || (27.0 / 30.0))
      : (27.0 / 30.0);
    p.pfTimer = pfClipDurSb;
    p.pfAnimClip = "plantfood_start";
    p.pfAnimTime = undefined;
    board.pendingAmbushActions.push({
      rem: fireAtSb,
      fn: () => {
        if (!board._h2_hasItem(board.plants, p) || !pfSpecSb) return;
        const liveZ = board.zombies.filter((z) => z && z.hp > 0 && !z._thymeWarp && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS);
        const targetsSb = [...liveZ];
        let extraIdx = 0;
        while (targetsSb.length < 6 && extraIdx < 12) {
          const gc = clamp(1 + ((p.col + extraIdx * 2) % Math.max(1, COLS - 1)), 0, COLS - 1);
          const gr = (p.row + extraIdx) % ROWS;
          targetsSb.push({ isGridTarget: true, x: LAWN_X + (gc + 0.5) * CELL_W, row: gr, speed: 0, eating: true });
          extraIdx++;
        }
        for (let ti = 0; ti < targetsSb.length; ti++) {
          const tgt = targetsSb[ti];
          const isBack = tgt.x < cx;
          const sxSb = cx + (isBack ? -Math.abs(pfSoSb[0]) : Math.abs(pfSoSb[0])) * BOARD_TO_PX;
          const shotSpecSb = Object.assign({}, pfSpecSb, {
            baseDamage: 0,
            _zHeight: startZSb,
            _launchProps: Object.assign({}, p.pfLaunchProps || { lobHeight: 200, timeOfFlight: 0.7 }, { fireOnlyForward: false }),
            _isPfShot: true,
          });
          const prSb = board._makeProjectileFromPlant(p, sxSb, sbFootY, tgt.row, 300, 0, 1.0, shotSpecSb, tgt);
          board.projectiles.push(prSb);
        }
      },
    });
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const { p, footX, footY, spec, so, bpxYAttack, plantScale, projSpd } = ctx;
    const lockedTgt = p._stickybombLockedTarget;
    const lockedValid = lockedTgt && (
      lockedTgt.isGridTarget
        ? board.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === lockedTgt.row && Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - lockedTgt.x) < 8)
        : (lockedTgt.hp > 0 && !lockedTgt.hypnotized && !lockedTgt.bleedingOut && !lockedTgt.mowedDown && !lockedTgt.isUnderDancerPiano && !lockedTgt._thymeWarp && board._h2_hasItem(board.zombies, lockedTgt))
    );
    const sbTgt = lockedValid ? lockedTgt : board._h2_pickStickybombTarget(p, footX);
    p._stickybombLockedTarget = null;
    if (!sbTgt) return false;
    const isBackSb = sbTgt.x < footX;
    const sxSb = footX + (isBackSb ? -Math.abs(Number(so[0] || 40)) : Math.abs(Number(so[0] || 40))) * plantScale * BOARD_TO_PX;
    const startZSb = Math.max(0, -Number(so[1] ?? -70)) * plantScale * bpxYAttack;
    const shotSpecSb = spec
      ? Object.assign({}, spec, {
        baseDamage: 0,
        _zHeight: startZSb,
        _launchProps: Object.assign({}, p.normalLaunchProps || { lobHeight: 200, timeOfFlight: 0.7 }, { fireOnlyForward: false }),
      })
      : null;
    const prSb = board._makeProjectileFromPlant(p, sxSb, footY, sbTgt.row, projSpd, 0, 1.0, shotSpecSb, sbTgt);
    board.projectiles.push(prSb);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantStickybombRice", PlantStickybombRice, "PlantFramework", PlantStickybombRice.binaryMetadata);
export default PlantStickybombRice;
