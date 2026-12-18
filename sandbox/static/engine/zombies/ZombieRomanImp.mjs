// ZombieRomanImp.mjs
// Pure ES6 implementation of libPVZ2.so ZombieRomanImp.
// RTTI Inheritance: ZombieRomanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: roman_imp
import { ZombieImp } from "./ZombieImp.mjs";

const PLANT_CONDITION_NET_SUSPEND = 15; // condition id 15 passed to sub_13399f8 (0x13399f8) in slot 226 (0xbe04b0)

// sub_be03ac @ 0xbe03ac: toggles PopAnim layer visibility for "impnet_ball" and "impnet_rope"
function setRomanNetLayersVisible(zombie, visible) {
  const vis = Boolean(visible);
  zombie._hideRomanNetLayers = !vis;
  const rig = zombie && zombie.m_animRig;
  if (rig && typeof rig.setLayerVisible === "function") {
    rig.setLayerVisible("impnet_ball", vis);
    rig.setLayerVisible("impnet_rope", vis);
  }
}

// sub_be05a0 @ 0xbe05a0: resolves ZombieRomanImpProps (NetSuspendSeconds at +0x234)
function resolveRomanImpProps(zombie, board) {
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(zombie);
    if (zm && zm.props) return zm.props;
  }
  return (zombie && zombie.obb && zombie.obb.props && zombie.obb.props.objdata) || {};
}

export class ZombieRomanImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d7a88",
    virtualSlotCount: 227,
    rttiChain: [
      "ZombieRomanImp",
      "ZombieImp",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["roman_imp"],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "die",
      "land",
      "fly",
      "Play_Zomb_Global_Basic_Mvmt_Fall",
      "use_action",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanImp" });
  }

  // ZombieRomanImp::vfunc_58 @ 0xbe038c
  enableRomanShieldRig(_board = null) {
    // 0xbe038c..0xbe03ac: sets u8_455 = 1 (carrying unfired throw net) and shows impnet_ball & impnet_rope via sub_be03ac(rig, 1)
    this.u8_455 = 1;
    this._hasRomanNet = true;
    this._romanNetThrown = false;
    setRomanNetLayersVisible(this, true);
    return 1;
  }

  // ZombieRomanImp::vfunc_225 @ 0xbe0388
  onImpThrownStart(_board = null) {
    // 0xbe0388..0xbe038c: 1-instruction ret invoked when Imp throw begins
    return;
  }

  // ZombieRomanImp::vfunc_226 @ 0xbe04b0
  onImpLandedHook(board = null) {
    // 0xbe04b0..0xbe05a0: if u8_43c != 0 or u8_455 == 0, return; else hide impnet_ball/impnet_rope (sub_be03ac(rig, 0)),
    // clear u8_455 = 0, query targetable PlantGroup on landing cell (sub_10b035c -> sub_9b9c18 -> sub_1338ae8),
    // read NetSuspendSeconds (+0x234 via sub_be05a0), and apply condition 15 via sub_13399f8(plantGroup, 15, s0, 0.0f)
    if (this.u8_43c || this.m_animFailed) return this;
    if (!this.u8_455 && !this._hasRomanNet) return this;
    if (this._romanNetThrown) return this;

    setRomanNetLayersVisible(this, false);
    this.u8_455 = 0;
    this._hasRomanNet = false;
    this._romanNetThrown = true;

    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.plants)) return this;

    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = typeof b.LAWN_X === "number" ? b.LAWN_X : Number(shared.LAWN_X || 457);
    const cellW = typeof b.CELL_W === "number" ? b.CELL_W : Number(shared.CELL_W || 98.304);
    const cols = typeof b.COLS === "number" ? b.COLS : Number(shared.COLS || 9);
    const rawCol = Math.floor(((Number(this.x) || lawnX) - lawnX) / Math.max(1, cellW));
    const impCol = Math.max(0, Math.min(cols - 1, rawCol));

    const props = resolveRomanImpProps(this, b);
    const netSec = Math.max(0, Number(props.NetSuspendSeconds ?? 10.0));
    if (!(netSec > 0)) return this;

    const cellPlants = b.plants.filter(
      (p) => p && p.hp > 0 && p.col === impCol && p.row === this.row && !p.isPad && !p.invulnerable && !p.isMint
    );
    if (cellPlants.length > 0) {
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
      }
      for (let i = 0; i < cellPlants.length; i++) {
        const p = cellPlants[i];
        p.stunTimer = Math.max(Number(p.stunTimer) || 0, netSec);
        p._romanNetRem = Math.max(Number(p._romanNetRem) || 0, netSec);
        p._romanNetElapsed = 0;
        p._lastPlantConditionId = PLANT_CONDITION_NET_SUSPEND;
      }
    }
    return this;
  }
}
