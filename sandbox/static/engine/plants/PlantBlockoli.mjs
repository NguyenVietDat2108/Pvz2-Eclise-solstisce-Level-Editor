/**
 * PlantBlockoli.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlockoli.
 * RTTI Inheritance: PlantBlockoli -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2486a48 (121 virtual slots)
 * Bound Solstice Entities: blockoli
 */
import { PlantFramework, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const BLOCKOLI_STATE_INIT = 10;
const BLOCKOLI_STATE_IDLE = 11;
const BLOCKOLI_STATE_ATTACK_START = 12;
const BLOCKOLI_STATE_ATTACK_LOOP = 13;
const BLOCKOLI_STATE_ATTACK_END = 14;
const BLOCKOLI_STATE_PF_ACTIVE = 15;
const BLOCKOLI_STATE_PF_SHIELD_START = 16;
const BLOCKOLI_STATE_PF_SHIELD_LOOP = 17;
const BLOCKOLI_STATE_PF_SHIELD_END = 18;
const BLOCKOLI_FLT_MAX = 3.4028235e38;

function cppGetPlant(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppGetViewport(board) {
  const sh = (typeof window !== "undefined" && window.PvZ2ApkShared) || board || {};
  const lawnX = Number(sh.LAWN_X ?? 457.0);
  const lawnY = Number(sh.LAWN_Y ?? 107.36);
  const cellW = Number(sh.CELL_W ?? 98.304);
  const cellH = Number(sh.CELL_H ?? 116.736);
  const bpx = Number(sh.BOARD_TO_PX || (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, bpx };
}

function cppEnsureBlockoliFields(fw) {
  if (!fw || fw._blockoliFieldsReady) return;
  fw._blockoliFieldsReady = true;
  if (typeof fw.m_state !== "number") fw.m_state = BLOCKOLI_STATE_INIT;
  if (typeof fw.m_clock !== "number") fw.m_clock = 0;
  if (typeof fw.m_smashCooldown !== "number") fw.m_smashCooldown = BLOCKOLI_FLT_MAX;
  if (!fw.m_shield || typeof fw.m_shield !== "object") fw.m_shield = { currentHp: 0, maxHp: 12000 };
  if (typeof fw.m_phaseRem !== "number") fw.m_phaseRem = 0;
  if (typeof fw.m_phaseElapsed !== "number") fw.m_phaseElapsed = 0;
  if (typeof fw.m_fireAtElapsed !== "number") fw.m_fireAtElapsed = 0;
  if (typeof fw.m_actionFired !== "boolean") fw.m_actionFired = false;
  if (typeof fw.m_pfActive !== "boolean") fw.m_pfActive = false;
  if (typeof fw.m_pfActionFired !== "boolean") fw.m_pfActionFired = false;
  if (typeof fw.m_pfStartDur !== "number") fw.m_pfStartDur = 22.0 / 30.0;
}

function cppStepPlantPamAudio(board, p) {
  if (!board || !p || typeof board._h5_stepPamPlaySampleEvents !== "function") return;
  if (typeof board._selectPlantClipAndTime === "function") {
    const sel = board._selectPlantClipAndTime(p);
    if (sel && sel.pam && sel.clip) {
      const vp = cppGetViewport(board);
      const px = p.worldX ?? (vp.lawnX + (Number(p.col || 0) + 0.5) * vp.cellW);
      board._h5_stepPamPlaySampleEvents(p, sel.pam, sel.clip, sel.t, px);
    }
  }
}

function cppResolveBlockoliProps(fw, board, prof, tierProps) {
  const p = cppGetPlant(fw);
  if (tierProps && typeof tierProps === "object") return tierProps;
  if (prof && prof.tierProps) return prof.tierProps;
  if (board && typeof board._h4_getPlantTierProps === "function" && p) {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  return (p && p.props) || {};
}

function cppResolveShieldMaxHp(props, prof) {
  // POWERS.json Shield12000 Health = 12000 (referenced by BlockoliDefault Powers.List[0].Props = "Shield12000")
  if (prof && Number(prof.shieldHealth) >= 12000) return Number(prof.shieldHealth);
  const pList = props && props.Powers && Array.isArray(props.Powers.List) ? props.Powers.List : [];
  for (let i = 0; i < pList.length; i++) {
    const entry = pList[i];
    if (entry && String(entry.Props || "") === "Shield12000") return 12000;
  }
  return Number((prof && prof.shieldHealth) || 12000);
}

function cppGetClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p) return fallbackSec;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && pam.clips && pam.clips[clipName] && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppSetPlantClip(board, p, clipName, fallbackDur) {
  const dur = cppGetClipDur(board, p, clipName, fallbackDur);
  p.attackClipKey = clipName;
  p.attackAnimTimer = dur;
  p.attackAnimElapsed = 0;
  return dur;
}

function cppIsFishermanEntity(entity, board) {
  // sub_ac61d8 (0xac61d8): RTTI check for ZombieBeachFisherman
  if (!entity) return false;
  const chain = Array.isArray(entity.classChain)
    ? entity.classChain
    : (board && typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(entity)?.classChain) || [];
  if (chain.includes("ZombieBeachFisherman")) return true;
  const low = `${entity.zombieClass || ""} ${entity.typeName || ""} ${entity.id || ""}`.toLowerCase();
  return low.includes("fisherman");
}

function cppBuildActionRect600p(p, props, actionIdx) {
  // PlantFramework::vfunc_75 (0x7c9038): action trigger rect in 600p board coordinates anchored at (boardX, boardY)
  const acts = (p && Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
  const act = acts[actionIdx] || {};
  const defRect = actionIdx === 1
    ? { mX: -90, mY: -125, mWidth: 190, mHeight: 220 }
    : { mX: 10, mY: -120, mWidth: 115, mHeight: 210 };
  const rr = act.RectTriggerRange || defRect;
  const bx = gridToBoardX(p ? p.col : 0);
  const by = gridToBoardY(p ? p.row : 0);
  return {
    mX: bx + Number(rr.mX ?? defRect.mX),
    mY: by + Number(rr.mY ?? defRect.mY),
    mWidth: Number(rr.mWidth ?? defRect.mWidth),
    mHeight: Number(rr.mHeight ?? defRect.mHeight),
  };
}

function cppEntityOverlapsRect600p(board, entity, rect600, isGridItem) {
  const vp = cppGetViewport(board);
  if (isGridItem) {
    const gx = gridToBoardX(entity.col ?? 0);
    const gy = gridToBoardY(entity.row ?? 0);
    return boxesOverlap600p(rect600, { mX: gx - 24, mY: gy - 38, mWidth: 48, mHeight: 76 });
  }
  if (typeof board._getZombieCollisionRectBoard === "function") {
    const zr = board._getZombieCollisionRectBoard(entity);
    if (zr && typeof zr.mX === "number") {
      return boxesOverlap600p(rect600, zr);
    }
  }
  const zxBoard = 200.0 + ((Number(entity.x ?? vp.lawnX) - vp.lawnX) / Math.max(0.01, vp.bpx));
  const zRow = typeof entity.visualRow === "number" ? entity.visualRow : Number(entity.row ?? 0);
  const zyBoard = gridToBoardY(zRow);
  return boxesOverlap600p(rect600, { mX: zxBoard - 18, mY: zyBoard - 45, mWidth: 36, mHeight: 80 });
}

function cppCollectBlockoliTargets(fw, board, actionIdx, stopAtFirst) {
  // sub_100b950 (0x100b950), sub_100bac8 (0x100bac8), sub_100bcd8 (0x100bcd8)
  const p = cppGetPlant(fw);
  const props = cppResolveBlockoliProps(fw, board, null, null);
  const rect600 = cppBuildActionRect600p(p, props, actionIdx);
  const out = { zombies: [], gridItems: [] };
  if (!board || !p) return out;

  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || (g.hp ?? 0) <= 0 || g._linkedShieldPool) continue;
      if (cppEntityOverlapsRect600p(board, g, rect600, true)) {
        out.gridItems.push(g);
        if (stopAtFirst) return out;
      }
    }
  }

  if (Array.isArray(board.zombies)) {
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || !fw.canTriggerAbilityNow(z, board)) continue;
      if (cppEntityOverlapsRect600p(board, z, rect600, false)) {
        out.zombies.push(z);
        if (stopAtFirst) return out;
      }
    }
  }
  return out;
}

function cppBuildBlockoliDamageInfo(fw, props, actionIdx) {
  // sub_100d254 (0x100d254): actionIdx 0 deals 95 + stun (2) & blockolistunned (67) for ShieldSmashStunDuration (3s); actionIdx 1 deals 190
  const p = cppGetPlant(fw);
  const acts = (p && Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
  const act = acts[actionIdx] || {};
  const fallbackDmg = actionIdx === 1 ? 190 : 95;
  const dmgAmount = Number(act.Damage ?? fallbackDmg);
  const info = new DamageInfo(dmgAmount, DamageFlags.BYPASSES_SHIELD, p);
  const stunDur = actionIdx === 0 ? Number(props.ShieldSmashStunDuration ?? 3.0) : 0;
  return { info, dmgAmount, stunDur };
}

function cppEnterBlockoliState(fw, board, nextState) {
  // sub_100b0ac (0x100b0ac): state machine 11..18 transition & PlantAnimRig_Blockoli clip dispatch
  const p = cppGetPlant(fw);
  if (!p) return;
  fw.m_state = nextState;
  p._blockoliState = nextState;
  fw.m_phaseElapsed = 0;
  fw.m_actionFired = false;
  const shielded = fw.hasPlantArmorShield();

  if (nextState === BLOCKOLI_STATE_IDLE) {
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p.attackClipKey = shielded ? "idle_with_shield" : "idle";
    fw.m_phaseRem = 0;
    return;
  }
  if (nextState === BLOCKOLI_STATE_ATTACK_START) {
    // sub_100c264 (0x100c264): ATTACK_SHIELD_START (57f) if shielded else ATTACK_START (57f); use_action @ frame 35 (1.1667s)
    const clip = shielded ? "attack_shield_start" : "attack_start";
    fw.m_phaseRem = cppSetPlantClip(board, p, clip, 57.0 / 30.0);
    fw.m_fireAtElapsed = 35.0 / 30.0;
    return;
  }
  if (nextState === BLOCKOLI_STATE_ATTACK_LOOP) {
    // sub_100c52c (0x100c52c): ATTACK_SHIELD_LOOP (31f) if shielded else ATTACK_LOOP (31f)
    const clip = shielded ? "attack_shield_loop" : "attack_loop";
    fw.m_phaseRem = cppSetPlantClip(board, p, clip, 31.0 / 30.0);
    return;
  }
  if (nextState === BLOCKOLI_STATE_ATTACK_END) {
    // sub_100c61c (0x100c61c): ATTACK_SHIELD_END (15f) if shielded else ATTACK_END (15f)
    const clip = shielded ? "attack_shield_end" : "attack_end";
    fw.m_phaseRem = cppSetPlantClip(board, p, clip, 15.0 / 30.0);
    return;
  }
  if (nextState === BLOCKOLI_STATE_PF_SHIELD_START) {
    // sub_100b0ac case 5 (0x100b600): PLANTFOOD_SHIELD_START (26f), use_action @ frame 0
    fw.m_phaseRem = cppSetPlantClip(board, p, "plantfood_shield_start", 26.0 / 30.0);
    fw.m_fireAtElapsed = 0.0;
    return;
  }
  if (nextState === BLOCKOLI_STATE_PF_SHIELD_LOOP) {
    // sub_100b0ac case 6 (0x100b204): PLANTFOOD_SHIELD_LOOP (31f)
    fw.m_phaseRem = cppSetPlantClip(board, p, "plantfood_shield_loop", 31.0 / 30.0);
    return;
  }
  if (nextState === BLOCKOLI_STATE_PF_SHIELD_END) {
    // sub_100b0ac case 7 (0x100b3bc): PLANTFOOD_SHIELD_END (15f)
    fw.m_phaseRem = cppSetPlantClip(board, p, "plantfood_shield_end", 15.0 / 30.0);
  }
}

function cppInstallBlockoliShieldHpHook(fw, p, board) {
  if (!p || p._blockoliHpHooked) return;
  p._blockoliHpHooked = true;
  let hpVal = Number(p.hp ?? p.maxHp ?? 6000);
  fw._nativeWriteBodyHp=value=>{hpVal=Number(value);};
  Object.defineProperty(p, "hp", {
    configurable: true,
    enumerable: true,
    get() {
      return hpVal;
    },
    set(v) {
      const numV = Number(v);
      if (numV < hpVal && fw.hasPlantArmorShield()) {
        if (numV > 0) {
          const incomingDmg = hpVal - numV;
          const remDmg = fw.getWeaponSpawnOffset(incomingDmg, board);
          hpVal = Math.max(0, hpVal - remDmg);
          return;
        }
      }
      hpVal = numV;
    },
  });
}

export class PlantBlockoli extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486a48",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlockoli", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["blockoli"],
    referencedClipsAndEvents: ["use_action", "POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX", "animation"],
  });

  constructor(plantEntity, className = "PlantBlockoli") {
    super(plantEntity, className);
    cppEnsureBlockoliFields(this);
  }

  // PlantBlockoli::vfunc_7 @ 0x100acf8
  initPlantFramework(board = null, prof = null, tierProps = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    const props = cppResolveBlockoliProps(this, board, prof, tierProps);
    const maxShieldHp = cppResolveShieldMaxHp(props, prof);
    this.m_clock = 0;
    this.m_smashCooldown = BLOCKOLI_FLT_MAX;
    this.m_shield = {
      currentHp: (p && p.pfArmor && (p.pfArmorHp || 0) > 0) ? Number(p.pfArmorHp) : 0,
      maxHp: maxShieldHp,
    };
    this.m_state = BLOCKOLI_STATE_INIT;
    if (p) {
      p._blockoliCppInit = true;
      p.blockoliSmashTimer = 0;
      p.fireTimer = 9999.0;
      cppInstallBlockoliShieldHpHook(this, p, board);
    }
    cppEnterBlockoliState(this, board, BLOCKOLI_STATE_IDLE);
  }

  // PlantBlockoli::vfunc_36 @ 0x100b780
  updatePlantAbility(board, dt = 0, prof = null, tierProps = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    if (!p || !board) return false;
    const props = cppResolveBlockoliProps(this, board, prof, tierProps);
    if (!p._blockoliCppInit) {
      this.initPlantFramework(board, prof, props);
    }

    p.fireTimer = 9999.0;
    this.m_clock += dt;

    // Sync sandbox pfArmorHp damage through Shield::TakeDamage (PlantBlockoli::vfunc_77 @ 0x100c99c -> sub_143b230)
    if (this.m_shield.currentHp > 0) {
      const liveArmorHp = p.pfArmor ? Math.max(0, Number(p.pfArmorHp ?? this.m_shield.currentHp)) : 0;
      if (liveArmorHp < this.m_shield.currentHp) {
        this.getWeaponSpawnOffset(this.m_shield.currentHp - liveArmorHp, board);
      }
    }
    const shieldStats = this.getPlantArmorShieldStats();
    p.pfArmor = this.hasPlantArmorShield();
    p.pfArmorMaxHp = shieldStats.maxHp;
    p.pfArmorHp = shieldStats.currentHp;

    // Evaluate Fisherman hook immunity (PlantBlockoli::vfunc_62 @ 0x100d67c) & Gargantuar/vehicle shield sacrifice (PlantBlockoli::vfunc_81 @ 0x100ca74)
    const vp = cppGetViewport(board);
    if (Array.isArray(board.zombies)) {
      const pX = p.worldX ?? (vp.lawnX + (p.col + 0.5) * vp.cellW);
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const z = board.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z.row !== p.row) continue;
        if (!this.canBeCrushedOrPushed(z, board)) {
          p._fishermanHooked = false;
          p.relocating = false;
        }
        const zChain = (typeof board._h4_getZombieMeta === "function" && board._h4_getZombieMeta(z)?.classChain) || z.classChain || [];
        const isCrushThreat = Boolean(z.isGarg || zChain.includes("ZombiePirateBarrel") || z.isVehicle);
        if (isCrushThreat && this.hasPlantArmorShield() && Math.abs(z.x - pX) <= vp.cellW * 0.72 && ((z.smashTimer || 0) > 0 || zChain.includes("ZombiePirateBarrel"))) {
          if (this.isPlantIncapacitated(z, board)) {
            p.hp = Math.max(p.hp, p.maxHp || 6000);
            if (zChain.includes("ZombiePirateBarrel")) {
              board._damageZombie(z, Math.max(5000, (z.hp || 0) + (z.armorHp || 0) + 100), true, [], false, { damageFlags: ["bypass_shield"] });
            }
          }
        }
      }
    }

    // Handle active Plant Food sequence (state 15: PLANTFOOD_START -> PLANTFOOD_LOOP)
    if (this.m_pfActive) {
      if ((p.pfTimer || 0) > 0) {
        if (!this.m_pfActionFired && (p.pfElapsed || 0) >= this.m_pfStartDur) {
          this.m_pfActionFired = true;
          this.onPlantAnimEvent(board, "use_action", prof, props);
        }
        cppStepPlantPamAudio(board, p);
        return true;
      }
      this.onPlantFoodEnded(board, prof, props);
    }

    const smashCd = Math.max(0.5, Number((prof && prof.suffixStats && prof.suffixStats.ShieldSmashCooldown) ?? props.ShieldSmashCooldown ?? 13.0));
    const hasTargetsInRect = () => {
      const found = cppCollectBlockoliTargets(this, board, 0, true);
      return found.zombies.length > 0 || found.gridItems.length > 0;
    };

    if (this.m_state === BLOCKOLI_STATE_IDLE) {
      if (hasTargetsInRect() && (this.m_smashCooldown > 1e30 || this.m_clock >= this.m_smashCooldown)) {
        this.m_smashCooldown = this.m_clock + smashCd;
        cppEnterBlockoliState(this, board, BLOCKOLI_STATE_ATTACK_START);
      }
      cppStepPlantPamAudio(board, p);
      return true;
    }

    this.m_phaseElapsed += dt;
    this.m_phaseRem = Math.max(0, this.m_phaseRem - dt);

    if (this.m_state === BLOCKOLI_STATE_ATTACK_START || this.m_state === BLOCKOLI_STATE_PF_SHIELD_START) {
      if (!this.m_actionFired && this.m_phaseElapsed >= this.m_fireAtElapsed) {
        this.m_actionFired = true;
        this.onPlantAnimEvent(board, "use_action", prof, props);
      }
      if (this.m_phaseRem <= 0) {
        const nextLoop = this.m_state === BLOCKOLI_STATE_PF_SHIELD_START
          ? BLOCKOLI_STATE_PF_SHIELD_LOOP
          : BLOCKOLI_STATE_ATTACK_LOOP;
        cppEnterBlockoliState(this, board, nextLoop);
      }
      cppStepPlantPamAudio(board, p);
      return true;
    }

    if (this.m_state === BLOCKOLI_STATE_ATTACK_LOOP || this.m_state === BLOCKOLI_STATE_PF_SHIELD_LOOP) {
      if (!hasTargetsInRect()) {
        const nextEnd = this.m_state === BLOCKOLI_STATE_PF_SHIELD_LOOP
          ? BLOCKOLI_STATE_PF_SHIELD_END
          : BLOCKOLI_STATE_ATTACK_END;
        cppEnterBlockoliState(this, board, nextEnd);
      } else if (this.m_smashCooldown > 1e30 || this.m_clock >= this.m_smashCooldown) {
        this.m_smashCooldown = this.m_clock + smashCd;
        cppEnterBlockoliState(this, board, BLOCKOLI_STATE_ATTACK_START);
      } else if (this.m_phaseRem <= 0) {
        const loopClip = this.m_state === BLOCKOLI_STATE_PF_SHIELD_LOOP
          ? "plantfood_shield_loop"
          : (this.hasPlantArmorShield() ? "attack_shield_loop" : "attack_loop");
        this.m_phaseRem = cppSetPlantClip(board, p, loopClip, 31.0 / 30.0);
        this.m_phaseElapsed = 0;
      }
      cppStepPlantPamAudio(board, p);
      return true;
    }

    if (this.m_state === BLOCKOLI_STATE_ATTACK_END || this.m_state === BLOCKOLI_STATE_PF_SHIELD_END) {
      if (this.m_phaseRem <= 0) {
        cppEnterBlockoliState(this, board, BLOCKOLI_STATE_IDLE);
      }
      cppStepPlantPamAudio(board, p);
      return true;
    }

    cppStepPlantPamAudio(board, p);
    return true;
  }

  // PlantBlockoli::vfunc_40 @ 0x100bffc
  isInstantOrSingleUsePlant() {
    cppEnsureBlockoliFields(this);
    return true;
  }

  // PlantBlockoli::vfunc_41 @ 0x100c004
  activatePlantFood(board = null, prof = null, tierProps = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    const props = cppResolveBlockoliProps(this, board, prof, tierProps);
    if (p && !p._blockoliCppInit) {
      this.initPlantFramework(board, prof, props);
    }
    const maxShieldHp = cppResolveShieldMaxHp(props, prof);
    this.m_shield.maxHp = maxShieldHp;
    this.m_shield.currentHp = maxShieldHp;
    this.m_state = BLOCKOLI_STATE_PF_ACTIVE;
    this.m_pfActive = true;
    this.m_pfActionFired = false;

    const stDur = cppGetClipDur(board, p, "plantfood_start", 22.0 / 30.0);
    const lpDur = cppGetClipDur(board, p, "plantfood_loop", 27.0 / 30.0);
    this.m_pfStartDur = stDur;

    if (p) {
      p._blockoliState = BLOCKOLI_STATE_PF_ACTIVE;
      p._blockoliCppPfHandled = true;
      p.hp = p.maxHp;
      p.pfArmorMaxHp = maxShieldHp;
      p.pfArmorHp = maxShieldHp;
      p.pfArmor = true;
      p.pfHelmet = true;
      p.attackAnimTimer = 0;
      p._pfClipSeq = [
        { clip: "plantfood_start", dur: stDur, loop: false },
        { clip: "plantfood_loop", dur: lpDur, loop: false },
      ];
      p.pfTimer = stDur + lpDur;
      p.pfElapsed = 0;
    }
    return true;
  }

  // PlantBlockoli::vfunc_42 @ 0x100c14c
  onPlantFoodEnded(board = null, prof = null, tierProps = null) {
    cppEnsureBlockoliFields(this);
    cppResolveBlockoliProps(this, board, prof, tierProps);
    this.m_pfActive = false;
    cppEnterBlockoliState(this, board, BLOCKOLI_STATE_PF_SHIELD_START);
  }

  // PlantBlockoli::vfunc_49 @ 0x100cb4c
  hasPlantArmorShield() {
    cppEnsureBlockoliFields(this);
    return Boolean(this.m_shield && this.m_shield.currentHp > 0);
  }

  // PlantBlockoli::vfunc_50 @ 0x100cc10
  getPlantArmorShieldStats(outStats = null) {
    cppEnsureBlockoliFields(this);
    const currentHp = this.m_shield ? Math.max(0, Number(this.m_shield.currentHp || 0)) : 0;
    const maxHp = this.m_shield ? Math.max(1, Number(this.m_shield.maxHp || 12000)) : 12000;
    if (outStats && typeof outStats === "object") {
      outStats.currentHp = currentHp;
      outStats.maxHp = maxHp;
    }
    return { currentHp, maxHp };
  }

  // PlantBlockoli::vfunc_62 @ 0x100d67c
  canBeCrushedOrPushed(attackerEntity = null, board = null) {
    cppEnsureBlockoliFields(this);
    if (cppIsFishermanEntity(attackerEntity, board)) {
      return false;
    }
    return true;
  }

  // PlantBlockoli::vfunc_77 @ 0x100c99c
  getWeaponSpawnOffset(incomingDamage = 0, _board = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    const dmg = Math.max(0, Number(incomingDamage || 0));
    if (!this.m_shield || this.m_shield.currentHp <= 0 || dmg <= 0) {
      return dmg;
    }
    if (dmg <= this.m_shield.currentHp) {
      this.m_shield.currentHp -= dmg;
      if (p) {
        p.pfArmorHp = this.m_shield.currentHp;
        p.pfArmor = this.m_shield.currentHp > 0;
      }
      return 0;
    }
    const overflow = dmg - this.m_shield.currentHp;
    this.m_shield.currentHp = 0;
    if (p) {
      p.pfArmorHp = 0;
      p.pfArmor = false;
    }
    return overflow;
  }

  // PlantBlockoli::vfunc_81 @ 0x100ca74
  isPlantIncapacitated(_attackerEntity = null, _board = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    if (this.m_shield && this.m_shield.currentHp > 0) {
      this.m_shield.currentHp = 0;
      if (p) {
        p.pfArmorHp = 0;
        p.pfArmor = false;
      }
      return true;
    }
    return false;
  }

  // PlantBlockoli::vfunc_86 @ 0x100cd50
  onPlantAnimEvent(board, eventName, prof = null, tierProps = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    if (String(eventName || "") !== "use_action" || !board || !p) {
      return false;
    }
    const props = cppResolveBlockoliProps(this, board, prof, tierProps);

    if (this.m_state === BLOCKOLI_STATE_ATTACK_START || this.m_state === BLOCKOLI_STATE_PF_SHIELD_START) {
      const targets = cppCollectBlockoliTargets(this, board, 0, false);
      const { dmgAmount, stunDur } = cppBuildBlockoliDamageInfo(this, props, 0);
      const stunTok = typeof board._h2_condName === "function" ? (board._h2_condName(2) || ZombieCondition.STUN) : ZombieCondition.STUN;
      const blockoliStunTok = typeof board._h2_condName === "function" ? (board._h2_condName(67) || "blockolistunned") : "blockolistunned";

      for (let zi = 0; zi < targets.zombies.length; zi++) {
        const z = targets.zombies[zi];
        if (!z || z.hp <= 0) continue;
        board._damageZombie(z, dmgAmount, true, [], false, { damageFlags: ["bypass_shield"] });
        if (stunDur > 0 && typeof board._applyZombieCondition === "function") {
          board._applyZombieCondition(z, stunTok, stunDur);
          board._applyZombieCondition(z, blockoliStunTok, stunDur);
        }
      }
      for (let gi = 0; gi < targets.gridItems.length; gi++) {
        const g = targets.gridItems[gi];
        if (!g || g.hp <= 0) continue;
        g.hp -= dmgAmount;
        if (g.hp <= 0 && Array.isArray(board.gridItems)) {
          const idx = board.gridItems.indexOf(g);
          if (idx !== -1) {
            if (typeof board._h4_destroyGridItemWithEffects === "function") {
              board._h4_destroyGridItemWithEffects(idx, false);
            } else {
              if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
              board.gridItems.splice(idx, 1);
            }
          }
        }
      }

      // Spawn POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX clip "animation" at (x - 50, y - 120) in 600p board offset
      const shockPamName = "POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX";
      const shockPam = typeof board._getPam === "function" ? board._getPam("popanim", shockPamName) : null;
      if (shockPam && Array.isArray(board.splats)) {
        const vp = cppGetViewport(board);
        const bpy = vp.cellH / 76.0;
        const footX = p.worldX ?? (vp.lawnX + (p.col + 0.5) * vp.cellW);
        const footY = vp.lawnY + (p.row + 0.5) * vp.cellH;
        board.splats.push({
          pam: shockPamName,
          clip: "animation",
          x: footX - 50.0 * vp.bpx,
          y: footY - 120.0 * bpy,
          scale: 1.0,
          elapsed: 0,
          dur: 0.6,
        });
      }
      return true;
    }

    if (this.m_state === BLOCKOLI_STATE_PF_ACTIVE) {
      const targets = cppCollectBlockoliTargets(this, board, 1, false);
      const { dmgAmount } = cppBuildBlockoliDamageInfo(this, props, 1);
      for (let zi = 0; zi < targets.zombies.length; zi++) {
        const z = targets.zombies[zi];
        if (!z || z.hp <= 0) continue;
        board._damageZombie(z, dmgAmount, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
      }
      for (let gi = 0; gi < targets.gridItems.length; gi++) {
        const g = targets.gridItems[gi];
        if (!g || g.hp <= 0) continue;
        g.hp -= dmgAmount;
        if (g.hp <= 0 && Array.isArray(board.gridItems)) {
          const idx = board.gridItems.indexOf(g);
          if (idx !== -1) {
            if (typeof board._h4_destroyGridItemWithEffects === "function") {
              board._h4_destroyGridItemWithEffects(idx, false);
            } else {
              if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
              board.gridItems.splice(idx, 1);
            }
          }
        }
      }
      return true;
    }

    return true;
  }

  // PlantBlockoli::vfunc_110 @ 0x100bee8
  canTriggerAbilityNow(zombieEntity, board = null) {
    cppEnsureBlockoliFields(this);
    const p = cppGetPlant(this);
    if (!zombieEntity || zombieEntity.hp <= 0) return false;
    if (zombieEntity.hypnotized || zombieEntity.bleedingOut || zombieEntity.mowedDown || zombieEntity.isUnderDancerPiano) {
      return false;
    }
    if (zombieEntity._thymeWarp || zombieEntity._citronTossed) return false;
    if (board && typeof board._h2_isZombieAllowedForPlant === "function" && p) {
      return Boolean(board._h2_isZombieAllowedForPlant(zombieEntity, p));
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBlockoli } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
