/**
 * ZombieEightiesMC.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesMC.
 * RTTI Inheritance: ZombieEightiesMC -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d1b20 (207 virtual slots; 8 own gameplay virtual overrides)
 * Bound Rig Class: ZombieAnimRig_EightiesMC (vtable 0x23ed338, 67 virtual slots)
 * Bound Solstice Entities: eighties_mc, eighties_mc_8bit, eighties_mc_template
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { Zombie } from "./Zombie.mjs";

const STATE_MC_JAM_ATTACK = 16; // ZS_JamAttack (sub_b35180, 0xb35180)
const MC_ATTACK_JAM_CLIP = "attack_jam";
const MC_ATTACK_JAM_DURATION = 70.0 / 30.0;
const MC_USE_ACTION_FRAME = 31;
const MC_USE_ACTION_TIME = 31.0 / 30.0;

// sub_b35d40 (0xb35d40): dynamic cast zombie +0x440 PropertySheet to ZombieEightiesMCProps
function getMcProps(z) {
  const p = typeof z.cppProps === "function" ? z.cppProps() : null;
  if (p && Object.keys(p).length > 0) return p;
  const raw = z.obb && z.obb.props && z.obb.props.objdata ? z.obb.props.objdata : null;
  return raw || {};
}

// sub_c4fdc8 (0xc4fdc8): refresh current state's locomotion clip when m_isJamming changes
function refreshMcRigJamFlag(z, isJamming) {
  const flag = Boolean(isJamming);
  if (z.m_animRig) {
    z.m_animRig.m_isJamming = flag;
  }
  z._mcRigJamming = flag;
}

// Synchronize m_isMyJamOn (+0x448) with board.activeJam / zombie.jamActive
function syncMcJamState(z, board) {
  if (board && !z.m_board) {
    Object.defineProperty(z, "m_board", {
      value: board,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  const b = board || z.m_board;
  const myJamStyle = z.onJamChanged();
  let wantJam = Boolean(z.jamActive);
  if (b) {
    const boardJam = String(b.activeJam || b.currentJam || b.jamStyle || "").trim();
    if (boardJam) {
      wantJam =
        boardJam !== "none" &&
        boardJam !== "jam_none" &&
        boardJam.toLowerCase() === myJamStyle.toLowerCase();
    }
  }
  if (!z._mcJamSyncedOnce || wantJam !== Boolean(z.m_isMyJamOn)) {
    z._mcJamSyncedOnce = true;
    if (wantJam) {
      z.isJamActive();
    } else {
      z.getJamSpeedMultiplier();
    }
  }
  return Boolean(z.m_isMyJamOn);
}

// sub_c4d4cc (0xc4d4cc): grid column < 9 check before initiating ZS_JamAttack on the lawn
function isMcInsideLawnColumns(z, board) {
  const b = board || z.m_board;
  if (!b) return true;
  if (typeof b._screenToBoardX === "function") {
    const bx = Number(b._screenToBoardX(z.x));
    const gridCol = Math.floor((bx - 200.0) / 64.0);
    return gridCol < 9;
  }
  const lawnX = Number(b.LAWN_X || 200);
  const cellW = Number(b.CELL_W || 80);
  return Math.floor((Number(z.x || 0) - lawnX) / cellW) < 9;
}

// PlantGroup::vfunc_45 > 1 check in sub_b35984 (0xb35984): exclude ground (0) and low (1) height plants
function isGroundOrLowPlantForMc(plant, board) {
  const b = board || z.m_board;
  const meta = b && typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(plant) : null;
  const fw = (meta && meta.frameworkChain) || plant.frameworkChain || [];
  const pProps =
    b && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(plant) : {};
  const hLow = String((pProps && pProps.Height) || (meta && meta.height) || "").toLowerCase();
  const pid = String(plant.id || "").toLowerCase();
  const hasExact = (cls) =>
    b && typeof b._h4_hasExact === "function" ? b._h4_hasExact(fw, cls) : fw.includes(cls);
  return (
    hLow === "ground" ||
    hLow === "low" ||
    pid === "puffshroom" ||
    pid === "sunshroom" ||
    pid === "shadowshroom" ||
    hasExact("PlantSpikeweed") ||
    hasExact("PlantSpikerock") ||
    hasExact("PlantIceweed") ||
    hasExact("PlantPotatomine") ||
    hasExact("PlantTeleportatoMine") ||
    hasExact("PlantEscapeRoot") ||
    hasExact("PlantIceburg") ||
    hasExact("PlantStallia") ||
    hasExact("PlantSpringbean") ||
    hasExact("PlantLavaGuava") ||
    hasExact("PlantSolarSage") ||
    hasExact("PlantOlivePit") ||
    hasExact("PlantLilyPad")
  );
}

// sub_b35b5c (0xb35b5c) & sub_b35984 (0xb35984): circular JamAttackRadius * scale target query
function findMcJamAttackTargets(z, board) {
  const b = board || z.m_board;
  if (!b) return [];
  const props = getMcProps(z);
  const baseRadius = Math.max(0.0, Number(props.JamAttackRadius ?? 100.0));
  const scale = Math.max(0.1, Number(z.scale || 1.0));
  const radiusBu = baseRadius * scale;
  if (!(radiusBu > 0.0)) return [];

  const zBx =
    typeof b._screenToBoardX === "function"
      ? Number(b._screenToBoardX(z.x))
      : 200.0 + ((Number(z.x || 0) - Number(b.LAWN_X || 200)) / Number(b.CELL_W || 80)) * 64.0;
  const zBy = 222.0 + Number(z.row || 0) * 76.0;
  const results = [];

  // 1) PlantGroup targets when MC is on the zombie team (sub_c41b7c, !sub_13387d4, vfunc_45 > 1)
  if (!z.hypnotized && Array.isArray(b.plants)) {
    for (let i = 0; i < b.plants.length; i++) {
      const mp = b.plants[i];
      if (!mp || !(Number(mp.hp) > 0) || mp.isPad) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(mp)) continue;
      if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(mp)) continue;
      // sub_13387d4 (0x13387d4): exclude Plant-Fooded / invulnerable plants
      if (mp.invulnerable || mp.isMint || Number(mp.pfTimer || 0) > 0) continue;
      if (isGroundOrLowPlantForMc(mp, b)) continue;
      const pBx =
        mp.worldX != null && typeof b._screenToBoardX === "function"
          ? Number(b._screenToBoardX(mp.worldX))
          : 232.0 + Number(mp.col || 0) * 64.0;
      const pBy = 222.0 + Number(mp.row || 0) * 76.0;
      if (Math.hypot(pBx - zBx, pBy - zBy) <= radiusBu) {
        results.push({ kind: "plant", entity: mp });
      }
    }
  }

  // 2) Opposing GridItem targets excluding GridItemZombiePotion (sub_8051ec, vfunc_53, !sub_d82204)
  if (Array.isArray(b.gridItems)) {
    for (let i = 0; i < b.gridItems.length; i++) {
      const gi = b.gridItems[i];
      if (!gi || !(Number(gi.hp) > 0)) continue;
      const giType = String(gi.gridType || gi.type || gi.id || "").toLowerCase();
      if (giType.includes("potion")) continue;
      const giIsZombieOwned = Boolean(gi.zombieTeam || gi.isZombieGridItem);
      const opposingTeam = z.hypnotized ? giIsZombieOwned : Boolean(gi.plantTeam);
      if (!opposingTeam) continue;
      const gBx = 232.0 + Number(gi.col || 0) * 64.0;
      const gBy = 222.0 + Number(gi.row || 0) * 76.0;
      if (Math.hypot(gBx - zBx, gBy - zBy) <= radiusBu) {
        results.push({ kind: "gridItem", entity: gi });
      }
    }
  }

  return results;
}

// Transition helper for ZombieEightiesMC state 16 (ZS_JamAttack)
function transitionMcState(z, nextState) {
  const prev = typeof z.cppState === "function" ? z.cppState() : Number(z.m_cppState ?? ZOMBIE_STATE.WALK);
  if (prev === nextState) return true;
  if (prev === STATE_MC_JAM_ATTACK) {
    z.exitStateJamAttack();
  }
  z.m_cppState = nextState;
  z.m_cppStateTime = 0;
  if (nextState === STATE_MC_JAM_ATTACK) {
    z.enterStateJamAttack();
  }
  return true;
}

// sub_b358e4 (0xb358e4): reflected callback onAttackJamAnimComplete
function handleMcAttackJamAnimComplete(z) {
  z._mcUseActionFiredInSwing = false;
  if (
    z.m_isMyJamOn &&
    isMcInsideLawnColumns(z, z.m_board) &&
    findMcJamAttackTargets(z, z.m_board).length > 0
  ) {
    z.m_cppState = STATE_MC_JAM_ATTACK;
    z.m_cppStateTime = 0;
    z.enterStateJamAttack();
    return;
  }
  transitionMcState(z, ZOMBIE_STATE.WALK);
}

export class ZombieEightiesMC extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d1b20",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieEightiesMC",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["eighties_mc", "eighties_mc_8bit", "eighties_mc_template"],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "idle_jam",
      "walk_jam",
      "attack_jam",
      "die",
      "particles",
    ],
  });

  // Binary layer & clip tables from ZombieAnimRig_EightiesMC (vtable 0x23ed338, 67 virtual slots):
  //   ZombieAnimRig_EightiesMC::vfunc_55 (0xb36964) -> head drop layers ["zombie_skull", "zombie_jaw", "mic_cord"]
  //   ZombieAnimRig_EightiesMC::vfunc_56 (0xb36ad0) -> arm drop layers ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02"]
  //   ZombieAnimRig_EightiesMC::vfunc_58 (0xb36c90) -> "idle_jam" when m_isJamming else "idle"
  //   ZombieAnimRig_EightiesMC::vfunc_59 (0xb36c38) -> "walk_jam" when m_isJamming else "walk"
  static animRigMetadata = Object.freeze({
    rigClass: "ZombieAnimRig_EightiesMC",
    vtableAddress: "0x23ed338",
    virtualSlotCount: 67,
    headDropLayers: Object.freeze(["zombie_skull", "zombie_jaw", "mic_cord"]),
    armDropLayers: Object.freeze([
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
    ]),
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieEightiesMC",
    });
    // +0x448 u8_448 (m_isMyJamOn)
    this.m_isMyJamOn = false;
    this._mcUseActionFiredInSwing = false;
  }

  // ZombieEightiesMC::vfunc_64 @ 0xb357d0
  isJamActive() {
    this.m_isMyJamOn = true;
    this.jamActive = true;
    refreshMcRigJamFlag(this, true);
    return true;
  }

  // ZombieEightiesMC::vfunc_65 @ 0xb3580c
  getJamSpeedMultiplier() {
    this.m_isMyJamOn = false;
    this.jamActive = false;
    refreshMcRigJamFlag(this, false);
    return 1.0;
  }

  // ZombieEightiesMC::vfunc_66 @ 0xb36484
  onJamChanged(activeJam = undefined) {
    const props = getMcProps(this);
    const jamStyle = String(props.JamStyle || this.jamStyle || "jam_rap");
    if (typeof activeJam === "string") {
      if (
        activeJam.trim() &&
        activeJam !== "none" &&
        activeJam !== "jam_none" &&
        activeJam.trim().toLowerCase() === jamStyle.toLowerCase()
      ) {
        this.isJamActive();
      } else {
        this.getJamSpeedMultiplier();
      }
    }
    return jamStyle;
  }

  // ZombieEightiesMC::vfunc_124 @ 0xb35840
  updateStateWalk() {
    if (this.m_isMyJamOn && isMcInsideLawnColumns(this, this.m_board)) {
      const targets = findMcJamAttackTargets(this, this.m_board);
      if (targets.length > 0) {
        transitionMcState(this, STATE_MC_JAM_ATTACK);
        return true;
      }
    }
    return false;
  }

  // ZombieEightiesMC::vfunc_170 @ 0xb36234
  onPopAnimEvent(_frame, eventName) {
    const inJamAttackState =
      Number(this.m_cppState) === STATE_MC_JAM_ATTACK ||
      (this.smashClip === MC_ATTACK_JAM_CLIP && Number(this.smashTimer || 0) > 0);
    if (!inJamAttackState) return false;
    if (String(eventName || "") !== "use_action") return false;

    const b = this.m_board;
    const props = getMcProps(this);
    const dmg = Math.max(0, Math.trunc(Number(props.JamAttackDamage ?? 600)));
    const targets = findMcJamAttackTargets(this, b);
    for (let i = 0; i < targets.length; i++) {
      const t = targets[i];
      if (!t || !t.entity || !(Number(t.entity.hp) > 0)) continue;
      if (t.kind === "plant" && b && typeof b._damagePlantFromEat === "function") {
        b._damagePlantFromEat(this, t.entity, dmg);
      } else {
        t.entity.hp = Math.max(0, Number(t.entity.hp || 0) - dmg);
      }
    }
    return true;
  }

  // ZombieEightiesMC::vfunc_204 @ 0xb35e9c
  enterStateJamAttack() {
    this._mcUseActionFiredInSwing = false;
    const b = this.m_board;
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.eating = false;
      this.cppPlayAnim(MC_ATTACK_JAM_CLIP, "once", () => {
        handleMcAttackJamAnimComplete(this);
      });
      return true;
    }
    if (b) {
      const mcPam = typeof b._getPam === "function" ? b._getPam("zombie", this.id) : null;
      const mcRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const mcDur =
        mcRig && mcPam && typeof mcRig.getClipDuration === "function"
          ? mcRig.getClipDuration(mcPam, MC_ATTACK_JAM_CLIP, MC_ATTACK_JAM_DURATION)
          : MC_ATTACK_JAM_DURATION;
      const mcEvt =
        mcRig && mcPam && typeof mcRig.getClipEventTime === "function"
          ? mcRig.getClipEventTime(mcPam, MC_ATTACK_JAM_CLIP, ["use_action"], MC_USE_ACTION_TIME)
          : MC_USE_ACTION_TIME;
      const fireSec = mcEvt > 0.05 ? mcEvt : MC_USE_ACTION_TIME;
      this.eating = false;
      this._gsActive = false;
      this.smashClip = MC_ATTACK_JAM_CLIP;
      this.smashTimer = Math.max(fireSec + 0.35, mcDur);
      this.smashElapsed = 0;
      this._pendingWindupAction = {
        kind: "mc_jam_spin",
        fireSec,
        fired: false,
      };
    }
    return true;
  }

  // ZombieEightiesMC::vfunc_205 @ 0xb361f0
  updateStateJamAttack() {}

  // ZombieEightiesMC::vfunc_206 @ 0xb361f4
  exitStateJamAttack() {}

  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", {
        value: board,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    syncMcJamState(this, board);
    if (Number(this.m_cppState) === STATE_MC_JAM_ATTACK) {
      if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
        transitionMcState(this, ZOMBIE_STATE.WALK);
        if (this._cppAnim) this.cppStopAnim();
        return false;
      }
      const sdt = dt * spdFactor;
      this.m_cppStateTime = Number(this.m_cppStateTime || 0) + sdt;
      this.cppAdvanceAnim(sdt);
      if (
        !this._mcUseActionFiredInSwing &&
        Number(this.m_cppStateTime || 0) >= MC_USE_ACTION_TIME
      ) {
        this._mcUseActionFiredInSwing = true;
        this.onPopAnimEvent(MC_USE_ACTION_FRAME, "use_action");
      }
      this.updateStateJamAttack();
      return true;
    }
    return super.cppStep(dt, spdFactor, board);
  }

  cppStepMcWalkDefault(board) {
    syncMcJamState(this, board);
    if ((this.smashTimer || 0) > 0) {
      return true;
    }
    if (Number(this.m_cppState) === STATE_MC_JAM_ATTACK) {
      transitionMcState(this, ZOMBIE_STATE.WALK);
    }
    return Boolean(this.updateStateWalk());
  }

  cppHandleMcPlantContactDefault(_targetPlant, board) {
    syncMcJamState(this, board);
    if ((this.smashTimer || 0) > 0) {
      return true;
    }
    if (Number(this.m_cppState) === STATE_MC_JAM_ATTACK) {
      transitionMcState(this, ZOMBIE_STATE.WALK);
    }
    return Boolean(this.updateStateWalk());
  }
}
