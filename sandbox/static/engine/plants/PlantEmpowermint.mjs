/**
 * PlantEmpowermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEmpowermint.
 * RTTI Inheritance: PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2440f18 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { SexyRtObject, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantEmpowermint extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440f18",
    virtualSlotCount: 127,
    rttiChain: ["PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "intro",
      "loop",
      "outro",
      "use_action",
      "PlantAnimRig_Empowermint",
      "POPANIM_EMPOWERMINTS_PLANT_MINT_FX",
      "onAnimStoppedCallback",
    ],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0; // +0x10: m_powerUpFlags
    this.m_powerUpRegionRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 }; // +0x14
    this.u8_24 = 1; // +0x24: pending screen flash on first use_action
    this.i32_28 = 0; // +0x28: m_state (10=intro, 11=active, 12=outro)
    this.f32_2c = 3.4028235e38; // +0x2c: m_activeEndTime
    this.m_powerUpRegion = null; // +0x30: RtWeakPtr<BoardRegionPowerUp>
  }

  // sub_ce4d8c @ 0xce4d8c: obtain active Board instance
  getActiveBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  // sub_f5958c @ 0xf5958c: resolve EmpowermintProps from m_plant property sheet (+312)
  resolveResolveEmpowermintPropsPlant(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    const raw = (b && p && typeof b._h4_getPlantTierProps === "function" && b._h4_getPlantTierProps(p))
      || (p && p.obb && p.obb.props && p.obb.props.objdata)
      || {};
    return raw instanceof EmpowermintProps ? raw : new EmpowermintProps(raw);
  }

  // sub_153bb9c @ 0x153bb9c: copy 16-byte RGBA Color struct (+0x1dc BoardFlashColor)
  resolveBbCopyRGBA(srcColor) {
    const c = srcColor || {};
    return {
      mRed: Number(c.mRed ?? 0),
      mGreen: Number(c.mGreen ?? 0),
      mBlue: Number(c.mBlue ?? 0),
      mAlpha: Number(c.mAlpha ?? 255),
    };
  }

  // sub_aba7e8 @ 0xaba7e8: trigger Board full-screen color flash (+1608, blendMode=3, duration=0.75s)
  resolveTriggerBoardFull(board, startColor, endColor, durationSec = 0.75) {
    if (!board) return 0;
    board._empowermintFlash = {
      startColor: this.resolveBbCopyRGBA(startColor),
      endColor: this.resolveBbCopyRGBA(endColor),
      blendMode: 3,
      duration: Number(durationSec),
      elapsed: 0,
    };
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc: copy Plant RtWeakPtr handle
  wrapWeakPtr() {
    return this.m_plant || this;
  }

  // sub_6fdddc @ 0x6fdddc: bind RMethod completion callback delegate
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: targetRef, rmethod: methodName };
  }

  // sub_f59164 @ 0xf59164: play "intro" clip on PlantAnimRig_Empowermint with onAnimStoppedCallback
  resolvePlayIntroClip(rig, delegate) {
    if (rig) {
      rig.m_rigClass = "PlantAnimRig_Empowermint";
      rig.m_clipName = "intro";
      rig.m_completionDelegate = delegate;
    }
    if (this.m_plant) {
      this.m_plant._mintAnimClip = "intro";
    }
    return 1;
  }

  // sub_f596a0 @ 0xf596a0: play "outro" clip on PlantAnimRig_Empowermint with onAnimStoppedCallback
  resolvePlayOutroClip(rig, delegate) {
    if (rig) {
      rig.m_rigClass = "PlantAnimRig_Empowermint";
      rig.m_clipName = "outro";
      rig.m_completionDelegate = delegate;
    }
    if (this.m_plant) {
      this.m_plant._mintAnimClip = "outro";
    }
    return 1;
  }

  // sub_127c360 @ 0x127c360: attach or play "outro" on POPANIM_EMPOWERMINTS_PLANT_MINT_FX glow at {0.0f, -20.0f} BU
  resolveAttachOrPlay(plant, enable, mintTypeName) {
    if (!plant) return 0;
    if (enable) {
      plant._mintGlowFx = {
        pam: "POPANIM_EMPOWERMINTS_PLANT_MINT_FX",
        sourceMint: String(mintTypeName || plant.id || ""),
        offsetBu: { x: 0.0, y: -20.0 },
        clip: "loop",
      };
    } else if (plant._mintGlowFx) {
      plant._mintGlowFx.clip = "outro";
      plant._mintGlowFx = null;
    }
    return 1;
  }

  // sub_f59348 @ 0xf59348: register BoardRegionPowerUp (+0x30) across PowerUpRegion (+0x1c8 -> 600p Board Space via sub_9b1570)
  resolveRegisterBoardRegionPowerUpAcross(board = null) {
    const b = this.getActiveBoard(board);
    const props = this.resolveResolveEmpowermintPropsPlant(b);
    const reg = props.PowerUpRegion || { mX: 0, mY: 0, mWidth: 10, mHeight: 10 };
    const boardRect = {
      mX: ((Number(reg.mX ?? 0) | 0) << 6) + 200,
      mY: ((Number(reg.mY ?? 0) | 0) * 76) + 160,
      mWidth: (Number(reg.mWidth ?? 10) | 0) << 6,
      mHeight: (Number(reg.mHeight ?? 10) | 0) * 76,
    };
    this.m_powerUpRegionRect = boardRect;
    const regionObj = {
      type: "BoardRegionPowerUp",
      flags: this.i32_10,
      gridRect: reg,
      boardRect,
      ownerMint: this.m_plant || this,
      board: b,
    };
    this.m_powerUpRegion = regionObj;
    if (b) {
      if (!Array.isArray(b._powerUpRegions)) b._powerUpRegions = [];
      b._powerUpRegions.push(regionObj);
    }
    const mintName = (this.m_plant && (this.m_plant.typeName || this.m_plant.id)) || "";
    this.resolveAttachOrPlay(this.m_plant, (this.i32_10 | 0) > 0 ? 1 : 0, mintName);
    return 1;
  }

  // sub_aae00c @ 0xaae00c: remove BoardRegionPowerUp from Board active region list (+0x160..+0x168)
  resolveRemoveBoardRegionPowerUpBoard(board, regionObj) {
    if (board && Array.isArray(board._powerUpRegions) && regionObj) {
      const idx = board._powerUpRegions.indexOf(regionObj);
      if (idx >= 0) board._powerUpRegions.splice(idx, 1);
    }
    if (this.m_powerUpRegion === regionObj) {
      this.m_powerUpRegion = null;
    }
    return 1;
  }

  // sub_14658c0 @ 0x14658c0: query BoardEntities inside BoardRegionPowerUp and invoke visitor callback
  queryBoardEntitiesInsideBoardRegionPowerUp(regionObj, entityKind, visitorFn) {
    if (!regionObj || typeof visitorFn !== "function") return 0;
    const b = regionObj.board || this.getActiveBoard();
    if (!b) return 0;
    const gr = regionObj.gridRect || { mX: 0, mY: 0, mWidth: 10, mHeight: 10 };
    const minC = Number(gr.mX ?? 0);
    const minR = Number(gr.mY ?? 0);
    const maxC = minC + Number(gr.mWidth ?? 10);
    const maxR = minR + Number(gr.mHeight ?? 10);
    const list = entityKind === 1 ? (b.plants || []) : (b.zombies || []);
    let count = 0;
    for (const ent of list) {
      if (!ent || ent === this.m_plant || ent.hp <= 0) continue;
      if (entityKind === 1 && (ent.col < minC || ent.col >= maxC || ent.row < minR || ent.row >= maxR)) {
        continue;
      }
      visitorFn(ent, b);
      count++;
    }
    return count;
  }

  // sub_1273244 @ 0x1273244: despawn and destroy Plant entity once mint lifetime finishes
  destroyOwningPlant(plant, _deathFlags = 0, board = null) {
    if (!plant) return 0;
    const b = this.getActiveBoard(board);
    plant.hp = 0;
    plant._mintExpired = true;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  }

  _getCurrentTime(board = null) {
    const b = this.getActiveBoard(board);
    if (b && typeof b.time === "number") return b.time;
    return Number(this._localClock || 0);
  }

  // vfunc_7 @ 0xf58b90 — InitPlantFramework
  initPlantFramework(board = null) {
    const res = this.vfunc_124(10, board);
    this.f32_2c = 3.4028235e38;
    return res;
  }

  // vfunc_31 @ 0xf58bc4 — StopPlantLoopingAudio
  stopPlantLoopingAudio() {}

  // vfunc_36 @ 0xf58bc8 — UpdatePlantAbility
  // When in active loop state (11) and TimeMgr::m_curTime exceeds m_activeEndTime (+0x2c), enters outro state (12).
  updatePlantAbility(board = null) {
    if (this.i32_28 === 11) {
      const curTime = this._getCurrentTime(board);
      if (curTime > this.f32_2c) {
        return this.vfunc_124(12, board);
      }
    }
    return this;
  }

  // vfunc_40 @ 0x1020468 — IsInstantOrSingleUsePlant
  isInstantOrSingleUsePlant() {
    return 0;
  }

  // vfunc_60 @ 0x1020470 — CanBeTargetedByZombieEat
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x1020478 — CanBeDamagedByZombies
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_76 @ 0x1020480 — CanFireWeaponAction
  canFireWeaponAction() {
    return 1;
  }

  // vfunc_81 @ 0x1020488 — IsPlantIncapacitated
  isPlantIncapacitated() {}

  // vfunc_86 @ 0xf59884 — OnPlantAnimEvent
  // Handles "use_action": triggers 0.75s BoardFlashColor flash (sub_f5958c -> sub_153bb9c -> sub_ce4d8c -> sub_aba7e8) and invokes vfunc_123.
  onPlantAnimEvent(eventName, board = null) {
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const b = this.getActiveBoard(board);
    if (this.u8_24 !== 0) {
      const props = this.resolveResolveEmpowermintPropsPlant(b);
      const flashCopy = this.resolveBbCopyRGBA(props.BoardFlashColor);
      this.resolveTriggerBoardFull(b, props.BoardFlashColor, flashCopy, 0.75);
    }
    this.vfunc_123(b);
    this.u8_24 = 0;
    return 1;
  }

  // vfunc_87 @ 0x102048c — IsPlantUntargetableLow
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xf59d3c — SyncPlantAnimRigClips / OnAnimStoppedCallback
  // Advances intro (10) -> active loop (11), or destroys expired mint on outro (12) completion via sub_1273244.
  syncPlantAnimRigClips(_clipName = "", board = null) {
    if (this.i32_28 !== 12) {
      if (this.i32_28 !== 10) {
        return this;
      }
      return this.vfunc_124(11, board);
    }
    return this.destroyOwningPlant(this.m_plant, 0, board);
  }

  // vfunc_117 @ 0x1020494 — CanReceiveExternalBuff
  vfunc_117() {
    return 0;
  }

  // vfunc_121 @ 0x102049c — OnEmpowermintActivated
  vfunc_121() {}

  // vfunc_122 @ 0x10204a0 — OnEmpowermintDeactivated
  vfunc_122() {}

  // vfunc_123 @ 0x10204a4 — OnEmpowermintUseAction
  vfunc_123() {}

  // vfunc_124 @ 0xf58c68 — SetEmpowermintState
  // Manages state 10 (intro on PlantAnimRig_Empowermint with onAnimStoppedCallback), state 11 (BoardRegionPowerUp sub_f59348, HealPlants, PlantfoodPlants, PlantLifetime), and state 12 (remove region sub_aae00c, play outro sub_f596a0, clear glow sub_127c360).
  vfunc_124(nextState, board = null) {
    const st = Number(nextState) | 0;
    this.i32_28 = st;
    const b = this.getActiveBoard(board);
    const rig = (this.m_plant && typeof this.m_plant.ensureAnimRig === "function") ? this.m_plant.ensureAnimRig() : {};

    if (st === 10) {
      const selfRef = this.wrapWeakPtr();
      const delegate = this.bindAnimCallbackDelegate(selfRef, "onAnimStoppedCallback");
      return this.resolvePlayIntroClip(rig, delegate);
    }
    if (st === 11) {
      this.resolveRegisterBoardRegionPowerUpAcross(b);
      const props = this.resolveResolveEmpowermintPropsPlant(b);
      if (props.HealPlants) {
        this.vfunc_125(b);
      }
      if (props.PlantfoodPlants) {
        this.vfunc_126(b);
      }
      this.vfunc_121(b);
      this.f32_2c = this._getCurrentTime(b) + Number(props.PlantLifetime ?? 30.0);
      if (rig) {
        rig.m_rigClass = "PlantAnimRig_Empowermint";
        rig.m_clipName = "loop";
      }
      if (this.m_plant) this.m_plant._mintAnimClip = "loop";
      return 1;
    }
    if (st === 12) {
      this.resolveRemoveBoardRegionPowerUpBoard(b, this.m_powerUpRegion);
      const selfRef = this.wrapWeakPtr();
      const delegate = this.bindAnimCallbackDelegate(selfRef, "onAnimStoppedCallback");
      this.resolvePlayOutroClip(rig, delegate);
      const mintName = (this.m_plant && (this.m_plant.typeName || this.m_plant.id)) || "";
      this.resolveAttachOrPlay(this.m_plant, 0, mintName);
      this.vfunc_122(b);
      return 1;
    }
    return this;
  }

  // vfunc_125 @ 0xf599e4 — HealAffectedPlants
  // Iterates plants in m_powerUpRegion via sub_14658c0 and restores full hitpoints on boosted family plants.
  vfunc_125(_board = null) {
    return this.queryBoardEntitiesInsideBoardRegionPowerUp(this.m_powerUpRegion, 1, (plant) => {
      if (typeof plant.maxHp === "number" && plant.maxHp > 0) {
        plant.hp = Math.max(Number(plant.hp || 0), plant.maxHp);
      }
    });
  }

  // vfunc_126 @ 0xf59b90 — PlantfoodAffectedPlants
  // Iterates plants in m_powerUpRegion via sub_14658c0 and triggers Plant Food on boosted family plants.
  vfunc_126(board = null) {
    const b = this.getActiveBoard(board);
    return this.queryBoardEntitiesInsideBoardRegionPowerUp(this.m_powerUpRegion, 1, (plant) => {
      if (plant.isMint) return;
      if (b && typeof b._triggerPlantFood === "function") {
        b._triggerPlantFood(plant, true);
      }
    });
  }
}

export class EmpowermintProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.PlantLifetime = Number(objdata.PlantLifetime ?? 30.0); // +0x1c4
    this.PowerUpRegion = objdata.PowerUpRegion || { mX: 0, mY: 0, mWidth: 10, mHeight: 10 }; // +0x1c8
    this.HealPlants = Boolean(objdata.HealPlants ?? false); // +0x1d8
    this.PlantfoodPlants = Boolean(objdata.PlantfoodPlants ?? false); // +0x1d9
    this.BoardFlashColor = objdata.BoardFlashColor || { mRed: 0, mGreen: 0, mBlue: 0, mAlpha: 255 }; // +0x1dc
    this.GlowEffectColor = objdata.GlowEffectColor || { mRed: 0, mGreen: 0, mBlue: 0, mAlpha: 255 }; // +0x1ec
  }
}

RtClassRegistry.registerOopClass("EmpowermintProps", EmpowermintProps, "PlantPropertySheet");
RtClassRegistry.registerOopClass("PlantEmpowermint", PlantEmpowermint, "PlantFramework", PlantEmpowermint.binaryMetadata);
export default PlantEmpowermint;
