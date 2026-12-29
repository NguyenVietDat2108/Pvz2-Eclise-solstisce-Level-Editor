/**
 * PlantPowerLily.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerLily.
 * RTTI Inheritance: PlantPowerLily -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24624a8 (121 virtual slots)
 * Bound Solstice Entities: powerlily_actual
 */
import { nativePlantRegularCooldownBounds, nativePlantResampleLaunch, finishNativePlantFood } from "./PlantConditionTracker.mjs";
import { selectPlantCooldownAction } from "./PlantCombatQueries.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const POWERLILY_ANIM_DUR_SEC = 84.0 / 30.0;
const POWERLILY_USE_ACTION_SEC = 18.0 / 30.0;
const POWERLILY_PF_DUR_SEC = 93.0 / 30.0;
const POWERLILY_PF_SPECIAL_SEC = 27.0 / 30.0;

function cppResolvePowerLilyActions(fw, board, profArg, tierPropsArg) {
  const p = fw && (fw.m_plant || fw.plant);
  if (p && Array.isArray(p.actions) && p.actions.length > 0) return p.actions;
  if (profArg && Array.isArray(profArg.actions) && profArg.actions.length > 0) return profArg.actions;
  const tp = tierPropsArg ||
    (profArg && profArg.tierProps) ||
    (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) ||
    (p && p.obb && p.obb.props && p.obb.props.objdata) ||
    {};
  if (Array.isArray(tp.Actions) && tp.Actions.length > 0) return tp.Actions;
  return [
    { Type: "sun", CooldownTimeMin: 0, CooldownTimeMax: 0, SpawnOffset: { x: 0, y: -60 } },
    { Type: "special", SpawnOffset: { x: -20, y: -60 } },
    { Type: "special", SpawnOffset: { x: 20, y: -60 } },
  ];
}

// sub_aa4180 (0xaa4180) / sub_aa3bc0 (0xaa3bc0): spawn "plantfood" collectable at (m_plant.x + SpawnOffset.x, m_plant.z - SpawnOffset.y)
function cppSpawnPowerLilyPlantFoodDrop(fw, board, spawnOffset) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p) return null;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const bpxY = cellH / 76.0;

  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRowPos + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const offX = Number((spawnOffset && spawnOffset.x) ?? 0);
  const offY = Number((spawnOffset && spawnOffset.y) ?? -60);

  if (typeof board._spawnPfDrop === "function") {
    return board._spawnPfDrop(footX + offX * boardToPx, footY + offY * bpxY);
  }
  if (typeof board.spawnPlantFoodCollectable === "function") {
    return board.spawnPlantFoodCollectable(footX + offX * boardToPx, footY + offY * bpxY);
  }
  return null;
}

// sub_1273244 (0x1273244): remove Power Lily from board upon normal animation or Plant Food completion
function cppRemovePowerLilyFromBoard(fw, board) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!p) return 0;
  p.isDead = true;
  const b = board || p.m_board;
  if (b && Array.isArray(b.plants)) {
    const idx = b.plants.indexOf(p);
    if (idx !== -1) b.plants.splice(idx, 1);
  }
  return 0;
}

export class PlantPowerLily extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24624a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPowerLily", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["powerlily_actual"],
    referencedClipsAndEvents: ["plantfood", "PlantAnimRig_PowerLily", "onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantPowerLily") {
    super(plantEntity, className);
  }

  // PlantPowerLily::vfunc_7 @ 0xed4f50
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    if (this.m_cppInitialized) return;
    this.m_cppInitialized = true;
    // 0xed4f50 / sub_ed4ce0 (0xed4ce0): zeroes u16_10 (m_spawningPlantFood = 0, m_spawnedPlantFood = 0)
    this.m_spawningPlantFood = 0;
    this.m_spawnedPlantFood = 0;
    this.m_lastStepBoardTime = -1;
    const p = this.m_plant || this.plant;
    if (p) {
      let animDur = POWERLILY_ANIM_DUR_SEC;
      let fireAt = POWERLILY_USE_ACTION_SEC;
      if (board && typeof board._getPam === "function") {
        const pam = board._getPam("plant", p.id);
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        if (rigApi && pam && pam.clips && pam.clips.animation) {
          if (typeof rigApi.getClipDuration === "function") {
            animDur = rigApi.getClipDuration(pam, "animation", POWERLILY_ANIM_DUR_SEC);
          }
          if (typeof rigApi.getClipEventTime === "function") {
            fireAt = rigApi.getClipEventTime(pam, "animation", ["use_action"], POWERLILY_USE_ACTION_SEC);
          }
        }
      }
      p._powerLilyState = {
        elapsed: 0,
        dur: animDur,
        spawnAt: fireAt,
        spawnedPf: false,
      };
      p.canPlantfood = Boolean(this.isInstantOrSingleUsePlant());
    }
  }

  // PlantPowerLily::vfunc_9 @ 0xed4f58
  onPlantAddedToBoard(_board = null, prof = null, _tierProps = null) {
    // 0xed4f58: copies m_plant+0x90 (CooldownTimeMin/Max) into m_plant+0x88 (InitialMinCooldownTime = {0, 0})
    const p = this.m_plant || this.plant;
    const action=selectPlantCooldownAction(p?.actions??prof?.actions);
    const [lo,hi]=nativePlantRegularCooldownBounds(action);
    this.m_initialCooldownMin=lo;this.m_initialCooldownMax=hi;
    if(p&&_board&&!this._nativeInitialTimerSet){
      this._nativeInitialTimerSet=true;
      p.m_nextActionTime=Math.fround(Math.fround(_board.time??0)+nativePlantResampleLaunch(_board,p,lo,hi));
    }
  }

  // PlantPowerLily::vfunc_16 @ 0xed53e4
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xed53e4: iterates PowerLilyProps.Actions (stride 120); for each Type == 3 ("special") spawns "plantfood" via sub_aa4180 (0xaa4180)
    const actions = cppResolvePowerLilyActions(this, board, prof, tierProps);
    for (let i = 0; i < actions.length; i++) {
      const act = actions[i];
      if (!act) continue;
      const t = String(act.Type || "").toLowerCase();
      if (t === "special" || act.Type === 3) {
        cppSpawnPowerLilyPlantFoodDrop(this, board, act.SpawnOffset || { x: 0, y: -60 });
      }
    }
    this.m_spawnedPlantFood = 1;
    return 1;
  }

  // PlantPowerLily::vfunc_36 @ 0xed4f68
  updatePlantAbility(board = null, dt = 0) {
    const p = this.m_plant || this.plant;
    if (!p || !board) return 0;
    // Defer to Plant Food state while base Plant Food (0x7c8834) is playing "plantfood"
    if ((p.pfTimer || 0) > 0) return 0;

    const curTime = typeof board.time === "number" ? board.time : -1;
    if (curTime >= 0 && this.m_lastStepBoardTime === curTime) return 1;
    this.m_lastStepBoardTime = curTime;

    // 0xed4f68: checks board active gameplay via sub_ab5ab4 (0xab5ab4), sets m_spawningPlantFood = 1, plays "animation" via sub_ed51c4 (0xed51c4)
    if (this.m_spawningPlantFood === undefined) {
      this.initPlantFramework(board);
      this.onPlantAddedToBoard(board);
    }
    if (!p._powerLilyState) {
      p._powerLilyState = {
        elapsed: 0,
        dur: POWERLILY_ANIM_DUR_SEC,
        spawnAt: POWERLILY_USE_ACTION_SEC,
        spawnedPf: Boolean(this.m_spawnedPlantFood),
      };
    }
    const plSt = p._powerLilyState;
    if (this.m_spawningPlantFood === 0) {
      const nextActionTime = Number(p.m_nextActionTime ?? 0);
      if(curTime>nextActionTime){
        // Raw 0xed4fe4 strict timestamp, 0xed5004 gameplay guard, and
        // 0xed5130 regular schedule on every elapsed deadline.
        const playing=board.mode==="battle"&&(board.battlePhase===undefined||board.battlePhase==="playing");
        if(playing){
          this.m_spawningPlantFood=1;
          p.canPlantfood=Boolean(this.isInstantOrSingleUsePlant());
        }
        const [lo,hi]=nativePlantRegularCooldownBounds(selectPlantCooldownAction(p.actions));
        p.m_nextActionTime=Math.fround(Math.fround(curTime)+nativePlantResampleLaunch(board,p,lo,hi));
      }
    }

    if (this.m_spawningPlantFood !== 0) {
      plSt.elapsed = (plSt.elapsed || 0) + dt;
      // POPANIM_PLANT_POWERLILY "animation" (84f) frame 18 (0.600s) "use_action" -> canFireWeaponAction (0xed53d4) & produceScheduledSunOutput (0xed5688)
      if (!plSt.spawnedPf && plSt.elapsed >= (plSt.spawnAt || POWERLILY_USE_ACTION_SEC)) {
        if (this.canFireWeaponAction()) {
          const actions = cppResolvePowerLilyActions(this, board, null, null);
          const sunAct = actions.find((a) => a && String(a.Type || "").toLowerCase() === "sun") || actions[0] || { SpawnOffset: { x: 0, y: -60 } };
          this.produceScheduledSunOutput(sunAct, board);
        }
        plSt.spawnedPf = true;
      }
      // POPANIM_PLANT_POWERLILY "animation" end at frame 84 (2.800s) -> onAnimStoppedCallback -> syncPlantAnimRigClips (0xed57a4)
      if (plSt.elapsed >= (plSt.dur || POWERLILY_ANIM_DUR_SEC)) {
        this.syncPlantAnimRigClips("animation", board);
      }
    }
    return 1;
  }

  // PlantPowerLily::vfunc_40 @ 0xed5764
  isInstantOrSingleUsePlant() {
    // 0xed5764: returns (this->u8_10 == 0) (Plant Food allowed before m_spawningPlantFood begins)
    return Number((this.m_spawningPlantFood || 0) === 0);
  }

  // PlantPowerLily::vfunc_41 @ 0xed5774
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xed5774 -> base activatePlantFood (0x7c8834): play "plantfood" (93f = 3.100s), fire "use_special" at frame 27 (0.900s) -> setupPlantAnimRig (0xed53e4)
    const p = this.m_plant || this.plant;
    if (!p || !board) return 0;
    let pfDur = POWERLILY_PF_DUR_SEC;
    let specialAt = POWERLILY_PF_SPECIAL_SEC;
    if (typeof board._getPam === "function") {
      const pam = board._getPam("plant", p.id);
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      if (rigApi && pam && pam.clips && pam.clips.plantfood) {
        if (typeof rigApi.getClipDuration === "function") {
          pfDur = rigApi.getClipDuration(pam, "plantfood", POWERLILY_PF_DUR_SEC);
        }
        if (typeof rigApi.getClipEventTime === "function") {
          specialAt = rigApi.getClipEventTime(pam, "plantfood", ["use_special"], POWERLILY_PF_SPECIAL_SEC);
        }
      }
    }
    p._powerLilyState = null;
    p.canPlantfood = false;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: Math.max(0.05, specialAt),
        fn: () => {
          if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
          this.setupPlantAnimRig(board, prof, tierProps);
        },
      });
      board.pendingAmbushActions.push({
        rem: Math.max(0.1, pfDur),
        fn: () => {
          if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
          this.onPlantFoodEnded(board);
        },
      });
    }
    return 1;
  }

  // PlantPowerLily::vfunc_42 @ 0xed5778
  onPlantFoodEnded(board = null) {
    // 0xed5778: base onPlantFoodEnded (0x7c8cc4) then sub_1273244(m_plant, 0x800000000, 0) (0x1273244)
    const p = this.m_plant || this.plant;
    if (p) {
      const b=board??p.m_board;
      p.pfTimer = 0;
      p._pfClipSeq = null;
      if(b)finishNativePlantFood(b,p,b._h4_getPlantTierProps?.(p)??{},selectPlantCooldownAction(p.actions));
    }
    return cppRemovePowerLilyFromBoard(this, board);
  }

  // PlantPowerLily::vfunc_60 @ 0x101af24
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantPowerLily::vfunc_61 @ 0x101af2c
  canBeDamagedByZombies() {
    return 0;
  }

  // PlantPowerLily::vfunc_69 @ 0xed5688
  produceScheduledSunOutput(actionEntry = null, board = null) {
    // 0xed5688: spawns 1 "plantfood" collectable via sub_aa4180 (0xaa4180) at Actions[0].SpawnOffset ({0, -60}) and sets u8_11 = 1
    const p = this.m_plant || this.plant;
    const b = board || (p && p.m_board) || null;
    const so = (actionEntry && actionEntry.SpawnOffset) || { x: 0, y: -60 };
    const spawned = cppSpawnPowerLilyPlantFoodDrop(this, b, so);
    this.m_spawnedPlantFood = 1;
    return spawned;
  }

  // PlantPowerLily::vfunc_76 @ 0xed53d4
  canFireWeaponAction() {
    // 0xed53d4: returns (this->u8_11 == 0)
    return Number((this.m_spawnedPlantFood || 0) === 0);
  }

  // PlantPowerLily::vfunc_81 @ 0x101af34
  isPlantIncapacitated() {
    // 0x101af34: 1-instruction ret no-op
  }

  // PlantPowerLily::vfunc_87 @ 0x101af38
  isPlantUntargetableLow() {
    return 1;
  }

  // PlantPowerLily::vfunc_96 @ 0xed57a4
  syncPlantAnimRigClips(_clipName = "", board = null) {
    // 0xed57a4: sub_1273244(this->m_plant, 0x800000000, 0) (0x1273244)
    return cppRemovePowerLilyFromBoard(this, board);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPowerLily } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
