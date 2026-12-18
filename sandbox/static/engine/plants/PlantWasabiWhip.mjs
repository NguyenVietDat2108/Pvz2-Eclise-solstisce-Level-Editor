/**
 * PlantWasabiWhip.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWasabiWhip.
 * RTTI Inheritance: PlantWasabiWhip -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246ac38 (121 virtual slots)
 * Bound Solstice Entities: wasabiwhip
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantWasabiWhip extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ac38",
    virtualSlotCount: 121,
    rttiChain: ["PlantWasabiWhip", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wasabiwhip"],
    referencedClipsAndEvents: ["WarmingRadius", "Play_Bonk", "Play_Plant_WasabiWhip_Impact"],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfoodDamageEndTime = 0.0; // +0x10 (f32_10)
    this.m_warmingRadius = null; // +0x18 (RtWeakPtr<ComponentWarmingRadius>)
    this.m_attackDirection = 0; // +0x20 (i32_20: 0=none, 1=front, 2=back)
  }

  // sub_b9285c @ 0xb9285c: resolve Plant component container (+0x70)
  resolveObjectWeakPtr(plant = this.m_plant) {
    if (!plant) return null;
    if (!plant._components) plant._components = new Map();
    return plant._components;
  }

  // sub_e7231c @ 0xe7231c: instantiate and attach ComponentWarmingRadius under key "WarmingRadius"
  resolveInstantiateAttachComponentWarmingRadius(container, ownerPlant, componentName = "WarmingRadius") {
    const comp = {
      name: String(componentName),
      owner: ownerPlant,
      props: null,
      active: true,
    };
    if (container && typeof container.set === "function") {
      container.set(comp.name, comp);
    }
    return comp;
  }

  // sub_14d90fc @ 0x14d90fc / sub_14d91c8 @ 0x14d91c8: copy/move RtWeakPtr handle into m_warmingRadius (+0x18)
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(ref) {
    this.m_warmingRadius = ref || null;
    return this.m_warmingRadius;
  }

  // sub_f2d4e0 @ 0xf2d4e0: resolve WasabiWhipProps property sheet (+0x1c8 NormalWarmingRadius, +0x348 PlantfoodWarmingRadius)
  resolveResolveWasabiWhipPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_f2d63c @ 0xf2d63c: clone ComponentWarmingRadiusProps snapshot
  resolveCloneComponentWarmingRadiusPropsSnapshot(srcRadiusProps) {
    if (!srcRadiusProps || typeof srcRadiusProps !== "object") {
      return { Radius: 100.0 };
    }
    return Object.assign({}, srcRadiusProps);
  }

  // sub_f2d40c @ 0xf2d40c: apply ComponentWarmingRadiusProps to m_warmingRadius
  resolveApplyComponentWarmingRadiusPropsWarmingRadius(radiusProps) {
    if (this.m_warmingRadius) {
      this.m_warmingRadius.props = radiusProps;
      return 1;
    }
    return 0;
  }

  // sub_77c4f8 @ 0x77c4f8: release temporary ComponentWarmingRadiusProps stack copy
  releaseTemporaryComponentWarmingRadiusPropsStack(tempProps) {
    return tempProps ? 1 : 0;
  }

  // sub_10b0608 @ 0x10b0608: post Wwise audio event from plant via AudioMgr
  playSoundEvent(plant, eventName, board = null) {
    if (!eventName) return 0;
    const b = board || (plant && plant.m_board);
    if (b && typeof b._postAudioEvent === "function") {
      b._postAudioEvent(eventName);
      return 1;
    }
    return 0;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_ab5ab4 @ 0xab5ab4: returns true if Board state (+0xe0) blocks normal melee targeting
  resolveReturnsTrueBoard(board = null) {
    if (!board) return false;
    return Boolean(board.levelEnded || board.isCutscene);
  }

  // sub_1382bb8 @ 0x1382bb8: MeleePlantTargeter::GetAttackDirection (1 = front/right, 2 = back/left, 0 = none)
  findParsnipTargetZombie(plant, weaponIdx = 0, preferredDir = 0, board = null) {
    const b = board || (plant && plant.m_board);
    if (!plant || !b) return 0;
    if (preferredDir !== 2 && this.invokeFindTargetInDirection(plant, weaponIdx, 1, b)) return 1;
    if (this.invokeFindTargetInDirection(plant, weaponIdx, 2, b)) return 2;
    return 0;
  }

  // sub_1383228 @ 0x1383228: MeleePlantTargeter::FindTargetInDirection (1 = front up to +2 tiles, 2 = back up to -2 tiles)
  invokeFindTargetInDirection(plant, weaponIdx = 0, direction = 1, board = null) {
    const b = board || (plant && plant.m_board);
    if (!plant || !b) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = LAWN_X + (Number(plant.col || 0) + 0.5) * CELL_W;
    const reachPx = CELL_W * 2.25;
    let best = null;
    let bestDist = Infinity;
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.row !== plant.row) continue;
        const dx = z.x - cx;
        if (direction === 1 && dx >= -12 && dx <= reachPx) {
          const d = Math.abs(dx);
          if (d < bestDist) {
            bestDist = d;
            best = z;
          }
        } else if (direction === 2 && dx < -12 && dx >= -reachPx) {
          const d = Math.abs(dx);
          if (d < bestDist) {
            bestDist = d;
            best = z;
          }
        }
      }
    }
    return best;
  }

  // sub_9dc500 @ 0x9dc500: check whether PlantAnimRig is currently playing a non-looping attack clip
  isAnimRigPlaying(plant = this.m_plant) {
    return Boolean(plant && (plant.attackAnimTimer || 0) > 0);
  }

  // sub_f2d938 @ 0xf2d938: play directional whip clip ("attack" for front=1, "attack2" for back=2) on PlantAnimRig_WasabiWhip
  resolvePlayDirectionalWhip(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    p._wasabiAttackClip = this.m_attackDirection === 2 ? "attack2" : "attack";
    return 1;
  }

  // sub_1272260 @ 0x1272260: evaluate weapon base damage flags from PlantAction descriptor
  checkIfPlantIs(plant, weaponIdx = 0) {
    const act = plant && Array.isArray(plant.actions) ? plant.actions[weaponIdx] : null;
    return act && typeof act.DamageFlags === "number" ? act.DamageFlags : 0;
  }

  // sub_f2d09c @ 0xf2d09c: construct melee DamageInfo packet for weaponIdx (0 = normal whip, 1 = PlantFood spin)
  resolveConstructMeleeDamageInfo(weaponIdx = 0, board = null) {
    const p = this.m_plant;
    const act = p && Array.isArray(p.actions) ? p.actions[weaponIdx] : null;
    const dmg = Number((act && (weaponIdx === 1 ? (act.DamagePF ?? act.Damage) : act.Damage)) ?? (weaponIdx === 1 ? 60 : 40));
    const flags = this.blocksPlantFoodActivation(weaponIdx, board);
    return {
      attacker: p,
      damage: dmg,
      flags,
      damageFlags: weaponIdx === 1
        ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"]
        : ["fire", "ash_death", "bypass_shield"],
    };
  }

  // sub_f2cd60 @ 0xf2cd60: advance m_plantfoodDamageEndTime (+0x10) by PlantFood action cooldown (+0xa0)
  resolveAdvancePlantfoodDamageEndTimePlantFood(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const pfAct = p && Array.isArray(p.actions) ? p.actions[1] : null;
    const cd = Math.max(0.05, Number((pfAct && (pfAct.CooldownTimeMax || pfAct.CooldownTimeMin)) || 0.1));
    const curTime = Number((b && b.simTime) || 0.0);
    this.m_plantfoodDamageEndTime = curTime + cd;
    return this.m_plantfoodDamageEndTime;
  }

  // sub_f2cea4 @ 0xf2cea4: apply PlantFood AoE whip damage (weapon 1) to all adjacent targets (sub_1383378)
  resolveApplyPlantFoodAoE(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const dmgInfo = this.resolveConstructMeleeDamageInfo(1, b);
    const pfAct = Array.isArray(p.actions) ? p.actions[1] : null;
    const rr = (pfAct && pfAct.RectTriggerRange) || { mX: -96, mY: -114, mWidth: 187, mHeight: 223 };
    const cx = LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W;
    const minX = cx + Number(rr.mX ?? -96) * BOARD_TO_PX;
    const maxX = minX + Number(rr.mWidth ?? 187) * BOARD_TO_PX;
    const rowSpan = Number(rr.mHeight ?? 223) > 110 ? 1 : 0;
    let hitAny = 0;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized) continue;
      if (Math.abs(z.row - p.row) <= rowSpan && z.x >= minX - 10 && z.x <= maxX + 10) {
        if (typeof b._damageZombie === "function") {
          b._damageZombie(z, dmgInfo.damage, true, [], true, { damageFlags: dmgInfo.damageFlags });
        } else {
          z.hp -= dmgInfo.damage;
        }
        hitAny = 1;
      }
    }
    return hitAny;
  }

  // vfunc_7 @ 0xf2c6e8
  // Resets m_attackDirection = 0, enters idle melee state 10, attaches "WarmingRadius" component (sub_b9285c, sub_e7231c,
  // sub_14d90fc, sub_14d91c8), and configures NormalWarmingRadius (+456) from WasabiWhipProps (sub_f2d4e0, sub_f2d63c, sub_f2d40c, sub_77c4f8).
  initPlantFramework(board = null) {
    this.m_attackDirection = 0;
    const p = this.m_plant;
    if (p) p.m_wasabiState = 10;
    const container = this.resolveObjectWeakPtr(p);
    const comp = this.resolveInstantiateAttachComponentWarmingRadius(container, p, "WarmingRadius");
    this.assignWeakPtr(this.wrapWeakPtr(comp));
    const props = this.resolveResolveWasabiWhipPropsProperty(board);
    const tempRadius = this.resolveCloneComponentWarmingRadiusPropsSnapshot(props.NormalWarmingRadius);
    this.resolveApplyComponentWarmingRadiusPropsWarmingRadius(tempRadius);
    return this.releaseTemporaryComponentWarmingRadiusPropsStack(tempRadius);
  }

  // vfunc_16 @ 0xf2d740
  // On melee strike anim event: locates target in m_attackDirection (sub_1383228), builds DamageInfo (sub_f2d09c),
  // applies fire whip damage, and posts "Play_Bonk" via sub_10b0608.
  setupPlantAnimRig(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const target = this.invokeFindTargetInDirection(p, 0, this.m_attackDirection || 1, b);
    if (!target) return 0;
    const dmgInfo = this.resolveConstructMeleeDamageInfo(0, b);
    if (b && typeof b._damageZombie === "function") {
      b._damageZombie(target, dmgInfo.damage, true, [], true, { damageFlags: dmgInfo.damageFlags });
    } else {
      target.hp = Math.max(0, Number(target.hp || 0) - dmgInfo.damage);
    }
    return this.playSoundEvent(p, "Play_Bonk", b);
  }

  // vfunc_36 @ 0xf2c94c
  // Updates bidirectional melee state (10 <-> 11) via sub_ce4d8c, sub_ab5ab4, sub_1382bb8, sub_f2d938, and sub_9dc500.
  // Returns false so live 60FPS BoardUpdate continues normal plant ticking.
  updatePlantAbility(board, dt = 0) {
    const p = this.m_plant;
    if (!p) return false;
    const b = this.getActiveBoard(board);
    const state = p.m_wasabiState ?? 10;
    if (state !== 11) {
      if (state === 10 && !this.resolveReturnsTrueBoard(b)) {
        const dir = this.findParsnipTargetZombie(p, 0, 0, b);
        this.m_attackDirection = dir;
        if (dir !== 0) {
          p.m_wasabiState = 11;
          this.resolvePlayDirectionalWhip(b);
        }
      }
    } else if (!this.isAnimRigPlaying(p)) {
      p.m_wasabiState = 10;
      this.m_attackDirection = 0;
    }
    return false;
  }

  // vfunc_38 @ 0xf2cc44
  // Delegates live 60FPS attacks when ctx is supplied; otherwise ticks PlantFood AoE whip pulses (sub_f2cd60, sub_f2cea4)
  // and plays "Play_Plant_WasabiWhip_Impact" (sub_10b0608) when targets are struck.
  fireAttack(board, ctx = null) {
    if (ctx) {
      return super.fireAttack(board, ctx);
    }
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.simTime) || 0.0);
    if (curTime > this.m_plantfoodDamageEndTime) {
      this.resolveAdvancePlantfoodDamageEndTimePlantFood(b);
      if (this.resolveApplyPlantFoodAoE(b)) {
        return this.playSoundEvent(p, "Play_Plant_WasabiWhip_Impact", b);
      }
    }
    return 0;
  }

  // vfunc_40 @ 0x101e7b4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xf2d1ec
  // Chains PlantFramework::vfunc_41 (0x7c8834), sets state 12, configures PlantfoodWarmingRadius (+840) via sub_f2d4e0,
  // sub_f2d63c, sub_f2d40c, sub_77c4f8, and runs live 60FPS PlantFood spin AoE (MT19937 uniform ButterChance roll for shared melee hook).
  // PlantFramework::vfunc_41 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : null;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // vfunc_41 @ 0xf2d1ec
  // MT19937 uniform ButterChance roll for shared melee hook
  activatePlantFood(board, ctx = null) {
    this.invokeBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    const b = board || (p && p.m_board);
    if (p) p.m_wasabiState = 12;
    this.m_plantfoodDamageEndTime = Number((b && b.simTime) || 0.0);
    const props = this.resolveResolveWasabiWhipPropsProperty(b);
    const pfRadius = this.resolveCloneComponentWarmingRadiusPropsSnapshot(props.PlantfoodWarmingRadius || props.NormalWarmingRadius);
    this.resolveApplyComponentWarmingRadiusPropsWarmingRadius(pfRadius);
    this.releaseTemporaryComponentWarmingRadiusPropsStack(pfRadius);
    if (!ctx) return true;

    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const { pam, rigApi, fwChain, tierProps, cx } = ctx;
    const pfActM = (p.actions && p.actions[1]) || null;
    const playCntM = Math.max(1, Number(tierProps.PlantFoodPlayCount || 9));
    const tickIvM = Math.max(0.05, Number((pfActM && (pfActM.CooldownTimeMax || pfActM.CooldownTimeMin)) || 0.1));
    const tickDmgM = Number((pfActM && (pfActM.DamagePF ?? pfActM.Damage)) ?? p.pfDamage ?? 60);
    const rrM = (pfActM && pfActM.RectTriggerRange) || { mX: -96, mY: -114, mWidth: 187, mHeight: 223 };
    const minMX = cx + Number(rrM.mX ?? -96) * BOARD_TO_PX;
    const maxMX = minMX + Number(rrM.mWidth ?? 187) * BOARD_TO_PX;
    const rowSpanM = Number(rrM.mHeight ?? 223) > 110 ? 1 : 0;
    const isWasabiM = board._h2_hasItem(fwChain, "PlantWasabiWhip");
    const isHeadbutterM = board._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
    const isBonkM = board._h2_hasItem(fwChain, "PlantBonkchoy");
    const onDurM = (isBonkM && rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 1.0) : 0;
    const offDurM = (isBonkM && rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 10.0 / 30.0) : 0;
    const totalDurM = isBonkM
      ? (onDurM + playCntM * (10.0 / 30.0) + offDurM)
      : Math.max(1.2, Math.min(3.0, playCntM * (isWasabiM ? tickIvM : 0.25)));
    p.pfTimer = totalDurM;
    p.pfElapsed = 0;
    if (isBonkM) {
      p._threePhasePfSeq = { onDur: onDurM, offDur: offDurM };
    }
    const totalTicksM = Math.max(1, Math.round(totalDurM / tickIvM));
    const mFlags = isWasabiM ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"] : ["bypass_shield", "plantfood_effect"];
    const butterCondM = board._h2_condName(3);
    for (let ti = 0; ti < totalTicksM; ti++) {
      board.pendingAmbushActions.push({
        rem: ti * tickIvM,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const mz = board.zombies[zi];
            if (!mz || mz.hp <= 0 || mz.hypnotized || mz.isUnderDancerPiano || mz.bleedingOut || mz.mowedDown) continue;
            if (Math.abs(mz.row - p.row) <= rowSpanM && mz.x >= minMX - 10 && mz.x <= maxMX + 10) {
              board._damageZombie(mz, tickDmgM, true, [], isWasabiM, { damageFlags: mFlags });
              if (isHeadbutterM && butterCondM && Math.random() < Number(tierProps.ButterChance || 0.35)) {
                board._applyZombieCondition(mz, butterCondM, Number(tierProps.ButterDuration || 4.0));
              }
            }
          }
          for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
            const mg = board.gridItems[gi];
            if (!mg || !mg.destructible || mg.hp <= 0 || Math.abs(mg.row - p.row) > rowSpanM) continue;
            const mgx = mg.worldX ?? (LAWN_X + (mg.col + 0.5) * CELL_W);
            if (mgx >= minMX - 10 && mgx <= maxMX + 10) {
              mg.hp -= tickDmgM;
              if (mg.hp <= 0) {
                board._recordDestroyedGridItem(mg.id);
                board.gridItems.splice(gi, 1);
              }
            }
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xf2d374
  // Chains PlantFramework::vfunc_42 (0x7c8cc4), restores state 10, and switches back to NormalWarmingRadius (+456)
  // via sub_f2d4e0, sub_f2d63c, sub_f2d40c, and sub_77c4f8.
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) this.m_plant.m_wasabiState = 10;
    const props = this.resolveResolveWasabiWhipPropsProperty(board);
    const normRadius = this.resolveCloneComponentWarmingRadiusPropsSnapshot(props.NormalWarmingRadius);
    this.resolveApplyComponentWarmingRadiusPropsWarmingRadius(normRadius);
    return this.releaseTemporaryComponentWarmingRadiusPropsStack(normRadius);
  }

  // vfunc_58 @ 0xf2ca98
  // Builds Wasabi Whip fire/ash/bypass-shield damage flags bitmask (sub_1272260), adding PF bit (4096) for weaponIdx == 1.
  blocksPlantFoodActivation(weaponIdx = 0) {
    const baseFlags = this.checkIfPlantIs(this.m_plant, weaponIdx);
    const fireAndBypassBits = (1 << 9) | (1 << 11) | (weaponIdx === 1 ? 4096 : 0);
    return baseFlags | fireAndBypassBits;
  }

  // vfunc_116 @ 0xf2dcf4
  // Refreshes ComponentWarmingRadius from PlantfoodWarmingRadius (+840) in state 12 or NormalWarmingRadius (+456) otherwise.
  resetAttackAndReloadState(board = null) {
    const props = this.resolveResolveWasabiWhipPropsProperty(board);
    const isPf = Boolean(this.m_plant && this.m_plant.m_wasabiState === 12);
    const rad = this.resolveCloneComponentWarmingRadiusPropsSnapshot(isPf ? (props.PlantfoodWarmingRadius || props.NormalWarmingRadius) : props.NormalWarmingRadius);
    this.resolveApplyComponentWarmingRadiusPropsWarmingRadius(rad);
    return this.releaseTemporaryComponentWarmingRadiusPropsStack(rad);
  }
}

RtClassRegistry.registerOopClass("PlantWasabiWhip", PlantWasabiWhip, "PlantFramework", PlantWasabiWhip.binaryMetadata);
export default PlantWasabiWhip;
