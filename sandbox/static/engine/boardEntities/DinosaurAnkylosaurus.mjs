/**
 * DinosaurAnkylosaurus.mjs
 * libPVZ2.so DinosaurAnkylosaurus (vtable 0x241e930, 105 slots) -> Dinosaur -> Creature.
 * OBB sheet DinoAnkylo@PropertySheets.
 *
 * Stands at x 744 (column 8) and idles. While a zombie it can hit is in columns ActivationGridX and ActivationGridX + 1 of
 * its lane it swings its tail (PauseBetweenAttacks apart): every such zombie is knocked back toward the house, one cell
 * for each clear cell down to max(AttackRangeMinX - 1, its column - MaxGridDistanceToFling), and stops in a cell with a
 * normal or tall plant; a zombie that lands against a plant shoves that row of plants one cell back. Charmed, it knocks
 * them off the lawn. It leaves after MaxZombiesToFling zombies, at Timeout or on its leave wave.
 *
 * The +0x7c variant of the engine object is the dinosaur of the street preview; the board keeps those in their own list.
 */
import { Dinosaur, CREATURE_STATE } from "./Dinosaur.mjs";
import { pushAnkyloPlantChainLeft } from "./DinosaurRuntime.mjs";
import { makeTosserLaunchArc } from "../core/Collision2D.mjs";

const STATE_ENTER = 8;
const STATE_WITHDRAW = 9;
const STATE_TAIL_FLING = 10;

const HOME_X = 744; // vfunc_96: 0x443a0000
const FLING_APEX = 20; // sub_c65bf4 -> sub_69f640
const FLING_TIME = 0.5;
const PLANT_HEIGHT = Object.freeze({ ground: 0, low: 1, normal: 2, tall: 3 });

export class DinosaurAnkylosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241e930",
    virtualSlotCount: 105,
    rttiChain: ["DinosaurAnkylosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  cppStepDinosaur(board, dt) {
    return this.cppDriveDinosaur(board, dt);
  }

  // DinosaurAnkylosaurus::vfunc_49 (0xc658a8); the constructor (0xc64004) starts the tail pause now and the count at 0
  cppSpawn() {
    this.cppInitCreature();
    this._dnNextAttack = this.cppNow(); // +0x220
    this._dnFlung = 0; // +0x224
    this.cppSetState(STATE_ENTER);
  }

  // DinosaurAnkylosaurus::vfunc_16 (0xc658c0)
  getGroundBaselineOrVisible() {
    return 0;
  }

  // DinosaurAnkylosaurus::vfunc_55 (0xc658b4)
  getRenderLayerBase() {
    return 409000;
  }

  // the looping idle (sub_c649bc), a random variant each pass
  cppPlayIdle() {
    this.cppPlayClip(this.charmed ? "idle_1_charmed" : "idle_", { loop: true, random: true, onEnd: this.cppOnIdleContinued });
  }

  // ------------------------------------------------------------------------------------------------ states

  // DinosaurAnkylosaurus::vfunc_96 (0xc644ac): always at x 744, whatever ActivationGridX says
  enterStateCSAnkyloEnter() {
    this.cppTimeoutOff();
    this.cppSetPos(HOME_X);
    this.cppPlayClip("enter", { onEnd: this.cppOnEnterComplete });
  }

  updateStateCSAnkyloEnter() {}

  exitStateCSAnkyloEnter() {}

  // "onEnterComplete" (0xc64810)
  cppOnEnterComplete() {
    this.cppSetState(CREATURE_STATE.IDLE);
  }

  // DinosaurAnkylosaurus::vfunc_58 (0xc6481c): every return to idle restarts its Timeout
  enterStateCrsIdle() {
    this.cppArmTimeout();
    this.cppPlayIdle();
  }

  // "onIdleContinued" (0xc64bcc), after every idle pass
  cppOnIdleContinued() {
    if (this.cppMustLeave()) this.cppSetState(STATE_WITHDRAW);
    else if (this.cppTailReady()) this.cppSetState(STATE_TAIL_FLING);
    else this.cppPlayIdle();
  }

  // DinosaurAnkylosaurus::vfunc_99 (0xc64e00): at Timeout or on its leave wave it goes at ExitSpeedup
  enterStateCSAnkyloWithdraw() {
    this._exiting = true;
    if (this.cppMustLeave()) this.cppExitSpeedup();
    this.cppPlayClip("exit", { onEnd: this.cppDestroy }); // "onExitComplete" (0xc6514c)
  }

  updateStateCSAnkyloWithdraw() {}

  exitStateCSAnkyloWithdraw() {}

  // DinosaurAnkylosaurus::vfunc_102 (0xc65150)
  enterStateCSAnkyloTailFlingZombies() {
    this.cppPlayClip(this.charmed ? "attack_charmed" : "attack", { onEnd: this.cppOnAttackAnimComplete });
  }

  updateStateCSAnkyloTailFlingZombies() {}

  exitStateCSAnkyloTailFlingZombies() {}

  // DinosaurAnkylosaurus::vfunc_68 (0xc66090)
  onCreatureStateChanged(command) {
    if (command === "use_action" && this._dnState === STATE_TAIL_FLING) this.cppFlingTail();
  }

  // "onAttackAnimComplete" (0xc65790)
  cppOnAttackAnimComplete() {
    const props = this.cppProps();
    if (this._dnFlung >= Math.trunc(Number(props.MaxZombiesToFling ?? 2))) {
      this.cppSetState(STATE_WITHDRAW);
      return;
    }
    this._dnNextAttack = this.cppNow() + Number(props.PauseBetweenAttacks ?? 8);
    this.cppSetState(CREATURE_STATE.IDLE);
  }

  // ------------------------------------------------------------------------------------------------ the tail

  // sub_c642c4 over the cells {ActivationGridX, its lane, 2 x 1}
  cppTailTargets() {
    const col = Math.trunc(Number(this.cppProps().ActivationGridX ?? 7));
    return this.cppZombiesInGrid(col, Number(this.row || 0), 2, 1).filter((z) => this.canAffectZombie(z));
  }

  // DinosaurAnkylosaurus::vfunc_92 (0xc65988)
  cppTailReady() {
    return this.cppNow() >= this._dnNextAttack && this.cppTailTargets().length > 0;
  }

  // sub_c65520: every zombie the tail reaches, not only MaxZombiesToFling of them
  cppFlingTail() {
    const targets = this.cppTailTargets();
    for (const z of targets) {
      if (this.charmed) this.cppFlickAway(z);
      else this.cppKnockBack(z);
    }
    this._dnFlung += targets.length;
  }

  // sub_c52bfc: thrown off the lawn towards (x + 500, height + 100) at 400 units/s without spinning
  cppFlickAway(z) {
    const x = this.m_board._screenToBoardX(z.x);
    z.eating = false;
    z.cppFlickOff(this.m_board, x + 500, Number(z.zHeightBoard || 0) + 100, 400, 0);
  }

  // sub_c65bf4: a low hop back; it cannot be aimed at, grabbed or moved until it lands
  cppKnockBack(z) {
    const board = this.m_board;
    const cells = this.cppKnockBackCells(z);
    if (!cells) {
      this.cppOnZombieLanding(z);
      return;
    }
    const x = board._screenToBoardX(z.x);
    z.eating = false;
    z._gsActive = false;
    z._untargetableByPlants = true; // +0x170 bits 12 and 18
    const arc = makeTosserLaunchArc(z.x, board._boardToScreenX(x - cells * 64), 0, 0, FLING_APEX, FLING_TIME);
    arc.noTallBlock = true; // the blockers are already counted
    arc.clip = "idle"; // vfunc_61 puts it in its idle state until it lands
    arc.onLand = (zombie) => this.cppOnZombieLanding(zombie);
    z.launchArc = arc;
  }

  // sub_c65dc4
  cppKnockBackCells(z) {
    const props = this.cppProps();
    const { col, row } = this.cppZombieCell(z);
    const limit = Math.max(Math.trunc(Number(props.AttackRangeMinX ?? 3)) - 1,
      col - Math.trunc(Number(props.MaxGridDistanceToFling ?? 3)));
    let cells = 0;
    for (let c = col; c >= limit && !this.cppCellStopsFling(c, row); c--) cells++;
    return cells;
  }

  // PlantGroup::vfunc_21(0xc0) (0x1337cf8): a plant of Height "normal" or "tall"
  cppCellStopsFling(col, row) {
    return this.m_board.plants.some((p) => p && p.hp > 0 && p.col === col && p.row === row
      && this.cppPlantHeight(p) >= PLANT_HEIGHT.normal);
  }

  // Plant::vfunc_45 -> PlantFramework::vfunc_80: the species override, else the Height of its property sheet
  cppPlantHeight(p) {
    const board = this.m_board;
    const fw = p.m_framework;
    let h = null;
    if (fw && typeof fw.getFrameworkHeight === "function") h = fw.getFrameworkHeight(board);
    else if (fw && typeof fw.vfunc_80_GetHeight === "function") h = fw.vfunc_80_GetHeight(board);
    if (h === null || h === undefined) h = (board._h4_getPlantTierProps?.(p) || {}).Height || "normal";
    return typeof h === "number" ? h : PLANT_HEIGHT[String(h).toLowerCase()] ?? PLANT_HEIGHT.normal;
  }

  // "onZombieLanding" (0xc65ee0), also run for a zombie that cannot move: the plants it now stands against are shoved one
  // cell back (sub_13388a8, sub_9e8794 with direction -1)
  cppOnZombieLanding(z) {
    z._untargetableByPlants = false;
    const board = this.m_board;
    if (!board.zombies.includes(z)) return;
    const plant = this.cppPlantInFront(z);
    if (plant && this.cppChainCanMove(plant.row, plant.col) && pushAnkyloPlantChainLeft(board, plant.row, plant.col, z)) {
      board._playSfx("Play_Zomb_Future_Football_Mvmt_Fling", plant.col);
    }
  }

  // Zombie::vfunc_108: the plant in its attack rectangle
  cppPlantInFront(z) {
    const board = this.m_board;
    const atk = board._getZombieAttackRectBoard?.(z);
    if (!atk) return null;
    const { row } = this.cppZombieCell(z);
    return board.plants.find((p) => p && p.hp > 0 && !p.isPad && p.row === row && board._isPlantTargetable(p)
      && board._rectsOverlapStrictBoard(atk, board._getPlantCollisionRectBoard(p))) || null;
  }

  // sub_9e8794: nothing moves unless every plant of the unbroken row can
  cppChainCanMove(row, col) {
    for (let c = col; c >= 0; c--) {
      const group = this.m_board.plants.filter((p) => p && p.hp > 0 && p.row === row && p.col === c && !p.isPad);
      if (!group.length) return true;
      if (group.some((p) => p.invulnerable || p.isMint || p._relocation || p.instantFuse > 0)) return false;
    }
    return true;
  }

  // ------------------------------------------------------------------------------------------------ charm and filter

  // DinosaurAnkylosaurus::vfunc_90 (0xc66108)
  canInteractWithZombies() {
    return !this.charmed && this._dnState === CREATURE_STATE.IDLE;
  }

  // DinosaurAnkylosaurus::vfunc_91 (0xc66144)
  applyPerfumeCharm() {
    this.charmed = true;
    this.cppPlayClip("idle_1_charmed_activate", { onEnd: this.cppPlayIdle }); // "onStartCharmedComplete" (0xc6648c)
  }

  // DinosaurAnkylosaurus::vfunc_95 (0xc658c8)
  canAffectZombie(z) {
    if (!z || this.cppIsUnaffected(z) || this.cppIsPlantSide(z) || this.cppIsDying(z) || this.cppIsHeld(z)) return false;
    return this.cppIsMovable(z) && !z.flying && !z.isGeneralActor && !z.isZombossMech;
  }
}
