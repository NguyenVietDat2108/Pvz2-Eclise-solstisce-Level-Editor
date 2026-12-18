/**
 * PlantElectricBlueberry.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricBlueberry.
 * RTTI Inheritance: PlantElectricBlueberry -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2467a18 (121 virtual slots)
 * Bound Solstice Entities: electricblueberry
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantElectricBlueberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467a18",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricBlueberry", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electricblueberry"],
    referencedClipsAndEvents: ["Play_LightningReed_Fire_PF", "Play_LightningReed_Fire", "attack"],
  });

  constructor(plant) {
    super(plant);
    this._inCyclingState = false;
  }

  _resolveBlueberryProps(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  _isPlantFoodActive() {
    const p = this.m_plant;
    return Boolean(p && (Number(p.pfTimer || 0) > 0 || p.isPlantFoodActive));
  }

  // sub_10b0608 @ 0x10b0608: dispatch Wwise audio event via AudioMgr
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_f0a6e0 @ 0xf0a6e0: scan full lawn {0, 0, 800, 600} for GridItemZombieConditionTarget (sub_1160a10)
  // matching "zombietarget_iceblock" or "zombietarget_birthday_present", triggering vfunc_59 attack when found.
  resolveMatchingZombietargetIceblock(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.gridItems)) return false;
    let foundCondTarget = false;
    for (let i = 0; i < b.gridItems.length; i++) {
      const g = b.gridItems[i];
      if (!g || (typeof g.hp === "number" && g.hp <= 0)) continue;
      const gid = String(g.id || g.typeName || "").toLowerCase();
      if (gid === "zombietarget_iceblock" || gid === "zombietarget_birthday_present") {
        foundCondTarget = true;
        break;
      }
    }
    if (foundCondTarget) {
      if (typeof this.removePlantEntity === "function") {
        this.removePlantEntity(b);
      }
      return true;
    }
    return false;
  }

  // sub_f0a990 @ 0xf0a990: spawn BlueberryZapCloud configured with normal (+0x1d8..+0x1e8) or PF (+0x1c4..+0x1d4)
  // cloud stats and target selection weights [WeightTargetNormalZombie, WeightTargetGargantuarZombie, WeightTargetOtherZombie].
  resolveCloudStatsTarget(board, isPf = false) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this._resolveBlueberryProps(b);
    const weights = [
      Number(props.WeightTargetNormalZombie ?? 1),
      Number(props.WeightTargetGargantuarZombie ?? 1),
      Number(props.WeightTargetOtherZombie ?? 1),
    ];
    const cloudDesc = isPf
      ? {
          isPf: true,
          targets: Number(props.PlantFoodLightningTargets ?? 3),
          speed: Number(props.PlantFoodCloudSpeed ?? 15.0),
          damage: Number(props.PlantFoodLightningBoltDamage ?? 20.0),
          resistantDamage: Number(props.PlantFoodResistantLightningBoltDamage ?? 20.0),
          cooldown: Number(props.PlantFoodAttackCooldown ?? 2.0),
          weights,
        }
      : {
          isPf: false,
          targets: Number(props.NormalLightningTargets ?? 1),
          speed: Number(props.NormalCloudSpeed ?? 15.0),
          damage: Number(props.NormalLightningBoltDamage ?? 20.0),
          resistantDamage: Number(props.NormalResistantLightningBoltDamage ?? 20.0),
          cooldown: Number(props.NormalAttackCooldown ?? 2.0),
          weights,
        };
    if (b && p && typeof b._spawnBlueberryCloud === "function") {
      b._spawnBlueberryCloud(p, null, Boolean(isPf));
    }
    const sfx = this.spawnWeaponProjectile();
    this.playSoundEvent(b, sfx);
    return cloudDesc;
  }

  // vfunc_7 @ 0xf0a5fc
  // Enters cycling state immediately on spawn (PlantFramework::vfunc_48).
  initPlantFramework(board, prof = null, tierProps = null) {
    this._inCyclingState = true;
    if (typeof this.enterCyclingState === "function") {
      this.enterCyclingState(board);
    }
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
    return this._inCyclingState;
  }

  // vfunc_18 @ 0xf0a8c8
  // Spawns normal or PlantFood BlueberryZapCloud (sub_f0a990) and plays fire audio (vfunc_79 -> sub_10b0608).
  onPlantDying(board) {
    const isPf = this._isPlantFoodActive();
    this.resolveCloudStatsTarget(board, isPf);
    const sfx = this.spawnWeaponProjectile();
    this.playSoundEvent(board, sfx);
    return 0;
  }

  // sub_7c71e0 @ 0x7c71e0: PlantFramework::vfunc_33 base enemy zombie target availability scan
  invokeBaseUpdatePlantExpiration(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies)) return false;
    return b.zombies.some(
      (z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && this.canTriggerAbilityNow(z)
    );
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown cleanup
  invokeBaseOnPlantFoodEnded(board) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_b6eac8 @ 0xb6eac8: lazy singleton RTTI descriptor accessor for ZombieGeneralBase
  resolveLazySingletonRTTI() {
    if (typeof RtClassRegistry !== "undefined" && RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("ZombieGeneralBase") || "ZombieGeneralBase";
    }
    return "ZombieGeneralBase";
  }

  // vfunc_33 @ 0xf0a650
  // Evaluates PlantFramework_vfunc_33_0x7c71e0 or iceblock/present GridItem targets (sub_f0a6e0);
  // defers next target check by +1.0s when no valid target exists on the board.
  updatePlantExpiration(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const hasZombieTarget = this.invokeBaseUpdatePlantExpiration(b);
    if (hasZombieTarget || this.resolveMatchingZombietargetIceblock(b)) {
      return 1;
    }
    if (p) {
      const now = Number((b && b.simTime) || 0);
      p._nextTargetScanTime = now + 1.0;
      p.fireTimer = Math.max(Number(p.fireTimer || 0), 1.0);
    }
    return 0;
  }

  // vfunc_40 @ 0xf0a610
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_42 @ 0xf0a618
  // Runs base PlantFramework_vfunc_42_0x7c8cc4 cleanup and re-enters cycling cooldown state (vfunc_48).
  onPlantFoodEnded(board) {
    this._inCyclingState = true;
    this.invokeBaseOnPlantFoodEnded(board);
    if (typeof this.enterCyclingState === "function") {
      return this.enterCyclingState(board);
    }
    return true;
  }

  // vfunc_58 @ 0xf0a608
  blocksPlantFoodActivation() {
    return 64;
  }

  // vfunc_79 @ 0xf0ae6c
  // Returns "Play_LightningReed_Fire_PF" during PlantFood (vfunc_39), otherwise "Play_LightningReed_Fire".
  spawnWeaponProjectile() {
    return this._isPlantFoodActive() ? "Play_LightningReed_Fire_PF" : "Play_LightningReed_Fire";
  }

  // vfunc_96 @ 0xf0adfc
  // Transitions into cycling/reload state (PlantFramework::vfunc_48) when the "attack" clip completes.
  syncPlantAnimRigClips(clipName = "") {
    if (String(clipName || "") === "attack") {
      this._inCyclingState = true;
      if (typeof this.enterCyclingState === "function") {
        return this.enterCyclingState();
      }
      return true;
    }
    return false;
  }

  // vfunc_110 @ 0xf0af00
  // Rejects ZombieGeneralBase (sub_b6eac8) targets; allows all other enemy zombies.
  canTriggerAbilityNow(targetEntity = null) {
    if (!targetEntity) return 1;
    const generalRtti = this.resolveLazySingletonRTTI();
    const generalName = typeof generalRtti === "string" ? generalRtti : (generalRtti && generalRtti.name) || "ZombieGeneralBase";
    if (typeof targetEntity.isKindOf === "function" && targetEntity.isKindOf(generalName)) {
      return 0;
    }
    const chain = targetEntity.classChain || [];
    if (Array.isArray(chain) && chain.includes(generalName)) {
      return 0;
    }
    return 1;
  }

  // vfunc_112 @ 0xf0a644
  // Returns 5-row full-board vertical target sweep mask (0x500000001: rowSpan=5, colMode=1).
  getMultiTileFootprint() {
    const rows = 5;
    const cols = 1;
    return { cols, rows, packed: rows * 0x100000000 + cols };
  }

  // vfunc_113 @ 0x101d620
  getInitialFrameworkState() {
    return 2;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, pam, rigApi } = ctx;
    const pfDurEb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 1.50) : 1.50;
    const pfEvtEb = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 16.0 / 30.0)
      : (16.0 / 30.0);
    p.pfTimer = pfDurEb;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, pfEvtEb),
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        board._spawnBlueberryCloud(p, null, true);
      },
    });
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { p, prof, tierProps } = ctx;
    let pickZ = p._lockedBlueberryTarget || null;
    p._lockedBlueberryTarget = null;
    if (!pickZ || pickZ.hp <= 0 || pickZ.hypnotized || pickZ._thymeWarp || pickZ.bleedingOut || pickZ.mowedDown || pickZ.isUnderDancerPiano || !board.zombies.includes(pickZ)) {
      pickZ = board._pickWeightedBlueberryTarget(p, prof, tierProps);
    }
    if (!pickZ) {
      p.fireTimer = Math.min(Number(p.fireTimer || 0.25), 0.25);
      return false;
    }
    board._spawnBlueberryCloud(p, pickZ, false);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantElectricBlueberry", PlantElectricBlueberry, "PlantFramework", PlantElectricBlueberry.binaryMetadata);
export default PlantElectricBlueberry;
