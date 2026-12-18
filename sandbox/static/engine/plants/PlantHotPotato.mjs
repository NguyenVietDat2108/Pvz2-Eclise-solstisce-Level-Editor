/**
 * PlantHotPotato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHotPotato.
 * RTTI Inheritance: PlantHotPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2455b98 (121 virtual slots)
 * Bound Solstice Entities: hotpotato
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHotPotato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2455b98",
    virtualSlotCount: 121,
    rttiChain: ["PlantHotPotato","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hotpotato"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_state = -1;
    this.m_blockMeltingDuration = 3.4028235e38;
    this.m_blockMeltingEndTime = 3.4028235e38;
    this.m_startPosition = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_finalPosition = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_hasSpawnedPuddle = false;
  }

  // sub_127323c (0x127323c): check if plant is placed live on board (not UI preview)
  isOwningPlantOnBoard(board) {
    const p = this.m_plant;
    if (!p) return false;
    if (board && Array.isArray(board.plants)) return board.plants.includes(p);
    return typeof p.col === "number" && typeof p.row === "number";
  }

  // sub_e6e488 (0xe6e488): transition HotPotatoState (0 = intro/appear, 1 = melting iceblock/octopus & interpolating descent)
  resolveTransitionHotPotatoStateIntro(board) {
    const p = this.m_plant;
    if (!p) return 0;
    const tierProps = (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : p.tierProps) || {};
    const curTime = Number((board && board.simTime) || 0);
    if (this.m_state === 0) {
      this.m_startPosition = { x: Number(p.worldX || 0), y: Number(p.worldY || 0), z: Number(p.worldZ || 0) };
      this.m_finalPosition = { x: this.m_startPosition.x, y: this.m_startPosition.y + 18.0, z: 0.0 };
    } else if (this.m_state === 1) {
      const meltDur = Math.max(0.1, Number(tierProps.BlockMeltingDuration ?? 1.5));
      this.m_blockMeltingDuration = meltDur;
      this.m_blockMeltingEndTime = curTime + meltDur;
      // Defrost plants on the same tile
      if (board && Array.isArray(board.plants)) {
        for (let i = 0; i < board.plants.length; i++) {
          const tp = board.plants[i];
          if (tp && tp.col === p.col && tp.row === p.row && (tp.frostStage || 0) > 0) {
            tp.frostStage = 0;
            tp.chillTimer = 0;
          }
        }
      }
    }
    return this.m_state;
  }

  // sub_e6f264 (0xe6f264): interpolate HotPotato sinking position & spawn water puddle during melting state
  resolveInterpolateHotPotatoSinking(board) {
    const p = this.m_plant;
    if (!p || !(this.m_blockMeltingDuration > 0)) return;
    const curTime = Number((board && board.simTime) || 0);
    const rem = Math.max(0, this.m_blockMeltingEndTime - curTime);
    const t = Math.min(1, Math.max(0, 1 - rem / this.m_blockMeltingDuration));
    p._hotPotatoMeltProgress = t;
    if (t >= 0.5 && !this.m_hasSpawnedPuddle) {
      this.m_hasSpawnedPuddle = true;
    }
  }

  // sub_e6edf4 (0xe6edf4): apply ProximityDPS & destroy iceblock/octopus grid items when melting finishes
  resolveApplyProximityDPSDestroy(board, dt = 0) {
    const p = this.m_plant;
    if (!board || !p) return;
    const tierProps = (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : p.tierProps) || {};
    const canRemoveOcto = Number(tierProps.CanRemoveOctopus ?? 0) > 0;
    const dps = Number(tierProps.ProximityDPS ?? 0);
    if (dps > 0 && dt > 0 && Array.isArray(board.zombies)) {
      const { LAWN_X, CELL_W } = getApkShared();
      const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (z && z.hp > 0 && !z.hypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.5) {
          if (typeof board._damageZombie === "function") {
            board._damageZombie(z, dps * dt, false, ["fire"], false);
          }
        }
      }
    }
    const curTime = Number(board.simTime || 0);
    if (curTime >= this.m_blockMeltingEndTime && Array.isArray(board.gridItems)) {
      const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
      for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
        const g = board.gridItems[gi];
        if (!g || g.col !== p.col || g.row !== p.row) continue;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget || (canRemoveOcto && gm.isOctoTarget))) {
          if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
          board.gridItems.splice(gi, 1);
        }
      }
      this.destroyOwningPlant(board);
    }
  }

  // sub_abb938 (0xabb938): Board::GetRenderOrder(baseLayer, row, xOffset)
  resolveBoardGetRenderOrderBaseLayer(baseLayer, row, xOffset) {
    return (baseLayer | 0) + ((row | 0) * 16000) + (xOffset | 0);
  }

  // sub_1273244 (0x1273244): Plant::Die / remove consumed single-use plant from board
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return 0;
    p.hp = 0;
    if (board && Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xe6e238
  initPlantFramework(board, _prof, tierProps) {
    this.m_state = -1;
    this.m_blockMeltingDuration = 3.4028235e38;
    this.m_blockMeltingEndTime = 3.4028235e38;
    this.m_hasSpawnedPuddle = false;
    if (tierProps === null && this.isOwningPlantOnBoard(board)) {
      this.m_state = 0;
      return this.resolveTransitionHotPotatoStateIntro(board);
    }
    return 0;
  }

  // vfunc_12 @ 0xe6e42c
  onPlantRemoving(_board) {
    const p = this.m_plant;
    const wx = Number((p && (p.posX ?? p.worldX)) || 0);
    return this.resolveBoardGetRenderOrderBaseLayer(409000, (p && p.row) || 0, Math.trunc(800.0 - wx));
  }

  // vfunc_36 @ 0xe6e32c
  updatePlantAbility(board, dt, _pProps, _chillRate) {
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate runs its native 3-state HotPotato melting & steam animation
      return false;
    }
    if (this.m_state === 1) {
      this.resolveInterpolateHotPotatoSinking(board);
      this.resolveApplyProximityDPSDestroy(board, 0);
    }
    return false;
  }

  // vfunc_60 @ 0x1016314
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101631c
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_76 @ 0x1016324
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_86 @ 0xe6e3ac
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") === "use_action") {
      if (this.m_state !== 1) {
        this.m_state = 1;
        this.resolveTransitionHotPotatoStateIntro(board);
      }
      return 1;
    }
    return 0;
  }

  // vfunc_87 @ 0x101632c
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe6f254
  syncPlantAnimRigClips(board) {
    return this.destroyOwningPlant(board);
  }

  vfunc_10_CanPlantAt(board, col, row, gridIdx) {
    return (
      board.gridItems.some((g) => {
        if (g.col !== col || g.row !== row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget));
      }) ||
      board.plants.some((tp) => tp.col === col && tp.row === row && (tp.frostStage || 0) > 0)
    );
  }
}

RtClassRegistry.registerOopClass("PlantHotPotato", PlantHotPotato, "PlantFramework", PlantHotPotato.binaryMetadata);
export default PlantHotPotato;
