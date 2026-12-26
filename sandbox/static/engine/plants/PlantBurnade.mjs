/**
 * PlantBurnade.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBurnade.
 * RTTI Inheritance: PlantBurnade -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2476a98 (121 virtual slots)
 * Bound Solstice Entities: burnade
 */
import { PlantFramework, boxesOverlap600p, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const BURNADE_STATE_ATTACKING = 2;
const BURNADE_STATE_READY = 4;
const BURNADE_STATE_PLANTFOOD = 5;
const BURNADE_TOSS_TARGET_BOARD_X = 744.0;

function cppGetPlant(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppGetViewport(board) {
  const sh = (typeof window !== "undefined" && window.PvZ2ApkShared) || board || {};
  const lawnX = Number(sh.LAWN_X ?? 457.0);
  const lawnY = Number(sh.LAWN_Y ?? 107.36);
  const cellW = Number(sh.CELL_W ?? 98.304);
  const cellH = Number(sh.CELL_H ?? 116.736);
  const rows = Number(sh.ROWS ?? 5);
  const bpx = Number(sh.BOARD_TO_PX || (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, rows, bpx };
}

function cppEnsureBurnadeFields(fw) {
  if (!fw || fw._burnadeFieldsReady) return;
  fw._burnadeFieldsReady = true;
  if (typeof fw.m_state !== "number") fw.m_state = BURNADE_STATE_READY;
  if (typeof fw.m_maxUses !== "number") fw.m_maxUses = 1;
  if (typeof fw.m_currentUseCount !== "number") fw.m_currentUseCount = 0;
  if (typeof fw.m_attackRem !== "number") fw.m_attackRem = 0;
  if (typeof fw.m_attackElapsed !== "number") fw.m_attackElapsed = 0;
  if (typeof fw.m_freezeAtSec !== "number") fw.m_freezeAtSec = 17.0 / 30.0;
  if (typeof fw.m_freezeFired !== "boolean") fw.m_freezeFired = false;
  if (typeof fw.m_pfActive !== "boolean") fw.m_pfActive = false;
}

function cppResolveBurnadeProps(fw, board, pProps) {
  const p = cppGetPlant(fw);
  if (pProps && typeof pProps === "object") return pProps;
  if (board && typeof board._h4_getPlantTierProps === "function" && p) {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  return (p && p.props) || {};
}

function cppGetBurnadeClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p) return fallbackSec;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && pam.clips && pam.clips[clipName] && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppDestroyBurnadeSelf(fw, board, plantIdx) {
  // sub_1273244 (0x1273244): remove Burnade once m_currentUseCount >= m_maxUses
  const p = cppGetPlant(fw);
  if (!p) return;
  p.hp = 0;
  if (board && Array.isArray(board.plants)) {
    const idx = (typeof plantIdx === "number" && board.plants[plantIdx] === p)
      ? plantIdx
      : board.plants.indexOf(p);
    if (idx !== -1) {
      board.plants.splice(idx, 1);
    }
  }
}

function cppTriggerBurnadeTossAndTag(fw, board, targetZ, props) {
  // sub_f804ac (0xf804ac):
  // 1) m_plant->state = 2, trigger "attack" clip (45f = 1.50s, "freeze" @ frame 17 = 0.5667s)
  // 2) Toss zombie back to 744.0 BU (apex = 50.0f, time = 0.75f) via sub_69f640 if z.boardX <= 744.0f
  // 3) Attach ComponentTimedExplosion ("attachedExplosion", sub_f808ac -> sub_80f428 -> sub_80f6fc / sub_80fc04)
  const p = cppGetPlant(fw);
  if (!p || !board || !targetZ) return false;

  fw.m_state = BURNADE_STATE_ATTACKING;
  p._burnadeState = BURNADE_STATE_ATTACKING;
  const atkDur = cppGetBurnadeClipDur(board, p, "attack", 45.0 / 30.0);
  fw.m_attackRem = atkDur;
  fw.m_attackElapsed = 0;
  fw.m_freezeAtSec = 17.0 / 30.0;
  fw.m_freezeFired = false;
  p.attackClipKey = "attack";
  p.attackAnimTimer = atkDur;
  p.attackAnimElapsed = 0;

  const vp = cppGetViewport(board);
  const zBoardX = 200.0 + ((targetZ.x - vp.lawnX) / Math.max(0.01, vp.bpx));
  const dstBoardX = zBoardX > BURNADE_TOSS_TARGET_BOARD_X ? zBoardX : BURNADE_TOSS_TARGET_BOARD_X;
  const dstPx = vp.lawnX + ((dstBoardX - 200.0) * vp.bpx);

  if (!(targetZ.isStiltwalker && !targetZ.stiltsLost)) {
    const tossDur = 0.75;
    const apexBoard = 50.0;
    targetZ.launchArc = {
      startX: targetZ.x,
      endX: dstPx,
      cTosserHeightBoard: apexBoard,
      apexPx: apexBoard * (vp.cellH / 76.0),
      elapsed: 0,
      dur: tossDur,
      parabolic: true,
    };
  }

  // ComponentTimedExplosion::Init (0x80f428) & Detonate (0x80f6fc -> 0x80fc04)
  const teProps = (props && props.TimedExplosionProps) || {};
  const fuseSec = Math.max(0.25, Number(teProps.TimeUntilExplosion ?? 5.0));
  const hpPct = Math.max(1.0, Number(teProps.ExplosionDamageBasedOffZombieMaxHpPercent ?? 100.0));
  const rawRadiusProp = Math.max(0.25, Number(teProps.ExplosionRadius ?? 5.184));
  // ComponentTimedExplosion::sub_80fc04: radiusBU = sqrtf(ExplosionRadius) * 64.0f
  const blastRadiusPx = Math.sqrt(rawRadiusProp) * vp.cellW;
  const carrierMaxHp = Math.max(190.0, Number(targetZ.maxHp || targetZ.hp || 190));
  const blastDmg = carrierMaxHp * (hpPct / 100.0);

  targetZ._burnadeTagged = true;
  if (Array.isArray(board.pendingAmbushActions)) {
    board.pendingAmbushActions.push({
      rem: fuseSec,
      fn: () => {
        const stillOnBoard = Array.isArray(board.zombies) && board.zombies.includes(targetZ);
        if (!targetZ || (!stillOnBoard && targetZ.hp <= 0)) return;
        targetZ._burnadeTagged = false;

        if (typeof board._playSfx === "function") {
          board._playSfx("Play_CherryBomb");
        }

        const exX = targetZ.x;
        const rawRow = typeof targetZ.visualRow === "number" ? targetZ.visualRow : Number(targetZ.row ?? 0);
        const exRow = Math.max(0, Math.min(vp.rows - 1, Math.round(rawRow)));
        const exY = vp.lawnY + (exRow + 0.5) * vp.cellH;

        const topFx = "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP";
        const rearFx = "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR";
        if (typeof board._getPam === "function") {
          board._getPam("popanim", topFx);
          board._getPam("popanim", rearFx);
        }
        if (Array.isArray(board.splats)) {
          board.splats.push({ pam: rearFx, clip: "animation", x: exX, y: exY, scale: 1.5, elapsed: 0, dur: 0.9 });
          board.splats.push({ pam: topFx, clip: "animation", x: exX, y: exY, scale: 1.5, elapsed: 0, dur: 0.9 });
        }

        if (Array.isArray(board.zombies)) {
          const snap = board.zombies.slice();
          for (let i = 0; i < snap.length; i++) {
            const oz = snap[i];
            if (!oz || oz.hp <= 0 || oz.hypnotized || oz.mowedDown) continue;
            const ozRow = typeof oz.visualRow === "number" ? oz.visualRow : Number(oz.row ?? 0);
            const ozY = vp.lawnY + (ozRow + 0.5) * vp.cellH;
            if (Math.hypot(oz.x - exX, ozY - exY) <= blastRadiusPx) {
              // sub_80fc04: DamageInfo flags 0x800 (ash_death) only
              board._damageZombie(oz, blastDmg, false, [], false, {
                damageFlags: ["ash_death"],
                explosion: true,
              });
            }
          }
          // sub_80fc04 -> sub_c488fc: ensure carrier zombie itself dies from the internal timed explosion
          if (targetZ.hp > 0 && board.zombies.includes(targetZ)) {
            board._damageZombie(targetZ, Math.max(blastDmg, (targetZ.hp || 0) + (targetZ.armorHp || 0) + 100), true, [], false, {
              damageFlags: ["ash_death", "bypass_shield", "bypass_armor"], // forced death of the carrier
              explosion: true,
            });
          }
        }
      },
    });
  }
  return true;
}

export class PlantBurnade extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2476a98",
    virtualSlotCount: 121,
    rttiChain: ["PlantBurnade", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["burnade"],
    referencedClipsAndEvents: ["freeze"],
  });

  constructor(plantEntity, className = "PlantBurnade") {
    super(plantEntity, className);
    cppEnsureBurnadeFields(this);
  }

  // PlantBurnade::vfunc_7 @ 0xf8049c
  initPlantFramework(board = null, pProps = null) {
    cppEnsureBurnadeFields(this);
    const p = cppGetPlant(this);
    cppResolveBurnadeProps(this, board, pProps);
    // C++ this->f64_10 = 5e-324 (i32_10 m_maxUses = 1, i32_14 m_currentUseCount = 0)
    this.m_maxUses = 1;
    this.m_currentUseCount = 0;
    this.m_state = BURNADE_STATE_READY;
    this.m_attackRem = 0;
    this.m_attackElapsed = 0;
    this.m_freezeFired = false;
    this.m_pfActive = false;
    if (p) {
      p._burnadeCppInit = true;
      p._burnadeState = BURNADE_STATE_READY;
      p.burnadeUsesRem = 1;
      p._burnadeSortOffset = this.getRenderSortOffset();
      p._burnadeCanBeDamaged = this.canBeDamagedByZombies();
      p._burnadeArmScale = this.getPlantArmingTimeScale();
    }
  }

  // PlantBurnade::vfunc_36 @ 0xf80ac4
  updatePlantAbility(board, dt = 0, pProps = null, plantIdx = -1) {
    cppEnsureBurnadeFields(this);
    const p = cppGetPlant(this);
    if (!p || !board) return false;
    const props = cppResolveBurnadeProps(this, board, pProps);
    if (!p._burnadeCppInit) {
      this.initPlantFramework(board, props);
    }

    if (this.m_pfActive && (p.pfTimer || 0) <= 0) {
      this.onPlantFoodEnded(board, props);
    }

    p._burnadeUntargetableLow = this.isPlantUntargetableLow();
    if (!this.canBeDamagedByZombies()) {
      p.hp = p.maxHp || 300;
    }

    if (this.m_state === BURNADE_STATE_ATTACKING) {
      this.m_attackElapsed += dt;
      this.m_attackRem = Math.max(0, this.m_attackRem - dt);
      if (!this.m_freezeFired && this.m_attackElapsed >= this.m_freezeAtSec) {
        this.m_freezeFired = true;
        this.onPlantAnimEvent(board, "freeze", props, plantIdx);
        if (!board.plants.includes(p)) {
          return true;
        }
      }
      if (this.m_attackRem <= 0 && this.m_state === BURNADE_STATE_ATTACKING) {
        if (this.m_currentUseCount >= this.m_maxUses) {
          cppDestroyBurnadeSelf(this, board, plantIdx);
          return true;
        }
        this.m_state = BURNADE_STATE_READY;
        p._burnadeState = BURNADE_STATE_READY;
      }
      return true;
    }

    if (this.m_state === BURNADE_STATE_READY && Array.isArray(board.zombies)) {
      const vp = cppGetViewport(board);
      const bnX = p.worldX ?? (vp.lawnX + (p.col + 0.5) * vp.cellW);

      // Check crushing/smashing contact first (PlantBurnade::vfunc_81 @ 0xf80be0)
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const z = board.zombies[zi];
        if (!z || z.row !== p.row || !this.canTriggerAbilityNow(z)) continue;
        if ((z.isGarg || z.isVehicle || (z.smashTimer || 0) > 0) && Math.abs(z.x - bnX) <= 44.0 * vp.bpx) {
          if (this.isPlantIncapacitated(z, board, props)) {
            return true;
          }
        }
      }

      // Scan Actions[0].RectTriggerRange {mX: -50, mY: -50, mWidth: 77, mHeight: 60}
      const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
      const rRect = (acts[0] && acts[0].RectTriggerRange) || { mX: -50, mY: -50, mWidth: 77, mHeight: 60 };
      const rect600 = {
        mX: gridToBoardX(p.col) + Number(rRect.mX ?? -50),
        mY: gridToBoardY(p.row) + Number(rRect.mY ?? -50),
        mWidth: Number(rRect.mWidth ?? 77),
        mHeight: Number(rRect.mHeight ?? 60),
      };

      for (let zi = 0; zi < board.zombies.length; zi++) {
        const z = board.zombies[zi];
        if (!z || z.row !== p.row || !this.canTriggerAbilityNow(z)) continue;
        const zxBoard = 200.0 + ((z.x - vp.lawnX) / Math.max(0.01, vp.bpx));
        const zBox = { mX: zxBoard - 16, mY: gridToBoardY(z.row) - 40, mWidth: 32, mHeight: 60 };
        if (boxesOverlap600p(rect600, zBox)) {
          cppTriggerBurnadeTossAndTag(this, board, z, props);
          return true;
        }
      }
    }

    return false;
  }

  // PlantBurnade::vfunc_40 @ 0xf80da0
  isInstantOrSingleUsePlant() {
    cppEnsureBurnadeFields(this);
    return this.m_state === BURNADE_STATE_READY;
  }

  // PlantBurnade::vfunc_41 @ 0xf80db4
  activatePlantFood(board = null, tierProps = null, rigApi = null, pam = null) {
    cppEnsureBurnadeFields(this);
    const p = cppGetPlant(this);
    const props = cppResolveBurnadeProps(this, board, tierProps);
    if (p && !p._burnadeCppInit) {
      this.initPlantFramework(board, props);
    }
    this.m_state = BURNADE_STATE_PLANTFOOD;
    this.m_pfActive = true;
    const pfDur = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 45.0 / 30.0)
      : cppGetBurnadeClipDur(board, p, "plantfood", 45.0 / 30.0);
    if (p) {
      p._burnadeState = BURNADE_STATE_PLANTFOOD;
      p.hp = p.maxHp;
      p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
      p.pfTimer = pfDur;
      p.pfElapsed = 0;
    }
    // POPANIM_PLANT_ICEBURG "plantfood" emits "freeze" command event at frame 22 (22/30 = 0.7333s)
    if (board && Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: 22.0 / 30.0,
        fn: () => {
          if (p && Array.isArray(board.plants) && board.plants.includes(p)) {
            this.onPlantAnimEvent(board, "freeze", props);
          }
        },
      });
    } else {
      this.onPlantAnimEvent(board, "freeze", props);
    }
    return true;
  }

  // PlantBurnade::vfunc_42 @ 0xf80e80
  onPlantFoodEnded(_board = null, _pProps = null) {
    cppEnsureBurnadeFields(this);
    const p = cppGetPlant(this);
    this.m_pfActive = false;
    this.m_state = BURNADE_STATE_READY;
    if (p) {
      p._burnadeState = BURNADE_STATE_READY;
    }
  }

  // PlantBurnade::vfunc_57 @ 0xf80d14
  getRenderSortOffset() {
    cppEnsureBurnadeFields(this);
    return 5;
  }

  // PlantBurnade::vfunc_61 @ 0x1021b7c
  canBeDamagedByZombies() {
    cppEnsureBurnadeFields(this);
    return false;
  }

  // PlantBurnade::vfunc_73 @ 0x1021b84
  getPlantArmingTimeScale() {
    cppEnsureBurnadeFields(this);
    return 0.7;
  }

  // PlantBurnade::vfunc_81 @ 0xf80be0
  isPlantIncapacitated(attackerEntity = null, board = null, pProps = null) {
    cppEnsureBurnadeFields(this);
    if (this.m_state !== BURNADE_STATE_READY || !attackerEntity || !board) {
      return false;
    }
    if (!this.canTriggerAbilityNow(attackerEntity)) {
      return false;
    }
    const props = cppResolveBurnadeProps(this, board, pProps);
    return cppTriggerBurnadeTossAndTag(this, board, attackerEntity, props);
  }

  // PlantBurnade::vfunc_86 @ 0xf80dc4
  onPlantAnimEvent(board, eventName, pProps = null, plantIdx = -1) {
    cppEnsureBurnadeFields(this);
    if (String(eventName || "") !== "freeze") {
      return false;
    }
    const p = cppGetPlant(this);
    const props = cppResolveBurnadeProps(this, board, pProps);

    if (this.m_state === BURNADE_STATE_PLANTFOOD) {
      this.m_maxUses = Math.max(1, Math.trunc(Number(props.MaxUsesAfterPlantfood ?? 3)));
      if (p) {
        p.burnadeUsesRem = Math.max(0, this.m_maxUses - this.m_currentUseCount);
      }
      return true;
    }

    if (this.m_state === BURNADE_STATE_ATTACKING) {
      this.m_currentUseCount += 1;
      if (p) {
        p.burnadeUsesRem = Math.max(0, this.m_maxUses - this.m_currentUseCount);
      }
      if (this.m_currentUseCount >= this.m_maxUses) {
        cppDestroyBurnadeSelf(this, board, plantIdx);
      } else {
        this.m_state = BURNADE_STATE_READY;
        if (p) {
          p._burnadeState = BURNADE_STATE_READY;
        }
      }
      return true;
    }

    return true;
  }

  // PlantBurnade::vfunc_87 @ 0xf80d00
  isPlantUntargetableLow() {
    cppEnsureBurnadeFields(this);
    return this.m_state === BURNADE_STATE_ATTACKING;
  }

  // PlantBurnade::vfunc_110 @ 0xf80d1c
  canTriggerAbilityNow(zombieEntity) {
    cppEnsureBurnadeFields(this);
    const z = zombieEntity;
    if (!z || z.hp <= 0) return false;
    if (z.flying || z.isSpawnedFlying) return false;
    if (z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
    if (z.hypnotized) return false;
    if (this.m_state === BURNADE_STATE_ATTACKING) return true;
    return !z._burnadeTagged;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBurnade } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
