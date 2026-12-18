/**
 * PlantPeanut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeanut.
 * RTTI Inheritance: PlantPeanut -> PlantPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2461308 (122 virtual slots)
 * Bound Solstice Entities: peanut
 */
import { RtClassRegistry, SexyRtObject, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPeashooter } from "./PlantPeashooter.mjs";

export class PeanutProps extends SexyRtObject {
  constructor() {
    super();
    this.PlantFoodShieldHitpoints = 0.0; // +0x1c8
  }
}

export class PlantPeanut extends PlantPeashooter {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461308",
    virtualSlotCount: 122,
    rttiChain: ["PlantPeanut", "PlantPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peanut"],
    referencedClipsAndEvents: ["Play_Chomp_Soft", "PlantAnimRig_Peanut"],
  });

  constructor(plant) {
    super(plant);
    this.m_shieldHealth = -1.0; // +0x2c (f32_2c)
  }

  // sub_ecb400 @ 0xecb400: resolves PeanutProps property sheet
  resolveResolvesPeanutPropsProperty() {
    const p = this.m_plant;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_e1ef70 @ 0xe1ef70: resolves PeashooterProps property sheet
  resolveResolvesPeashooterPropsProperty() {
    return this.resolveResolvesPeanutPropsProperty();
  }

  // sub_7d7c80 @ 0x7d7c80: initializes PeashooterPlantfood rapid-fire volley state (+0x10..+0x24)
  resolveInitializesPeashooterPlantfoodRapid(projectileCount, pfDuration, animDuration = 0.6) {
    const cnt = Math.max(1, Math.trunc(Number(projectileCount) || 60));
    const dur = Math.max(0.1, Number(pfDuration) || 2.0);
    this._pfBurstState = {
      rate: cnt / dur,
      startTime: Number(this.m_plant?._simTime ?? 0),
      firedCount: 0,
      totalCount: cnt,
      animDur: animDuration,
    };
    return this._pfBurstState;
  }

  // sub_ecb514 @ 0xecb514: updates PlantAnimRig_Peanut helmet visibility & damage grade layers
  // ("Plantfood_Helmet2", "Plantfood_Helmet2_damage1", "Plantfood_Helmet2_Damage2")
  resolvePlantfoodHelmetPlantfood(rig, hasHelmet, damageGrade) {
    const grade = Math.max(0, Math.min(2, Math.trunc(Number(damageGrade) || 0)));
    const active = Boolean(hasHelmet);
    const p = this.m_plant;
    if (p) {
      p.pfArmor = active;
      p.pfHelmet = active;
      p._peanutHelmetGrade = active ? grade : -1;
      p._peanutHelmetLayers = {
        Plantfood_Helmet2: active && grade === 0,
        Plantfood_Helmet2_damage1: active && grade === 1,
        Plantfood_Helmet2_Damage2: active && grade >= 2,
      };
    }
    if (rig) {
      rig.m_helmetDamageGrade = grade;
      rig.m_rigClassName = "PlantAnimRig_Peanut";
    }
    return grade;
  }

  // sub_1274648 @ 0x1274648: heals Plant hitpoints up to maxHitpoints on Plant Food activation
  updateAloeInternal(plant) {
    const p = plant || this.m_plant;
    if (!p) return 0;
    const baseMax = Number(p.baseMaxHp || p.maxHp || 4000);
    p.maxHp = Math.max(Number(p.maxHp || 0), baseMax);
    p.hp = Math.max(Number(p.hp || 0), p.maxHp);
    return p.hp;
  }

  // vfunc_7 @ 0xecb2bc
  initPlantFramework(_board) {
    this.m_shieldHealth = -1.0; // 0xbf800000
    return this.vfunc_121(0.0);
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr play sound event
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.board) || this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return 1;
    }
    return 0;
  }

  // sub_1276144 @ 0x1276144: spawn projectile packet from Plant action spec with optional head offset
  firePlantProjectileAt(actionSpec, weaponIndex = 0, yOffset = 0.0) {
    return {
      actionSpec: actionSpec || null,
      weaponIndex,
      yOffset,
      rigClass: "PlantAnimRig_Peanut",
    };
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    const BasePF = RtClassRegistry.getConstructor("PlantFramework");
    if (ctx && BasePF && typeof BasePF.prototype.activatePlantFood === "function") {
      return BasePF.prototype.activatePlantFood.call(this, board, ctx);
    }
    return 0;
  }

  // sub_7ca164 @ 0x7ca164: copy-construct DamageInfo preserving vector fields
  clonePlantStateSnapshot(damageInfo) {
    const src = damageInfo && typeof damageInfo === "object" ? damageInfo : {};
    const out = Object.assign({}, src);
    if (Array.isArray(src.modifiers)) out.modifiers = src.modifiers.slice();
    return out;
  }

  // sub_1273244 @ 0x1273244: kill/remove plant on board with deathFlags (e.g. 0x1000000000 Gargantuar smash)
  destroyOwningPlant(board, deathFlags = 0x1000000000) {
    const p = this.m_plant;
    const b = board || (p && p.board) || this.m_board;
    if (p) {
      p.hp = 0;
      p.dead = true;
      p.m_deathFlags = deathFlags;
      if (b && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx >= 0) b.plants.splice(idx, 1);
      }
    }
    return 0;
  }

  // vfunc_15 @ 0xecb92c
  playBeingEatenSound(board) {
    this.playSoundEvent(board, "Play_Chomp_Soft");
    return 1;
  }

  // vfunc_18 @ 0xecba5c
  onPlantDying(actionSpec, weaponIndex = 0) {
    const p = this.m_plant;
    const inPf = (typeof this.vfunc_39 === "function" && this.vfunc_39()) || Boolean(p && p.peanutPfState);
    if (inPf) return null;
    const rig = (p && p.animRig) || { rigType: "PlantAnimRig_Peanut" };
    const useTopHead = Boolean((rig && rig.m_useTopHead) || weaponIndex === 1 || (p && p._peanutTopHeadNext));
    if (p) p._peanutTopHeadNext = !useTopHead;
    const yOffset = useTopHead ? 20.0 : 0.0;
    return this.firePlantProjectileAt(actionSpec, weaponIndex, yOffset);
  }

  // vfunc_19 @ 0xecba30
  vfunc_19() {
    // Checks PlantAnimRig damage stage (+0x28c): healthy Peanut (> 1 active heads) fires 2.0x rate / dual head, chewed fires 1.0x
    const p = this.m_plant;
    const rig = p && p.animRig;
    if (rig && typeof rig.m_activeHeadCount === "number") {
      return rig.m_activeHeadCount > 1 ? 2.0 : 1.0;
    }
    if (p && p.maxHp > 0) {
      return p.hp > p.maxHp * 0.5 ? 2.0 : 1.0;
    }
    return 2.0;
  }

  // vfunc_41 @ 0xecb890
  activatePlantFood(board, ctx) {
    // Calls sub_1274648 (heal to full), PlantFramework_vfunc_41_0x7c8834, sub_e1ef70 + sub_7d7c80, and sub_ecb400 -> vfunc_121(shieldHp)
    const b = board || this.m_board;
    if (ctx) {
      const { p, pam, rigApi, prof, tierProps } = ctx;
      const baseMax = Number(p.baseMaxHp || (prof && prof.hp) || p.maxHp || 4000);
      p.maxHp = baseMax;
      p.hp = baseMax;
      const shieldHp = Math.max(1, Number((prof && prof.suffixStats.PlantFoodShieldHitpoints) ?? tierProps.PlantFoodShieldHitpoints ?? 4000));
      p.pfArmorMaxHp = shieldHp;
      p.pfArmorHp = shieldHp;
      this.vfunc_121(shieldHp);
      const pfCnt = Math.max(1, Math.round(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 300)));
      const loopDurPn = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
      const onDurPn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 18.0 / 30.0) : (18.0 / 30.0);
      const offDurPn = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 17.0 / 30.0) : (17.0 / 30.0);
      this.resolveInitializesPeashooterPlantfoodRapid(pfCnt, loopDurPn, onDurPn);
      p.pendingShotTimer = -1;
      if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
      p.pfTimer = onDurPn + loopDurPn + offDurPn;
      p.pfDurationActual = p.pfTimer;
      p.pfStreamRem = 0;
      p.peanutPfShotsRem = 0;
      p.pfAnimClip = "plantfood_on";
      p.pfAnimTime = 0;
      p.peanutPfState = {
        phase: "on",
        phaseRem: onDurPn,
        loopDur: loopDurPn,
        offDur: offDurPn,
        totalShots: pfCnt,
        shotsFired: 0,
        shotInterval: loopDurPn / pfCnt,
        shotAcc: 0,
      };
      return true;
    }

    this.updateAloeInternal(this.m_plant);
    if (this.m_plant) this.m_plant.m_state = 5;
    this.invokeBaseActivatePlantFood(b, ctx);
    const peaProps = this.resolveResolvesPeashooterPropsProperty();
    this.resolveInitializesPeashooterPlantfoodRapid(peaProps.PlantFoodProjectileCount ?? 60, peaProps.PlantFoodDurationSeconds ?? 2.0, 0.6);
    const peanutProps = this.resolveResolvesPeanutPropsProperty();
    this.vfunc_121(Number(peanutProps.PlantFoodShieldHitpoints ?? 4000));
    return true;
  }

  // vfunc_77 @ 0xecb6b0
  getWeaponSpawnOffset(damageInfo) {
    const info = this.clonePlantStateSnapshot(damageInfo);
    const incoming = Math.max(0.0, Number(info.damage ?? info.amount ?? 0.0));
    if (this.m_shieldHealth > 0.0) {
      const remAfter = this.m_shieldHealth - incoming;
      const overflow = remAfter < 0.0 ? -remAfter : 0.0;
      this.vfunc_121(Math.max(remAfter, 0.0));
      info.damage = this.m_shieldHealth <= 0.0 ? overflow : 0.0;
    }
    return info;
  }

  // vfunc_81 @ 0xecb9d0
  isPlantIncapacitated(board) {
    // Gargantuar smash handler: if m_shieldHealth > 0, breaks helmet (vfunc_121(0)) instead of killing via sub_1273244
    if (this.m_shieldHealth > 0.0) {
      return this.vfunc_121(0.0);
    }
    return this.destroyOwningPlant(board, 0x1000000000);
  }

  // vfunc_83 @ 0xecb9fc
  isPlantPerformingSpecial(board) {
    if (this.m_shieldHealth > 0.0) {
      this.isPlantIncapacitated(board);
      return 1;
    }
    return 0;
  }

  // vfunc_121 @ 0xecb2d4
  vfunc_121(newShieldHp) {
    const target = Number(newShieldHp) || 0.0;
    const clamped = target > 0.0 ? target : 0.0;
    if (this.m_shieldHealth !== clamped) {
      this.m_shieldHealth = clamped;
      const p = this.m_plant;
      if (p) {
        p.pfArmorHp = clamped;
      }
      const rig = (p && p.animRig) || null;
      const props = this.resolveResolvesPeanutPropsProperty();
      const maxShield = Math.max(1.0, Number(props.PlantFoodShieldHitpoints ?? p?.pfArmorMaxHp ?? 4000.0));
      const grade = Math.trunc(((maxShield - this.m_shieldHealth) / maxShield) * 3.0);
      this.resolvePlantfoodHelmetPlantfood(rig, this.m_shieldHealth > 0.0, grade);
    }
    return this.m_shieldHealth;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_H, BOARD_TO_PX } = getApkShared();
    const { p, prof, fwChain, footX, footY } = ctx;
    if (board._h2_hasItem(fwChain, "PlantPeanut")) {
      if ((p.pfArmorHp || 0) > 0) {
        p.pfArmor = true;
        p.pfHelmet = true;
        this.m_shieldHealth = p.pfArmorHp;
      }
      if (p.peanutPfState) {
        const stPn = p.peanutPfState;
        const chillMulPn = p.frostStage === 2 ? 0.48 : p.frostStage === 1 ? 0.68 : 1.0;
        let remStep = dt * chillMulPn;
        const pfActPn = (p.actions && p.actions[1]) || null;
        const pfSpecPn = (pfActPn && pfActPn.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSoPn = (pfActPn && pfActPn.SpawnOffset)
          ? [Number(pfActPn.SpawnOffset.x ?? 5), Number(pfActPn.SpawnOffset.y ?? -37)]
          : ((pfSpecPn && pfSpecPn.spawnOffset) || [5, -37]);
        const pfDmgVal = Number(
          (pfActPn && (pfActPn.DamagePF ?? pfActPn.Damage)) ??
          (prof && prof.pfDamage) ??
          p.pfDamage ??
          (pfSpecPn && pfSpecPn.baseDamage) ??
          20
        );
        const bpxYPn = CELL_H / 76.0;
        const pfBaseSpd = ((pfSpecPn && pfSpecPn.speed) ? pfSpecPn.speed * BOARD_TO_PX : p.projSpeed) || (333.0 * BOARD_TO_PX);
        const emitOnePeanutPfShot = () => {
          const shotIdx = stPn.shotsFired++;
          const wobY = Math.sin(shotIdx * 10.0) * 5.0;
          // MT19937 uniform velocity scale [1.0, 1.7]
          const velScale = 1.0 + Math.random() * 0.7;
          const sxPn = footX + pfSoPn[0] * BOARD_TO_PX;
          const syPn = footY + (pfSoPn[1] + wobY) * bpxYPn;
          const customPn = pfSpecPn ? Object.assign({}, pfSpecPn, { _isPfShot: true }) : null;
          const pPr = board._makeProjectileFromPlant(p, sxPn, syPn, p.row, pfBaseSpd * velScale, 0, 1.0, customPn);
          if (pPr._isBallisticArc || pPr.multiRowDiag || (pPr.vz || 0) !== 0) {
            pPr.vx *= velScale;
          }
          pPr.dmg = pfDmgVal;
          board.projectiles.push(pPr);
        };
        if (stPn.phase === "on") {
          p.pfAnimClip = "plantfood_on";
          if (remStep < stPn.phaseRem) {
            stPn.phaseRem -= remStep;
            p.pfAnimTime = (p.pfAnimTime || 0) + remStep;
            remStep = 0;
          } else {
            remStep -= stPn.phaseRem;
            stPn.phase = "loop";
            stPn.phaseRem = stPn.loopDur;
            p.pfAnimClip = "plantfood";
            p.pfAnimTime = 0;
          }
        }
        if (stPn.phase === "loop" && remStep > 0) {
          p.pfAnimClip = "plantfood";
          const useLoopStep = Math.min(remStep, stPn.phaseRem);
          stPn.phaseRem -= useLoopStep;
          remStep -= useLoopStep;
          p.pfAnimTime = (p.pfAnimTime || 0) + useLoopStep;
          stPn.shotAcc += useLoopStep;
          const ivPn = Math.max(0.002, stPn.shotInterval || 0.02);
          while (stPn.shotsFired < stPn.totalShots && stPn.shotAcc >= ivPn) {
            stPn.shotAcc -= ivPn;
            emitOnePeanutPfShot();
          }
          if (stPn.phaseRem <= 1e-6) {
            while (stPn.shotsFired < stPn.totalShots) {
              emitOnePeanutPfShot();
            }
            stPn.phase = "off";
            stPn.phaseRem = stPn.offDur;
            p.pfAnimClip = "plantfood_off";
            p.pfAnimTime = 0;
          }
        }
        if (stPn.phase === "off" && remStep > 0) {
          p.pfAnimClip = "plantfood_off";
          stPn.phaseRem -= remStep;
          p.pfAnimTime = (p.pfAnimTime || 0) + remStep;
          if (stPn.phaseRem <= 1e-6) {
            p.peanutPfState = null;
            p.pfAnimClip = null;
            p.pfAnimTime = undefined;
          }
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PeanutProps", PeanutProps, "PeashooterProps", null);
RtClassRegistry.registerOopClass("PlantPeanut", PlantPeanut, "PlantPeashooter", PlantPeanut.binaryMetadata);
export default PlantPeanut;
