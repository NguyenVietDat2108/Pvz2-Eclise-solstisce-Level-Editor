/**
 * GridItemGravestoneSunOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneSunOnDestruction.
 * RTTI Inheritance: GridItemGravestoneSunOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a0928 (70 virtual slots)
 * Bound Solstice Entities: gravestone_battlez_sun, gravestoneSunOnDestruction
 * Inherited hook note: GameObject::vfunc_11 @ 0x6bce5c (introduced by GameObject) is overridden by libSnowie sub_90d38.
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function resolveSunCollectableValue(board, collectableId) {
  const cidx = board && typeof board._h2_ensureCollectableIndex === "function"
    ? board._h2_ensureCollectableIndex()
    : null;
  const rec = cidx && cidx.byId ? cidx.byId.get(collectableId) : null;
  return rec ? Number(rec.sunValue) : 0;
}

function resolveGravestoneSunProps(instance, board) {
  const gidx = board && typeof board._h2_ensureGridIndex === "function"
    ? board._h2_ensureGridIndex()
    : null;
  const gm = gidx && gidx.byId ? gidx.byId.get(String(instance.id || "").toLowerCase()) : null;
  return instance.props || (gm && gm.props) || {};
}

export class GridItemGravestoneSunOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a0928",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneSunOnDestruction", "GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gravestone_battlez_sun", "gravestoneSunOnDestruction"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneSunOnDestruction" });
  }

  // Destroyed handler: sub_aacd9c(board, position, AmountToSpawn (props +0x154), no rounding):
  // sub_aaca2c splits the amount by the COLLECTABLETYPES SunValue of "sun", the rest by "sun_small",
  // and one collectable of each spawns at the grave; then the destruction listeners (0xa431c4 / 0x2513070) run.
  // The mod's gravestoneSunOnDestruction (AmountToSpawn 100, sun 50) drops two "sun".
  // gravestone_battlez_sun has AmountToSpawn 500, Hitpoints 10000.
  // GridItemGravestoneSunOnDestruction::vfunc_63 @ 0x804988
  onDestroyed(board) {
    const b = this.m_board || board;
    if (!b || typeof b._spawnSunOrb !== "function") return;
    // GridItemGravestoneSunOnDestructionPropertySheet (live grid items carry it through the board's grid index)
    const props = resolveGravestoneSunProps(this, b);
    const amount = Number(props.AmountToSpawn ?? 0);
    // COLLECTABLETYPES SunValue (collectable props +0x15c) through the live collectable index
    const sunValue = resolveSunCollectableValue(b, "sun");
    const smallValue = resolveSunCollectableValue(b, "sun_small");
    if (!(amount > 0) || !(sunValue > 0) || !(smallValue > 0)) return;
    const normal = Math.trunc(amount / sunValue);
    const small = Math.trunc((amount - normal * sunValue) / smallValue);
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const gx = this.worldX != null ? this.worldX : (Number(S.LAWN_X) + (this.col + 0.5) * Number(S.CELL_W));
    const gy = Number(S.LAWN_Y) + (this.row + 0.45) * Number(S.CELL_H);
    for (let i = 0; i < normal; i++) b._spawnSunOrb(gx, gy, sunValue, null, false);
    for (let i = 0; i < small; i++) b._spawnSunOrb(gx, gy, smallValue, null, false);
    if (Array.isArray(this._destructionListeners)) {
      for (const listener of this._destructionListeners) {
        if (typeof listener === "function") listener(this, b);
      }
    }
  }
}
