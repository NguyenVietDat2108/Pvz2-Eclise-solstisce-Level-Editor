/**
 * PlantBlockoli.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlockoli.
 * RTTI Inheritance: PlantBlockoli -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2486a48 (121 virtual slots)
 * Bound Solstice Entities: blockoli
 */
import { RtClassRegistry, PropertySheetBase, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BlockoliProps extends PropertySheetBase {
  constructor() {
    super();
    this.ShieldSmashStunDuration = 3.0;
    this.ShieldSmashCooldown = 5.0;
  }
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

  constructor(plant) {
    super(plant);
    this.m_smashCooldown = 3.4028235e38; // +0x10
    this.m_shield = null; // +0x18 RtWeakPtr<Shield>
    this.m_state = 10; // m_plant + 0x9c
  }

  // sub_100d520 @ 0x100d520: resolve BlockoliProps from m_plant->m_propertySheet
  resolveBlockoliPropsPlantPropertySheet(board) {
    const p = this.m_plant;
    if (board && p && typeof board._h4_getPlantTierProps === "function") {
      const tp = board._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && p.props) || new BlockoliProps();
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign
  assignWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    if (src && typeof src === "object" && "ptr" in src) src.ptr = null;
    return dst;
  }

  // sub_143a874 @ 0x143a874: allocate Shield entity record
  allocateShieldEntityRecord(maxHp) {
    const hp = Math.max(0, Number(maxHp || 0));
    return { className: "Shield", hp, maxHp: Math.max(1, hp || 4000), damageStage: 0, animRig: null };
  }

  // sub_8ae4cc @ 0x8ae4cc: register entity handle in PVZDB table 65
  resolveAeCcRegister(entity) {
    return { ptr: entity };
  }

  // sub_cb7fa0 @ 0xcb7fa0: query PowerPropsShield from plant property sheet
  resolveQueryPowerPropsShieldPlant(props) {
    return props || {};
  }

  // sub_13bb7c8 @ 0x13bb7c8: resolve ShieldHitpoints (+0x40) from PowerPropsShield
  resolveBbResolveShieldHitpoints(props, p) {
    return Number((props && (props.PlantFoodShieldHitpoints ?? props.ShieldHitpoints)) || (p && (p.pfArmorMaxHp || p.maxHp)) || 4000);
  }

  // sub_143b094 @ 0x143b094: bind shield owner/props
  bindShieldOwnerProps(shield, maxHp) {
    if (shield) {
      shield.maxHp = Math.max(1, maxHp);
      if (this.m_plant && this.m_plant.pfArmor) {
        shield.hp = Math.max(0, Number(this.m_plant.pfArmorHp ?? shield.maxHp));
      }
    }
    return shield;
  }

  // sub_143b0a0 @ 0x143b0a0: attach PlantAnimRig_Blockoli to Shield
  resolveAttachPlantAnimRigBlockoli(shield, rig) {
    if (shield) shield.animRig = rig || null;
    return shield;
  }

  // PlantFramework::vfunc_41 @ 0x7c8834: base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4: base Plant Food ended
  invokeBaseOnPlantFoodEnded(board) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RTTI check
  isZombieEntityInstance(entity) {
    return Boolean(entity && ((typeof entity.isKindOf === "function" && entity.isKindOf("Zombie")) || (Array.isArray(entity.classChain) && entity.classChain.includes("Zombie"))));
  }

  // sub_ac61d8 @ 0xac61d8: ZombieBeachFisherman RTTI check
  resolveZombieBeachFishermanRTTICheck(entity) {
    return Boolean(entity && ((typeof entity.isKindOf === "function" && entity.isKindOf("ZombieBeachFisherman")) || (Array.isArray(entity.classChain) && entity.classChain.includes("ZombieBeachFisherman")) || entity.isFisherman));
  }

  // PlantFramework::vfunc_81 @ 0x7c8e18: base incapacitated check
  invokeBaseIsPlantIncapacitated() {
    const p = this.m_plant;
    if (!p) return false;
    return Boolean(p.hp <= 0 || p.isSheep || (p.frostStage || 0) >= 3);
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_100bac8 @ 0x100bac8: normal smash target query (action 0)
  resolveBacNormalSmash(board) {
    return this._collectSmashTargets(board, 0);
  }

  // sub_100bcd8 @ 0x100bcd8: Plant Food smash target query (action 1)
  resolveBcdPlantFood(board) {
    return this._collectSmashTargets(board, 1);
  }

  // sub_1230edc @ 0x1230edc: allocate Effect_PopAnim packet
  spawnEffectPopAnim(pamId, clip, offsetX, offsetY) {
    return { pamId, clip, offsetX, offsetY, plant: this.m_plant || null };
  }

  // sub_aa1efc @ 0xaa1efc: resolve world position for effect
  resolveEffectWorldPosition(fx) {
    const p = this.m_plant;
    if (fx && p) {
      fx.x = (p.worldX ?? 0) + (fx.offsetX || 0);
      fx.y = (p.worldY ?? 0) + (fx.offsetY || 0);
    }
    return fx;
  }

  // sub_105cef0 @ 0x105cef0: prepare Effect_PopAnim clip & playback
  playEffectPopAnimClip(fx, clip) {
    if (fx) fx.clip = clip;
    return fx;
  }

  // sub_123251c @ 0x123251c: set Effect_PopAnim render offset
  setEffectPopAnimRender(fx, ox, oy) {
    if (fx) { fx.offsetX = ox; fx.offsetY = oy; }
    return fx;
  }

  // sub_1232824 @ 0x1232824: bind Effect_PopAnim resource id
  bindEffectPopAnimResource(fx, pamId) {
    if (fx) fx.pamId = pamId;
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: spawn Effect_PopAnim on board
  resolveSpawnEffectPopAnim(board, fx) {
    if (board && typeof board._spawnPamEffect === "function") {
      board._spawnPamEffect(fx.pamId, fx.x ?? 0, fx.y ?? 0, { clip: fx.clip });
    }
    return fx;
  }

  // sub_c3e204 @ 0xc3e204: zombie dying/dead check
  isZombieDyingOrDead(zombie) {
    return Boolean(!zombie || zombie.dead || zombie.dying || zombie.hp <= 0);
  }

  // sub_c3e258 @ 0xc3e258: zombie untargetable check
  resolveZombieUntargetableCheck(zombie) {
    return Boolean(!zombie || zombie.untargetable || zombie.isUnderDancerPiano || zombie.mowedDown || zombie.bleedingOut);
  }

  // allocate and bind Shield entity in PVZDB table 65
  _createShieldEntity(maxHp) {
    const shield = this.allocateShieldEntityRecord(maxHp);
    const ref = this.resolveAeCcRegister(shield);
    const holder = { ptr: null };
    this.wrapWeakPtr(holder, ref);
    const dst = { ptr: null };
    this.assignWeakPtr(dst, holder);
    this.m_shield = dst.ptr;
    return this.m_shield;
  }

  // resolve PowerPropsShield max hitpoints (+0x40) and attach PlantAnimRig_Blockoli to Shield (+0x10..+0x1c)
  _initShieldFromProps(shield, props) {
    if (!shield) return;
    const p = this.m_plant;
    const powerProps = this.resolveQueryPowerPropsShieldPlant(props);
    const shieldMax = this.resolveBbResolveShieldHitpoints(powerProps, p);
    this.bindShieldOwnerProps(shield, shieldMax);
    const rig = (p && typeof p.ensureAnimRig === "function") ? p.ensureAnimRig() : null;
    this.resolveAttachPlantAnimRigBlockoli(shield, rig);
  }

  // sub_143b36c @ 0x143b36c: Shield::IsActive (hp > 0.0f)
  isactive(shield) {
    const p = this.m_plant;
    if (p && p.pfArmor && Number(p.pfArmorHp || 0) > 0) return true;
    return Boolean(shield && Number(shield.hp || 0) > 0);
  }

  // sub_143b414 @ 0x143b414: Shield::IsDamaged (hp != maxHp)
  isdamaged(shield) {
    if (!shield) return true;
    return Number(shield.hp || 0) !== Number(shield.maxHp || 0);
  }

  // sub_143b230 @ 0x143b230: Shield::AbsorbDamage (reduces incoming damage against active shield HP)
  invokeAbsorbDamage(shield, damageInfo, outResult) {
    const incoming = Number((damageInfo && (damageInfo.damage ?? damageInfo.amount)) ?? damageInfo ?? 0);
    const out = (outResult && typeof outResult === "object") ? outResult : { damage: incoming };
    out.damage = incoming;
    const curHp = (this.m_plant && this.m_plant.pfArmor)
      ? Number(this.m_plant.pfArmorHp || 0)
      : Number((shield && shield.hp) || 0);
    if (curHp > 0) {
      if (incoming <= curHp) {
        const rem = curHp - incoming;
        if (shield) shield.hp = rem;
        if (this.m_plant && this.m_plant.pfArmor) this.m_plant.pfArmorHp = rem;
        out.damage = 0;
      } else {
        if (shield) shield.hp = 0;
        if (this.m_plant && this.m_plant.pfArmor) {
          this.m_plant.pfArmorHp = 0;
          this.m_plant.pfArmor = false;
        }
        out.damage = incoming - curHp;
      }
    }
    return out;
  }

  // sub_143b3ac @ 0x143b3ac: Shield::HandleIncapacitateCheck
  invokeHandleIncapacitateCheck(shield) {
    return this.isactive(shield);
  }

  // sub_100b0ac @ 0x100b0ac: transition Blockoli state (11..18) and select shielded vs unshielded rig clip
  resolveAcTransitionBlockoli(nextState) {
    const p = this.m_plant;
    const st = Number(nextState);
    this.m_state = st;
    if (p) p._blockoliCppState = st;
    const hasShield = this.hasPlantArmorShield();
    const stateClips = {
      11: hasShield ? "IDLE_WITH_SHIELD" : "idle",
      12: hasShield ? "ATTACK_SHIELD_START" : "ATTACK_START",
      13: hasShield ? "ATTACK_SHIELD_LOOP" : "ATTACK_LOOP",
      14: hasShield ? "ATTACK_SHIELD_END" : "ATTACK_END",
      16: "PLANTFOOD_SHIELD_START",
      17: "PLANTFOOD_SHIELD_LOOP",
      18: "PLANTFOOD_SHIELD_END",
    };
    this._activeRigLabel = stateClips[st] || "idle";
    return st;
  }

  // sub_100b950 @ 0x100b950: scan weapon trigger rect (sub_86f340) for crushable GridItems (sub_8051ec) or valid Zombies (sub_c36fe4)
  resolveScanWeaponTrigger(board, actionIdx = 0) {
    return this._collectSmashTargets(board, actionIdx).length > 0;
  }

  // sub_100bac8 @ 0x100bac8 (normal action 0) & sub_100bcd8 @ 0x100bcd8 (PF action 1): collect targets in trigger rect
  _collectSmashTargets(board, actionIdx = 0) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (!b || !p) return [];
    const { LAWN_X, CELL_W } = getApkShared();
    const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const reach = actionIdx === 1 ? CELL_W * 1.75 : CELL_W * 1.6;
    const out = [];
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || Math.abs(z.row - p.row) > 1) continue;
        if (z.x >= footX - 20 && z.x <= footX + reach && this.canTriggerAbilityNow(z)) {
          out.push(z);
        }
      }
    }
    if (Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const gi = b.gridItems[i];
        if (!gi || Math.abs(gi.row - p.row) > 1) continue;
        const gx = gi.worldX ?? (LAWN_X + (gi.col + 0.5) * CELL_W);
        const crushable = typeof gi.isCrushableOrActiveObstacle === "function"
          ? gi.isCrushableOrActiveObstacle()
          : Boolean(gi.destructible && gi.hp > 0);
        if (crushable && gx >= footX - 20 && gx <= footX + reach) {
          out.push(gi);
        }
      }
    }
    return out;
  }

  // sub_100d254 @ 0x100d254: build DamageInfo packet for action 0/1 with stun conditions 2 and 67 (sub_764498)
  buildDamageInfoPacketAction(board, actionIdx = 0) {
    const p = this.m_plant;
    const props = this.resolveBlockoliPropsPlantPropertySheet(board);
    const acts = (p && Array.isArray(p.actions)) ? p.actions : [];
    const act = acts[actionIdx] || acts[0] || {};
    const dmg = Number(act.Damage || (actionIdx === 1 ? 190 : 95));
    const stunDur = Number(props.ShieldSmashStunDuration ?? 3.0);
    return {
      attacker: p,
      damage: dmg,
      flags: actionIdx === 1 ? ["bypass_shield", "plantfood_effect"] : ["bypass_shield"],
      conditions: actionIdx === 0 ? [{ id: 2, duration: stunDur }, { id: 67, duration: stunDur }] : [],
    };
  }

  // vfunc_7 @ 0x100acf8
  initPlantFramework(board, _prof, tierProps) {
    this.m_smashCooldown = 3.4028235e38;
    this.m_state = 10;
    const shield = this._createShieldEntity(0);
    this._initShieldFromProps(shield, tierProps || this.resolveBlockoliPropsPlantPropertySheet(board));
    return this.resolveAcTransitionBlockoli(11);
  }

  // vfunc_36 @ 0x100b780
  updatePlantAbility(board, _dt, pProps, _chillRate) {
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    const props = pProps || this.resolveBlockoliPropsPlantPropertySheet(board);
    const prevState = this.m_state;
    if (prevState === 11) {
      if (this.resolveScanWeaponTrigger(board, 0) && curTime >= (Number.isFinite(this.m_smashCooldown) ? this.m_smashCooldown : 0)) {
        this.resolveAcTransitionBlockoli(12);
        this.m_smashCooldown = curTime + Math.max(3.0, Number(props.ShieldSmashCooldown ?? 5.0));
      }
    } else if (prevState === 13 || prevState === 17) {
      if (this.resolveScanWeaponTrigger(board, 0) && curTime >= this.m_smashCooldown) {
        this.resolveAcTransitionBlockoli(12);
        this.m_smashCooldown = curTime + Math.max(3.0, Number(props.ShieldSmashCooldown ?? 5.0));
      } else if (!this.resolveScanWeaponTrigger(board, 0)) {
        this.resolveAcTransitionBlockoli(11);
      }
    }
    return false;
  }

  // vfunc_40 @ 0x100bffc
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0x100c004
  // Restores Shield HP if damaged (sub_143b414), enters state 15, delegates to PlantFramework_vfunc_41_0x7c8834 (0x7c8834)
  activatePlantFood(board, ctx) {
    if (!this.m_shield) {
      this._createShieldEntity(4000);
    }
    if (this.isdamaged(this.m_shield)) {
      this.m_shield.hp = this.m_shield.maxHp;
    }
    this.m_state = 15;
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { CELL_W } = getApkShared();
    const { p, pam, rigApi, prof, fwChain, tierProps, cx } = ctx;
    p.hp = p.maxHp;
    const shieldHp = Math.max(1, Number((prof && prof.shieldHealth) || tierProps.PlantFoodShieldHitpoints || p.maxHp || 4000));
    p.pfArmorMaxHp = shieldHp;
    p.pfArmorHp = shieldHp;
    p.pfArmor = true;
    p.pfHelmet = true;
    this.m_shield.maxHp = shieldHp;
    this.m_shield.hp = shieldHp;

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
      const stDurB = Number((prof && prof.suffixStats.ShieldSmashStunDuration) ?? tierProps.ShieldSmashStunDuration ?? 3.0);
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

  // vfunc_42 @ 0x100c14c
  // Calls PlantFramework_vfunc_42_0x7c8cc4 (0x7c8cc4) and transitions to state 16 via sub_100b0ac
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.resolveAcTransitionBlockoli(16);
  }

  // vfunc_49 @ 0x100cb4c
  hasPlantArmorShield() {
    return this.isactive(this.m_shield);
  }

  // vfunc_50 @ 0x100cc10
  getPlantArmorShieldStats(outHp = null, outMaxHp = null) {
    const p = this.m_plant;
    const hp = Math.trunc(Number((p && p.pfArmor ? p.pfArmorHp : (this.m_shield && this.m_shield.hp)) || 0));
    const maxHp = Math.trunc(Number((p && p.pfArmorMaxHp) || (this.m_shield && this.m_shield.maxHp) || 0));
    if (outHp && typeof outHp === "object") outHp.value = hp;
    if (outMaxHp && typeof outMaxHp === "object") outMaxHp.value = maxHp;
    return { hp, maxHp };
  }

  // vfunc_62 @ 0x100d67c
  // Checks Zombie RTTI (sub_c36fe4) and blocks ZombieBeachFisherman (sub_ac61d8) hook pull (returns 0/false)
  canBeCrushedOrPushed(attacker) {
    if (attacker && this.isZombieEntityInstance(attacker) && this.resolveZombieBeachFishermanRTTICheck(attacker)) {
      return false;
    }
    return true;
  }

  // vfunc_77 @ 0x100c99c
  getWeaponSpawnOffset(damageInfo, outResult) {
    return this.invokeAbsorbDamage(this.m_shield, damageInfo, outResult);
  }

  // vfunc_81 @ 0x100ca74
  // Checks active Shield via sub_143b3ac before falling back to PlantFramework_vfunc_81_0x7c8e18 (0x7c8e18)
  isPlantIncapacitated(arg1) {
    if (this.invokeHandleIncapacitateCheck(this.m_shield)) {
      return true;
    }
    return this.invokeBaseIsPlantIncapacitated(arg1);
  }

  // vfunc_86 @ 0x100cd50
  // Handles "use_action" frame event: executes normal smash (sub_100bac8) + spawns Effect_PopAnim (sub_ce4d8c, sub_1230edc, sub_aa1efc,
  // sub_105cef0, sub_123251c, sub_1232824, sub_ac46dc) "POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX" playing "animation" at (-50, -120),
  // or PF smash (sub_100bcd8) with DamageInfo sub_100d254.
  onPlantAnimEvent(board, cmdName, _pProps) {
    const ev = typeof board === "string" ? board : cmdName;
    const b = this.getActiveBoard(board && typeof board === "object" ? board : null);
    if (ev !== "use_action") return false;
    const st = this.m_state;
    if (st === 12 || st === 16) {
      const targets = this.resolveBacNormalSmash(b);
      const dmgPacket = this.buildDamageInfoPacketAction(b, 0);
      for (let i = 0; i < targets.length; i++) {
        const t = targets[i];
        if (b && typeof b._damageZombie === "function" && Array.isArray(b.zombies) && b.zombies.includes(t)) {
          b._damageZombie(t, dmgPacket.damage, true, [], false, { damageFlags: dmgPacket.flags });
          for (const c of dmgPacket.conditions) {
            const cTok = typeof b._h2_condName === "function" ? b._h2_condName(c.id) : String(c.id);
            if (cTok && typeof b._applyZombieCondition === "function") {
              b._applyZombieCondition(t, cTok, c.duration);
            }
          }
        }
      }
      const fx = this.spawnEffectPopAnim("POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX", "animation", -50.0, -120.0);
      this.bindEffectPopAnimResource(fx, "POPANIM_EFFECTS_BLOCKOLI_SHOCKWAVE_FX");
      this.setEffectPopAnimRender(fx, -50.0, -120.0);
      this.playEffectPopAnimClip(fx, "animation");
      this.resolveEffectWorldPosition(fx);
      this._lastShockwaveFx = this.resolveSpawnEffectPopAnim(b, fx);
      return true;
    }
    if (st === 15) {
      const targets = this.resolveBcdPlantFood(b);
      const dmgPacket = this.buildDamageInfoPacketAction(b, 1);
      for (let i = 0; i < targets.length; i++) {
        const t = targets[i];
        if (b && typeof b._damageZombie === "function" && Array.isArray(b.zombies) && b.zombies.includes(t)) {
          b._damageZombie(t, dmgPacket.damage, true, [], false, { damageFlags: dmgPacket.flags });
        }
      }
      return true;
    }
    return false;
  }

  // vfunc_110 @ 0x100bee8
  // Validates opposing team flags (+0x24), not dying/entering/untargetable (sub_c3e204, sub_c3e258), and !zombie->vfunc_93
  canTriggerAbilityNow(zombie) {
    if (this.isZombieDyingOrDead(zombie) || this.resolveZombieUntargetableCheck(zombie) || zombie.hypnotized) {
      return false;
    }
    if (typeof zombie.isImmuneToPlantEffect === "function" && zombie.isImmuneToPlantEffect(this.m_plant)) {
      return false;
    }
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_W } = getApkShared();
    const { p, prof, tierProps, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantBlockoli")) {
      p.blockoliSmashTimer = (p.blockoliSmashTimer || 8.0) - dt;
      if (p.blockoliSmashTimer <= 0) {
        const nearZ = board.zombies.filter((z) => !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && Math.abs(z.row - p.row) <= 1 && z.x >= footX - 20 && z.x <= footX + CELL_W * 1.6);
        if (nearZ.length > 0) {
          p.blockoliSmashTimer = Math.max(3.0, Number((prof && prof.suffixStats.ShieldSmashCooldown) ?? tierProps.ShieldSmashCooldown ?? 13.0));
          const stDur = Number((prof && prof.suffixStats.ShieldSmashStunDuration) ?? tierProps.ShieldSmashStunDuration ?? 3.0);
          const smDmg = Number((p.actions && p.actions[0] && p.actions[0].Damage) || 95);
          const stunTok = board._h2_condName(2) || "stun";
          const headStunTok = board._h2_condName(67) || "67";
          board._triggerPlantAttackAnim(p, 0.75, "attack");
          for (let bi = 0; bi < nearZ.length; bi++) {
            board._damageZombie(nearZ[bi], smDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            board._applyZombieCondition(nearZ[bi], stunTok, stDur);
            board._applyZombieCondition(nearZ[bi], headStunTok, stDur);
          }
        } else {
          p.blockoliSmashTimer = 0.4;
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("BlockoliProps", BlockoliProps, "PropertySheetBase", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantBlockoli", PlantBlockoli, "PlantFramework", PlantBlockoli.binaryMetadata);
export default PlantBlockoli;
