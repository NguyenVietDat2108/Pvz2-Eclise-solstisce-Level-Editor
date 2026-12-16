/**
 * GridItemGravestoneSunOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneSunOnDestruction.
 * RTTI Inheritance: GridItemGravestoneSunOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a0928 (70 virtual slots)
 * Bound Solstice Entities: gravestone_battlez_sun, gravestoneSunOnDestruction
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestoneSunOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a0928",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneSunOnDestruction","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestone_battlez_sun","gravestoneSunOnDestruction"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneSunOnDestruction" });
  }


  // GridItemGravestoneSunOnDestruction::vfunc_63 @ 0x804988 (destroyed): sub_aacd9c(board, position, AmountToSpawn
  // (props +0x154), no rounding): sub_aaca2c splits the amount by the COLLECTABLETYPES SunValue of "sun", the rest by
  // "sun_small", and one collectable of each spawns at the grave; then the destruction listeners run. The mod's
  // gravestoneSunOnDestruction (AmountToSpawn 100, sun 50) drops two "sun".
  vfunc_63(board) {
    const b = this.m_board || board;
    if (!b || typeof b._spawnSunOrb !== "function") return;
    // GridItemGravestoneSunOnDestructionPropertySheet (live grid items carry it through the board's grid index)
    const gidx = typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null;
    const gm = gidx && gidx.byId ? gidx.byId.get(String(this.id || "").toLowerCase()) : null;
    const props = this.props || (gm && gm.props) || {};
    const amount = Number(props.AmountToSpawn ?? 0);
    // COLLECTABLETYPES SunValue (collectable props +0x15c) through the live collectable index
    const cidx = typeof b._h2_ensureCollectableIndex === "function" ? b._h2_ensureCollectableIndex() : null;
    const valueOf = (id) => {
      const rec = cidx && cidx.byId ? cidx.byId.get(id) : null;
      return rec ? Number(rec.sunValue) : 0;
    };
    const sunValue = valueOf("sun");
    const smallValue = valueOf("sun_small");
    if (!(amount > 0) || !(sunValue > 0) || !(smallValue > 0)) return;
    const normal = Math.trunc(amount / sunValue);
    const small = Math.trunc((amount - normal * sunValue) / smallValue);
    const S = window.PvZ2ApkShared || {};
    const gx = this.worldX != null ? this.worldX : (Number(S.LAWN_X) + (this.col + 0.5) * Number(S.CELL_W));
    const gy = Number(S.LAWN_Y) + (this.row + 0.45) * Number(S.CELL_H);
    for (let i = 0; i < normal; i++) b._spawnSunOrb(gx, gy, sunValue, null, false);
    for (let i = 0; i < small; i++) b._spawnSunOrb(gx, gy, smallValue, null, false);
  }
}
