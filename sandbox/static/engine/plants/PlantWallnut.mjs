/**
 * PlantWallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWallnut.
 * RTTI Inheritance: PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448fc8 (121 virtual slots)
 * Bound Solstice Entities: wallnut, custom_wallnut, custom_wallnut2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantWallnut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448fc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wallnut", "custom_wallnut", "custom_wallnut2"],
    referencedClipsAndEvents: ["Play_Chomp_Soft"],
  });

  constructor(plant) {
    super(plant);
    this.m_shield = {
      curHp: 0.0, // +0x18
      maxHp: 4000.0, // +0x1c
      shieldType: 0, // +0x20
      damageStage: 0, // +0x24
      rig: null, // +0x10
    };
  }

  _getBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  _syncShieldFromPlant() {
    const p = this.m_plant;
    if (p && typeof p.pfArmorHp === "number") {
      this.m_shield.curHp = Math.max(0.0, Number(p.pfArmorHp));
      if (typeof p.pfArmorMaxHp === "number" && p.pfArmorMaxHp > 0) {
        this.m_shield.maxHp = Number(p.pfArmorMaxHp);
      }
    }
    return this.m_shield;
  }

  _syncPlantFromShield() {
    const p = this.m_plant;
    if (p) {
      p.pfArmorHp = this.m_shield.curHp;
      p.pfArmorMaxHp = this.m_shield.maxHp;
      p.pfArmor = this.m_shield.curHp > 0.0;
      p.pfHelmet = this.m_shield.curHp > 0.0;
    }
  }

  // sub_143a874 / sub_8ae4cc / sub_14d90fc / sub_14d91c8: construct Shield component and bind RtWeakPtr
  allocateShieldEntityRecord() { return "Shield"; }
  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(typeName) {
    return {
      typeName,
      curHp: 0.0,
      maxHp: 4000.0,
      shieldType: 0,
      damageStage: 0,
      rig: null,
    };
  }
  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(obj) { return obj; }
  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(shieldObj) {
    this.m_shield = shieldObj;
    return this.m_shield;
  }

  // sub_cb7fa0 / sub_13bb7c8: resolve PowerPropsShield max hitpoints from plant property sheet
  resolveResolvePowerPropsShieldMax() { return "PowerPropsShield"; }
  // sub_13bb7c8 @ 0x13bb7c8
  resolveBbResolveShieldHitpoints(_powerCls) {
    const p = this.m_plant;
    const props = (p && (p.m_propertySheet || p.props || p.tierProps)) || {};
    return Math.max(1.0, Number(props.PlantFoodShieldHitpoints ?? p?.pfArmorMaxHp ?? p?.maxHp ?? 8000.0));
  }

  // sub_143b094 @ 0x143b094: store max shield hitpoints at Shield+0x1c
  bindShieldOwnerProps(shield, maxHp) {
    if (shield) {
      shield.maxHp = Math.max(1.0, Number(maxHp || 4000.0));
    }
  }

  // sub_143b0a0 @ 0x143b0a0: bind PlantAnimRig to Shield and update armor degrade stage (sub_143b0c8)
  resolveAttachPlantAnimRigBlockoli(shield, rig) {
    if (!shield) return 0;
    shield.rig = rig || null;
    const maxHp = Math.max(1.0, Number(shield.maxHp || 1.0));
    const lostRatio = Math.max(0.0, Math.min(1.0, (maxHp - Number(shield.curHp || 0.0)) / maxHp));
    const stageCount = (rig && typeof rig.getArmorStageCount === "function") ? rig.getArmorStageCount(shield.shieldType) : 3;
    const nextStage = Math.trunc(lostRatio * stageCount);
    if (shield.damageStage !== nextStage) {
      shield.damageStage = nextStage;
      if (rig && typeof rig.setArmorDamageStage === "function") {
        rig.setArmorDamageStage(nextStage, shield.shieldType);
      }
    }
    return nextStage;
  }

  // sub_143b414 @ 0x143b414: return true when shield current HP != max HP (eligible for Plant Food armor refresh)
  isdamaged(shield) {
    if (!shield) return 1;
    return Number(shield.curHp) !== Number(shield.maxHp) ? 1 : 0;
  }

  // sub_143b36c @ 0x143b36c: return true when shield current HP > 0
  isactive(shield) {
    return Boolean(shield && Number(shield.curHp) > 0.0) ? 1 : 0;
  }

  // sub_143b230 @ 0x143b230: absorb incoming damage through Shield component; carry overflow into plant HP
  invokeAbsorbDamage(shield, dmgInfo) {
    const out = dmgInfo ? { ...dmgInfo } : { amount: 0 };
    if (!shield || Number(shield.curHp) <= 0.0) {
      return out;
    }
    const incoming = Math.max(0.0, Number(out.amount ?? 0.0));
    if (incoming <= shield.curHp) {
      shield.curHp -= incoming;
      out.amount = 0.0;
    } else {
      const overflow = incoming - shield.curHp;
      shield.curHp = 0.0;
      out.amount = overflow;
    }
    this.resolveAttachPlantAnimRigBlockoli(shield, shield.rig);
    this._syncPlantFromShield();
    return out;
  }

  // sub_143b3ac @ 0x143b3ac: absorb Gargantuar smash by shattering active Plant Food armor shield
  invokeHandleIncapacitateCheck(shield) {
    if (shield && Number(shield.curHp) > 0.0) {
      shield.curHp = 0.0;
      this.resolveAttachPlantAnimRigBlockoli(shield, shield.rig);
      this._syncPlantFromShield();
      return 1;
    }
    return 0;
  }

  // sub_143b3e0 @ 0x143b3e0: absorb instant-crush impact by shattering active Plant Food armor shield
  updateMurkadamiaInternal(shield) {
    if (shield && Number(shield.curHp) > 0.0) {
      shield.curHp = 0.0;
      this.resolveAttachPlantAnimRigBlockoli(shield, shield.rig);
      this._syncPlantFromShield();
      return 1;
    }
    return 0;
  }

  // sub_1274648 @ 0x1274648: restore Plant hitpoints back to full maxHp
  updateAloeInternal(plant) {
    if (plant && typeof plant.maxHp === "number") {
      plant.hp = plant.maxHp;
    }
    return 1;
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 Plant Food start
  invokePlantWallnutBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_state = 5;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 Plant Food end
  invokePlantWallnutBaseOnPlantFoodEnded() {
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    return 1;
  }

  // sub_1273244 @ 0x1273244: destroy unarmored plant when crushed
  destroyOwningPlant(plant, _flags = 0, board = null) {
    if (!plant) return 0;
    const b = this._getBoard(board);
    plant.hp = 0;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx >= 0) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise sound event
  playSoundEvent(soundEvent, board = null) {
    const b = this._getBoard(board);
    if (b && soundEvent && typeof b._playSfx === "function") {
      const col = this.m_plant && typeof this.m_plant.col === "number" ? this.m_plant.col : 4;
      b._playSfx(soundEvent, col);
    }
    return 1;
  }

  // vfunc_7 @ 0xe209cc — InitPlantFramework
  initPlantFramework() {
    const shieldObj = this.resolveAeCcRegister(this.allocateShieldEntityRecord());
    this.assignWeakPtr(this.wrapWeakPtr(shieldObj));
    const maxShieldHp = this.resolveBbResolveShieldHitpoints(this.resolveResolvePowerPropsShieldMax());
    this.bindShieldOwnerProps(this.m_shield, maxShieldHp);
    const rig = this.m_plant && (typeof this.m_plant.ensureAnimRig === "function"
      ? this.m_plant.ensureAnimRig()
      : this.m_plant.m_animRig);
    this.resolveAttachPlantAnimRigBlockoli(this.m_shield, rig);
    return 1;
  }

  // vfunc_15 @ 0xe21394 — PlayBeingEatenSound
  playBeingEatenSound(board = null) {
    return this.playSoundEvent("Play_Chomp_Soft", board);
  }

  // vfunc_40 @ 0xe20e14 — IsInstantOrSingleUsePlant (CanActivatePlantFood when shield is missing or damaged)
  isInstantOrSingleUsePlant() {
    this._syncShieldFromPlant();
    return this.isdamaged(this.m_shield);
  }

  // vfunc_41 @ 0xe20ed8 — ActivatePlantFood
  activatePlantFood(board = null, ctx = null) {
    this.updateAloeInternal(this.m_plant);
    this.invokePlantWallnutBaseActivatePlantFood();
    if (this.m_shield) {
      this.m_shield.curHp = this.m_shield.maxHp;
      this.resolveAttachPlantAnimRigBlockoli(this.m_shield, this.m_shield.rig);
      this._syncPlantFromShield();
    }

    if (ctx && board) {
      const { CELL_W } = getApkShared();
      const { p, pam, rigApi, prof, fwChain, tierProps, cx } = ctx;
      p.hp = p.maxHp;
      const shieldHp = Math.max(
        1,
        Number((prof && prof.shieldHealth) || (tierProps && tierProps.PlantFoodShieldHitpoints) || p.maxHp || 4000)
      );
      p.pfArmorMaxHp = shieldHp;
      p.pfArmorHp = shieldHp;
      p.pfArmor = true;
      p.pfHelmet = true;
      if (this.m_shield) {
        this.m_shield.maxHp = shieldHp;
        this.m_shield.curHp = shieldHp;
      }
      if (
        !board._h2_hasItem(fwChain, "PlantBlockoli") &&
        pam && pam.clips && pam.clips.plantfood_on && rigApi && rigApi.getClipDuration
      ) {
        const onDurW = rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0);
        p._threePhasePfSeq = null;
        p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurW, loop: false }];
        p.pfTimer = onDurW;
        p.pfElapsed = 0;
        p._armorBreakOffTimer = 0;
      } else if (pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off && rigApi && rigApi.getClipDuration) {
        const onDurW = rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0);
        const midDurW = rigApi.getClipDuration(pam, "plantfood", 5.0 / 30.0);
        const offDurW = rigApi.getClipDuration(pam, "plantfood_off", 8.0 / 30.0);
        p._threePhasePfSeq = { onDur: onDurW, offDur: offDurW };
        p.pfTimer = onDurW + midDurW + offDurW;
        p.pfElapsed = 0;
      } else if (board._h2_hasItem(fwChain, "PlantEndurian") && pam && pam.clips && pam.clips.plantfood_on) {
        const onDurE = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 17.0 / 30.0) : (17.0 / 30.0);
        p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurE, loop: false }];
        p.pfTimer = onDurE;
        p.pfElapsed = 0;
      } else if (!pam || !pam.clips || !pam.clips.plantfood) {
        p.pfTimer = 1.10;
        p.pfElapsed = 0;
      }
      if (board._h2_hasItem(fwChain, "PlantBlockoli")) {
        const stDurBl = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_start", 22.0 / 30.0)
          : (22.0 / 30.0);
        const lpDurBl = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_loop", 27.0 / 30.0)
          : (27.0 / 30.0);
        const shEndClipBl = (pam && pam.clips && pam.clips.plantfood_shield_end) ? "plantfood_shield_end" : "plantfood_end";
        const enDurBl = (rigApi && pam && pam.clips && pam.clips[shEndClipBl] && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, shEndClipBl, 15.0 / 30.0)
          : (15.0 / 30.0);
        if (pam && pam.clips && pam.clips.plantfood_start && pam.clips.plantfood_loop) {
          const seqBl = [
            { clip: "plantfood_start", dur: stDurBl, loop: false },
            { clip: "plantfood_loop", dur: lpDurBl, loop: false },
          ];
          if (pam.clips[shEndClipBl]) seqBl.push({ clip: shEndClipBl, dur: enDurBl, loop: false });
          p._pfClipSeq = seqBl;
          p.pfTimer = seqBl.reduce((s, x) => s + x.dur, 0);
          p.pfElapsed = 0;
        }
        const stDurB = Number((prof && prof.suffixStats && prof.suffixStats.ShieldSmashStunDuration) ?? (tierProps && tierProps.ShieldSmashStunDuration) ?? 3.0);
        const smDmgB = Number((p.actions && p.actions[1] && p.actions[1].Damage) || (p.actions && p.actions[0] && p.actions[0].Damage) || 190);
        const stunTokB = board._h2_condName(2);
        const headStunTokB = board._h2_condName(67);
        board.pendingAmbushActions.push({
          rem: stDurBl,
          fn: () => {
            if (!board.plants.includes(p)) return;
            for (let bi = 0; bi < board.zombies.length; bi++) {
              const bz = board.zombies[bi];
              if (!bz || bz.hypnotized || bz.isUnderDancerPiano || bz.hp <= 0) continue;
              if (Math.abs(bz.row - p.row) <= 1 && bz.x >= cx - 20 && bz.x <= cx + CELL_W * 1.75) {
                board._damageZombie(bz, smDmgB, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
                if (stunTokB) board._applyZombieCondition(bz, stunTokB, stDurB);
                if (headStunTokB) board._applyZombieCondition(bz, headStunTokB, stDurB);
              }
            }
          },
        });
      }
      return true;
    }
    return 1;
  }

  // vfunc_42 @ 0xe20fbc — OnPlantFoodEnded
  onPlantFoodEnded() {
    return this.invokePlantWallnutBaseOnPlantFoodEnded();
  }

  // vfunc_49 @ 0xe20fe8 — HasPlantArmorShield
  hasPlantArmorShield() {
    this._syncShieldFromPlant();
    return this.isactive(this.m_shield);
  }

  // vfunc_50 @ 0xe210ac — GetPlantArmorShieldStats
  getPlantArmorShieldStats(outCur = null, outMax = null) {
    this._syncShieldFromPlant();
    const cur = this.m_shield ? Math.trunc(this.m_shield.curHp) : 0;
    const max = this.m_shield ? Math.trunc(this.m_shield.maxHp) : 0;
    if (outCur && typeof outCur === "object") outCur.value = cur;
    if (outMax && typeof outMax === "object") outMax.value = max;
    return { curHp: cur, maxHp: max };
  }

  // vfunc_77 @ 0xe20d3c — ModifyIncomingDamage / GetWeaponSpawnOffset
  getWeaponSpawnOffset(dmgInfo = null) {
    this._syncShieldFromPlant();
    return this.invokeAbsorbDamage(this.m_shield, dmgInfo);
  }

  // vfunc_81 @ 0xe211ec — IsPlantIncapacitated (OnPlantCrushed / Gargantuar smash)
  isPlantIncapacitated(crusher = null, board = null) {
    this._syncShieldFromPlant();
    if (this.invokeHandleIncapacitateCheck(this.m_shield)) {
      return 1;
    }
    return this.destroyOwningPlant(this.m_plant, 0, board);
  }

  // vfunc_83 @ 0xe212c8 — IsPlantPerformingSpecial (TryAbsorbCrushWithArmor)
  isPlantPerformingSpecial() {
    this._syncShieldFromPlant();
    return this.updateMurkadamiaInternal(this.m_shield);
  }
}

RtClassRegistry.registerOopClass("PlantWallnut", PlantWallnut, "PlantFramework", PlantWallnut.binaryMetadata);
export default PlantWallnut;
