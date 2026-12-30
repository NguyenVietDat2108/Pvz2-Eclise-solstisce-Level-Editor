// Deferred action ownership: the editor's shared callback array contains both wave spawns
// and ordinary plant/grid/condition actions (e.g. an in-flight Plant Food attack).
// Only WaveManager's explicit spawners own a cancellable wave action.
export function isDeferredWaveAction(action) {
  return action?.isWaveAction === true;
}

export function enqueueDeferredWaveAction(board, action) {
  action.isWaveAction = true;
  action.waveIdx = board.m_waveSpawn ? (board.m_waveSpawnIdx ?? -1) : -1;
  board.pendingAmbushActions.push(action);
}

// Something queued that can still change the battle. A watcher (it only looks whether its plant is still there, and queues
// itself again for as long as the plant lives) is not: ZombiesDeadWinCon would wait for it forever.
export function hasPendingBoardActions(board) {
  return (board.pendingAmbushActions || []).some((action) => !action.isWatcher);
}

// Execute in the existing queue order and retain fractional time.  Do not label a plant
// or grid callback as a wave spawn (WaveManager HP and LootTable consume m_waveSpawn).
export function stepDeferredActions(board, dt) {
  for (let i = board.pendingAmbushActions.length - 1; i >= 0; i--) {
    if (board.outcome) break;
    const action = board.pendingAmbushActions[i];
    // StickybombBomb owns a weak zombie pointer (+b8). An invalidated
    // owner is no longer a viable native attachment; release its task
    // immediately instead of retaining a dangling actor until deadline.
    if(action.nativeWeakZombieOwner&&!board.zombies?.includes(action.nativeWeakZombieOwner)){
      board.pendingAmbushActions.splice(i,1);
      action.fn?.(); // native bomb callback releases, no damage/condition update
      continue;
    }
    // Native subsystems such as StickybombBomb fcc0a4 compare a stored
    // absolute float deadline with current board clock. This prevents a
    // same-frame chain update from deducting dt a second time.
    if(Number.isFinite(action.nativeDeadline))action.rem=Math.fround(action.nativeDeadline)-Math.fround(board.time);
    else action.rem -= dt;
    action.elapsed = (action.elapsed || 0) + dt;
    if (!(action.rem <= 0) || (action.strictDeadline && action.rem === 0)) continue;
    board.pendingAmbushActions.splice(i, 1);
    const waveIdx = isDeferredWaveAction(action) ? (action.waveIdx ?? -1) : -1;
    const wasWave = board.m_waveSpawn;
    const previousWaveIdx = board.m_waveSpawnIdx;
    board.m_waveSpawn = waveIdx >= 0;
    board.m_waveSpawnIdx = waveIdx;
    try {
      if (action.fn) action.fn();
    } finally {
      board.m_waveSpawn = wasWave;
      board.m_waveSpawnIdx = previousWaveIdx;
    }
  }
}
