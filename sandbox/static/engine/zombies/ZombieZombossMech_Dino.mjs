/**
 * ZombieZombossMech_Dino.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Dino.
 * RTTI Inheritance: ZombieZombossMech_Dino -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cee58 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_dino, zombossmech_dino2, zombossmech_dino_battlez, zombossmech_dino_rift, zombossmech_modern_dino
 */
import { PropertySheetBase, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMechDinoProps extends PropertySheetBase {
  constructor() {
    super();
    this.ProjectileSplashArea = 1.0; // +0x2f8
    this.ProjectileSplashDamage = 0.0; // +0x2fc
  }
}

export class ZombieZombossMech_Dino extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cee58",
    virtualSlotCount: 253,
    rttiChain: [
      "ZombieZombossMech_Dino",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_dino",
      "zombossmech_dino2",
      "zombossmech_dino_battlez",
      "zombossmech_dino_rift",
      "zombossmech_modern_dino",
    ],
    referencedClipsAndEvents: ["hit_ground", "Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(...args) {
    super(...args);
    this.i32_488 = 0; // +0x488: current Zomboss phase index
    this.i32_448 = 0; // +0x448: active Zomboss walk/action reason
  }

  // sub_abb938 @ 0xabb938: compute render sort order base + layer * 16000 + subOffset
  resolveComputeRenderSort(baseOrder, layerOffset, subOffset) {
    return ((subOffset | 0) + (baseOrder | 0)) + ((layerOffset | 0) * 16000);
  }

  // sub_abb580 @ 0xabb580: enqueue ShakeBoard camera impulse (dx, dy, durationSec)
  updateZombossMechInternal(board, ampX, ampY, durationSec) {
    const b = board || this.m_board;
    const dur = durationSec > 0.0 ? durationSec : 0.12;
    this._lastBoardShake = { ampX: ampX | 0, ampY: ampY | 0, durationSec: dur };
    if (b && typeof b._triggerScreenShake === "function") {
      b._triggerScreenShake(Math.max(Math.abs(ampX), Math.abs(ampY)), dur);
    }
    return this._lastBoardShake;
  }

  // sub_af41d0 @ 0xaf41d0 / sub_b10744 @ 0xb10744: resolve ZombieZombossMechDinoProps (+1088)
  resolveResolveZombieZombossMechDinoProps() {
    return this.m_props || this._zombieProps || null;
  }

  // sub_af41d0 @ 0xaf41d0: resolve ZombieZombossMechProps property sheet
  resolveResolveZombieZombossMechPropsProperty() {
    return this.m_props || this._zombieProps || null;
  }

  // sub_aded1c @ 0xaded1c: ZombieZombossMech::vfunc_29 phase timer update
  invokeBaseUpdateEntity(board = null, dt = 0.0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    this._zombossElapsed = Number(this._zombossElapsed || 0.0) + Math.max(0.0, Number(dt) || 0.0);
    return 1;
  }

  // sub_ce4d8c @ 0xce4d8c: Board::GetInstance accessor
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_114d1f0 @ 0x114d1f0: ZombossBattleModule lookup helper
  updateZombossMechInternalSecondary(board = null) {
    const b = this.getActiveBoard(board);
    return (b && b.zombossBattleModule) || null;
  }

  // sub_a84a1c @ 0xa84a1c: Board::GetGridLayout / dimensions helper
  updateZombossMechInternalTertiary(board = null) {
    const b = this.getActiveBoard(board);
    return { cols: Number((b && b.cols) || 9), rows: Number((b && b.rows) || 5) };
  }

  // sub_114e98c @ 0x114e98c: resolve home grid cell from ZombossBattleModule
  updateZombossMechInternalQuaternary(props = null, cols = 9) {
    const p = props || {};
    return { col: Number(p.HomeGridX ?? (cols - 2)), row: Number(p.HomeGridY ?? 2) };
  }

  // sub_addecc @ 0xaddecc: pick random candidate row != curRow (MT19937 sub_14ceebc)
  updateZombossMechInternalPhaseFive(curRow, rows) {
    const candidateRows = [];
    for (let r = 0; r < rows; r++) {
      if (r !== curRow) candidateRows.push(r);
    }
    if (candidateRows.length > 0) {
      // MT19937 sub_14ceebc uniform candidate row selection
      return candidateRows[Math.floor(Math.random() * candidateRows.length)];
    }
    return Math.min(rows - 1, 3);
  }

  // sub_b12530 @ 0xb12530: construct ZombossDinoWalkActionHandler descriptor
  resolveConstructZombossDinoWalkActionHandlerDescriptor(targetCol, targetRow) {
    return { targetCol, targetRow, flag: 0, phaseIndex: this.i32_488 | 0 };
  }

  // sub_6fb5e0 @ 0x6fb5e0: store destination field (+0x2c) on walk handler
  updateZombossMechDarkInternal(handler, targetCol, targetRow) {
    if (handler) {
      handler.targetCol = targetCol | 0;
      handler.targetRow = targetRow | 0;
      handler.m_field_0x2c = targetRow | 0;
    }
    return handler;
  }

  // sub_107bd00 @ 0x107bd00: record walk action reason (+0x448)
  queueNextZombieActionState(reason) {
    this.i32_448 = reason | 0;
    return this.i32_448;
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine
  transitionZombieState(nextState) {
    this.m_state = nextState | 0;
    return this.m_state;
  }

  // sub_a4db80 @ 0xa4db80: get projectile impact tile reference (+0x90)
  resolveReadTargetGrid(impactContext = null) {
    return {
      col: Number((impactContext && (impactContext.col ?? impactContext.gridX)) ?? 4) | 0,
      row: Number((impactContext && (impactContext.row ?? impactContext.gridY)) ?? (this.row ?? 2)) | 0,
    };
  }

  // sub_9b9a50 @ 0x9b9a50: BoardPlanting accessor
  ensureBoardPlantingSingletonGrid(board = null) {
    const b = this.getActiveBoard(board);
    return (b && Array.isArray(b.plants)) ? b.plants : [];
  }

  // sub_9b9c18 @ 0x9b9c18: query plants occupying grid tile (col, row)
  resolvePlantGroupPlantsOccupying(plants, col, row) {
    return plants.filter((pl) => pl && pl.col === col && pl.row === row);
  }

  // sub_1337020 @ 0x1337020: destroy unprotected plant on tile
  destroyAllTargetablePlants(pl) {
    if (!pl) return false;
    if (pl.invulnerable || pl.pfTimer > 0) return false;
    pl.hp = 0;
    return true;
  }

  // sub_a4e658 @ 0xa4e658: spawn impact PopAnim descriptor hook
  spawnMissileImpactPopAnim(board, col, row) {
    return { board, col, row };
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = this.getActiveBoard(board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_9b151c @ 0x9b151c: compute grid tile center in board units
  computeGridTileCenter(gridX, gridY) {
    return { x: ((gridX | 0) << 6) + 200, y: (gridY | 0) * 76 + 160 };
  }

  // sub_86fae0 @ 0x86fae0: apply radial splash damage to plants within radiusBu
  resolveFaeApplyRadial(board, centerX, centerY, radiusBu, splashDmg) {
    const plants = this.ensureBoardPlantingSingletonGrid(board);
    for (let i = 0; i < plants.length; i++) {
      const pl = plants[i];
      if (!pl || pl.hp <= 0) continue;
      const px = (Number(pl.col || 0) << 6) + 232;
      const py = Number(pl.row || 0) * 76 + 198;
      if (Math.hypot(px - centerX, py - centerY) <= radiusBu) {
        pl.hp = Math.max(0, pl.hp - splashDmg);
      }
    }
    return true;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RTTI type descriptor check
  isZombieEntityInstance(entity) {
    return Boolean(entity && typeof entity.hp === "number" && !entity.isGridItem);
  }

  // vfunc_29 @ 0xb13c84
  // Tail-calls ZombieZombossMech::vfunc_29 (sub_aded1c) to step phase timer and half-HP stage visuals.
  updateEntity(board = null, dt = 0.0) {
    return this.invokeBaseUpdateEntity(board, dt);
  }

  // vfunc_44 @ 0xb13c5c
  // Computes Dino Zomboss render order via sub_abb938(407000, 5, 0) = 487000.
  getRenderOrder() {
    return this.resolveComputeRenderSort(407000, 5, 0);
  }

  // vfunc_170 @ 0xb13c88
  // On "hit_ground" PopAnim event, triggers ShakeBoard(5, -5, 0.2f) via sub_abb580.
  onPopAnimEvent(rigOrEvent = null, eventName = null) {
    const ev = typeof rigOrEvent === "string" ? rigOrEvent : String(eventName || "");
    if (ev === "hit_ground") {
      return this.updateZombossMechInternal(this.m_board, 5, -5, 0.2);
    }
    if (typeof super.onPopAnimEvent === "function") {
      return super.onPopAnimEvent(rigOrEvent, eventName);
    }
    return 0;
  }

  // vfunc_219 @ 0xb1367c
  // Resolves phase walk definition from ZombieZombossMechProps (sub_af41d0), creates ZombossDinoWalkActionHandler (sub_b12530),
  // picks home grid cell from ZombossBattleModule (sub_ce4d8c, sub_114d1f0, sub_a84a1c, sub_114e98c) when reason == 24 or
  // random lane cell via sub_addecc (MT19937 sub_14ceebc), writes destination via sub_6fb5e0, records reason via sub_107bd00,
  // and enters state 16 via sub_c3d428.
  vfunc_219(walkReason = 0, board = null) {
    const b = this.getActiveBoard(board);
    const props = this.resolveResolveZombieZombossMechPropsProperty() || this.resolveResolveZombieZombossMechDinoProps() || {};
    this.updateZombossMechInternalSecondary(b);
    const { cols, rows } = this.updateZombossMechInternalTertiary(b);
    const reason = Number(walkReason) | 0;
    let targetCol = cols - 1;
    let targetRow = Number(this.row ?? 2) | 0;
    if (reason === 24) {
      const home = this.updateZombossMechInternalQuaternary(props, cols);
      targetCol = home.col;
      targetRow = home.row;
    } else {
      targetRow = this.updateZombossMechInternalPhaseFive(targetRow, rows);
    }
    this._dinoWalkHandler = this.updateZombossMechDarkInternal(this.resolveConstructZombossDinoWalkActionHandlerDescriptor(targetCol, targetRow), targetCol, targetRow);
    this.queueNextZombieActionState(reason);
    this.transitionZombieState(16);
    return this._dinoWalkHandler;
  }

  // vfunc_222 @ 0xb137f8
  // Processes Zomboss projectile impact at grid tile (sub_a4db80): queries BoardPlanting (sub_9b9a50, sub_9b9c18) and
  // destroys plants on tile (sub_1337020), spawns impact PopAnim from ZombieZombossMechProps (sub_af41d0, sub_a4e658),
  // plays "Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact" (sub_10b0608), and if unblocked applies ZombieZombossMechDinoProps
  // (sub_b10744) radial splash (sub_9b151c, sub_86fae0, sub_c36fe4) plus ShakeBoard(3, -4, 0.25f) via sub_abb580.
  vfunc_222(impactContext = null, board = null) {
    const b = this.getActiveBoard(board);
    const tile = this.resolveReadTargetGrid(impactContext);
    const gridX = tile.col;
    const gridY = tile.row;
    let blockedByProtectedPlant = false;
    const tilePlants = this.resolvePlantGroupPlantsOccupying(this.ensureBoardPlantingSingletonGrid(b), gridX, gridY);
    for (let i = tilePlants.length - 1; i >= 0; i--) {
      if (!this.destroyAllTargetablePlants(tilePlants[i])) {
        blockedByProtectedPlant = true;
      }
    }
    this.spawnMissileImpactPopAnim(b, gridX, gridY);
    this.playSoundEvent("Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact", b);
    if (!blockedByProtectedPlant) {
      this.resolveResolveZombieZombossMechPropsProperty();
      const props = this.resolveResolveZombieZombossMechDinoProps() || {};
      const splashDmg = Number(props.ProjectileSplashDamage ?? 0.0);
      const splashArea = Number(props.ProjectileSplashArea ?? 0.0);
      if (splashDmg > 0.0 && splashArea > 0.0) {
        const radiusBu = Math.sqrt(splashArea) * 64.0;
        const center = this.computeGridTileCenter(gridX, gridY);
        if (this.isZombieEntityInstance(this)) {
          this.resolveFaeApplyRadial(b, center.x, center.y, radiusBu, splashDmg);
        }
        this.updateZombossMechInternal(b, 3, -4, 0.25);
      }
    }
    return blockedByProtectedPlant ? 0 : 1;
  }

  // vfunc_228 @ 0xb13cf8
  vfunc_228() {
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Dino", ZombieZombossMech_Dino, "ZombieZombossMech", ZombieZombossMech_Dino.binaryMetadata);
export default ZombieZombossMech_Dino;
