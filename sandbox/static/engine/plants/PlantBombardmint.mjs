import {nativeIntRange,nativeShuffle} from "../core/NativeRandom.mjs";
/**
 * PlantBombardmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBombardmint.
 * RTTI Inheritance: PlantBombardmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24718e8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint, cppResolveEmpowermintPlant, cppResolveEmpowermintProps } from "./PlantEmpowermint.mjs";

const BOMBARDMINT_FAMILY_MASK = 128;
const TIERED_EXPLOSION_CLIPS = ["explosion", "explosion2", "explosion3"]; // table at 0x1bd576d, index clamp(sub_64be3c, 0, 2)

function cppShared() {
  return (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
}

// sub_f60c44 (0xf60c44): a live enemy zombie counts as a target for the blast
function cppIsBombardTarget(z) {
  return Boolean(z && Number(z.hp) > 0 && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown);
}

// sub_f607a0 (0xf607a0): scans every cell (cols 0..8, rows 0..4), counts the targets in that cell, keeps the cells
// with the most, shuffles them (sub_b043cc) and takes the first; with no target anywhere, a random cell
function cppPickBombardCell(board) {
  const L = cppShared();
  const cols = Math.max(1, Number(board.COLS) || 9);
  const rows = Math.max(1, Number(board.ROWS) || 5);
  const lawnX = L ? Number(L.LAWN_X) : Number(board.LAWN_X || 457);
  const cellW = L ? Number(L.CELL_W) : Number(board.CELL_W || 98.304);
  let best = 0;
  let cells = [];
  for (let r = 0; r < rows; r++) {
    for (let c = 0; c < cols; c++) {
      let n = 0;
      for (const z of board.zombies || []) {
        if (!cppIsBombardTarget(z) || z.row !== r) continue;
        const zc = Math.floor((Number(z.x) - lawnX) / cellW);
        if (zc === c) n++;
      }
      if (n > best) {
        best = n;
        cells = [[c, r]];
      } else if (n > 0 && n === best) {
        cells.push([c, r]);
      }
    }
  }
  if (best > 0 && cells.length) return nativeShuffle(board,cells)[0];
  return [nativeIntRange(board,0,cols-1),nativeIntRange(board,0,rows-1)];
}

export class PlantBombardmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24718e8",
    virtualSlotCount: 127,
    rttiChain: ["PlantBombardmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "ExplodeRadius", "Play_CherryBomb"],
  });

  constructor(plantEntity, className = "PlantBombardmint") {
    super(plantEntity, className);
    this.m_bombing = false; // u8_40
    this.m_lastBlastTime = 0; // f32_38
    this.m_blastCount = 0; // i32_3c
  }

  // PlantBombardmint::vfunc_7 @ 0xf5fa5c: family mask 128, binds the "ExplodeRadius" ComponentDamageRadius to its
  // Powers entry 5 (PowerPropsDamageRadius), clears the blast state, then PlantEmpowermint::vfunc_124(10)
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const res = super.initPlantFramework(board, prof, tierProps);
    this.i32_10 = BOMBARDMINT_FAMILY_MASK;
    this.m_bombing = false;
    this.m_blastCount = 0;
    return res;
  }

  // PlantBombardmint::vfunc_123 @ 0xf60734: starts the bombing run (u8_40 = 1, f32_38 = now). PlantBombardmint::vfunc_36
  // (0xf5fe9c) then sets off one blast each time TimeBetweenExplosions (+0x1fc, default 1.0) has passed, until
  // NumExplosions (+0x200, default 4) have gone off
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const res = cppResolveEmpowermintProps(board, p, prof, tierProps);
    const props = res.tierProps || {};
    const gap = Math.max(0.0, Number(props.TimeBetweenExplosions ?? 1.0));
    const count = Math.max(0, Math.trunc(Number(props.NumExplosions ?? 4)));
    this.m_bombing = true;
    this.m_blastCount = 0;
    if (!Array.isArray(board.pendingAmbushActions)) board.pendingAmbushActions = [];
    for (let i = 0; i < count; i++) {
      board.pendingAmbushActions.push({
        rem: gap * (i + 1),
        fn: () => this.detonateBombardBlast(board, res.prof, props),
      });
    }
    return count;
  }

  // sub_f6014c (0xf6014c): one blast. Play_CherryBomb, POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP and _REAR at scale 1.5
  // with the tiered "explosion" clip, board shake, and the ExplodeRadius damage at the picked cell
  detonateBombardBlast(board, prof, props) {
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const L = cppShared();
    const lawnX = L ? Number(L.LAWN_X) : Number(board.LAWN_X || 457);
    const lawnY = L ? Number(L.LAWN_Y) : Number(board.LAWN_Y || 186);
    const cellW = L ? Number(L.CELL_W) : Number(board.CELL_W || 98.304);
    const cellH = L ? Number(L.CELL_H) : Number(board.CELL_H || 117.1);
    const [col, row] = cppPickBombardCell(board);
    const cx = lawnX + (col + 0.5) * cellW;
    const cy = lawnY + (row + 0.5) * cellH;
    const tier = Math.max(1, Math.trunc(Number(p.tier || 1)));
    const clip = TIERED_EXPLOSION_CLIPS[Math.min(2, Math.max(0, tier - 1))];
    if (typeof board._playSfx === "function") board._playSfx("Play_CherryBomb", col);
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR");
      board._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
    }
    if (Array.isArray(board.splats)) {
      board.splats.push({ pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR", clip, x: cx, y: cy, scale: 1.5, elapsed: 0, dur: 1.4, renderOrder: 300000 });
      board.splats.push({ pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP", clip, x: cx, y: cy, scale: 1.5, elapsed: 0, dur: 1.4, renderOrder: 500000 });
    }
    const dr = (prof && prof.dmgRadiusNormal) || null;
    const dmg = Number((dr && dr.DamageProps && dr.DamageProps.BaseDamage) ?? props.Damage ?? 1800);
    const radTiles = Number((dr && dr.RadiusInGridSquareWidths) ?? 1.5);
    const flags = (dr && dr.DamageProps && Array.isArray(dr.DamageProps.DamageFlags) && dr.DamageProps.DamageFlags.length)
      ? [...dr.DamageProps.DamageFlags]
      : ["fire"];
    // ComponentDamageRadius: circle of RadiusInGridSquareWidths x 64 BU around the cell's centre (cells are 64 x 76 BU)
    const radBu = radTiles * 64.0;
    if (typeof board._damageZombie === "function") {
      for (const z of (board.zombies || []).slice()) {
        if (!cppIsBombardTarget(z)) continue;
        const dxBu = ((Number(z.x) - cx) / cellW) * 64.0;
        const dyBu = (Number(z.row) - row) * 76.0;
        if (dxBu * dxBu + dyBu * dyBu <= radBu * radBu) {
          board._damageZombie(z, dmg, false, [], true, { damageFlags: flags, explosion: true });
        }
      }
    }
    this.m_blastCount += 1;
    this.m_lastBlastTime = typeof board.time === "number" ? board.time : 0;
    return 1;
  }
}
