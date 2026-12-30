/**
 * ZombiePirateParrot.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateParrot.
 * RTTI Inheritance: ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240d128 (223 virtual slots)
 * Bound Solstice Entities: pirate_captain_parrot, pirate_captain_parrot_template
 */
import { Zombie } from "./Zombie.mjs";
import { plantConditionTracker } from "../plants/PlantConditionTracker.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

// ZombiePirateParrot::register (0xbcc6f8) StateMachineTableBuilder states
const PARROT_STATE = Object.freeze({
  FLY_TO_TARGET: 16, // ZS_P_FlyToTarget (slots 204/205/206)
  ATTACHED_TO_PLANT: 17, // ZS_P_AttachedToPlant (slots 207/208/209)
  PICKING_UP_PLANT: 18, // ZS_P_PickingUpPlant (slots 210/211/212)
  DESTROYING_PLANT: 19, // ZS_P_DestroyingPlant (slots 213/214/215)
  RETURNING: 20, // ZS_P_Returning (slots 216/217/218)
  FLYING_AWAY: 21, // ZS_P_FlyingAway (slots 219/220/221)
});

export class ZombiePirateParrot extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240d128",
    virtualSlotCount: 223,
    rttiChain: ["ZombiePirateParrot", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pirate_captain_parrot", "pirate_captain_parrot_template"],
    referencedClipsAndEvents: [
      "Stop_Parrot_WingFlap",
      "Play_Parrot_WingFlap",
      "Play_UI_Game_Plant_Stolen",
      "ZombiePirateCaptain",
      "POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT",
      "feather_burst",
      "Play_Bird_Explo",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateParrot" });
  }

  // sub_bcde6c (0xbcde6c) -> ZombiePirateCaptainParrotProps (0xdad6f8)
  cppResolveProps(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) return zm.props;
    }
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  // Board-space X conversion (600p board: col * 64 + 232)
  cppBoardX(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._screenToBoardX === "function") return Number(b._screenToBoardX(this.x));
    const lawnX = Number((b && b.LAWN_X) || 457);
    const cellW = Number((b && b.CELL_W) || 98.304);
    return 200.0 + ((Number(this.x || lawnX) - lawnX) / cellW) * 64.0;
  }

  // Board-space Y conversion (600p board: row * 76 + 222)
  cppBoardY() {
    const r = typeof this.visualRow === "number" ? this.visualRow : Number(this.row ?? 2);
    return 222.0 + r * 76.0;
  }

  cppSetBoardPosition(boardX, boardY, boardZ, board = null) {
    const b = board || this.m_board;
    const lawnX = Number((b && b.LAWN_X) || 457);
    const cellW = Number((b && b.CELL_W) || 98.304);
    const cellH = Number((b && b.CELL_H) || 116.736);
    const rows = Math.max(1, Number((b && b.ROWS) || 5));
    this.x = (b && typeof b._h4_boardToScreenX === "function")
      ? b._h4_boardToScreenX(boardX)
      : (lawnX + ((boardX - 200.0) / 64.0) * cellW);
    const visRow = (boardY - 222.0) / 76.0;
    this.visualRow = visRow;
    this.row = Math.max(0, Math.min(rows - 1, Math.round(visRow)));
    this.zHeightBoard = boardZ;
    this.launchLiftY = boardZ * (cellH / 76.0);
  }

  // sub_bcacf8 (0xbcacf8): check whether plant is a valid stealable target (not in ParrotTargetExcludeList, alive, not instant/invulnerable/disabled)
  cppIsPlantStealable(plant, board = null) {
    const b = board || this.m_board;
    if (!b || !plant || !(plant.hp > 0) || !Array.isArray(b.plants) || !b.plants.includes(plant)) return false;
    // sub_1271eac (0x1271eac): not a plant playing its Plant Food; sub_1279f70 (0x1279f70): not one being swapped by Escape Root
    // (condition 13); sub_127c2c0 (0x127c2c0): not one under conditions 1, 2, 6, 16, 20, 21, 22, 24. Checked again every frame
    // while the bird sits on the plant (vfunc_208 @ 0xbcdc14), so a swap makes it let go.
    if ((plant.pfTimer || 0) > 0) return false;
    const conditions = plantConditionTracker(b, plant);
    if (conditions && [13, 1, 2, 6, 16, 20, 21, 22, 24].some((id) => conditions.has(id))) return false;
    if (plant.isPad || plant.endangered || plant.instantFuse > 0 || plant.invulnerable || plant.isMint || plant.relocating) return false;
    if (plant.parrotBy && plant.parrotBy !== this) return false;
    if (plant._parrotGrabbingBy && plant._parrotGrabbingBy !== this && plant._parrotGrabbingBy.hp > 0 && Array.isArray(b.zombies) && b.zombies.includes(plant._parrotGrabbingBy)) {
      return false;
    }
    if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(plant)) return false;
    if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(plant)) return false;
    const props = this.cppResolveProps(b);
    const exclRaw = props.ParrotTargetExcludeList;
    if (Array.isArray(exclRaw)) {
      const lowPid = String(plant.id || "").toLowerCase();
      if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) return false;
    } else if (exclRaw && typeof b._h4_evalRestrictionSet === "function" && b._h4_evalRestrictionSet(exclRaw, [plant.id])) {
      return false;
    }
    return true;
  }

  // sub_bcd7a4 (0xbcd7a4) -> sub_bcaaa0 (0xbcaaa0): resolve stealable plant at (m_targetCol, m_targetRow)
  cppFindTargetAtGrid(col, row, board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants) || col < 0 || row < 0) return null;
    if (this._parrotTarget && Math.trunc(Number(this._parrotTarget.col ?? -1)) === col && Math.trunc(Number(this._parrotTarget.row ?? -1)) === row) {
      if (this.cppIsPlantStealable(this._parrotTarget, b)) return this._parrotTarget;
    }
    let fallback = null;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || Math.trunc(Number(p.col ?? -1)) !== col || Math.trunc(Number(p.row ?? -1)) !== row) continue;
      if (!this.cppIsPlantStealable(p, b)) continue;
      if (!p.isPumpkin && !p.isVine) return p; // sub_bcaaa0: slot 0 first, then protector/slot 1
      fallback = p;
    }
    return fallback;
  }

  // sub_bcd9a0 (0xbcd9a0): move toward (targetBoardX, targetBoardY) at props->Speed * 64.0f BU/s; returns true on arrival
  cppMoveToward2D(targetBoardX, targetBoardY, targetBoardZ = 0.0) {
    const b = this.m_board;
    const props = this.cppResolveProps(b);
    const speedBu = Math.max(32.0, Number(props.Speed ?? 1.5) * 64.0); // 0xbcd9a0: *(props + 0x40) * 64.0f
    const stepBu = speedBu * Number(this._parrotStepDt || (1.0 / 60.0));
    const curX = this.cppBoardX(b);
    const curY = this.cppBoardY();
    const curZ = Number(this.zHeightBoard || 0);
    const dx = targetBoardX - curX;
    const dy = targetBoardY - curY;
    const dz = targetBoardZ - curZ;
    const distSq = dx * dx + dy * dy;
    this.walkingRight = false;
    if (Math.abs(dx) > 0.5) this._parrotFlyRight = dx > 0;

    if (stepBu * stepBu >= distSq) {
      this.cppSetBoardPosition(targetBoardX, targetBoardY, targetBoardZ, b);
      return true;
    }
    const dist = Math.sqrt(distSq);
    const inv = dist > 1e-6 ? (stepBu / dist) : 0;
    const nextZ = curZ + dz * Math.min(1.0, inv);
    this.cppSetBoardPosition(curX + dx * inv, curY + dy * inv, nextZ, b);
    return false;
  }

  // sub_8aeb28 (0x8aeb28) -> ZombiePirateParrot::vfunc_12 (0xbcd5a0): remove Parrot entity from board and stop wing-flap loop
  cppRemoveSelfFromBoard(board = null, countKillLoot = false) {
    if (this._parrotRemoved) return;
    this._parrotRemoved = true;
    const b = board || this.m_board;
    if (this.cppState() === PARROT_STATE.FLYING_AWAY) {
      this.cppSetState(ZOMBIE_STATE.IDLE);
    }
    if (countKillLoot && b && typeof b._dropZombieLootAndScoreOnce === "function") {
      b._dropZombieLootAndScoreOnce(this);
    }
    this.onRemovedFromBoardForGameObject();
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
  }

  // Dispatch fatal damage through vfunc_172 / vfunc_173 / vfunc_185
  cppHandleFatalDamage(board = null) {
    if (this._parrotDeathHandled) return true;
    this._parrotDeathHandled = true;
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const cap = this.m_captain || this._captainOwner;
    if (cap) {
      cap._parrotDead = true;
      cap._parrotAway = false;
      cap._activeParrot = null;
      cap.m_parrotPtr = null;
    }
    this.skipHeadDropState = true;
    this._noBleedOnDeath = true;
    if (this.zapDeath) {
      this.zapDeath = false;
      this.playElectrocuteEffect();
      return true;
    }
    if (this.ashDeath) {
      this.ashDeath = false;
      this.playAshDeathEffect();
      return true;
    }
    this.onDeathCleanup();
    this.cppRemoveSelfFromBoard(b, true);
    return true;
  }

  // State-machine frame driver for ZombiePirateParrot (Zombie::vfunc_29 @ 0xc3d7a0)
  cppStep(dt, spdFactor, board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!(this.hp > 0) || this._parrotRemoved) {
      return true;
    }
    if (!this._parrotStepStarted) {
      this._parrotStepStarted = true;
      this._cppInited = true;
      this.setupFromProps(b);
      this.onSpawned(b);
    }

    this.flying = true;
    this.isStationaryActor = true;
    this.ignorePlantCollision = true;
    this.canTriggerWin = false;
    this.walkingRight = false;
    this._parrotUntargetable = !this.hasBoardCollision(0);
    this.canBeFlicked = Boolean(super.canBeFlickedOff()); // distinct v96 (0xc56908)
    this.getAnimRig();

    // Sync if Captain shrank via un-ported Captain runtime
    const cap = this.m_captain || this._captainOwner;
    if (cap && cap.shrunk) {
      cap._parrotShrunkGone = true;
      cap._parrotAway = true;
      cap._activeParrot = null;
      cap.m_parrotPtr = null;
      this.m_captain = null;
      this._captainOwner = null;
      if (this.cppState() === PARROT_STATE.RETURNING) {
        this.cppSetState(PARROT_STATE.FLYING_AWAY);
      }
    }

    if (spdFactor <= 0) {
      return true;
    }

    const sdt = dt * spdFactor;
    // sub_bcd9a0 (0xbcd9a0) and vfunc_211 (0xbce020) move the bird by TimeMgr::m_deltaTime (+0x28) itself; only the state
    // clock runs at the zombie's own time scale (entry speed-up, chill)
    this._parrotStepDt = dt;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);

    const entry = stateTableForChain(this.cppChain()).get(this.cppState());
    if (entry && entry.update != null) {
      this.cppCall(entry.update);
    }
    this._parrotUntargetable = !this.hasBoardCollision(0);
    return true;
  }

  // ZombiePirateParrot::vfunc_12 @ 0xbcd5a0
  onRemovedFromBoardForGameObject() {
    // 0xbcd5a0: Zombie::vfunc_12 (0xc40854) + sub_10b0608("Stop_Parrot_WingFlap", 0.0f)
    const b = this.m_board;
    if (this.m_attachedPlant) {
      if (this.m_attachedPlant._parrotGrabbingBy === this) this.m_attachedPlant._parrotGrabbingBy = null;
      this.m_attachedPlant = null;
    }
    if (this.m_pickedUpPlant) {
      if (this.m_pickedUpPlant.parrotBy === this) {
        this.m_pickedUpPlant.parrotBy = null;
        this.m_pickedUpPlant._parrotLiftOffsetY = 0;
      }
      if (this.m_pickedUpPlant._parrotGrabbingBy === this) this.m_pickedUpPlant._parrotGrabbingBy = null;
      this.m_pickedUpPlant = null;
    }
    if (this._cppAnim) {
      this.cppStopAnim();
    }
    if (b && b._parrotAudioSet instanceof Set) {
      b._parrotAudioSet.delete(this);
    }
    if (!this._stoppedWingFlapSfx && b && typeof b._playSfx === "function") {
      this._stoppedWingFlapSfx = true;
      b._playSfx("Stop_Parrot_WingFlap");
    }
    return true;
  }

  // ZombiePirateParrot::vfunc_21 @ 0xbcd654
  hasBoardCollision(_collisionType = 0) {
    // 0xbcd654: states 18 (ZS_P_PickingUpPlant), 19 (ZS_P_DestroyingPlant), and 20 (ZS_P_Returning) disable collision
    const st = this.cppState();
    if (st === PARROT_STATE.PICKING_UP_PLANT || st === PARROT_STATE.DESTROYING_PLANT || st === PARROT_STATE.RETURNING) {
      return false;
    }
    return true;
  }

  // ZombiePirateParrot::vfunc_44 @ 0xbcea50
  getRenderOrder() {
    // 0xbcea50: if m_pickedUpPlant (+1104) is valid, return m_pickedUpPlant->vfunc_44() + 1; else Zombie::vfunc_44
    const p = this.m_pickedUpPlant;
    if (p) {
      const pOrder = typeof p.renderOrder === "number" ? p.renderOrder : (Number(p.row || 0) * 1000 + 5);
      return pOrder + 1;
    }
    return Number(this.row || 0) * 1000 + 10;
  }

  // ZombiePirateParrot::vfunc_49 @ 0xbcd500
  onSpawned(board = null) {
    this._parrotStepStarted = true; // the spawn path and the first step both call this: set up once
    this._cppInited = true;
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    // Bind Captain / target plant when spawned outside ZombiePirateCaptain::sub_bca474 (0xbca474)
    if (!this.m_captain && this._captainOwner) {
      this.m_captain = this._captainOwner;
    } else if (!this.m_captain && !this.isDove && b && Array.isArray(b.zombies)) {
      const freeCap = b.zombies.find((oz) => oz && oz !== this && oz.isPirateCaptain && oz.hp > 0 && !oz.shrunk && !oz.m_parrotPtr && !oz._activeParrot);
      if (freeCap) {
        this.m_captain = freeCap;
        this._captainOwner = freeCap;
        freeCap.m_parrotPtr = this;
        freeCap._activeParrot = this;
        freeCap.m_parrotShown = false;
        freeCap._parrotAway = true;
      }
    }
    if (this.m_captain || this._captainOwner) {
      this._hadCaptainOwner = true;
    }
    // sub_bcb5dc (0xbcb5dc): honor pre-bound Dove target grid coordinates (+0x460, +0x464) from ZombieSpawnActionHandler
    if (!(Number(this.m_targetCol) >= 0) && typeof this.m_doveTargetCol === "number" && this.m_doveTargetCol >= 0) {
      this.m_targetCol = Math.trunc(Number(this.m_doveTargetCol));
      this.m_targetRow = Math.trunc(Number(this.m_doveTargetRow ?? this.row ?? 0));
    }
    if (this._parrotTarget && !(Number(this.m_targetCol) >= 0)) {
      this.m_targetCol = Math.trunc(Number(this._parrotTarget.col ?? -1));
      this.m_targetRow = Math.trunc(Number(this._parrotTarget.row ?? -1));
    } else if (!(Number(this.m_targetCol) >= 0) && b && Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const cand = b.plants[i];
        if (this.cppIsPlantStealable(cand, b)) {
          this._parrotTarget = cand;
          this.m_targetCol = Math.trunc(Number(cand.col ?? -1));
          this.m_targetRow = Math.trunc(Number(cand.row ?? -1));
          break;
        }
      }
    }
    // 0xbcd500: sub_c3d428(this, 16, 0) -> ZS_P_FlyToTarget
    this.m_cppState = ZOMBIE_STATE.IDLE;
    this.m_cppStateTime = 0;
    return this.cppSetState(PARROT_STATE.FLY_TO_TARGET);
  }

  // ZombiePirateParrot::vfunc_50 @ 0xbcefcc
  getAnimRig() {
    // 0xbcefcc: returns (0, 0) in state 19 (ZS_P_DestroyingPlant), else ShadowScaling * clamp(600 - z, 0, 600) / 600
    if (this.cppState() === PARROT_STATE.DESTROYING_PLANT) {
      this.m_shadowScale = { x: 0.0, y: 0.0 };
    } else {
      const props = this.cppResolveProps(this.m_board);
      const ss = props.ShadowScaling || { x: 0.5, y: 0.5 };
      const alt = Math.abs(Number(this.zHeightBoard || 0));
      const factor = Math.min(Math.max(600.0 - alt, 0.0), 600.0) / 600.0;
      this.m_shadowScale = { x: Number(ss.x ?? 0.5) * factor, y: Number(ss.y ?? 0.5) * factor };
    }
    return this.m_animRig || this.m_shadowScale;
  }

  // ZombiePirateParrot::vfunc_71 @ 0xbce9fc
  onConditionApplied(arg0, arg1 = null, _arg2 = null, arg3 = "") {
    const isBoardFirst = Boolean(arg0 && typeof arg0 === "object");
    const condVal = isBoardFirst ? arg1 : arg0;
    const condLow = isBoardFirst ? String(arg3 || "").toLowerCase() : String(arg0 || "").toLowerCase();
    // 0xbce9fc: if (cond == 3) (butter), sub_c3e730(this, 0) instant kill + sub_c420d0(this, 3) strip butter
    if (condVal === 3 || condLow === "butter" || condLow.startsWith("but")) {
      this.butterTimer = 0;
      if (this.activeConditions) delete this.activeConditions.butter;
      this.hp = 0;
      const b = (isBoardFirst ? arg0 : null) || this.m_board;
      this.cppHandleFatalDamage(b);
      return false;
    }
    return true;
  }

  // ZombiePirateParrot::vfunc_75 @ 0xbcf0fc
  canEnterBleedOut() {
    // 0xbcf0fc: mov w0, #0; ret
    return false;
  }

  // ZombiePirateParrot::vfunc_97 @ 0xbce9a8
  canBePlantTossed(tossType = 0) {
    // 0xbce9a8: states17/18 return 0. 0xbce9f8 tail-calls Zombie::v97
    // with the unchanged kind. Flicking is independently queried by v96.
    const st = this.cppState();
    if (st === PARROT_STATE.ATTACHED_TO_PLANT || st === PARROT_STATE.PICKING_UP_PLANT) return false;
    return super.canBePlantTossed(tossType);
  }

  // ZombiePirateParrot::vfunc_169 @ 0xbcd408
  setupFromProps(board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    // 0xbcd408: f64_460 = -1 (preserve pre-assigned target from sub_bca474 when present), sub_c4c770(this, 1) flying
    if (typeof this.m_targetCol !== "number") this.m_targetCol = -1;
    if (typeof this.m_targetRow !== "number") this.m_targetRow = -1;
    this.m_attachedPlant = null;
    this.m_pickedUpPlant = null;
    this.flying = true;
    this.isImp = Boolean(this.isImpClass());
    this.skipHeadDropState = !this.canEnterBleedOut();
    if (typeof this.visualRow !== "number") this.visualRow = Number(this.row ?? 2);
    // 0xbcd408: register Parrot with ZombieAudioCaptainAndParrotSubsystem (0x112f0a8 -> vfunc_15)
    if (b) {
      if (!(b._parrotAudioSet instanceof Set)) b._parrotAudioSet = new Set();
      b._parrotAudioSet.add(this);
    }
    return true;
  }

  // ZombiePirateParrot::vfunc_172 @ 0xbcee74
  playElectrocuteEffect() {
    // 0xbcee74: fire electrocute event (0xc35764), call this->vfunc_222(1), then sub_8aeb28(this)
    this.burstParrotIntoFeathers(true);
    this.cppRemoveSelfFromBoard(this.m_board, true);
    return true;
  }

  // ZombiePirateParrot::vfunc_173 @ 0xbcef20
  playAshDeathEffect() {
    // 0xbcef20: fire ash event (0xc35768), call this->vfunc_222(1), then sub_8aeb28(this)
    this.burstParrotIntoFeathers(true);
    this.cppRemoveSelfFromBoard(this.m_board, true);
    return true;
  }

  // ZombiePirateParrot::vfunc_185 @ 0xbcea40
  onDeathCleanup() {
    // 0xbcea40: this->vfunc_222(1)
    return this.burstParrotIntoFeathers(true);
  }

  // ZombiePirateParrot::vfunc_200 @ 0xc0ee68
  isImpClass() {
    // 0xc0ee68: mov w0, #1; ret
    return true;
  }

  // ZombiePirateParrot::vfunc_204 @ 0xbcd6b8
  enterStateFlyToTarget(_prevState) {
    // 0xbcd6b8: compare curBoardX vs m_targetCol * 64 + 232 -> rig vfunc_68 ("fly back" @ 0xbcf570 / "fly_back" @ 0xbf94f4) or vfunc_67 ("fly" @ 0xbcf4b4 / 0xbf9438), then Play_Parrot_WingFlap
    const b = this.m_board;
    const curX = this.cppBoardX(b);
    const targetX = Number(this.m_targetCol ?? -1) * 64.0 + 232.0;
    const flyRight = Number(this.m_targetCol) >= 0 && curX < targetX;
    this._parrotFlyRight = flyRight;
    this._parrotPhase = "fly";
    const pam = typeof this.cppPam === "function" ? this.cppPam() : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const flyBackClip = (api && pam && typeof api.hasClip === "function" && !api.hasClip(pam, "fly back") && api.hasClip(pam, "fly_back"))
      ? "fly_back"
      : "fly back";
    this.cppPlayAnim(flyRight ? flyBackClip : "fly", "loop");
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Parrot_WingFlap");
    }
  }

  // ZombiePirateParrot::vfunc_205 @ 0xbcd8bc
  updateStateFlyToTarget() {
    const b = this.m_board;
    let tCol = Math.trunc(Number(this.m_targetCol ?? -1));
    let tRow = Math.trunc(Number(this.m_targetRow ?? -1));
    let targetPlant = this.cppFindTargetAtGrid(tCol, tRow, b);
    const hasCaptainOwner = Boolean(this._hadCaptainOwner || this.m_captain || this._captainOwner);
    // 0xbcd950: a dove sent to a cell (sub_bcb5dc) whose plant is gone or no longer takeable leaves (state 20), it never picks another
    if (!targetPlant && typeof this.m_doveTargetCol === "number" && this.m_doveTargetCol >= 0) {
      this.cppSetState(PARROT_STATE.RETURNING);
      return;
    }
    if (!targetPlant && !hasCaptainOwner && b && Array.isArray(b.plants)) {
      // Standalone Parrot / Dove (spawned outside ZombiePirateCaptain::sub_bca474 @ 0xbca474 without m_captain):
      // acquire stealable plant via sub_bcacf8 (0xbcacf8) if present, else continue flying leftward at Speed * 64.0f BU/s (sub_bcd9a0 @ 0xbcd9a0)
      for (let i = 0; i < b.plants.length; i++) {
        const cand = b.plants[i];
        if (this.cppIsPlantStealable(cand, b)) {
          targetPlant = cand;
          this._parrotTarget = cand;
          tCol = Math.trunc(Number(cand.col ?? 0));
          tRow = Math.trunc(Number(cand.row ?? 0));
          this.m_targetCol = tCol;
          this.m_targetRow = tRow;
          break;
        }
      }
    }
    if (targetPlant) {
      const targetX = tCol * 64.0 + 232.0;
      const targetY = tRow * 76.0 + 222.0;
      if (this.cppMoveToward2D(targetX, targetY, 0.0)) {
        // 0xbcd940: store m_attachedPlant (+1112) and enter state 17 (ZS_P_AttachedToPlant)
        this.m_attachedPlant = targetPlant;
        this._parrotTarget = targetPlant;
        this.cppSetState(PARROT_STATE.ATTACHED_TO_PLANT);
      }
      return;
    }
    if (!hasCaptainOwner) {
      const props = this.cppResolveProps(b);
      const speedBu = Math.max(32.0, Number(props.Speed ?? 1.5) * 64.0); // sub_bcd9a0 (0xbcd9a0): *(props + 0x40) * 64.0f
      const sdt = Number(this._parrotStepDt || (1.0 / 60.0));
      const nextX = this.cppBoardX(b) - speedBu * sdt;
      this.walkingRight = false;
      this._parrotFlyRight = false;
      this.cppSetBoardPosition(nextX, this.cppBoardY(), Number(this.zHeightBoard || 0), b);
      if (nextX <= 140.0) {
        this.cppRemoveSelfFromBoard(b, false);
      }
      return;
    }
    // 0xbcd950: Captain-owned Parrot whose target plant is gone enters state 20 (ZS_P_Returning)
    this.cppSetState(PARROT_STATE.RETURNING);
  }

  // ZombiePirateParrot::vfunc_206 @ 0xbcdb38
  exitStateFlyToTarget(_nextState) {
    // 0xbcdb38: ret
  }

  // ZombiePirateParrot::vfunc_207 @ 0xbcdb3c
  enterStateAttachedToPlant(_prevState) {
    // 0xbcdb3c: sub_10b0608("Play_UI_Game_Plant_Stolen", 0.0f), rig->vfunc_69() ("carry" @ 0xbcf638 / "fly" @ 0xbf95bc), save m_attachedPosition (+0x468..0x470)
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_UI_Game_Plant_Stolen");
    }
    this._parrotPhase = "grab_wait";
    this._parrotFlyRight = false;
    const pam = typeof this.cppPam === "function" ? this.cppPam() : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const carryClip = (this.isDove || (api && pam && typeof api.hasClip === "function" && !api.hasClip(pam, "carry")))
      ? "fly"
      : "carry";
    this.cppPlayAnim(carryClip, "loop");
    this.m_attachedBoardX = this.cppBoardX(b);
    this.m_attachedBoardY = this.cppBoardY();
    this.m_attachedBoardZ = Number(this.zHeightBoard || 0);
    if (this.m_attachedPlant) {
      this.m_attachedPlant._parrotGrabbingBy = this;
      this.m_attachedPlant._parrotLiftOffsetY = 0;
    }
  }

  // ZombiePirateParrot::vfunc_208 @ 0xbcdc14
  updateStateAttachedToPlant() {
    const b = this.m_board;
    const plant = this.m_attachedPlant;
    if (!plant || !this.cppIsPlantStealable(plant, b)) {
      this.cppSetState(PARROT_STATE.RETURNING);
      return;
    }
    plant._parrotGrabbingBy = this;
    plant._parrotLiftOffsetY = 0;

    const props = this.cppResolveProps(b);
    const waitTime = Number(props.PlantLiftingWaitTime ?? 4.0); // 0xbcdc90: +0x238
    const stateTime = Number(this.m_cppStateTime || 0); // sub_c4ff3c(this)
    if (stateTime <= waitTime) {
      return;
    }
    // 0xbcdcc0: sub_1271f48(plant) — wait if plant is mid-PlantFood
    if ((plant.pfTimer || 0) > 0) {
      return;
    }
    // 0xbcdd10: sub_1271688(plant, 14, FLT_MAX) + sub_1276d04(plant) + m_pickedUpPlant (+1104) = plant
    plant.parrotBy = this;
    this.m_pickedUpPlant = plant;

    // 0xbcddd8: verify Parrot was not displaced from m_attachedPosition
    const curX = this.cppBoardX(b);
    const curY = this.cppBoardY();
    if (Math.abs(curX - Number(this.m_attachedBoardX ?? curX)) <= 0.5 && Math.abs(curY - Number(this.m_attachedBoardY ?? curY)) <= 0.5) {
      this.cppSetState(PARROT_STATE.PICKING_UP_PLANT);
    } else {
      plant.parrotBy = null;
      this.m_pickedUpPlant = null;
      this.cppSetState(PARROT_STATE.RETURNING);
    }
  }

  // ZombiePirateParrot::vfunc_209 @ 0xbcdf80
  exitStateAttachedToPlant(_nextState) {
    // 0xbcdf80: clear m_attachedPlant (+1112)
    if (this.m_attachedPlant && this.m_attachedPlant !== this.m_pickedUpPlant && this.m_attachedPlant._parrotGrabbingBy === this) {
      this.m_attachedPlant._parrotGrabbingBy = null;
    }
    this.m_attachedPlant = null;
  }

  // ZombiePirateParrot::vfunc_210 @ 0xbcdff4
  enterStatePickingUpPlant(_prevState) {
    // 0xbcdff4: sub_c3cdc4(this, 1) + f64_460 = -1
    this.m_targetCol = -1;
    this.m_targetRow = -1;
    this._parrotPhase = "lift";
    this._parrotUntargetable = true;
  }

  // ZombiePirateParrot::vfunc_211 @ 0xbce020
  updateStatePickingUpPlant() {
    const b = this.m_board;
    const props = this.cppResolveProps(b);
    const liftSpeed = Math.max(60.0, Number(props.LiftSpeed ?? 300.0)); // 0xbce020: +0x234
    const sdt = Number(this._parrotStepDt || (1.0 / 60.0));
    const cellH = Number((b && b.CELL_H) || 116.736);
    const nextZ = Number(this.zHeightBoard || 0) + liftSpeed * sdt;
    this.zHeightBoard = nextZ;
    this.launchLiftY = nextZ * (cellH / 76.0);

    const plant = this.m_pickedUpPlant;
    if (plant) {
      plant.parrotBy = this;
      plant._parrotLiftOffsetY = -this.launchLiftY;
      this.renderOrder = this.getRenderOrder();
    }

    // 0xbce20c: fsub s0, m_position.y, m_position.z; fcmp s0, -300.0f -> state 19 (ZS_P_DestroyingPlant)
    if (this.cppBoardY() - nextZ <= -300.0) {
      this.cppSetState(PARROT_STATE.DESTROYING_PLANT);
    }
  }

  // ZombiePirateParrot::vfunc_212 @ 0xbce280
  exitStatePickingUpPlant(_nextState) {
    // 0xbce280: sub_c3cdc4(this, 0)
    this._parrotUntargetable = false;
  }

  // ZombiePirateParrot::vfunc_213 @ 0xbce288
  enterStateDestroyingPlant(_prevState) {
    // 0xbce288: sub_c3cdc4(this, 1), f64_460 = -1, destroy m_pickedUpPlant (+1104); if m_captain (+1096) is null, sub_8aeb28(this)
    const b = this.m_board;
    this.m_targetCol = -1;
    this.m_targetRow = -1;
    this._parrotPhase = "post_steal_wait";
    this._parrotHiddenInSky = true;
    this._parrotUntargetable = true;

    const plant = this.m_pickedUpPlant;
    if (plant) {
      plant.parrotBy = null;
      plant._parrotGrabbingBy = null;
      plant._parrotLiftOffsetY = 0;
      plant._diesForGood = true; // 0xbce288 dies with flag 0x80
      if (b && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(plant);
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
      this.m_pickedUpPlant = null;
      this._stolenPlantDone = true;
    }

    const cap = this.m_captain || this._captainOwner;
    if (!cap) {
      this.cppRemoveSelfFromBoard(b, false);
    }
  }

  // ZombiePirateParrot::vfunc_214 @ 0xbce4e8
  updateStateDestroyingPlant() {
    const b = this.m_board;
    const props = this.cppResolveProps(b);
    const waitSec = Number(props.ReturningToCaptainWaitTime ?? 2.0); // 0xbce524: +0x23c
    const stateTime = Number(this.m_cppStateTime || 0);
    if (stateTime <= waitSec) {
      return;
    }
    const cap = this.m_captain || this._captainOwner;
    const capAlive = Boolean(cap && !cap.shrunk && cap.hp > 0 && !cap.bleedingOut && !cap.dyingHeadless && !cap.hypnotized && (!b || !Array.isArray(b.zombies) || b.zombies.includes(cap)));
    if (capAlive) {
      // 0xbce594: teleport to boardX = 1100.0f (0x44898000) at the Captain's y and z (0xbce59c) and enter state 20 (ZS_P_Returning)
      const capBoardY = 222.0 + Number(cap.visualRow ?? cap.row ?? this.row ?? 2) * 76.0;
      this.cppSetBoardPosition(1100.0, capBoardY, Number(cap.zHeightBoard || 0), b);
      this.cppSetState(PARROT_STATE.RETURNING);
    } else {
      this.cppRemoveSelfFromBoard(b, false);
    }
  }

  // ZombiePirateParrot::vfunc_215 @ 0xbce618
  exitStateDestroyingPlant(_nextState) {
    // 0xbce618: sub_c3cdc4(this, 0)
    this._parrotHiddenInSky = false;
    this._parrotUntargetable = false;
  }

  // ZombiePirateParrot::vfunc_216 @ 0xbce620
  enterStateReturning(_prevState) {
    // 0xbce620: sub_c3cdc4(this, 1); if m_captain (+1096) valid, compare curBoardX vs cap->m_position.x -> rig vfunc_68 ("fly back" / "fly_back") or vfunc_67 ("fly")
    const b = this.m_board;
    this._parrotHiddenInSky = false;
    this._parrotPhase = "return";
    this._parrotReturning = true;
    this._parrotUntargetable = true;
    const cap = this.m_captain || this._captainOwner;
    if (cap) {
      const curX = this.cppBoardX(b);
      const capX = (b && typeof b._screenToBoardX === "function")
        ? Number(b._screenToBoardX(cap.x))
        : (200.0 + ((Number(cap.x || 0) - Number((b && b.LAWN_X) || 457)) / Number((b && b.CELL_W) || 98.304)) * 64.0);
      const flyRight = curX < capX;
      this._parrotFlyRight = flyRight;
      const pam = typeof this.cppPam === "function" ? this.cppPam() : null;
      const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const flyBackClip = (api && pam && typeof api.hasClip === "function" && !api.hasClip(pam, "fly back") && api.hasClip(pam, "fly_back"))
        ? "fly_back"
        : "fly back";
      this.cppPlayAnim(flyRight ? flyBackClip : "fly", "loop");
    }
  }

  // ZombiePirateParrot::vfunc_217 @ 0xbce718
  updateStateReturning() {
    const b = this.m_board;
    const cap = this.m_captain || this._captainOwner;
    const capAlive = Boolean(cap && !cap.shrunk && cap.hp > 0 && !cap.bleedingOut && !cap.dyingHeadless && !cap.hypnotized && (!b || !Array.isArray(b.zombies) || b.zombies.includes(cap)));
    if (!capAlive) {
      // 0xbce750: Captain gone/dead -> clear m_captain (+1096) and enter state 21 (ZS_P_FlyingAway)
      this.m_captain = null;
      this._captainOwner = null;
      this.cppSetState(PARROT_STATE.FLYING_AWAY);
      return;
    }

    const lawnX = Number((b && b.LAWN_X) || 457);
    const cellW = Number((b && b.CELL_W) || 98.304);
    const capBoardX = (b && typeof b._screenToBoardX === "function")
      ? Number(b._screenToBoardX(cap.x))
      : (200.0 + ((Number(cap.x || lawnX) - lawnX) / cellW) * 64.0);
    const capBoardY = 222.0 + Number(cap.visualRow ?? cap.row ?? 2) * 76.0;
    // 0xbce7ec: sub_bcd9a0(this, cap->m_position.x, cap->m_position.y)
    if (this.cppMoveToward2D(capBoardX, capBoardY, Number(cap.zHeightBoard || 0))) {
      // 0xbce810: sub_bcb5f0(captain) + sub_8aeb28(this)
      if (typeof cap.cppReceiveReturningParrot === "function") {
        cap.cppReceiveReturningParrot(this);
      } else {
        cap._savedParrotHp = Math.max(1, Number(this.hp || 100));
        cap._parrotAway = false;
        cap._activeParrot = null;
        const capProps = (cap.obb && cap.obb.props && cap.obb.props.objdata) || {};
        cap.specialTimer = Number(capProps.ParrotCooldown ?? 7.0);
      }
      this.cppRemoveSelfFromBoard(b, false);
    }
  }

  // ZombiePirateParrot::vfunc_218 @ 0xbce8b4
  exitStateReturning(_nextState) {
    // 0xbce8b4: sub_c3cdc4(this, 0)
    this._parrotReturning = false;
    this._parrotUntargetable = false;
  }

  // ZombiePirateParrot::vfunc_219 @ 0xbce8bc
  enterStateFlyingAway(_prevState) {
    // 0xbce8bc: ret
    this._parrotPhase = "fly_away";
  }

  // ZombiePirateParrot::vfunc_220 @ 0xbce8c0
  updateStateFlyingAway() {
    // 0xbce8c0: climb vertically at LiftSpeed (+0x234 = 300.0f BU/s) until (m_position.y - m_position.z) <= -300.0f (0xbce968) -> sub_8aeb28(this)
    const b = this.m_board;
    const props = this.cppResolveProps(b);
    const liftSpeed = Math.max(60.0, Number(props.LiftSpeed ?? 300.0));
    const sdt = Number(this._parrotStepDt || (1.0 / 60.0));
    const cellH = Number((b && b.CELL_H) || 116.736);
    const nextZ = Number(this.zHeightBoard || 0) + liftSpeed * sdt;
    this.zHeightBoard = nextZ;
    this.launchLiftY = nextZ * (cellH / 76.0);
    if (this.cppBoardY() - nextZ <= -300.0) {
      this.cppRemoveSelfFromBoard(b, false);
    }
  }

  // ZombiePirateParrot::vfunc_221 @ 0xbce9a4
  exitStateFlyingAway(_nextState) {
    // 0xbce9a4: ret
  }

  // ZombiePirateParrot::vfunc_222 @ 0xbceb50
  burstParrotIntoFeathers(playSound = true) {
    // 0xbceb50: spawn POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT playing "feather_burst" at getRenderOrder() + 1; if playSound, Play_Bird_Explo
    // Fatal damage reaches this twice on the C++ cores (cppHandleFatalDamage and the electrocute / ash state enter)
    if (this._parrotFeatherBurstDone) return true;
    this._parrotFeatherBurstDone = true;
    const b = this.m_board;
    const order = this.getRenderOrder() + 1;
    if (b && Array.isArray(b.splats)) {
      const pamId = "POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT";
      const pamObj = typeof b._getPam === "function" ? b._getPam("popanim", pamId) || b._getPam("zombie", "pirate_captain_parrot") : null;
      const rigApi = window.SolsticeAnimRig;
      const dur = (rigApi && pamObj && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pamObj, "feather_burst", 163.0 / 30.0)
        : (163.0 / 30.0);
      const props = this.cppResolveProps(b);
      const ac = props.ArtCenter || { x: 55, y: 90 };
      const lawnY = Number(b.LAWN_Y || 180);
      const cellH = Number(b.CELL_H || 116.736);
      const zCellY = Number(b.ZOMBIE_CELL_Y || 0.82);
      const visRow = typeof this.visualRow === "number" ? this.visualRow : Number(this.row ?? 2);
      const footY = lawnY + (visRow + zCellY) * cellH - Number(this.zHeightBoard || 0) * (cellH / 76.0);
      b.splats.push({
        pam: pamId,
        clip: "feather_burst",
        x: this.x,
        y: footY,
        scale: (this.shrunk ? 0.5 : 1.0) * Number(this.artScale || 1.0),
        flipX: this.hypnotized ? -1.0 : 1.0,
        pamAnchor: [Number(ac.x ?? 55), Number(ac.y ?? 90)],
        pamAnchorInPamUnits: false,
        renderOrder: order,
        elapsed: 0,
        dur,
      });
    }
    if (playSound && b && typeof b._playSfx === "function") {
      b._playSfx("Play_Bird_Explo");
    }
    return true;
  }
}
