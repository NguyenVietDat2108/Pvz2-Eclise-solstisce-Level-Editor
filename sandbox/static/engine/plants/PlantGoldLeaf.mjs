/**
 * PlantGoldLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGoldLeaf.
 * RTTI Inheritance: PlantGoldLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2459318 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 * Note: in ECLISE: Solstice no PlantType uses this class; the mod's "goldleaf" is a Jack-o-lantern (PlantCoconutCannon).
 *
 * Like PlantPowerPlant: it plays its clip once, lays a "goldtile" grid item on its own cell at the clip's
 * "_special" event (vfunc_86 -> sub_e87f20), and leaves the board when the clip stops (vfunc_96).
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { removePlantDirect } from "./NativePlantRemoval.mjs";

// Original GOLDLEAF.PAM, attack label at f90, _special f132,
// stop f149, native 30 FPS. The grid appears before actor deletion.
const GOLDLEAF_FALLBACK_DUR_SEC = 59/30;
const GOLDLEAF_FALLBACK_SPECIAL_SEC = 42/30;
const GOLDLEAF_CLIP_CANDIDATES = ["attack", "special", "spawn", "plant", "idle"];

function cppGoldLeafPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

// sub_e87f20 (0xe87f20): GridItemType "goldtile" (ObjectTypeDirectory<GridItemType>, sub_5d08ec) placed at the plant's
// column (+0xbc) and row (+0xb8) by sub_aa2550
function cppPlaceGoldTile(board, col, row) {
  if (!board || typeof board.spawnGridItem !== "function") return 0;
  const has = Array.isArray(board.gridItems) && board.gridItems.some((g) =>
    g && g.col === col && g.row === row && String(g.id || "").toLowerCase().startsWith("goldtile")
  );
  if (has) return 0;
  board.spawnGridItem("goldtile", col, row);
  return 1;
}

export class PlantGoldLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2459318",
    virtualSlotCount: 121,
    rttiChain: ["PlantGoldLeaf","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "Play_Plant_Power_Plant_Spawn", "_special"],
  });

  constructor(plantEntity, className = "PlantGoldLeaf") {
    super(plantEntity, className);
    this.m_createdTile = 0; // u8_10
    this.m_canFire = 1; // u8_11
  }

  canReceivePlantFood() { return false; }

  // PlantGoldLeaf::vfunc_7 @ 0xe87c74: u16_10 = 0x100 (no tile yet, may fire), binds onAnimStoppedCallback on its rig
  // and plays Play_Plant_Power_Plant_Spawn
  initPlantFramework(board = null, prof = null, _tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    this.m_createdTile = 0;
    this.m_canFire = 1;
    const p = cppGoldLeafPlant(this);
    if (!p || !board) return 0;
    let clip = "";
    let fullDur = GOLDLEAF_FALLBACK_DUR_SEC;
    let specialAt = GOLDLEAF_FALLBACK_SPECIAL_SEC;
    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (rigApi && pam && pam.clips) {
      for (const c of GOLDLEAF_CLIP_CANDIDATES) {
        if (!pam.clips[c]) continue;
        const ev = typeof rigApi.getClipEventTime === "function" ? rigApi.getClipEventTime(pam, c, ["_special"], -1) : -1;
        if (ev >= 0 || !clip) {
          clip = c;
          if (typeof rigApi.getClipDuration === "function") fullDur = rigApi.getClipDuration(pam, c, GOLDLEAF_FALLBACK_DUR_SEC,{oneShot:true});
          if (ev >= 0) {
            specialAt = ev;
            break;
          }
        }
      }
    }
    if (clip) p.attackClipKey = clip;
    p.instantFuse = fullDur;
    p.instantElapsed = 0;
    p.attackAnimTimer = fullDur;
    p.attackAnimElapsed = 0;
    p.renderOrderBoost = this.onPlantRemoving(0);
    p.invulnerable = true;
    if (typeof board._playSfx === "function") board._playSfx("Play_Plant_Power_Plant_Spawn");
    if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, Math.min(specialAt, fullDur)),
      fn: () => {
        if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
        this.onPlantAnimEvent("_special", board, prof);
      },
    });
    return 1;
  }

  // PlantGoldLeaf::vfunc_12 @ 0xe87e80: base render order + 1
  onPlantRemoving(baseOrder = 0) {
    return ((Number(baseOrder) | 0) + 1) | 0;
  }

  // PlantGoldLeaf::vfunc_60 @ 0xe87e70
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantGoldLeaf::vfunc_76 @ 0xe87e78: u8_11, cleared once the tile is laid
  canFireWeaponAction() {
    return this.m_canFire;
  }

  // PlantGoldLeaf::vfunc_86 @ 0xe87ea8: on "_special" (8 bytes) lays the gold tile and clears u8_11
  onPlantAnimEvent(eventName = "", board = null, _prof = null) {
    if (String(eventName || "") !== "_special") return 0;
    const p = cppGoldLeafPlant(this);
    const b = board || (p && p.m_board) || null;
    if (p && b && !this.m_createdTile) cppPlaceGoldTile(b, p.col, p.row);
    this.m_createdTile = 1;
    this.m_canFire = 0;
    return 1;
  }

  // PlantGoldLeaf::vfunc_87 @ 0xe87e68
  isPlantUntargetableLow() {
    return 1;
  }

  // PlantGoldLeaf::vfunc_96 @ 0xe87e98: onAnimStoppedCallback -> sub_1273244(m_plant, 0x800000000, 0)
  syncPlantAnimRigClips(_clipName = "", board = null) {
    const p = cppGoldLeafPlant(this);
    if (!p) return 0;
    const b=board||p.m_board;
    removePlantDirect(b,p,{flags:2**35});
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGoldLeaf } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
