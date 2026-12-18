/**
 * PlantExplodeOVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantExplodeOVine.
 * RTTI Inheritance: PlantExplodeOVine -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247dd38 (121 virtual slots)
 * Bound Solstice Entities: blover, explodeovine
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

export class PlantExplodeOVine extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247dd38",
    virtualSlotCount: 121,
    rttiChain: ["PlantExplodeOVine", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["blover", "explodeovine"],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "onAnimStoppedCallback",
      "plantfood_off",
      "use_action",
      "attack",
      "POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION",
      "animation",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_plantArmor = null; // +0x10: inherited PlantWallnut PF armor shield
    this.m_explodeRadius = null; // +0x18: RtWeakPtr<ComponentDamageRadius> ("ExplodeRadius")
    this.u8_20 = 0; // +0x20: m_isInvincible (while playing lethal "attack" clip)
    this.u8_21 = 1; // +0x21: m_smashShouldKillPlant (default true = 0x100 in u16_20)
  }

  // sub_b9285c @ 0xb9285c: resolve Board instance from Plant
  resolveObjectWeakPtr(board = null) {
    const p = this.m_plant;
    return board || (p && p.m_board) || this.m_board || null;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dstRef, srcRef) {
    const val = srcRef ? srcRef.ptr : null;
    if (srcRef) srcRef.ptr = null;
    if (dstRef) dstRef.ptr = val;
    return val;
  }

  // sub_13bc0bc @ 0x13bc0bc: PowerPropsDamageRadius RTTI descriptor lookup
  resolveBcBcResolve() {
    return "PowerPropsDamageRadius";
  }

  // sub_cb7fa0 @ 0xcb7fa0: action PowerPropsDamageRadius accessor wrapper
  resolveActionPowerPropsDamageRadiusAccessor(actionObj) {
    return (actionObj && typeof actionObj === "object") ? actionObj : {};
  }

  // sub_cfb730 @ 0xcfb730: copy PowerPropsDamageRadius into ComponentDamageRadius (+0x178)
  resolveCopyPowerPropsDamageRadiusInto(comp, radiusProps) {
    if (!comp) return null;
    comp.damageProps = radiusProps ? { ...radiusProps } : {};
    return comp;
  }

  // sub_e209cc @ 0xe209cc: PlantWallnut::initPlantFramework (vfunc_7)
  invokeBaseInitPlantFramework(board = null, prof = null, tierProps = null) {
    if (typeof super.vfunc_7_Init === "function") return super.vfunc_7_Init(board, prof, tierProps);
    if (typeof super.initPlantFramework === "function") return super.initPlantFramework(board, prof, tierProps);
    return 0;
  }

  // sub_e20ed8 @ 0xe20ed8: PlantWallnut::activatePlantFood (vfunc_41)
  invokeWallnutBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") return super.activatePlantFood(board, ctx);
    return null;
  }

  // sub_1274648 @ 0x1274648: heal plant to max health
  updateAloeInternal(plant = null) {
    const p = plant || this.m_plant;
    if (p && typeof p.maxHp === "number") p.hp = Math.max(p.hp || 0, p.maxHp);
    return p ? p.hp : 0;
  }

  // sub_9dbce4 @ 0x9dbce4: play one-shot clip on PlantAnimRig
  playAnimRigClip(plant, clipName) {
    if (plant) plant._queuedArmorBreakClip = String(clipName || "");
    return clipName;
  }

  // sub_9dbdb8 @ 0x9dbdb8: play one-shot clip with completion delegate on PlantAnimRig
  playSinglePopAnimMarker(plant, clipName, callbackName) {
    if (plant) {
      plant._pendingAttackClip = String(clipName || "");
      plant._pendingAttackStopCallback = String(callbackName || "");
    }
    return clipName;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<std::string const&> completion callback binding
  bindAnimCallbackDelegate(plant, ownerWeak, callbackName) {
    const binding = { target: ownerWeak ? ownerWeak.ptr : this, callback: String(callbackName || "") };
    if (plant) plant._pendingAttackDelegate = binding;
    return binding;
  }

  // sub_7ca164 @ 0x7ca164: zero out residual DamageInfo amount
  clonePlantStateSnapshot(damageSpec) {
    if (damageSpec && typeof damageSpec === "object") damageSpec.amount = 0;
    return damageSpec;
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid check
  resolveWeakPtr(ptrObj) {
    return Boolean(ptrObj && typeof ptrObj === "object");
  }

  // sub_1273244 @ 0x1273244: remove/destroy plant from board
  destroyOwningPlant(plant, board = null) {
    const b = this.resolveObjectWeakPtr(board);
    if (plant) {
      plant.hp = 0;
      if (b && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(plant);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
    }
    return true;
  }

  // sub_fbd238 @ 0xfbd238: dynamic cast Plant property sheet to ExplodeOVineProps
  resolveDynamicCastPlant(tierProps = null) {
    const p = this.m_plant;
    return tierProps || (p && p.tierProps) || {};
  }

  // sub_e22fa4 @ 0xe22fa4 & sub_cfb730 @ 0xcfb730: attach ComponentDamageRadius ("ExplodeRadius") and copy PowerPropsDamageRadius (sub_cb7fa0, sub_13bc0bc)
  resolveAttachComponentDamageRadiusExplodeRadius(board, ownerPlant, name = "ExplodeRadius") {
    const comp = {
      name: String(name || "ExplodeRadius"),
      owner: ownerPlant || this.m_plant || null,
      damageProps: {},
      tierDamage: 0,
    };
    if (ownerPlant) ownerPlant._explodeRadiusComponent = comp;
    if (board && board._activeDamageRadiusComponents instanceof Set) {
      board._activeDamageRadiusComponents.add(comp);
    }
    return comp;
  }

  // sub_64be3c @ 0x64be3c: evaluate TieredExplosions level override damage
  resolveBeQueryTieredExplosions(plant, props = null) {
    const p = plant || this.m_plant;
    const pr = this.resolveDynamicCastPlant(props);
    return Math.max(0, Math.trunc(Number(pr.RegularExplosionDamage ?? (p && p.explodeDamage) ?? 1800)));
  }

  // sub_127323c @ 0x127323c: check Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant = null) {
    const p = plant || this.m_plant;
    if (!p) return 0;
    return p.inBoard === false ? 0 : 1;
  }

  // sub_14063d0 @ 0x14063d0: return 1 when LastStandMinigameModule is in pre-battle planning phase (not state 7 or 9)
  isinseedchooserorpreview(board = null) {
    const b = this.resolveObjectWeakPtr(board);
    if (!b) return 0;
    return b.lastStandPlanningPhase ? 1 : 0;
  }

  // sub_1271f48 @ 0x1271f48: return Plant::m_isInPlantFood (+0x128)
  updateBoomFlowerInternal(plant = null) {
    const p = plant || this.m_plant;
    return p && (p.pfTimer || 0) > 0 ? 1 : 0;
  }

  // sub_143b36c @ 0x143b36c: check PF shield hitpoints (+0x18) > 0.0f
  isactive(armorObj = null) {
    const p = this.m_plant;
    const hp = armorObj ? Number(armorObj.hp ?? 0) : Number((p && p.pfArmor && p.pfArmorHp) || 0);
    return hp > 0.0;
  }

  // sub_143b414 @ 0x143b414: check PF shield current HP (+0x18) != max shield HP (+0x1c)
  isdamaged(armorObj = null) {
    const p = this.m_plant;
    const cur = armorObj ? Number(armorObj.hp ?? 0) : Number((p && p.pfArmorHp) || 0);
    const max = armorObj ? Number(armorObj.maxHp ?? 0) : Number((p && p.pfArmorMaxHp) || 0);
    return cur !== max;
  }

  // sub_143b3ac @ 0x143b3ac: consume PF shield on smash if active (+0x18 > 0.0f -> vfunc_14)
  invokeHandleIncapacitateCheck(armorObj = null) {
    const p = this.m_plant;
    if (this.isactive(armorObj)) {
      if (armorObj) armorObj.hp = 0;
      if (p) {
        p.pfArmorHp = 0;
        p.pfArmor = false;
        p.pfHelmet = false;
      }
      return 1;
    }
    return 0;
  }

  // sub_143b230 @ 0x143b230 & sub_7ca164 @ 0x7ca164: route incoming damage through PF armor shield and clone DamageInfo
  invokeAbsorbDamage(armorObj, damageInfo) {
    const p = this.m_plant;
    const amount = Math.max(0, Number((damageInfo && (damageInfo.amount ?? damageInfo.damage)) ?? damageInfo ?? 0));
    const cloned = {
      plant: p || null,
      source: (damageInfo && damageInfo.source) || null,
      amount,
      flags: (damageInfo && damageInfo.flags) || 0,
    };
    const shieldHp = armorObj ? Number(armorObj.hp ?? 0) : Number((p && p.pfArmor && p.pfArmorHp) || 0);
    if (shieldHp > 0.0) {
      if (amount <= shieldHp) {
        const rem = shieldHp - amount;
        if (armorObj) armorObj.hp = rem;
        if (p) p.pfArmorHp = rem;
        cloned.amount = 0;
      } else {
        if (armorObj) armorObj.hp = 0;
        if (p) {
          p.pfArmorHp = 0;
          p.pfArmor = false;
          p.pfHelmet = false;
        }
        cloned.amount = amount - shieldHp;
      }
    }
    return cloned;
  }

  // sub_fbc1c0 @ 0xfbc1c0 (calls sub_fbcfd0, sub_cfb434, sub_fbd394):
  // Selects explosion damage mode (0=InitialExplosionDamage 900, 1=RegularExplosionDamage 1800, 2=PFExplosionDamage 1800),
  // spawns "POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION" ("animation") at (x - 145, y - 200) scale 1.5, and applies knockback
  // (KnockbackRadius=10, KnockbackDistance=50, KnockbackTime=0.2, KnockbackHeight=10)!
  resolveKnockbackRadiusKnockbackDistanceKnockbackTime(explosionMode = 1, board = null) {
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    const props = this.resolveDynamicCastPlant();
    let dmg = Number(props.RegularExplosionDamage ?? 1800.0);
    if (explosionMode === 0) {
      dmg = Number(props.InitialExplosionDamage ?? 900.0);
    } else if (explosionMode === 2) {
      dmg = Number(props.PFExplosionDamage ?? 1800.0);
    }
    if (this.m_explodeRadius) {
      this.m_explodeRadius.tierDamage = dmg;
    }
    if (p) {
      p._lastExplosionFx = {
        pam: "POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION",
        clip: "animation",
        scale: 1.5,
        offsetX: -145.0,
        offsetY: -200.0,
        renderOrder: 300000,
        mode: explosionMode,
      };
    }
    if (b && p) {
      if (typeof b._executeInstantPlant === "function") {
        b._executeInstantPlant({ ...p, dmg, explodeDamage: dmg });
      }
      const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
      const kbDistPx = Number(props.KnockbackDistance ?? 50.0) * BOARD_TO_PX;
      const kbRadiusPx = Math.max(CELL_W * 1.6, Number(props.KnockbackRadius ?? 10.0) * BOARD_TO_PX);
      const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      if (Array.isArray(b.zombies) && kbDistPx > 0) {
        for (let i = 0; i < b.zombies.length; i++) {
          const z = b.zombies[i];
          if (!z || z.hypnotized || z.hp <= 0) continue;
          if (Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - px) <= kbRadiusPx) {
            z.x += kbDistPx;
          }
        }
      }
    }
    return true;
  }

  // vfunc_7 @ 0xfbbd44
  // Calls PlantWallnut_vfunc_7_0xe209cc, initializes u16_20 = 0x100 (u8_20=0, u8_21=1), attaches "ExplodeRadius"
  // ComponentDamageRadius (sub_b9285c, sub_e22fa4, sub_14d90fc, sub_14d91c8, sub_cb7fa0, sub_13bc0bc, sub_cfb730, sub_64be3c),
  // plays initial spawn clip on PlantAnimRig (sub_9dbce4), and fires planting blast sub_fbc1c0(0) when active on board (sub_127323c, !sub_14063d0).
  initPlantFramework(board = null, prof = null, tierProps = null) {
    this.invokeBaseInitPlantFramework(board, prof, tierProps);
    this.u8_20 = 0;
    this.u8_21 = 1;
    const b = this.resolveObjectWeakPtr(board);
    const p = this.m_plant;
    const comp = this.resolveAttachComponentDamageRadiusExplodeRadius(b, p, "ExplodeRadius");
    const compWeak = this.wrapWeakPtr(comp);
    const radRef = { ptr: this.m_explodeRadius };
    this.m_explodeRadius = this.assignWeakPtr(radRef, compWeak);
    const actList = (p && Array.isArray(p.actions) && p.actions) || (tierProps && Array.isArray(tierProps.Actions) && tierProps.Actions) || [];
    const propsType = this.resolveBcBcResolve();
    const radProps = this.resolveActionPowerPropsDamageRadiusAccessor(actList[5] || actList[0] || {});
    if (propsType) this.resolveCopyPowerPropsDamageRadiusInto(this.m_explodeRadius, radProps);
    this.m_explodeRadius.tierDamage = this.resolveBeQueryTieredExplosions(p, tierProps);
    this.playAnimRigClip(p, "spawn");
    this.m_plantArmor = {
      hp: Number((p && p.pfArmorHp) || 0),
      maxHp: Number((p && p.pfArmorMaxHp) || 1500),
    };
    if (this.isOwningPlantOnBoard(p) && !this.isinseedchooserorpreview(b)) {
      if (b && b.mode === "battle" && p && !p._explodeOVineSpawnBlastDone) {
        p._explodeOVineSpawnBlastDone = true;
        this.resolveKnockbackRadiusKnockbackDistanceKnockbackTime(0, b);
      }
    }
    return true;
  }

  // vfunc_40 @ 0xfbc490
  // Returns (~sub_1271f48(m_plant)) & 1: allows Plant Food activation whenever m_isInPlantFood (+0x128) is 0.
  isInstantOrSingleUsePlant() {
    return this.updateBoomFlowerInternal(this.m_plant) ? 0 : 1;
  }

  // vfunc_41 @ 0xfbc4b0
  // Heals plant to max HP (sub_1274648), enters state 5, grants/refreshes Wall-nut PF armor shield
  // (PlantWallnut_vfunc_41_0xe20ed8, sub_143b414), and triggers PF explosion sub_fbc1c0(2) while preserving 60FPS 3-phase rig sequence!
  activatePlantFood(board, ctx = null) {
    if (ctx) {
      const { p, pam, rigApi, prof, tierProps } = ctx;
      const shieldAdd = Number((prof && prof.shieldHealth) || 1500);
      this.updateAloeInternal(p);
      p.pfArmorMaxHp = shieldAdd;
      p.pfArmorHp = shieldAdd;
      p.pfArmor = true;
      p.pfHelmet = true;
      this.m_plantArmor = { hp: shieldAdd, maxHp: shieldAdd };
      const onDurEv = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_on", 41.0 / 30.0)
        : (41.0 / 30.0);
      const midDurEv = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood", 5.0 / 30.0)
        : (5.0 / 30.0);
      const offDurEv = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_off", 45.0 / 30.0)
        : (45.0 / 30.0);
      const offEvtEv = (rigApi && pam && rigApi.getClipEventTime)
        ? rigApi.getClipEventTime(pam, "plantfood_off", ["use_action", "use_special"], 15.0 / 30.0)
        : (15.0 / 30.0);
      p._threePhasePfSeq = { onDur: onDurEv, offDur: offDurEv };
      p.pfTimer = onDurEv + midDurEv + offDurEv;
      p.pfElapsed = 0;
      const pfExp = Number((tierProps && tierProps.PFExplosionDamage) || p.explodeDamage || 1800);
      board.pendingAmbushActions.push({
        rem: onDurEv + midDurEv + offEvtEv,
        fn: () => {
          if (!board.plants.includes(p)) return;
          board._executeInstantPlant({ ...p, dmg: pfExp, explodeDamage: pfExp });
        },
      });
      return true;
    }
    const p = this.m_plant;
    if (p) {
      this.updateAloeInternal(p);
      p.m_state = 5;
      this.invokeWallnutBaseActivatePlantFood(board, null);
      const sh = Number(p.pfArmorMaxHp || 1500);
      if (this.isdamaged({ hp: p.pfArmorHp || 0, maxHp: sh })) {
        p.pfArmorMaxHp = sh;
        p.pfArmorHp = sh;
        p.pfArmor = true;
      }
      this.m_plantArmor = { hp: sh, maxHp: sh };
    }
    return this.resolveKnockbackRadiusKnockbackDistanceKnockbackTime(2, board);
  }

  // vfunc_61 @ 0xfbc46c
  // Returns (~vfunc_87()) & 1: zombies cannot damage Explode-o-Vine while invincible during lethal "attack" detonation.
  canBeDamagedByZombies() {
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_76 @ 0x1024084
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_77 @ 0xfbc60c
  // Routes damage through PF armor shield (sub_143b36c, sub_143b230). If shield just broke, queues "plantfood_off" (sub_9dbce4).
  // If residual damage >= current HP (hp >= 0 && hp <= dmg), binds "onAnimStoppedCallback" delegate (sub_14d90fc, sub_6fdddc)
  // to "attack" one-shot (sub_9dbdb8), sets u8_20 = 1 (invincible), and zeroes residual damage via sub_7ca164!
  getWeaponSpawnOffset(damageInfo = null, _board = null) {
    const p = this.m_plant;
    const armor = this.m_plantArmor || { hp: Number((p && p.pfArmorHp) || 0), maxHp: Number((p && p.pfArmorMaxHp) || 1500) };
    const hadArmor = this.isactive(armor);
    const outSpec = this.invokeAbsorbDamage(armor, damageInfo);
    const stillHasArmor = this.isactive(armor);
    if (hadArmor && !stillHasArmor) {
      this.playAnimRigClip(p, "plantfood_off");
      return outSpec;
    }
    const curHp = Number((p && p.hp) ?? 0);
    if (curHp >= 0.0 && curHp <= outSpec.amount) {
      this.u8_20 = 1;
      if (p) {
        p._explodeOVineInvincible = true;
        const ownerWeak = this.wrapWeakPtr(this);
        this.bindAnimCallbackDelegate(p, ownerWeak, "onAnimStoppedCallback");
        this.playSinglePopAnimMarker(p, "attack", "onAnimStoppedCallback");
      }
      this.clonePlantStateSnapshot(outSpec);
    }
    return outSpec;
  }

  // vfunc_81 @ 0xfbcc80
  // On Gargantuar/vehicle smash: if not already invincible (u8_20 == 0), checks if PF shield absorbs smash (sub_143b3ac -> sets u8_21 = 0),
  // binds "onAnimStoppedCallback" delegate (sub_14d90fc, sub_6fdddc) on "attack" clip (sub_9dbdb8), and sets u8_20 = 1.
  isPlantIncapacitated(smashInfo = null, _board = null) {
    if (this.u8_20 === 0) {
      const armor = this.m_plantArmor || { hp: Number((this.m_plant && this.m_plant.pfArmorHp) || 0) };
      if (this.invokeHandleIncapacitateCheck(armor)) {
        this.u8_21 = 0;
      }
      if (this.m_plant) {
        this.m_plant._explodeOVineInvincible = true;
        const ownerWeak = this.wrapWeakPtr(this);
        this.bindAnimCallbackDelegate(this.m_plant, ownerWeak, "onAnimStoppedCallback");
        this.playSinglePopAnimMarker(this.m_plant, "attack", "onAnimStoppedCallback");
        this.m_plant._lastSmashInfo = smashInfo;
      }
      this.u8_20 = 1;
    }
    return this.u8_20;
  }

  // vfunc_82 @ 0xfbcba4
  // Returns 1 when m_plantArmor RtWeakPtr is valid (sub_5d8abc) and shield HP > 0.0f (sub_143b36c), else 0.
  vfunc_82() {
    const hasArmorPtr = this.resolveWeakPtr(this.m_plantArmor) || Boolean(this.m_plant && this.m_plant.pfArmor);
    if (hasArmorPtr && this.isactive(this.m_plantArmor)) {
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xfbcf5c
  // Handles PopAnim command "use_action" by firing regular explosion + knockback via sub_fbc1c0(1).
  onPlantAnimEvent(board, cmdName = "", _pProps = null) {
    const evt = typeof board === "string" ? board : String(cmdName || "");
    const b = typeof board === "string" ? null : board;
    if (evt === "use_action") {
      this.resolveKnockbackRadiusKnockbackDistanceKnockbackTime(1, b);
      return true;
    }
    return false;
  }

  // vfunc_87 @ 0x102408c
  // Returns this->u8_20 (m_isInvincible).
  isPlantUntargetableLow() {
    const inv = Boolean(this.u8_20 || (this.m_plant && this.m_plant._explodeOVineInvincible));
    return inv ? 1 : 0;
  }

  // vfunc_96 @ 0xfbcecc
  // Reflected RMethod onAnimStoppedCallback: when "attack" clip finishes, fires sub_fbc1c0(1);
  // if u8_21 (m_smashShouldKillPlant) != 0, removes plant via sub_1273244, else resets u8_20 = 0, u8_21 = 1 (u16_20 = 0x100).
  syncPlantAnimRigClips(animName = "", board = null) {
    if (String(animName || "") !== "attack") return 0;
    const b = this.resolveObjectWeakPtr(board);
    this.resolveKnockbackRadiusKnockbackDistanceKnockbackTime(1, b);
    const p = this.m_plant;
    if (this.u8_21 !== 0) {
      this.destroyOwningPlant(p, b);
      return 1;
    }
    this.u8_20 = 0;
    this.u8_21 = 1;
    if (p) p._explodeOVineInvincible = false;
    return 0;
  }
}

RtClassRegistry.registerOopClass("PlantExplodeOVine", PlantExplodeOVine, "PlantWallnut", PlantExplodeOVine.binaryMetadata);
export default PlantExplodeOVine;
