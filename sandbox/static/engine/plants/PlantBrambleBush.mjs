/**
 * PlantBrambleBush.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBrambleBush.
 * RTTI Inheritance: PlantBrambleBush -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2444810 (121 virtual slots)
 * Bound Solstice Entities: bramblebush
 */
import { PlantFramework, boxesOverlap600p, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const BRAMBLE_STATE_IDLE = 4;
const BRAMBLE_STATE_TRAPPING = 10;
const BRAMBLE_STATE_ATTACK_END = 11;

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

function cppEnsureBrambleFields(fw) {
  if (!fw || fw._brambleFieldsReady) return;
  fw._brambleFieldsReady = true;
  if (typeof fw.m_state !== "number") fw.m_state = BRAMBLE_STATE_IDLE;
  if (typeof fw.m_trapNumber !== "number") fw.m_trapNumber = 3;
  if (!Array.isArray(fw.m_trappedZombies)) fw.m_trappedZombies = [];
  if (typeof fw.m_clock !== "number") fw.m_clock = 0;
  if (typeof fw.m_nextDamageAt !== "number") fw.m_nextDamageAt = 0;
  if (typeof fw.m_attackStartRem !== "number") fw.m_attackStartRem = 0;
  if (typeof fw.m_attackEndRem !== "number") fw.m_attackEndRem = 0;
  if (typeof fw.m_pfActive !== "boolean") fw.m_pfActive = false;
  if (typeof fw.m_removing !== "boolean") fw.m_removing = false;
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

function cppResolveBrambleProps(fw, board, pProps) {
  const p = cppGetPlant(fw);
  if (pProps && typeof pProps === "object") return pProps;
  if (board && typeof board._h4_getPlantTierProps === "function" && p) {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  return (p && p.props) || {};
}

function cppGetBrambleClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p) return fallbackSec;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && pam.clips && pam.clips[clipName] && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppPlayBrambleClip(board, p, clipName, fallbackDur) {
  const dur = cppGetBrambleClipDur(board, p, clipName, fallbackDur);
  p.attackClipKey = clipName;
  p.attackAnimTimer = dur;
  p.attackAnimElapsed = 0;
  return dur;
}

function cppSyncBerryCount(fw, nextCount) {
  // sub_100fb34 (0x100fb34) -> sub_10109ac (0x10109ac): sync m_trapNumber (berry1..berry4 visibility)
  const clamped = Math.max(0, Math.trunc(Number(nextCount || 0)));
  fw.m_trapNumber = clamped;
  const p = cppGetPlant(fw);
  if (p) {
    p.brambleTrapsRem = clamped;
    p._brambleBerryCount = clamped;
  }
}

function cppIsPirateBarrel(z, board) {
  // sub_bc1444 (0xbc1444): RTTI check for ZombiePirateBarrel
  if (!z) return false;
  const zMeta = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const chain = (zMeta && zMeta.classChain) || z.classChain || [];
  if (chain.includes("ZombiePirateBarrel")) return true;
  const low = `${z.zombieClass || ""} ${z.typeName || ""} ${z.id || ""}`.toLowerCase();
  return low.includes("pirate_barrel");
}

function cppShouldConsumeTrapCharge(board, z, props) {
  // sub_1366e28 (0x1366e28): returns true unless zombie matches ZombieTrapUseExcludelist (["ZombieChicken"])
  const useExcl = props && props.ZombieTrapUseExcludelist;
  if (!useExcl) return true;
  const zMeta = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const chain = (zMeta && zMeta.classChain) || (z && z.classChain) || [];
  if (board && typeof board._h4_evalRestrictionSet === "function") {
    if (board._h4_evalRestrictionSet(useExcl, [z.id, z.typeName], chain)) {
      return false;
    }
  } else if (chain.includes("ZombieChicken")) {
    return false;
  }
  return true;
}

function cppTrapZombie(fw, board, z, props, consumeCharge) {
  // sub_10100dc (0x10100dc) + sub_1011328 (0x1011328): add zombie to trapped vector & apply condition 68 (bramblebushstunned)
  if (!z || fw.m_trappedZombies.includes(z)) return;
  fw.m_trappedZombies.push(z);
  z._brambleTrappedBy = cppGetPlant(fw);
  if (board && typeof board._applyZombieCondition === "function") {
    const stun68 = typeof board._h2_condName === "function" ? (board._h2_condName(68) || "bramblebushstunned") : "bramblebushstunned";
    board._applyZombieCondition(z, stun68, 9999.0);
    board._applyZombieCondition(z, ZombieCondition.STUN, 1.0);
  }
  if (consumeCharge && cppShouldConsumeTrapCharge(board, z, props)) {
    cppSyncBerryCount(fw, fw.m_trapNumber - 1);
  }
}

function cppStepDragTrappedZombie(fw, board, z, props, dt, chillRate) {
  // sub_1010250 (0x1010250): drag zombie toward plant X at ZombieDragSpeed * 64 BU/s (9 * CELL_W px/s),
  // apply condition 69 (bramblebushgrabbed) on arrival, and apply MT19937 jitter -U(0, 10) via sub_14ceebc (0x14ceebc)
  const p = cppGetPlant(fw);
  if (!p || !z || !board) return;
  const vp = cppGetViewport(board);
  const bx = p.worldX ?? (vp.lawnX + (p.col + 0.5) * vp.cellW);
  const dragSpeedTiles = Math.max(1.0, Number(props.ZombieDragSpeed ?? 9.0));
  const dragPxSec = (dragSpeedTiles * 64.0) * vp.bpx;
  const stepPx = dragPxSec * dt * chillRate;

  if (z.row !== p.row) {
    z.row = p.row;
    z.visualRow = p.row;
  }

  if (Math.abs(z.x - bx) > stepPx) {
    z.x += (z.x > bx ? -1.0 : 1.0) * stepPx;
    const targetJitter = ((Math.sin(z.x + z.x) - 1.0) * 0.5) * 10.0;
    const prevZ = Number(z._brambleJitterZ || 0);
    z._brambleJitterZ = Math.max(-10.0, Math.min(0.0, prevZ + (targetJitter - prevZ) * dt * 10.0));
  } else {
    z.x = bx;
    if (typeof board._applyZombieCondition === "function") {
      const grab69 = typeof board._h2_condName === "function" ? (board._h2_condName(69) || "bramblebushgrabbed") : "bramblebushgrabbed";
      board._applyZombieCondition(z, grab69, 9999.0);
    }
    // sub_1010250 -> sub_14ceebc @ 0x14ceebc: MT19937 uniform float in [-10.0, 0.0]
    const rngJitter = -(Math.random() * 10.0);
    const prevZ = Number(z._brambleJitterZ || 0);
    z._brambleJitterZ = Math.max(-10.0, Math.min(0.0, prevZ + (rngJitter - prevZ) * dt * 10.0));
  }
}

function cppPruneDeadTrappedZombies(fw, board) {
  // sub_10115b8 (0x10115b8): remove dead or despawned zombies from m_trappedZombies
  for (let i = fw.m_trappedZombies.length - 1; i >= 0; i--) {
    const z = fw.m_trappedZombies[i];
    const aliveOnBoard = Boolean(
      z &&
      z.hp > 0 &&
      !z.bleedingOut &&
      !z.mowedDown &&
      (!board || !Array.isArray(board.zombies) || board.zombies.includes(z))
    );
    if (!aliveOnBoard) {
      if (z) z._brambleTrappedBy = null;
      fw.m_trappedZombies.splice(i, 1);
    }
  }
}

function cppDestroyBrambleSelf(fw, board, plantIdx) {
  // sub_1273244 (0x1273244): destroy plant when TrapNumber == 0 and trapped list is empty
  const p = cppGetPlant(fw);
  if (!p || fw.m_removing) return true;
  fw.m_removing = true;
  fw.onPlantRemoving(board);
  fw.onShadowOrNetworkPowered(board);
  p.hp = 0;
  if (board && Array.isArray(board.plants)) {
    const idx = (typeof plantIdx === "number" && board.plants[plantIdx] === p)
      ? plantIdx
      : board.plants.indexOf(p);
    if (idx !== -1) {
      board.plants.splice(idx, 1);
    }
  }
  return true;
}

export class PlantBrambleBush extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2444810",
    virtualSlotCount: 121,
    rttiChain: ["PlantBrambleBush", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bramblebush"],
    referencedClipsAndEvents: ["ATTACK_END", "onAnimStoppedCallback", "ATTACK_START", "ATTACK_LOOP"],
  });

  constructor(plantEntity, className = "PlantBrambleBush") {
    super(plantEntity, className);
    cppEnsureBrambleFields(this);
  }

  // PlantBrambleBush::vfunc_7 @ 0x100f7b0
  initPlantFramework(board = null, pProps = null) {
    cppEnsureBrambleFields(this);
    const p = cppGetPlant(this);
    const props = cppResolveBrambleProps(this, board, pProps);
    this.m_state = BRAMBLE_STATE_IDLE;
    this.m_trappedZombies = [];
    this.m_clock = 0;
    this.m_nextDamageAt = 0;
    this.m_attackStartRem = 0;
    this.m_attackEndRem = 0;
    this.m_pfActive = false;
    this.m_removing = false;
    cppSyncBerryCount(this, Number(props.TrapNumber ?? 3));
    if (p) {
      p._brambleCppInit = true;
      p._brambleState = BRAMBLE_STATE_IDLE;
    }
  }

  // PlantBrambleBush::vfunc_12 @ 0x1010974
  onPlantRemoving(board = null) {
    cppEnsureBrambleFields(this);
    const p = cppGetPlant(this);
    const boardX = p ? gridToBoardX(p.col ?? 0) : 232.0;
    const scoreSpan = this.m_trappedZombies.length > 0 ? Math.max(0, 800.0 - boardX) : 0;
    this.stopPlantLoopingAudio(board);
    return scoreSpan;
  }

  // PlantBrambleBush::vfunc_31 @ 0x100ecec
  stopPlantLoopingAudio(board = null) {
    cppEnsureBrambleFields(this);
    this.releaseTrappedPlantTargets(board);
    // 0x100ecec posts both events (sub_a38a14): each plays its tail and stops the attack loop
    if (board && typeof board._playSfx === "function") {
      const col = Number(cppGetPlant(this)?.col || 0);
      board._playSfx("Play_Plant_Bramblebush_Attack_End", col);
      board._playSfx("Play_Plant_Bramblebush_Plantfood_End", col);
    }
    return true;
  }

  // PlantBrambleBush::vfunc_36 @ 0x100fc4c
  updatePlantAbility(board, dt = 0, pProps = null, chillRate = 1.0, plantIdx = -1) {
    cppEnsureBrambleFields(this);
    const p = cppGetPlant(this);
    if (!p || !board) return false;
    const props = cppResolveBrambleProps(this, board, pProps);
    if (!p._brambleCppInit) {
      this.initPlantFramework(board, props);
    }

    this.m_clock += dt * chillRate;
    p._brambleCanFireWeapon = this.canFireWeaponAction();
    p._brambleTargetable = this.isPlantTargetableByZombie();
    p._brambleCanSwap = this.canPlantSwapWithTarget();

    // Step PAM PlaySample audio events (Play_Plant_Bramblebush_Attack_End & Play_Plant_Bramblebush_Plantfood_End)
    cppStepPlantPamAudio(board, p);

    if (this.m_pfActive && (p.pfTimer || 0) <= 0) {
      this.onPlantFoodEnded(board, props);
    }

    // Check Pirate Barrel contact (PlantBrambleBush::vfunc_81 @ 0x1011080)
    const vp = cppGetViewport(board);
    const bx = p.worldX ?? (vp.lawnX + (p.col + 0.5) * vp.cellW);
    if (Array.isArray(board.zombies)) {
      for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
        const z = board.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z.row !== p.row) continue;
        if (cppIsPirateBarrel(z, board) && Math.abs(z.x - bx) <= 34.0 * vp.bpx) {
          if (this.isPlantIncapacitated(z, board, plantIdx)) {
            if (this.m_removing) return true;
          }
        }
      }
    }

    cppPruneDeadTrappedZombies(this, board);

    // State 11: transition through ATTACK_END (16f, Play_Plant_Bramblebush_Attack_End) back to IDLE (4)
    if (this.m_state === BRAMBLE_STATE_ATTACK_END) {
      this.m_state = BRAMBLE_STATE_IDLE;
      p._brambleState = BRAMBLE_STATE_IDLE;
      this.m_attackEndRem = cppPlayBrambleClip(board, p, "attack_end", 16.0 / 30.0);
      cppStepPlantPamAudio(board, p);
      return false;
    }

    if (this.m_attackEndRem > 0) {
      this.m_attackEndRem = Math.max(0, this.m_attackEndRem - dt * chillRate);
    }

    // State 10: actively trapping and damaging zombies
    if (this.m_state === BRAMBLE_STATE_TRAPPING) {
      if (this.m_trappedZombies.length === 0) {
        if (this.m_trapNumber <= 0 && !this.m_pfActive) {
          return cppDestroyBrambleSelf(this, board, plantIdx);
        }
        this.m_state = BRAMBLE_STATE_ATTACK_END;
        p._brambleState = BRAMBLE_STATE_ATTACK_END;
        return false;
      }

      if (this.m_attackStartRem > 0) {
        this.m_attackStartRem = Math.max(0, this.m_attackStartRem - dt * chillRate);
        if (this.m_attackStartRem <= 0) {
          this.syncPlantAnimRigClips("ATTACK_START", board);
        }
      } else if ((p.pfTimer || 0) <= 0 && (p.attackAnimTimer || 0) <= 0.02) {
        cppPlayBrambleClip(board, p, "attack_loop", 16.0 / 30.0);
      }

      for (let ti = 0; ti < this.m_trappedZombies.length; ti++) {
        cppStepDragTrappedZombie(this, board, this.m_trappedZombies[ti], props, dt, chillRate);
      }

      // sub_1010754 (0x1010754): deal Actions[0] (30) or Actions[1] (60 PF) damage every CooldownTimeMin (0.5s)
      const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
      const isPfNow = Boolean(this.m_pfActive && (p.pfTimer || 0) > 0);
      const act = isPfNow ? (acts[1] || { CooldownTimeMin: 0.5, Damage: 60 }) : (acts[0] || { CooldownTimeMin: 0.5, Damage: 30 });
      const tickInterval = Math.max(0.1, Number(act.CooldownTimeMin ?? 0.5));
      const tickDmg = Number(act.Damage ?? (isPfNow ? 60 : 30));

      if (this.m_clock >= this.m_nextDamageAt) {
        this.m_nextDamageAt = this.m_clock + tickInterval;
        const dragFxName = "POPANIM_EFFECTS_BRAMBLEBUSH_DRAG_EFFECT";
        if (typeof board._getPam === "function") board._getPam("popanim", dragFxName);
        for (let ti = 0; ti < this.m_trappedZombies.length; ti++) {
          const tz = this.m_trappedZombies[ti];
          if (!tz || tz.hp <= 0) continue;
          if (Array.isArray(board.splats)) {
            board.splats.push({
              pam: dragFxName,
              clip: "animation",
              x: tz.x,
              y: vp.lawnY + (p.row + 0.8) * vp.cellH - 18,
              scale: 0.9,
              elapsed: 0,
              dur: 0.45,
            });
          }
          board._damageZombie(tz, tickDmg, true, ["stun"], false, { damageFlags: ["bypass_shield"] });
          if (typeof board._applyZombieCondition === "function") {
            board._applyZombieCondition(tz, ZombieCondition.STUN, tickInterval + 0.08);
          }
        }
        cppPruneDeadTrappedZombies(this, board);
        if (this.m_trappedZombies.length === 0 && this.m_trapNumber <= 0 && !isPfNow) {
          return cppDestroyBrambleSelf(this, board, plantIdx);
        }
      }
      return false;
    }

    // State 4 (IDLE): scan Actions[0].RectTriggerRange {mX: -23, mY: -50, mWidth: 50, mHeight: 60}
    if (this.m_state === BRAMBLE_STATE_IDLE && !p.hiding) {
      if (this.m_trappedZombies.length === 0 && this.m_trapNumber === 0 && !this.m_pfActive) {
        return cppDestroyBrambleSelf(this, board, plantIdx);
      }
      if (this.m_trapNumber >= 1 && Array.isArray(board.zombies)) {
        const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
        const rRect = (acts[0] && acts[0].RectTriggerRange) || { mX: -23, mY: -50, mWidth: 50, mHeight: 60 };
        const rect600 = {
          mX: gridToBoardX(p.col) + Number(rRect.mX ?? -23),
          mY: gridToBoardY(p.row) + Number(rRect.mY ?? -50),
          mWidth: Number(rRect.mWidth ?? 50),
          mHeight: Number(rRect.mHeight ?? 60),
        };
        let foundTarget = null;
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const z = board.zombies[zi];
          if (!z || z.row !== p.row || !this.canTriggerAbilityNow(z, board, props)) continue;
          const zxBoard = 200.0 + ((z.x - vp.lawnX) / Math.max(0.01, vp.bpx));
          const zBox = { mX: zxBoard - 16, mY: gridToBoardY(z.row) - 40, mWidth: 32, mHeight: 60 };
          if (boxesOverlap600p(rect600, zBox)) {
            foundTarget = z;
            break;
          }
        }
        if (foundTarget) {
          cppTrapZombie(this, board, foundTarget, props, !this.m_pfActive);
          this.m_state = BRAMBLE_STATE_TRAPPING;
          p._brambleState = BRAMBLE_STATE_TRAPPING;
          this.m_nextDamageAt = this.m_clock;
          if ((p.pfTimer || 0) <= 0) {
            this.m_attackStartRem = cppPlayBrambleClip(board, p, "attack_start", 13.0 / 30.0);
            cppStepPlantPamAudio(board, p);
          }
        }
      }
    }
    return false;
  }

  // PlantBrambleBush::vfunc_40 @ 0x1010ef8
  isInstantOrSingleUsePlant() {
    cppEnsureBrambleFields(this);
    return true;
  }

  // PlantBrambleBush::vfunc_41 @ 0x1010b64
  activatePlantFood(board = null, tierProps = null, rigApi = null, pam = null) {
    cppEnsureBrambleFields(this);
    const p = cppGetPlant(this);
    const props = cppResolveBrambleProps(this, board, tierProps);
    if (p && !p._brambleCppInit) {
      this.initPlantFramework(board, props);
    }

    // sub_1010bb4 (0x1010bb4): sort eligible board zombies by closest point to BrambleBush & trap the closest untrapped zombie
    if (board && p && Array.isArray(board.zombies)) {
      const vp = cppGetViewport(board);
      const pxBoard = gridToBoardX(p.col);
      const pyBoard = gridToBoardY(p.row);
      const candidates = [];
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const z = board.zombies[zi];
        if (!z || this.m_trappedZombies.includes(z)) continue;
        if (!this.canTriggerAbilityNow(z, board, props)) continue;
        const zx = 200.0 + ((z.x - vp.lawnX) / Math.max(0.01, vp.bpx));
        const zy = gridToBoardY(z.row ?? 0);
        const distSq = (zx - pxBoard) * (zx - pxBoard) + (zy - pyBoard) * (zy - pyBoard);
        candidates.push({ z, distSq });
      }
      candidates.sort((a, b) => a.distSq - b.distSq);
      if (candidates.length > 0) {
        cppTrapZombie(this, board, candidates[0].z, props, false);
        cppSyncBerryCount(this, this.m_trapNumber + 1);
      }
    }

    cppSyncBerryCount(this, Number(props.TrapNumber ?? 3));
    this.m_pfActive = true;
    if (this.m_trappedZombies.length > 0) {
      this.m_state = BRAMBLE_STATE_TRAPPING;
      if (p) p._brambleState = BRAMBLE_STATE_TRAPPING;
    }

    if (p) {
      p.hp = p.maxHp;
      const stDur = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_start", 13.0 / 30.0)
        : cppGetBrambleClipDur(board, p, "plantfood_start", 13.0 / 30.0);
      const oneLoop = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_loop", 16.0 / 30.0)
        : cppGetBrambleClipDur(board, p, "plantfood_loop", 16.0 / 30.0);
      const endDur = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_end", 16.0 / 30.0)
        : cppGetBrambleClipDur(board, p, "plantfood_end", 16.0 / 30.0);
      const pfDur = Math.max(1.0, Number(p.pfDuration || props.PlantFoodDurationSeconds || 4.0));
      p._pfClipSeq = [
        { clip: "plantfood_start", dur: stDur, loop: false },
        { clip: "plantfood_loop", dur: pfDur, loop: true, oneLoopDur: oneLoop },
        { clip: "plantfood_end", dur: endDur, loop: false },
      ];
      p.pfTimer = stDur + pfDur + endDur;
      p.pfElapsed = 0;
      cppStepPlantPamAudio(board, p);
    }
    return true;
  }

  // PlantBrambleBush::vfunc_42 @ 0x1010e8c
  onPlantFoodEnded(board = null, _pProps = null) {
    cppEnsureBrambleFields(this);
    const p = cppGetPlant(this);
    this.m_pfActive = false;
    cppPruneDeadTrappedZombies(this, board);
    if (this.m_trappedZombies.length === 0) {
      this.m_state = BRAMBLE_STATE_IDLE;
      if (p) {
        p._brambleState = BRAMBLE_STATE_IDLE;
        p.attackAnimTimer = 0;
      }
    } else {
      this.m_state = BRAMBLE_STATE_TRAPPING;
      if (p) {
        p._brambleState = BRAMBLE_STATE_TRAPPING;
      }
    }
  }

  // PlantBrambleBush::vfunc_64 @ 0x10117e4
  isPlantTargetableByZombie() {
    cppEnsureBrambleFields(this);
    if (this.m_trappedZombies.length === 0) {
      return this.m_state !== BRAMBLE_STATE_IDLE;
    }
    return true;
  }

  // PlantBrambleBush::vfunc_76 @ 0x1027e60
  canFireWeaponAction() {
    cppEnsureBrambleFields(this);
    return false;
  }

  // PlantBrambleBush::vfunc_81 @ 0x1011080
  isPlantIncapacitated(attackerEntity = null, board = null, plantIdx = -1) {
    cppEnsureBrambleFields(this);
    if (attackerEntity && cppIsPirateBarrel(attackerEntity, board)) {
      if (board && typeof board._damageZombie === "function") {
        board._damageZombie(attackerEntity, Math.max(5000, (attackerEntity.hp || 0) + (attackerEntity.armorHp || 0) + 100), true, [], false, { damageFlags: ["bypass_shield"] });
      } else {
        attackerEntity.hp = 0;
      }
      cppSyncBerryCount(this, this.m_trapNumber - 1);
      if (this.m_trappedZombies.length === 0 && this.m_trapNumber === 0) {
        cppDestroyBrambleSelf(this, board, plantIdx);
      }
      return true;
    }
    return false;
  }

  // PlantBrambleBush::vfunc_92 @ 0x1011a2c
  onShadowOrNetworkPowered(board = null) {
    cppEnsureBrambleFields(this);
    return this.releaseTrappedPlantTargets(board);
  }

  // PlantBrambleBush::vfunc_94 @ 0x100efd4
  releaseTrappedPlantTargets(board = null) {
    cppEnsureBrambleFields(this);
    const vp = cppGetViewport(board);
    for (let i = 0; i < this.m_trappedZombies.length; i++) {
      const z = this.m_trappedZombies[i];
      if (!z) continue;
      z._brambleTrappedBy = null;
      z._brambleJitterZ = 0;
      board?._removeZombieConditionEnum?.(z, 68); // sub_100f35c: sub_c420d0(zombie, 68)
      if (z.hp > 0) {
        z.x += 24.0 * vp.bpx;
      }
    }
    this.m_trappedZombies.length = 0;
    return true;
  }

  // PlantBrambleBush::vfunc_96 @ 0x101180c
  syncPlantAnimRigClips(clipName = "", board = null) {
    cppEnsureBrambleFields(this);
    const p = cppGetPlant(this);
    if (!p) return false;
    if (String(clipName || "").toUpperCase() === "ATTACK_START") {
      cppPlayBrambleClip(board, p, "attack_loop", 16.0 / 30.0);
      return true;
    }
    return false;
  }

  // PlantBrambleBush::vfunc_104 @ 0x10117dc
  canPlantSwapWithTarget() {
    cppEnsureBrambleFields(this);
    return true;
  }

  // PlantBrambleBush::vfunc_110 @ 0x1010f00
  canTriggerAbilityNow(zombieEntity, board = null, pProps = null) {
    cppEnsureBrambleFields(this);
    const z = zombieEntity;
    if (!z || z.hp <= 0) return false;
    if (z.hypnotized || z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
      return false;
    }
    if (z._thymeWarp || z._citronTossed) return false;
    const props = cppResolveBrambleProps(this, board, pProps);
    const exclSpec = props && props.ZombieTrapExcludelist;
    if (exclSpec) {
      const zMeta = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
      const chain = (zMeta && zMeta.classChain) || z.classChain || [];
      if (board && typeof board._h4_evalRestrictionSet === "function") {
        if (board._h4_evalRestrictionSet(exclSpec, [z.id, z.typeName], chain)) {
          return false;
        }
      } else if (Array.isArray(exclSpec.List) && exclSpec.List.some((cls) => chain.includes(cls))) {
        return false;
      }
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBrambleBush } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
