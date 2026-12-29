import { syncSharedViewport } from "../core/ViewportState.mjs";
import { sampleRangeVal } from "../core/RtidHelpers.mjs";

// GridItemGravestoneZombieTimeSpawner::vfunc29 @ 0x143d74c -> 0x143f278.
// One scheduler for regular and off-lawn actors. The initial/repeat delays
// are sampled directly, without a positive floor or a "large means never" cutoff.
export function stepGravestoneSpawner(board, g, props, dt, offLawn = false) {
  const now = Number(board.time || 0);
  const sample = (a,b,d) => sampleRangeVal({Min:a??d,Max:b??a??d},d);
  if (g._nativeSpawnAt === undefined) {
    const initial = sample(props.MinInitialSpawnWaitSeconds ?? 10, props.MaxInitialSpawnWaitSeconds ?? 12, 10);
    g._nativeSpawnAt = now + initial;
    g._nativeRattleAt = now + initial * .5 + sample(-.5,.5,0);
    const life = Math.floor(sample(props.MinSelfDestructWaitSeconds, props.MaxSelfDestructWaitSeconds,90));
    g._nativeExpireAt = life >= 1 ? now + life : Infinity;
  }
  if (g._nativeSpawnerRemoved) return true;
  if (g._spawnerRattleTimer > 0) {
    g._spawnerRattleElapsed = Number(g._spawnerRattleElapsed || 0) + dt;
    g._spawnerRattleTimer = Math.max(0,g._spawnerRattleTimer-dt);
  }
  if (g._spawnerOpeningTimer > 0) {
    g._spawnerOpeningElapsed = Number(g._spawnerOpeningElapsed || 0) + dt;
    g._spawnerOpeningTimer = Math.max(0,g._spawnerOpeningTimer-dt);
  }
  if (!g._spawnerOpened && now >= g._nativeRattleAt && now < g._nativeSpawnAt) {
    g._spawnerRattleTimer = 40/30;
    g._spawnerRattleElapsed = 0;
    g._nativeRattleAt = Infinity;
  }
  if (now >= g._nativeSpawnAt) {
    if (!g._spawnerOpened) {
      g._spawnerOpened = true;
      g._spawnerRattleTimer = 0;
      g._spawnerOpeningTimer = 26/30;
      g._spawnerOpeningElapsed = 0;
    }
    g._spawnerAnimPhase = "open";
    g._nativeSpawnAt = now + sample(props.MinSpawnWaitSeconds ?? 5, props.MaxSpawnWaitSeconds ?? 7,5);
    const id = String(props.ZombieTypeName || g.zombieTypeName || "");
    if (id && board.zombieMap?.has(id.toLowerCase())) {
      if (!offLawn && typeof board._spawnRisingZombie === "function") {
        board._spawnRisingZombie(id, g.col, g.row, null);
      } else {
        const { LAWN_X,CELL_W } = syncSharedViewport();
        const z = board.spawnZombie(id,g.row,LAWN_X+(g.col+.5)*CELL_W,false,offLawn?{allowOffLawnRow:true}:null);
        if (z && offLawn) z._placedOffLawn = true;
      }
    }
  }
  if (now >= g._nativeExpireAt) {
    g._nativeSpawnerRemoved = true;
    if (offLawn) {
      const i = board.offLawnSimGrids.indexOf(g);
      if (i>=0) board.offLawnSimGrids.splice(i,1);
    } else {
      const i = board.gridItems.indexOf(g);
      if (i>=0) board._destroyGridItemAt(i);
    }
    return true;
  }
  return false;
}
