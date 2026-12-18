/**
 * RomanBallistaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so RomanBallistaProjectile.
 * RTTI Inheritance: RomanBallistaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2412608 (53 virtual slots)
 * Bound Solstice Entities: RomanTossedVase
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class RomanBallistaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2412608",
    virtualSlotCount: 53,
    rttiChain: ["RomanBallistaProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["RomanTossedVase"],
    referencedClipsAndEvents: ["ZombieRomanBallistaProps"],
  });

  constructor(...args) {
    super(...args);
    // +0x178 (this + 376): RtWeakPtr<ZombieRomanBallistaProps>
    this.m_ballistaProps = null;
  }

  // vfunc_41 @ 0xbe7fb4
  onGroundOrTargetImpact(boardOrTarget = null, prRow = undefined) {
    // 60FPS sandbox projectile bridge (vfunc_41_OnGroundImpact(board, prRow))
    if (boardOrTarget && Array.isArray(boardOrTarget.plants) && typeof prRow === "number") {
      const board = boardOrTarget;
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ZOMBIE_CELL_Y, clamp } = getApkShared();
      if (this.age < (this.flightTime || 1.0)) return false;
      const landColV = typeof this.targetCol === "number"
        ? clamp(this.targetCol, 0, COLS - 1)
        : clamp(Math.floor((this.x - LAWN_X) / CELL_W), 0, COLS - 1);
      const landXScreen = LAWN_X + (landColV + 0.5) * CELL_W;
      const landYScreen = LAWN_Y + (prRow + ZOMBIE_CELL_Y) * CELL_H;
      const vDmg = Math.max(100, Number(this.dmg ?? 1750));
      for (let pi = board.plants.length - 1; pi >= 0; pi--) {
        const vp = board.plants[pi];
        if (!vp || vp.hp <= 0 || vp.row !== prRow || vp.col !== landColV || vp.invulnerable || vp.isMint) continue;
        board._damagePlantFromEat(this.ownerZombie || null, vp, vDmg);
      }
      const brkPam = this.impactPam || "POPANIM_VASEBREAKER_VASE_BROWN";
      board._getPam("popanim", brkPam);
      board.splats.push({
        pam: brkPam,
        clip: this.impactClip || "break2",
        x: landXScreen,
        y: landYScreen,
        scale: 0.95,
        elapsed: 0,
        dur: 0.95,
      });
      const spawnZId = String(this.vaseSpawnZombieId || "");
      if (spawnZId && board.zombieMap && board.zombieMap.has(spawnZId.toLowerCase())) {
        const szV = board.spawnZombie(spawnZId, prRow, landXScreen, false);
        if (szV && !szV.flying && board._checkZombieWaterDropDrown(szV)) {
          board._dropZombieLootAndScoreOnce(szV);
          const rIdxV = board.zombies.indexOf(szV);
          if (rIdxV !== -1) board.zombies.splice(rIdxV, 1);
        }
      }
      return true;
    }

    // Native C++ RomanBallistaProjectile::vfunc_41 (0xbe7fb4)
    const rawProps = this.resolveWeakPtr(this.m_ballistaProps || this.m_props || null);
    const propsSheetName = "ZombieRomanBallistaProps";
    const splitToken = "\\W^";
    if (rawProps && splitToken) {
      const ballistaProps = (typeof rawProps.isKindOf === "function" && !rawProps.isKindOf(propsSheetName))
        ? rawProps
        : rawProps;
      const pickedZombieType = this.rollWeightedBallistaZombieType(ballistaProps);
      const zTypeEntry = this.lookupZombieTypeDirectory(pickedZombieType);
      const resolvedType = this.resolveWeakPtr(zTypeEntry);
      if (resolvedType) {
        const activeBoard = this.getActiveBoard(this.m_board || null);
        const spawnedZombie = this.spawnBallistaZombieOnBoard(activeBoard, resolvedType, -5, 6, -1);
        if (spawnedZombie) {
          if (typeof spawnedZombie.setPosition === "function") {
            spawnedZombie.setPosition(this.f32_18 ?? this.posX ?? 0, this.f32_1c ?? this.posY ?? 0, this.f32_20 ?? 0);
          }
          if (typeof spawnedZombie.enterStateRiseFromGround === "function") {
            spawnedZombie.enterStateRiseFromGround(activeBoard);
          }
        }
      }
    }
    return Number(super.onGroundOrTargetImpact(boardOrTarget)) & 1;
  }

  // sub_be828c @ 0xbe828c
  rollWeightedBallistaZombieType(ballistaProps = null) {
    // MT19937 uniform [0..totalWeight-1] via sub_5fb0a4
    const pool = Array.isArray(ballistaProps?.ZombieList)
      ? ballistaProps.ZombieList
      : (Array.isArray(ballistaProps?.WeightedZombies) ? ballistaProps.WeightedZombies : []);
    if (!pool.length) {
      return String(this.vaseSpawnZombieId || "");
    }
    let totalWeight = 0;
    for (let i = 0; i < pool.length; i++) {
      const entry = pool[i];
      totalWeight += Math.max(1, Number(entry?.Weight ?? entry?.Chance ?? 1));
    }
    let roll = Math.floor(Math.random() * Math.max(1, totalWeight));
    for (let i = 0; i < pool.length; i++) {
      const entry = pool[i];
      const w = Math.max(1, Number(entry?.Weight ?? entry?.Chance ?? 1));
      if (roll < w) {
        return String(typeof entry === "string" ? entry : (entry?.ZombieType ?? entry?.TypeName ?? ""));
      }
      roll -= w;
    }
    const first = pool[0];
    return String(typeof first === "string" ? first : (first?.ZombieType ?? first?.TypeName ?? ""));
  }

  // sub_aae9f0 @ 0xaae9f0
  spawnBallistaZombieOnBoard(board, zombieTypeEntry, waveOffset = -5, spawnFlags = 6, forceRow = -1) {
    const typeName = String(zombieTypeEntry?.typeName ?? zombieTypeEntry?.id ?? "");
    if (!board || !typeName) return null;
    const rowIdx = forceRow >= 0
      ? forceRow
      : Math.max(0, Math.min(4, Number(this.row ?? this.i32_b4 ?? 0)));
    if (typeof board.spawnZombie === "function") {
      const spawned = board.spawnZombie(typeName, rowIdx, Number(this.x ?? this.posX ?? 500), false);
      if (spawned) {
        spawned._waveSpawnTag = waveOffset;
        spawned._spawnFlags = spawnFlags;
      }
      return spawned;
    }
    return { typeName, row: rowIdx, waveOffset, spawnFlags };
  }
}

RtClassRegistry.registerOopClass("RomanBallistaProjectile", RomanBallistaProjectile, "Projectile", RomanBallistaProjectile.binaryMetadata);
export default RomanBallistaProjectile;
