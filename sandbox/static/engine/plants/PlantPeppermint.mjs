/**
 * PlantPeppermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeppermint.
 * RTTI Inheritance: PlantPeppermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441320 (127 virtual slots)
 * Bound Solstice Entities: peppermint
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

const CPP_FLT_MAX = 3.4028235e38;
const PEPPERMINT_INTRO_SEC = 53.0 / 30.0;
const PEPPERMINT_OUTRO_SEC = 15.0 / 30.0;

// sub_f5c2dc (0xf5c2dc) / sub_f5ba0c (0xf5ba0c): resolve PeppermintProps (+0x1fc FireDuration, +0x200 FireDamageTick, +0x204 FireDamagePerTick)
function cppResolvePeppermintProps(fw, board, tierPropsArg) {
  const p = fw && (fw.m_plant || fw.plant);
  if (tierPropsArg && typeof tierPropsArg === "object") return tierPropsArg;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "peppermint").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppGetBoardTime(board, p) {
  if (board && typeof board.time === "number") return board.time;
  if (p && typeof p.mintLifeElapsed === "number") return p.mintLifeElapsed;
  return 0;
}

function cppResolvePamClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p || typeof board._getPam !== "function") return fallbackSec;
  const pam = board._getPam("plant", p.id);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

// sub_f5c804 (0xf5c804): spawn 5x9 EffectAnimRig_FirePeashooterFireSquare (0xec30d0) POPANIM_EFFECTS_FIREPEASHOOTER_FIRE staggered by col * 0.05s
function cppSpawnPeppermintFireSquares(fw, board, fireDurationSec) {
  if (!board) return;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE");
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const rows = shared ? Number(shared.ROWS || 5) : 5;
  const cols = shared ? Number(shared.COLS || 9) : 9;

  const spawned = [];
  if (Array.isArray(board.splats)) {
    for (let row = 0; row < rows; row++) {
      for (let col = 0; col < cols; col++) {
        // sub_f5c804 (0xf5c804): 600p board coords (134 + col * 64, 102 + row * 76), start delay col * 0.05f
        const boardX = gridToBoardX(col);
        const boardY = gridToBoardY(row);
        const fx = {
          pam: "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE",
          clip: "animation",
          x: lawnX + (col + 0.5) * cellW,
          y: lawnY + (row + plantCellY) * cellH,
          boardX,
          boardY,
          delay: col * 0.05,
          scale: 1.0,
          elapsed: 0,
          dur: Math.max(0.5, Number(fireDurationSec || 30.0)),
          _fixedDuration: true,
          _peppermintFireOwner: fw,
        };
        board.splats.push(fx);
        spawned.push(fx);
      }
    }
  }
  fw.m_fireSquareEffects = spawned;
}

// sub_f5bdbc (0xf5bdbc): mark active EffectAnimRig_FirePeashooterFireSquare instances stopped
function cppStopPeppermintFireSquares(fw, board) {
  const list = fw && fw.m_fireSquareEffects;
  if (Array.isArray(list) && list.length > 0) {
    for (let i = 0; i < list.length; i++) {
      const fx = list[i];
      if (!fx) continue;
      fx.elapsed = fx.dur;
      if (board && Array.isArray(board.splats)) {
        const idx = board.splats.indexOf(fx);
        if (idx !== -1) board.splats.splice(idx, 1);
      }
    }
    list.length = 0;
  }
}

// sub_f5c438 (0xf5c438): board-wide fire damage tick (0x7c7224, FireDamagePerTick, flags 0xa00 = BYPASS_SHIELD | FIRE)
function cppApplyPeppermintFireDamageTick(fw, board, fireDamagePerTick) {
  if (!board) return;
  const dmg = Number(fireDamagePerTick ?? 30);
  if (dmg <= 0) return;
  if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      board._damageZombie(z, dmg, true, [], true, {
        damageFlags: ["fire", "bypass_shield"],
      });
    }
  }
  const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
  if (Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g) continue;
      const gm = gridIdx && gridIdx.byId ? gridIdx.byId.get(String(g.id || "").toLowerCase()) : null;
      if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
        g.hp = Number(g.hp ?? 1) - dmg;
        if (g.hp <= 0 && typeof board._shatterIceBlockItem === "function") {
          board._shatterIceBlockItem(gi, true);
        }
      }
    }
  }
}

// Inherited Empower-mint heal callback (0xf599e4): heal Pepper-mint family plants when HealPlants (+0x1d8) is true on state 10 -> 11 transition (0xf58c68)
function cppHealPeppermintFamilyPlants(fw, board) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p || !Array.isArray(board.plants)) return;
  for (let i = 0; i < board.plants.length; i++) {
    const op = board.plants[i];
    if (!op || op === p || op.isMint) continue;
    const matches = typeof board._h2_plantMatchesMintFamily === "function"
      ? board._h2_plantMatchesMintFamily(op, "PlantPeppermint")
      : Boolean(op.burns);
    if (matches) {
      op.hp = op.maxHp;
    }
  }
}

export class PlantPeppermint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441320",
    virtualSlotCount: 127,
    rttiChain: ["PlantPeppermint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peppermint"],
    referencedClipsAndEvents: ["intro", "loop", "outro", "use_action"],
  });

  constructor(plantEntity, className = "PlantPeppermint") {
    super(plantEntity, className);
  }

  // PlantPeppermint::vfunc_7 @ 0xf5c0c8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    const p = this.m_plant || this.plant;
    const props = cppResolvePeppermintProps(this, board, tierProps || (prof && prof.tierProps));
    const curTime = cppGetBoardTime(board, p);
    // 0xf5c0c8: m_familyId (+0x10) = 8, m_fireActive (+0x40) = 0, m_fireEndTime (+0x38) = FLT_MAX, m_lastFireTickTime (+0x3c) = curTime
    this.m_familyId = 8;
    this.m_fireActive = false;
    this.m_fireEndTime = CPP_FLT_MAX;
    this.m_lastFireTickTime = curTime;
    // Enter Empower-mint state 10 (0xf58c68) -> play "intro" (53f = 1.767s), m_lifetimeEndTime (+0x2c) = FLT_MAX
    this.m_empowermintState = 10;
    this.m_lifetimeEndTime = CPP_FLT_MAX;
    this.m_spawnBoardTime = curTime;
    this.m_outroEndTime = CPP_FLT_MAX;
    this.m_fireSquareEffects = [];

    if (p) {
      const introDur = cppResolvePamClipDur(board, p, "intro", PEPPERMINT_INTRO_SEC);
      const loopDur = Math.max(0.5, Number(props.PlantLifetime ?? 30.0));
      const outroDur = cppResolvePamClipDur(board, p, "outro", PEPPERMINT_OUTRO_SEC);
      p.mintIntroDur = introDur;
      p.mintLoopDur = loopDur;
      p.mintOutroDur = outroDur;
      p.mintLifeElapsed = 0;
      p.mintLifeRem = introDur + loopDur + outroDur + 0.05;
    }

    // POPANIM_EMPOWERMINTS_PLANT_PEPPERMINT intro frame 0 PlaySample: Play_Plant_Peppermint_intro
    if (board && typeof board._playSfx === "function") {
      if (curTime > 0) {
        board._playSfx("Play_Plant_Peppermint_intro");
      } else if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: 0,
          fn: () => {
            if (p && Array.isArray(board.plants) && board.plants.includes(p)) {
              board._playSfx("Play_Plant_Peppermint_intro");
            }
          },
        });
      }
    }
    return 1;
  }

  // PlantPeppermint::vfunc_36 @ 0xf5c154
  updatePlantAbility(board = null, dt = 0, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!p) return 0;
    const curTime = cppGetBoardTime(board, p);
    if (curTime >= 0 && this.m_lastStepBoardTime === curTime) return 0;
    this.m_lastStepBoardTime = curTime;
    if (!this.m_cppInitialized) {
      this.initPlantFramework(board, null, tierProps);
      this.triggerEmpowermintWaveAction(board, null, tierProps);
    }
    const props = cppResolvePeppermintProps(this, board, tierProps);
    const fireDamageTick = Number(props.FireDamageTick ?? 30.0);
    const fireDamagePerTick = Number(props.FireDamagePerTick ?? 30.0);
    const plantLifetime = Math.max(0.5, Number(props.PlantLifetime ?? 30.0));

    p.mintIntroDur = cppResolvePamClipDur(board, p, "intro", p.mintIntroDur || PEPPERMINT_INTRO_SEC);
    p.mintLoopDur = plantLifetime;
    p.mintOutroDur = cppResolvePamClipDur(board, p, "outro", p.mintOutroDur || PEPPERMINT_OUTRO_SEC);

    // 0xf5c154..0xf5c258: active board fire expiry (0xf5bdbc) vs periodic tick (0xf5c438)
    if (this.m_fireActive) {
      if (curTime > this.m_fireEndTime) {
        cppStopPeppermintFireSquares(this, board);
        this.m_fireActive = false;
      } else if (curTime > this.m_lastFireTickTime + fireDamageTick) {
        this.m_lastFireTickTime = curTime;
        cppApplyPeppermintFireDamageTick(this, board, fireDamagePerTick);
      }
    }

    // Empower-mint clip stop transition (0xf59d3c) -> enter state 11 (0xf58c68) when intro finishes
    if (this.m_empowermintState === 10 && (p.mintLifeElapsed || 0) >= p.mintIntroDur) {
      this.m_empowermintState = 11;
      if (Boolean(props.HealPlants ?? true)) {
        cppHealPeppermintFamilyPlants(this, board);
      }
      this.m_lifetimeEndTime = curTime + plantLifetime;
    }

    // 0xf5c258..0xf5c2c8: state 11 (loop) -> enter state 12 (0xf58c68, outro) when curTime > m_lifetimeEndTime
    if (this.m_empowermintState === 11 && curTime > this.m_lifetimeEndTime) {
      this.m_empowermintState = 12;
      this.m_outroEndTime = curTime + p.mintOutroDur;
      // POPANIM_EMPOWERMINTS_PLANT_PEPPERMINT outro frame 0 PlaySample: Play_Plant_Peppermint_outro
      if (board && typeof board._playSfx === "function") {
        board._playSfx("Play_Plant_Peppermint_outro");
      }
    } else if (this.m_empowermintState === 12 && curTime >= this.m_outroEndTime) {
      // Empower-mint outro completion (0xf59d3c) -> sub_1273244 (0x1273244): destroy Empower-mint at end of outro
      cppStopPeppermintFireSquares(this, board);
      if (board && Array.isArray(board.plants)) {
        const idx = board.plants.indexOf(p);
        if (idx !== -1) board.plants.splice(idx, 1);
      }
    }
    return 0;
  }

  // PlantPeppermint::vfunc_123 @ 0xf5c740
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolvePeppermintProps(this, board, tierProps || (prof && prof.tierProps));
    const curTime = cppGetBoardTime(board, p);
    const fireDuration = Number(props.FireDuration ?? 30.0);
    // 0xf5c740 -> sub_f5c804 (0xf5c804): spawn 5x9 POPANIM_EFFECTS_FIREPEASHOOTER_FIRE squares across the lawn
    cppSpawnPeppermintFireSquares(this, board, fireDuration);
    this.m_fireEndTime = curTime + fireDuration;
    this.m_fireActive = true;
    this.m_lastFireTickTime = curTime;
    return props;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPeppermint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
