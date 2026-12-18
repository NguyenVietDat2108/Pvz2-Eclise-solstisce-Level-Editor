/**
 * PlantEndurian.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEndurian.
 * RTTI Inheritance: PlantEndurian -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24584d8 (121 virtual slots)
 * Bound Solstice Entities: endurian
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class EndurianProps {
  constructor() {
    this.PlantFoodShieldHitpoints = 8000.0;
  }
}

export class PlantEndurian extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24584d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantEndurian","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["endurian"],
    referencedClipsAndEvents: ["attack_start","attack_loop","onAnimStoppedCallback","attack_end"],
  });

  constructor(plant) {
    super(plant);
    this.m_lastAttack = 0.0;
    this.m_shieldHealth = 0.0;
    this.m_pfDamageHits = 0;
  }

  // helper @ 0xe83a54: resolve EndurianProps sheet from m_plant (+0x98)
  resolveEndurianPropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function"
      ? b._h4_getPlantTierProps(p)
      : ((p && p.props) || null);
    return Object.assign(new EndurianProps(), tierProps || {});
  }

  // helper @ 0xe82358: sync Endurian Plant Food iron-helmet / spike damage stage layers from m_shieldHealth
  syncEndurianPlantFood(board = null) {
    const p = this.m_plant;
    const props = this.resolveEndurianPropsPlant(board);
    const maxShield = Math.max(1.0, Number(props.PlantFoodShieldHitpoints ?? 8000.0));
    const curShield = Math.max(0.0, Number(this.m_shieldHealth || 0.0));
    if (p) {
      p.pfArmorMaxHp = maxShield;
      p.pfArmorHp = curShield;
      p.pfArmor = curShield > 0.0;
      p.pfHelmet = curShield > 0.0;
      const ratio = curShield / maxShield;
      p._endurianArmorStage = curShield <= 0.0 ? 0 : (ratio > (2.0 / 3.0) ? 1 : (ratio > (1.0 / 3.0) ? 2 : 3));
    }
    return curShield;
  }

  // helper @ 0xe82868: evaluate whether hostile zombies are within Endurian melee spike rect
  evaluateWhetherHostileZombies(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = LAWN_X + (p.col + 0.5) * CELL_W;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut) continue;
      if (z.row === p.row && Math.abs(z.x - cx) <= CELL_W * 0.95) {
        return true;
      }
    }
    return false;
  }

  // helper @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0x6fdddc: Sexy::Delegate1<std::string const&> bind helper
  bindAnimCallbackDelegate(target, methodName) {
    return { target: target ?? null, methodName: String(methodName || "") };
  }

  // helper @ 0x1274648: Plant::HealToFull / refresh plant damage stage
  updateAloeInternal(plant) {
    const p = plant || this.m_plant;
    if (p && typeof p.maxHp === "number") {
      p.hp = p.maxHp;
      return true;
    }
    return false;
  }

  // helper @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board, ctx) {
    return super.activatePlantFood(board, ctx);
  }

  // helper @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (this.m_plant) {
      this.m_plant.pfActive = false;
      this.m_plant.m_state = 4;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return this.syncEndurianPlantFood(board);
  }

  // helper @ 0x1273244: Plant::OnCrushed / die on tile
  destroyOwningPlant(board = null) {
    const p = this.m_plant;
    if (p) {
      p.hp = 0;
      p.crushed = true;
      p._crushedOnTile = true;
      if (board && Array.isArray(board.plants)) {
        const idx = board.plants.indexOf(p);
        if (idx !== -1) board.plants.splice(idx, 1);
      }
      return true;
    }
    return false;
  }

  // helper @ 0xe83008: register PopAnim clip completion callback (0x14d90fc / 0x6fdddc)
  registerPopAnimClipCompletion(clipName, callbackName) {
    const p = this.m_plant;
    const ownerRef = this.wrapWeakPtr(p);
    const delegate = this.bindAnimCallbackDelegate(ownerRef, callbackName);
    if (p) {
      p._endurianActiveClip = clipName;
      p._endurianClipCallback = delegate.methodName;
    }
    return clipName;
  }

  // vfunc_7 @ 0xe82344
  initPlantFramework(board = null) {
    this.m_shieldHealth = 0.0;
    this.m_pfDamageHits = 0;
    return this.syncEndurianPlantFood(board);
  }

  // vfunc_36 @ 0xe8240c
  updatePlantAbility(board, dt, pProps, chillRate) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    // Check plant active / non-asleep status (0x12718f0 / 0x1272014 / 0x5d8abc) and melee target overlap (_sub_e82868)
    const hasTarget = this.evaluateWhetherHostileZombies(b);
    const livePlant = this.resolveWeakPtr(p);
    const nearHostiles = this.queryPlantNearbyHostiles(b, 96);
    if (livePlant && this.isPlantAwakeAndActive(livePlant)) {
      livePlant._endurianAttacking = Boolean(hasTarget || nearHostiles.length > 0);
      if (hasTarget && b && typeof b.animTime === "number") {
        this.m_lastAttack = b.animTime;
      }
    }
    if (typeof dt === "number") {
      // Allow BoardUpdate's 60FPS Endurian contact spike damage loop to execute
      return false;
    }
    return hasTarget;
  }

  // vfunc_40 @ 0xe83a28
  isInstantOrSingleUsePlant(board = null) {
    const props = this.resolveEndurianPropsPlant(board);
    return this.m_shieldHealth !== Number(props.PlantFoodShieldHitpoints ?? 8000.0);
  }

  // vfunc_41 @ 0xe83bb0
  activatePlantFood(board, ctx) {
    const props = this.resolveEndurianPropsPlant(board);
    this.m_shieldHealth = Number(props.PlantFoodShieldHitpoints ?? 8000.0);
    this.m_pfDamageHits = 0;
    // Plant::HealToFull (0x1274648) + PlantFramework::vfunc_41 (0x7c8834) + armor sync (_sub_e82358)
    this.updateAloeInternal(this.m_plant);
    this.syncEndurianPlantFood(board);
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { CELL_W } = getApkShared();
    const { p, pam, rigApi, prof, fwChain, tierProps, cx } = ctx;
    p.hp = p.maxHp;
    const shieldHp = Math.max(1, Number((prof && prof.shieldHealth) || tierProps.PlantFoodShieldHitpoints || p.maxHp || 4000));
    this.m_shieldHealth = shieldHp;
    p.pfArmorMaxHp = shieldHp;
    p.pfArmorHp = shieldHp;
    p.pfArmor = true;
    p.pfHelmet = true;
    if (
      !board._h2_hasItem(fwChain, "PlantBlockoli") &&
      pam && pam.clips && pam.clips.plantfood_on && rigApi && rigApi.getClipDuration
    ) {
      // PlantAnimRig_Wallnut (0xe21aa4), PlantAnimRig_ExplodeONut (0xf2f74c), PlantAnimRig_Tallnut, PlantAnimRig_Endurian
      // override slot 49 (StartPlantFoodAnim) to play ONLY one-shot "plantfood_on", transitioning directly into armored idle!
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

  // vfunc_42 @ 0xe83bfc
  onPlantFoodEnded(board = null) {
    // PlantFramework::vfunc_42 (0x7c8cc4) + return framework state (+0x120) to 4 (Idle)
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_49 @ 0xe83c28
  hasPlantArmorShield() {
    return this.m_shieldHealth > 0.0;
  }

  // vfunc_50 @ 0xe83c38
  getPlantArmorShieldStats(outCurrent = null, outMax = null) {
    const props = this.resolveEndurianPropsPlant();
    const cur = Math.trunc(Math.max(0.0, this.m_shieldHealth));
    const max = Math.trunc(Number(props.PlantFoodShieldHitpoints ?? 8000.0));
    if (outCurrent && typeof outCurrent === "object") {
      outCurrent.current = cur;
      outCurrent.max = max;
    }
    if (outMax && typeof outMax === "object") {
      outMax.max = max;
    }
    return { current: cur, max };
  }

  // vfunc_77 @ 0xe8379c
  getWeaponSpawnOffset(damageInfo, outDamageInfo = null) {
    // Endurian::ModifyIncomingDamage (slot 77): absorb incoming damage into m_shieldHealth, copy via 0x7ca164, update layers via _sub_e82358
    const incoming = typeof damageInfo === "number"
      ? damageInfo
      : Number((damageInfo && damageInfo.damage) ?? 0.0);
    let remaining = incoming;
    if (this.m_shieldHealth > 0.0 && remaining > 0.0) {
      const absorbed = Math.min(this.m_shieldHealth, remaining);
      this.m_shieldHealth = Math.max(0.0, this.m_shieldHealth - absorbed);
      remaining -= absorbed;
      this.m_pfDamageHits = (this.m_pfDamageHits | 0) + 1;
      this.syncEndurianPlantFood();
    }
    const snap = this.clonePlantStateSnapshot(damageInfo);
    const result = Object.assign({}, (damageInfo && typeof damageInfo === "object") ? damageInfo : {}, {
      damage: remaining,
      snapshot: snap,
    });
    if (outDamageInfo && typeof outDamageInfo === "object") {
      Object.assign(outDamageInfo, result);
    }
    return result;
  }

  // vfunc_81 @ 0xe83a04
  isPlantIncapacitated(board = null) {
    // Endurian crush handler: if armored (m_shieldHealth > 0), break armor to 0 via _sub_e82358; otherwise crush plant via 0x1273244
    if (this.m_shieldHealth > 0.0) {
      this.m_shieldHealth = 0.0;
      this.syncEndurianPlantFood(board);
      return false;
    }
    return this.destroyOwningPlant(board);
  }

  // vfunc_96 @ 0xe84614
  syncPlantAnimRigClips(board = null) {
    const p = this.m_plant;
    const hasTarget = this.evaluateWhetherHostileZombies(board);
    const curClip = (p && p._endurianActiveClip) || "";
    // Transition attack_start -> attack_loop -> attack_end via 0x14d90fc / 0x6fdddc ("onAnimStoppedCallback")
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(p), "onAnimStoppedCallback").methodName;
    if (curClip === "attack_start" || (hasTarget && curClip === "attack_loop")) {
      return this.registerPopAnimClipCompletion("attack_loop", cb);
    }
    if (curClip === "attack_loop" && !hasTarget) {
      return this.registerPopAnimClipCompletion("attack_end", cb);
    }
    if (hasTarget && !curClip) {
      return this.registerPopAnimClipCompletion("attack_start", cb);
    }
    return this.registerPopAnimClipCompletion("", cb);
  }
}

RtClassRegistry.registerOopClass("PlantEndurian", PlantEndurian, "PlantFramework", PlantEndurian.binaryMetadata);
export default PlantEndurian;
