/**
 * PlantConcealmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantConcealmint.
 * RTTI Inheritance: PlantConcealmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473608 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint, cppResolveEmpowermintPlant, cppResolveEmpowermintProps } from "./PlantEmpowermint.mjs";

const CONCEALMINT_FAMILY_MASK = 0x2000;

function cppShared() {
  return (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
}

function cppHasChain(z, cls) {
  const chain = (z && (z.classChain || z.zombieClassChain)) || [];
  return Array.isArray(chain) && chain.includes(cls);
}

// sub_f67bd4 (0xf67bd4): never swallowed are Zombosses and the two other boss classes it checks, and anything in
// ConcealmintProps.CannotBeSwallowed (+0x200)
function cppIsUnswallowable(board, z, props) {
  if (!z) return true;
  if (z.isBoss || z.isZombossMech || cppHasChain(z, "ZombieZombossMech")) return true;
  const spec = props && props.CannotBeSwallowed;
  if (!spec) return false;
  if (typeof board._h4_evalRestrictionSet === "function") {
    // a restriction set answers "allowed"; an excluded zombie is one it does not allow
    return !board._h4_evalRestrictionSet(spec, [z.id, z.typeName], z.classChain || []);
  }
  const list = Array.isArray(spec.List) ? spec.List.map((s) => String(s).toLowerCase()) : [];
  const zid = String(z.id || z.typeName || "").toLowerCase();
  const inList = list.includes(zid);
  return String(spec.ListType || "excludelist").toLowerCase() === "excludelist" ? inList : !inList;
}

export class PlantConcealmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473608",
    virtualSlotCount: 127,
    rttiChain: ["PlantConcealmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "BoostRadius", "PlantGrimroseTentacle"],
  });

  constructor(plantEntity, className = "PlantConcealmint") {
    super(plantEntity, className);
  }

  // PlantConcealmint::vfunc_7 @ 0xf672b4: family mask 0x2000, then PlantEmpowermint::vfunc_124(10). Its
  // "BoostRadius" ComponentConditionRadius (vfunc_121 @ 0xf672f0, supershadowboosted) is the board's concealmint aura.
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const res = super.initPlantFramework(board, prof, tierProps);
    this.i32_10 = CONCEALMINT_FAMILY_MASK;
    return res;
  }

  // PlantConcealmint::vfunc_123 @ 0xf674dc -> sub_f674e0 (0xf674e0) / sub_f676cc (0xf676cc): takes the live enemy
  // zombies that may be swallowed, shuffles them (sub_7c7d94) and sends a PlantGrimroseTentacle (sub_ea2230) after
  // up to NumSwallowTargets (+0x1fc, default 4) of them; each tentacle drags its zombie under
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const props = cppResolveEmpowermintProps(board, p, prof, tierProps).tierProps || {};
    const want = Math.max(0, Math.trunc(Number(props.NumSwallowTargets ?? 4)));
    if (want <= 0) return 0;
    const cands = board.zombies.filter((z) =>
      z && Number(z.hp) > 0 && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown &&
      !z.flying && !cppIsUnswallowable(board, z, props)
    );
    for (let i = cands.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const t = cands[i];
      cands[i] = cands[j];
      cands[j] = t;
    }
    const L = cppShared();
    const lawnY = L ? Number(L.LAWN_Y) : Number(board.LAWN_Y || 186);
    const cellH = L ? Number(L.CELL_H) : Number(board.CELL_H || 117.1);
    const zCellY = L && typeof L.ZOMBIE_CELL_Y === "number" ? L.ZOMBIE_CELL_Y : 0.82;
    const n = Math.min(want, cands.length);
    for (let k = 0; k < n; k++) {
      const z = cands[k];
      if (typeof board._getPam === "function") board._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
      if (Array.isArray(board.splats)) {
        board.splats.push({
          pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
          clip: "gravebuster_dirt_anim",
          pamAnchor: [80.0, 136.0],
          pamAnchorInPamUnits: true,
          x: z.x,
          y: lawnY + (z.row + zCellY) * cellH,
          scale: (cellH / 152.0) / 0.78,
          elapsed: 0,
          dur: 0.55,
        });
      }
      if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(z);
      const zi = board.zombies.indexOf(z);
      if (zi !== -1) board.zombies.splice(zi, 1);
    }
    return n;
  }
}
