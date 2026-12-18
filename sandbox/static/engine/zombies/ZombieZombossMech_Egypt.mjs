/**
 * ZombieZombossMech_Egypt.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Egypt.
 * RTTI Inheritance: ZombieZombossMech_Egypt -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea698 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_egypt, zombossmech_egypt2, zombossmech_egypt_battlez, zombossmech_egypt_rift, zombossmech_modern_egypt
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Egypt extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea698",
    virtualSlotCount: 253,
    rttiChain: [
      "ZombieZombossMech_Egypt",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_egypt",
      "zombossmech_egypt2",
      "zombossmech_egypt_battlez",
      "zombossmech_egypt_rift",
      "zombossmech_modern_egypt",
    ],
    referencedClipsAndEvents: ["Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_a4db80 @ 0xa4db80: return target grid Point (+0x90 / +144) of ZombossRocket
  resolveReadTargetGrid(rocket) {
    if (rocket && rocket.targetPoint) return rocket.targetPoint;
    if (rocket && typeof rocket.col === "number" && typeof rocket.row === "number") {
      return { x: rocket.col | 0, y: rocket.row | 0 };
    }
    return { x: Number(rocket?.x ?? 4) | 0, y: Number(rocket?.y ?? this.row ?? 2) | 0 };
  }

  // sub_9b9a50 @ 0x9b9a50: BoardPlanting subsystem instance accessor/initializer
  ensureBoardPlantingSingletonGrid(board) {
    if (!board) return null;
    if (board.boardPlanting) return board.boardPlanting;
    return board;
  }

  // sub_9b9c18 @ 0x9b9c18: BoardPlanting lookup of PlantGroup at target grid cell
  resolvePlantGroupPlantsOccupying(board, pt) {
    const bp = this.ensureBoardPlantingSingletonGrid(board);
    if (!bp || !Array.isArray(bp.plants) || !pt) return [];
    return bp.plants.filter((p) => p && p.hp > 0 && p.col === pt.x && p.row === pt.y);
  }

  // sub_1337020 @ 0x1337020: destroy/crush non-protected plants inside impacted PlantGroup
  destroyAllTargetablePlants(board, plantsAtCell) {
    if (!board || !Array.isArray(plantsAtCell)) return 0;
    let killed = 0;
    for (let i = 0; i < plantsAtCell.length; i++) {
      const p = plantsAtCell[i];
      if (!p) continue;
      if (typeof board._damagePlantFromEat === "function") {
        board._damagePlantFromEat(this, p, 9999);
      } else {
        p.hp = 0;
      }
      killed++;
    }
    return killed;
  }

  // sub_af41d0 @ 0xaf41d0 & sub_b260d0 @ 0xb260d0: resolve ZombieZombossMechProps / ZombieZombossMechEgyptProps (+1088)
  resolveResolveZombieZombossMechPropsZombieZombossMechEgyptProps(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_b260d0 @ 0xb260d0
  updateZombossMechEgyptInternal(board) {
    return this.resolveResolveZombieZombossMechPropsZombieZombossMechEgyptProps(board);
  }

  // sub_a4e658 @ 0xa4e658: spawn rocket impact PopAnim (CrosshairPopAnim +576, RocketExplosionAnimation +648) at layer 412001
  spawnMissileImpactPopAnim(board, pt, props) {
    if (!board || !pt) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const x = LAWN_X + (pt.x + 0.5) * CELL_W;
    const y = LAWN_Y + (pt.y + 0.5) * CELL_H;
    const pamName = props?.CrosshairPopAnim;
    const animName = props?.RocketExplosionAnimation || "explosion";
    if (pamName && typeof board._getPam === "function" && Array.isArray(board.splats)) {
      board._getPam("popanim", pamName);
      board.splats.push({
        pam: pamName,
        clip: animName,
        x,
        y,
        layer: 412001,
        scale: 1.0,
        elapsed: 0,
        dur: 0.75,
      });
    } else if (Array.isArray(board.explosions)) {
      board.explosions.push({ x, y, t: 0.45, scale: 0.9 });
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: play Wwise impact event on AudioMgr
  playSoundEvent(board, pt, soundEvent) {
    if (board && typeof board._playSfx === "function" && soundEvent) {
      board._playSfx(soundEvent, pt ? pt.x : 4);
    }
  }

  // sub_b25f7c @ 0xb25f7c: collect empty/valid 3x3 neighbor tiles around pt (via sub_aa2d10), excluding pt itself
  resolveCollectEmptyValid(board, pt) {
    const { COLS, ROWS } = getApkShared();
    const cols = Number(board?.cols || COLS || 9);
    const rows = Number(board?.rows || ROWS || 5);
    const minC = Math.max(0, pt.x - 1);
    const maxC = Math.min(cols - 1, pt.x + 1);
    const minR = Math.max(0, pt.y - 1);
    const maxR = Math.min(rows - 1, pt.y + 1);
    const out = [];
    for (let c = minC; c <= maxC; c++) {
      for (let r = minR; r <= maxR; r++) {
        if (c === pt.x && r === pt.y) continue;
        const hasBlockingPlant =
          board &&
          Array.isArray(board.plants) &&
          board.plants.some((p) => p && p.hp > 0 && p.col === c && p.row === r);
        const hasBlockingGrid =
          board &&
          Array.isArray(board.gridItems) &&
          board.gridItems.some((g) => g && g.hp > 0 && g.col === c && g.row === r);
        if (!hasBlockingPlant && !hasBlockingGrid) {
          out.push({ x: c, y: r });
        }
      }
    }
    return out;
  }

  // sub_b261e4 @ 0xb261e4: copy & shuffle neighbor cells (sub_707be4, sub_b043cc MT19937 uniform) and pop up to count
  resolveCopyShuffleNeighbor(count, candidates) {
    const copy = candidates.slice();
    // MT19937 uniform shuffle (sub_b043cc)
    for (let i = copy.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = copy[i];
      copy[i] = copy[j];
      copy[j] = tmp;
    }
    const maxN = Math.max(0, count | 0);
    const picked = [];
    while (picked.length < maxN && copy.length > 0) {
      picked.push(copy.pop());
    }
    return picked;
  }

  // sub_b262d8 @ 0xb262d8: spawn BoneProjectileType (+768) at (src.x*64+232, src.y*76+222) and lob to dst (height 250.0f, time 1.5f)
  resolveSpawnBoneProjectileTypeSrc(board, srcPt, dstPt) {
    if (!board || !dstPt) return false;
    if (typeof board.spawnGridItem === "function") {
      board.spawnGridItem("gravestone_egypt", dstPt.x, dstPt.y);
      return true;
    }
    this._lastBoneLob = {
      fromX: srcPt.x * 64 + 232,
      fromY: srcPt.y * 76 + 222,
      toX: dstPt.x * 64 + 232,
      toY: dstPt.y * 76 + 222,
      arcHeight: 250.0,
      flightTime: 1.5,
    };
    return true;
  }

  // vfunc_222 @ 0xb25d84
  // Handles Egypt Zomboss rocket touchdown: crushes plants at sub_a4db80 via BoardPlanting (sub_9b9a50, sub_9b9c18, sub_1337020),
  // spawns explosion FX (sub_af41d0, sub_a4e658), plays "Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact" (sub_10b0608),
  // and lobs up to NumRocketGravestones (+0x2f8 in sub_b260d0) bone projectiles into shuffled 3x3 neighbors (sub_b25f7c, sub_b261e4, sub_b262d8; MT19937 uniform).
  vfunc_222(rocket, board = null) {
    const b = board || this.m_board;
    const pt = this.resolveReadTargetGrid(rocket);
    const hitPlants = this.resolvePlantGroupPlantsOccupying(b, pt);
    if (hitPlants.length > 0) {
      this.destroyAllTargetablePlants(b, hitPlants);
    }
    const baseProps = this.resolveResolveZombieZombossMechPropsZombieZombossMechEgyptProps(b);
    this.spawnMissileImpactPopAnim(b, pt, baseProps);
    this.playSoundEvent(b, pt, "Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact");

    const neighbors = this.resolveCollectEmptyValid(b, pt);
    const egyptProps = this.updateZombossMechEgyptInternal(b);
    const numGraves = Number(egyptProps?.NumRocketGravestones ?? 0);
    const targets = this.resolveCopyShuffleNeighbor(numGraves, neighbors);
    for (let i = 0; i < targets.length; i++) {
      this.resolveSpawnBoneProjectileTypeSrc(b, pt, targets[i]);
    }
    return targets.length;
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Egypt", ZombieZombossMech_Egypt, "ZombieZombossMech", ZombieZombossMech_Egypt.binaryMetadata);
export default ZombieZombossMech_Egypt;
