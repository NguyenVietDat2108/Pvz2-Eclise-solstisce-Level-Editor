/**
 * PlantAppleMortar.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppleMortar.
 * RTTI Inheritance: PlantAppleMortar -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246b958 (121 virtual slots)
 * Bound Solstice Entities: applemortar
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class AppleMortarProps extends PropertySheetBase {
  constructor() {
    super();
    this.ProjectileTimeOfFlight = 1.2; // +0x1c4
    this.ProjectileLobHeight = 350.0; // +0x1c8
  }
}

export class PlantAppleMortar extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b958",
    virtualSlotCount: 121,
    rttiChain: ["PlantAppleMortar", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["applemortar"],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_f30f98 @ 0xf30f98: resolve AppleMortarProps property sheet (rt_dynamic_cast<AppleMortarProps>)
  resolveResolveAppleMortarPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    const rawProps = (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
    return {
      ProjectileTimeOfFlight: Number(tierProps.ProjectileTimeOfFlight ?? rawProps.ProjectileTimeOfFlight ?? 1.2),
      ProjectileLobHeight: Number(tierProps.ProjectileLobHeight ?? rawProps.ProjectileLobHeight ?? 350.0),
    };
  }

  // sub_f30740 @ 0xf30740: scan row + laneOffset (0 <= dstRow < 5) for primary target (Zombie 0xc36fe4 / GridItem 0x8051ec)
  // Bridges handle check sub_5d8abc and weak-handle copy sub_14d91c8.
  handleCopy(laneOffset = 0, _actionIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return null;
    const { LAWN_X, CELL_W, ROWS } = getApkShared();
    const targetRow = Number(p.row ?? 0) + (laneOffset | 0);
    if (targetRow < 0 || targetRow >= (ROWS || 5)) return null;
    const footX = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);

    let bestZombie = null;
    let bestZx = Infinity;
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (z.row !== targetRow || z.x <= footX - 8) continue;
        if (z.x < bestZx) {
          bestZx = z.x;
          bestZombie = z;
        }
      }
    }
    if (bestZombie) return { kind: "Zombie", entity: bestZombie };

    let bestGrid = null;
    let bestGx = Infinity;
    if (Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (!g || !g.destructible || g.hp <= 0 || g.row !== targetRow) continue;
        const gx = g.worldX ?? (LAWN_X + (Number(g.col ?? 0) + 0.5) * CELL_W);
        if (gx <= footX) continue;
        if (gx < bestGx) {
          bestGx = gx;
          bestGrid = g;
        }
      }
    }
    if (bestGrid && this.resolveEcGridItemRTTI(bestGrid)) return { kind: "GridItem", entity: bestGrid };
    return null;
  }

  // sub_f310f4 @ 0xf310f4: configure parabolic mortar trajectory (sub_ca2d50) using AppleMortarProps (+0x1c4, +0x1c8)
  // Rolls MT19937 sub_14ceebc uniform [0, LobHeight * lobVarScale] and uniform [0, TimeOfFlight * tofVarScale].
  resolveUniformLobHeightLobVarScale(proj, targetPos, lobVarScale = 0.0, tofVarScale = 0.0, board = null) {
    const props = this.resolveResolveAppleMortarPropsProperty(board);
    const baseLob = Number(props.ProjectileLobHeight ?? 350.0);
    const baseTof = Number(props.ProjectileTimeOfFlight ?? 1.2);
    // MT19937 sub_14ceebc uniform range [0, baseLob * lobVarScale] & [0, baseTof * tofVarScale]
    const lobSpan = Math.max(baseLob * lobVarScale, 0.0) - Math.min(baseLob * lobVarScale, 0.0);
    const lobDelta = Math.min(baseLob * lobVarScale, 0.0) + (lobSpan > 0 ? lobSpan * Math.random() : 0.0);
    const tofSpan = Math.max(baseTof * tofVarScale, 0.0) - Math.min(baseTof * tofVarScale, 0.0);
    const tofDelta = Math.min(baseTof * tofVarScale, 0.0) + (tofSpan > 0 ? tofSpan * Math.random() : 0.0);
    const finalLobHeight = baseLob + lobDelta;
    const finalTof = Math.max(0.15, baseTof + tofDelta);
    if (proj && typeof proj === "object") {
      proj.lobHeight = finalLobHeight;
      proj.timeOfFlight = finalTof;
      if (targetPos) {
        proj.targetX = targetPos.x;
        proj.targetY = targetPos.y;
        proj.targetZ = targetPos.z || 0;
      }
    }
    return { lobHeight: finalLobHeight, timeOfFlight: finalTof };
  }

  // sub_f31324 @ 0xf31324: launch Plant Food stunning apple core (actionIdx = 1, sub_1276144) at target Zombie (0xc36fe4)
  resolveLaunchPlantFood(targetZombie, targetPos, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const prevActIdx = p._activeActionIdx;
    p._activeActionIdx = 1;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const cy = LAWN_Y + (Number(p.row ?? 0) + 0.45) * CELL_H;
    const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    let proj = null;
    if (b && typeof b._makeProjectileFromPlant === "function") {
      proj = b._makeProjectileFromPlant(p, cx + 16 * BOARD_TO_PX, cy - 16, targetZombie ? targetZombie.row : p.row, 320, 0, 1.0, pfSpec);
      if (proj) {
        proj.isLobbed = true;
        proj.homingTarget = targetZombie || null;
        proj.stunFlag = true;
        this.resolveUniformLobHeightLobVarScale(proj, targetPos, 1.0, 0.15, b);
        if (Array.isArray(b.projectiles)) b.projectiles.push(proj);
      }
    } else {
      proj = { target: targetZombie || null, stunFlag: true };
      this.resolveUniformLobHeightLobVarScale(proj, targetPos, 1.0, 0.15, b);
    }
    p._activeActionIdx = prevActIdx !== undefined ? prevActIdx : -1;
    return proj;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RTTI type descriptor check
  isZombieEntityInstance(entity) {
    return Boolean(entity && !entity.destructible && typeof entity.hp === "number" && !entity.isGridItem);
  }

  // sub_8051ec @ 0x8051ec: GridItem RTTI type descriptor check
  resolveEcGridItemRTTI(entity) {
    return Boolean(entity && (entity.isGridItem || entity.destructible !== undefined));
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr resolve helper
  resolveWeakPtr(ref) {
    if (!ref) return null;
    if (typeof ref === "object" && "entity" in ref) return ref.entity || null;
    return ref;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dst, src) {
    const res = src || null;
    if (dst && typeof dst === "object") {
      dst.entity = res && res.entity ? res.entity : res;
    }
    return res;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt weapon spawn
  firePlantProjectileAt(board, sx, sy, row, spd, vy, scale, spec) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;
    return b._makeProjectileFromPlant(p, sx, sy, row, spd, vy, scale, spec);
  }

  // sub_7c9038 @ 0x7c9038: base PlantFramework::vfunc_75 weapon action trigger rect
  invokeBaseGetWeaponActionTriggerRect(actionIdx = 0, board = null) {
    const p = this.m_plant;
    const baseX = Math.trunc(Number((p && p.posX) ?? (200 + Number((p && p.col) || 0) * 64)));
    const baseY = Math.trunc(Number((p && p.posY) ?? (80 + Number((p && p.row) || 0) * 76)));
    return (typeof super.getWeaponActionTriggerRect === "function" && super.getWeaponActionTriggerRect(actionIdx, board)) || {
      mX: baseX,
      mY: baseY,
      mWidth: Math.max(0, 800 - baseX),
      mHeight: 76,
    };
  }

  // vfunc_16 @ 0xf31524
  // Queries all valid Zombie targets on board (PlantFramework::vfunc_20, Zombie RTTI sub_c36fe4, vfunc_110 filter)
  // and fires a Plant Food stunning core at each via sub_f31324.
  setupPlantAnimRig(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    let launched = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!this.isZombieEntityInstance(z) || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      const targetPos = { x: Number(z.posX ?? z.x ?? 0), y: Number(z.posY ?? z.y ?? 0), z: Number(z.posZ ?? 0) };
      if (this.resolveLaunchPlantFood(z, targetPos, b)) {
        launched++;
      }
    }
    return launched;
  }

  // vfunc_18 @ 0xf30ab4
  // Executes Apple Mortar weapon action: delegates to setupPlantAnimRig (vfunc_16) during Plant Food,
  // or lobs 3-lane mortar salvo across laneOffsets [-1, 0, +1] (sub_f30740, sub_5d8abc, Zombie sub_c36fe4,
  // GridItem sub_8051ec, sub_f30f98, sub_1276144, sub_f310f4) and triggers "Play_Pepperpult_Throw" (sub_10b0608).
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    if (p.pfTimer > 0 || p.inPlantFood) {
      this.setupPlantAnimRig(b);
      return 0;
    }
    const props = this.resolveResolveAppleMortarPropsProperty(b);
    const tof = Math.max(0.1, Number(props.ProjectileTimeOfFlight ?? 1.2));
    const plantBoardX = Number(p.posX ?? (200.0 + Number(p.col ?? 0) * 64.0 + 32.0));
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const cy = LAWN_Y + (Number(p.row ?? 0) + 0.45) * CELL_H;
    let lastProj = null;

    for (let laneOff = -1; laneOff <= 1; laneOff++) {
      const hit = this.handleCopy(laneOff, actionIdx | 0, b);
      const ent = this.resolveWeakPtr(hit);
      if (!ent) continue;
      let targetBoardX = Number(ent.posX ?? plantBoardX + 128.0);
      if (this.isZombieEntityInstance(ent) || (hit && hit.kind === "Zombie")) {
        const vx = Number(ent.velBoardX ?? (-Number(ent.speed || 20)));
        targetBoardX = targetBoardX + vx * tof;
        if (targetBoardX < plantBoardX) {
          targetBoardX = plantBoardX + 32.0;
        }
      }
      const targetBoardY = 80.0 + (Number(p.row ?? 0) + laneOff) * 76.0 + 62.0;
      let proj = null;
      if (b && typeof b._makeProjectileFromPlant === "function") {
        const spec = (p.actions && p.actions[actionIdx | 0] && p.actions[actionIdx | 0].projSpec) || p.projectileSpec || null;
        proj = this.firePlantProjectileAt(b, cx + 12 * BOARD_TO_PX, cy - 14, Number(p.row ?? 0) + laneOff, 300, 0, 1.0, spec);
        if (proj) {
          proj.isLobbed = true;
          this.resolveUniformLobHeightLobVarScale(proj, { x: targetBoardX, y: targetBoardY, z: 0 }, 0.0, 0.0, b);
          if (Array.isArray(b.projectiles)) b.projectiles.push(proj);
        }
      } else {
        proj = { target, laneOff };
        this.resolveUniformLobHeightLobVarScale(proj, { x: targetBoardX, y: targetBoardY, z: 0 }, 0.0, 0.0, b);
      }
      lastProj = proj;
    }

    if (lastProj) {
      this.playSoundEvent("Play_Pepperpult_Throw", b);
    }
    return lastProj ? 1 : 0;
  }

  // vfunc_33 @ 0xf305e8
  // Checks center lane (offset 0) then adjacent lanes (-1, +1) via sub_f30740 / sub_14d91c8 / sub_5d8abc;
  // triggers attack cycle (vfunc_59) and returns 1 when any of the 3 lanes has an eligible target.
  updatePlantExpiration(actionIdx = 0, board = null) {
    const idx = actionIdx | 0;
    let found = this.assignWeakPtr({}, this.handleCopy(0, idx, board));
    if (!this.resolveWeakPtr(found)) {
      const topHit = this.handleCopy(-1, idx, board);
      const botHit = this.handleCopy(1, idx, board);
      found = this.assignWeakPtr({}, topHit || botHit);
    }
    if (this.resolveWeakPtr(found)) {
      if (typeof this.removePlantEntity === "function") {
        this.removePlantEntity();
      }
      return 1;
    }
    return 0;
  }

  // vfunc_40 @ 0xf305e0
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_75 @ 0xf30a78
  // Calls base PlantFramework_vfunc_75_0x7c9038 and expands action 0 vertical trigger box across 3 lanes (mY -= 76, mHeight = 228).
  getWeaponActionTriggerRect(actionIdx = 0, board = null) {
    const rect = this.invokeBaseGetWeaponActionTriggerRect(actionIdx, board);
    if ((actionIdx | 0) === 0) {
      rect.mY = (rect.mY | 0) - 76;
      rect.mHeight = 228;
    }
    return rect;
  }
}

RtClassRegistry.registerOopClass("PlantAppleMortar", PlantAppleMortar, "PlantFramework", PlantAppleMortar.binaryMetadata);
export default PlantAppleMortar;
