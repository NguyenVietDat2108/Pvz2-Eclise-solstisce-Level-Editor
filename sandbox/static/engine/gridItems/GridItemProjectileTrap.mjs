/**
 * GridItemProjectileTrap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProjectileTrap.
 * RTTI Inheritance: GridItemProjectileTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b84f8 (73 virtual slots)
 * Bound Solstice Entities: intro_kill_plants, puzzle_kill_grid, boulder_trap_falling_forward, zomboss_boulder_trap_falling_forward, bugspreader, shootertile, speedtile, protectionrune_old, traptile_1, traptile_2
 */
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const TRAP_SOUND_TRIGGER = "Play_LostCity_Trap_TriggerPlate"; // GridItemProjectileTrap::vfunc_29 @ 0x12a3268, vfunc_72 @ 0x12a3424
const TRAP_STATE_ARMED = 1;     // GridItemProjectileTrap::vfunc_61 @ 0x12a2fc0, vfunc_29 @ 0x12a3268
const TRAP_STATE_TRIGGERED = 2; // GridItemProjectileTrap::vfunc_72 @ 0x12a3424, vfunc_29 @ 0x12a3268
const TRAP_TEAM_FLAGS = 3;      // GridItemProjectileTrap::vfunc_61 @ 0x12a2fc0 (this->i32_24 = 3)
const POS_FLAG_LOCK_X = 1;      // GridItemProjectileTrap::vfunc_72 @ 0x12a3424
const POS_FLAG_LOCK_Y = 2;      // GridItemProjectileTrap::vfunc_72 @ 0x12a3424

function getBoardTime(board) {
  if (board && Number.isFinite(board.time)) return Number(board.time);
  if (board && Number.isFinite(board.m_curTime)) return Number(board.m_curTime);
  return 0;
}

function getTrapProps(item, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(item) : null;
  return (gm && gm.props) || item.props || {};
}

function readPositioningFlags(props) {
  // GridItemProjectileTrap::vfunc_72 @ 0x12a3424: OR-reduction of PositioningFlags ("lockx"=1, "locky"=2)
  const list = Array.isArray(props.PositioningFlags) ? props.PositioningFlags : [];
  let mask = 0;
  for (const flag of list) {
    const low = String(flag || "").toLowerCase();
    if (low === "lockx") mask |= POS_FLAG_LOCK_X;
    if (low === "locky") mask |= POS_FLAG_LOCK_Y;
  }
  return mask;
}

function playTrapSound(board, soundEvent) {
  if (!board || !soundEvent) return;
  if (typeof board.playSound === "function") {
    board.playSound(soundEvent);
  } else if (typeof board._h4_emitSound === "function") {
    board._h4_emitSound(soundEvent);
  } else if (typeof board.emitEvent === "function") {
    board.emitEvent("sound", { name: soundEvent });
  }
}

function resolveProjectileAlias(raw) {
  if (!raw) return "";
  const s = String(raw);
  const m = s.match(/RTID\(([^@]+)@ProjectileTypes\)/i);
  return m ? m[1] : s;
}

export class GridItemProjectileTrap extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b84f8",
    virtualSlotCount: 73,
    rttiChain: ["GridItemProjectileTrap","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["intro_kill_plants","puzzle_kill_grid","boulder_trap_falling_forward","zomboss_boulder_trap_falling_forward","bugspreader","shootertile","speedtile","protectionrune_old","traptile_1","traptile_2","traptile_3","traptile_4","traptile_5","traptile_6","traptile_7","traptile_8","traptile_9","traptile_10","cannonball_trap","fireflies_spawner","shaker_stunner","overgrown_trap","iz_itemspawn","iz_wincon"],
    referencedClipsAndEvents: ["Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProjectileTrap" });
    this.i32_24 = TRAP_TEAM_FLAGS;
    this.i32_144 = TRAP_STATE_ARMED; // GridItemProjectileTrap.cpp:59
    this.f32_140 = 0;
  }

  // GridItemProjectileTrap::vfunc_29 @ 0x12a3268
  updateObject(board, dt) {
    if (this.i32_144 === TRAP_STATE_TRIGGERED) {
      // sub_a839e4: cooldown check against f32_140
      if (getBoardTime(board) >= Number(this.f32_140 || 0)) {
        // sub_dc5710: switch tile back to _up clip
        this._switchTileAnim = "up";
        playTrapSound(board, TRAP_SOUND_TRIGGER);
        this.i32_144 = TRAP_STATE_ARMED;
      }
      return undefined;
    }
    if (this.i32_144 === TRAP_STATE_ARMED) {
      return super.updateObject(board, dt);
    }
    return undefined;
  }

  // GridItemProjectileTrap::vfunc_50 @ 0x12a3900
  isDestroyableObstacle() {
    return false;
  }

  // GridItemProjectileTrap::vfunc_61 @ 0x12a2fc0
  setupAnimRig(board) {
    // libSnowie sub_9d714 overrides helper sub_9dbce4 (ActionEventSubSystem dispatch) during rig setup
    super.setupAnimRig(board);
    const props = getTrapProps(this, board);
    this.i32_24 = TRAP_TEAM_FLAGS;
    this._tileBaseAnimation = props.TileBaseAnimation || "bouldertile";
    this._switchTileAnim = "up"; // sub_dc5600 / sub_dc5710
    this.i32_144 = TRAP_STATE_ARMED;
    return this._switchTileAnim;
  }

  // GridItemProjectileTrap::vfunc_72 @ 0x12a3424
  onTriggerTileActivated(board) {
    const props = getTrapProps(this, board);
    const posFlags = readPositioningFlags(props);
    const offset = props.ProjectileFireOriginOffset || { x: 0, y: 0, z: 0 };
    const bx = Number.isFinite(this.x) ? Number(this.x) : gridToBoardX(this.col || 0);
    const by = Number.isFinite(this.y) ? Number(this.y) : gridToBoardY(this.row || 0);
    const spawnX = (posFlags & POS_FLAG_LOCK_X) !== 0 ? (bx + Number(offset.x || 0)) : Number(offset.x || 0);
    const spawnY = (posFlags & POS_FLAG_LOCK_Y) !== 0 ? (by + Number(offset.y || 0)) : Number(offset.y || 0);
    const spawnZ = Number(offset.z || 0);
    const projId = resolveProjectileAlias(props.ProjectileTypeToSpawn);

    // sub_aae5b4: spawn configured projectile with trap team flags (i32_24)
    if (board && projId) {
      if (typeof board.spawnProjectile === "function") {
        board.spawnProjectile(projId, { x: spawnX, y: spawnY, z: spawnZ, col: this.col, row: this.row, teamFlags: this.i32_24 });
      } else if (typeof board._h4_spawnTrapProjectile === "function") {
        board._h4_spawnTrapProjectile(this, projId, spawnX, spawnY, spawnZ);
      }
    }

    // sub_dc5778: switch tile to _down clip; sub_10b0608: play trigger plate sound
    this._switchTileAnim = "down";
    playTrapSound(board, TRAP_SOUND_TRIGGER);
    this.i32_144 = TRAP_STATE_TRIGGERED;

    // sub_a83f4c: set next armed timestamp = curTime + TimeBetweenTriggersInSeconds
    const cooldown = Number(props.TimeBetweenTriggersInSeconds || 0);
    this.f32_140 = getBoardTime(board) + cooldown;
    return projId;
  }
}
