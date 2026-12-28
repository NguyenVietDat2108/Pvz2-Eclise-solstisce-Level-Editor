/**
 * MinigameWhackAZombieModule native handle vectors.
 * GridItemWhackPuddle slot61 (0x11700a0) dispatches registration;
 * module callback 0x11f2654 appends its weak handle to +0x18.
 * SpawnWhackAZombiesAction slot30 (0x11f4744) resolves that vector in
 * registration order, not the current rendering/board-array order.
 */
const registry=new WeakMap();
function state(board) {
  if (!board || !board.isWhackAZombie) return null;
  let s=registry.get(board);
  // New Board grid actor arrays are a new native module lifecycle.
  if (!s || s.gridItems!==board.gridItems) {
    s={gridItems:board.gridItems, registered:[], reserved:[]};
    registry.set(board,s);
  }
  return s;
}
export function registerWhackPuddle(board,puddle) {
  const s=state(board);
  if (s && puddle) s.registered.push(puddle);
}
export function registeredWhackPuddles(board) {
  const s=state(board);
  if (!s) return [];
  // Native weak handles that no longer resolve cannot supply a live cell.
  return s.registered.filter(p=>p && !p._dying && !p._r4DestructionHandled
    && (board.gridItems.includes(p) || board.offLawnSimGrids?.includes(p)));
}
// sub_11f2a20: separate +0x30 reserved vector is reset and populated
// with one RNG-selected registered handle on delayed action start.
export function resetWhackPuddleReservation(board) {
  const s=state(board);
  if (!s) return null;
  s.reserved.length=0;
  const candidates=registeredWhackPuddles(board);
  if (!candidates.length) return null;
  const picked=candidates[Math.floor(Math.random()*candidates.length)];
  s.reserved.push(picked);
  return picked;
}
export function reservedWhackPuddles(board) {
  const s=state(board);
  if (!s) return [];
  return s.reserved.filter(p=>registeredWhackPuddles(board).includes(p));
}
