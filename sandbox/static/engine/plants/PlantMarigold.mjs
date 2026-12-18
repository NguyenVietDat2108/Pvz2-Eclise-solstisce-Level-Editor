/**
 * PlantMarigold.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMarigold.
 * RTTI Inheritance: PlantMarigold -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24549e8 (121 virtual slots)
 * Bound Solstice Entities: marigold, sunpod, sungun, enlightenmint, marigold_nocoin
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantMarigold extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24549e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantMarigold", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["marigold", "sunpod", "sungun", "enlightenmint", "marigold_nocoin"],
    referencedClipsAndEvents: [
      "MarigoldGameSystem",
      "PlantAnimRig_Sunflower",
      "Play_Plant_Marigold_Attack",
      "AnimationController",
      "coin_silver",
    ],
  });

  constructor(plant) {
    super(plant);
    this._marigoldCoinsDispensed = 0;
    this._marigoldRegistered = false;
  }

  // sub_163a068 @ 0x163a068: lookup RTTI type registry entry
  allocateLookUpRtClass(typeName) {
    return String(typeName || "");
  }

  // sub_d84eec @ 0xd84eec: resolve GameSubSystem registry descriptor
  invokeGetRtClass(typeName = "GameSubSystem") {
    return this.allocateLookUpRtClass(typeName);
  }

  // sub_aab864 @ 0xaab864: lookup active board GameSubSystem instance by name
  resolveBoardSubsystem(board, sysName) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (!b) return null;
    if (sysName === "MarigoldGameSystem") {
      if (!b._marigoldGameSystem) {
        b._marigoldGameSystem = {
          systemName: "MarigoldGameSystem",
          totalDispensedValue: 0,
          maxCoinValuePerLevel: 500,
          plants: new Set(),
        };
      }
      return b._marigoldGameSystem;
    }
    return null;
  }

  // sub_ab5ab4 @ 0xab5ab4: check board combat active state (state == 13)
  resolveCheckBoardCombat(board) {
    if (!board) return true;
    return board.levelComplete !== true && board.paused !== true;
  }

  // sub_10b0608 @ 0x10b0608: play audio event on board sound controller
  playSoundEvent(board, eventName) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_12714fc @ 0x12714fc: schedule next coin production cycle timestamp
  resolveFcRollMT(board, p) {
    const cur = (board && typeof board.animTime === "number") ? board.animTime : 0;
    p.nextCoinTime = cur + Number(p.coinCooldown || 24.0);
    return p.nextCoinTime;
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 ActivatePlantFood
  invokeBaseActivatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    if (p) p.m_state = 5;
    if (typeof super.activatePlantFood === "function" && ctx) {
      super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_61ae4c @ 0x61ae4c: resolve PlantCoinDispenserProps from PlantPropertySheet
  resolveAeResolvePlantCoinDispenserProps(tierProps = null) {
    if (tierProps && typeof tierProps === "object") return tierProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_8ae4cc @ 0x8ae4cc: enqueue coin spawn request
  resolveAeCcRegister(board, cx, cy, coinVal, delaySec) {
    return this.resolveAddCoinRadialFan(board, cx, cy, coinVal, delaySec);
  }

  // sub_5afa28 @ 0x5afa28: append scheduled action descriptor onto AnimationController queue
  resolveAfaAssignCopy(queue, item) {
    if (Array.isArray(queue)) queue.push(item);
    return queue;
  }

  // sub_14456ec @ 0x14456ec: bind scheduled AnimationController handle
  resolveEcBindScheduled(controllerName = "AnimationController") {
    return String(controllerName || "AnimationController");
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 OnPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    if (p) p.pfTimer = 0;
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_1273244 @ 0x1273244: retire plant from board (e.g. Zen Garden Marigold after PF)
  destroyOwningPlant(board, p) {
    if (p && p.retireAfterPlantFood && board && Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) {
        board.plants.splice(idx, 1);
        return true;
      }
    }
    return false;
  }

  // sub_aa4180 @ 0xaa4180: create coin collectible descriptor
  resolveCreateCoinCollectible(coinType = "coin_silver") {
    return { coinType: String(coinType || "coin_silver"), value: coinType === "coin_gold" ? 100 : 10 };
  }

  // sub_9c8fdc @ 0x9c8fdc: query coin collectible value
  resolveFdcQueryCoin(coinDesc) {
    return Number((coinDesc && coinDesc.value) ?? 10);
  }

  // sub_e668fc @ 0xe668fc: resolve MarigoldGameSystem singleton via sub_163a068, sub_d84eec, sub_aab864
  resolveResolveMarigoldGameSystemSingleton(board) {
    this.invokeGetRtClass("MarigoldGameSystem");
    return this.resolveBoardSubsystem(board, "MarigoldGameSystem");
  }

  // sub_e6666c @ 0xe6666c: AddCoin radial fan coin spawn action scheduled on AnimationController
  resolveAddCoinRadialFan(board, cx, cy, coinVal, delaySec) {
    if (board && typeof board._spawnLawnCoin === "function") {
      board._spawnLawnCoin(cx, cy, coinVal, delaySec);
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xe66fb8 — InitPlantFramework
  // Registers plant with "MarigoldGameSystem" via sub_163a068, sub_d84eec, sub_e668fc, and sub_aab864.
  initPlantFramework(board = null) {
    const sys = this.resolveResolveMarigoldGameSystemSingleton(board);
    const p = this.m_plant || this;
    this._marigoldRegistered = true;
    if (sys && p) {
      sys.plants.add(p);
    }
    return Boolean(sys);
  }

  // vfunc_36 @ 0xe670ec — UpdatePlantAbility
  // Checks MarigoldGameSystem cap (sub_163a068, sub_d84eec, sub_e668fc, sub_aab864) and board combat active state (sub_ab5ab4);
  // triggers "PlantAnimRig_Sunflower" produce animation + "Play_Plant_Marigold_Attack" audio (sub_10b0608) and reschedules cooldown via sub_12714fc.
  updatePlantAbility(board = null, dt = undefined) {
    const p = this.m_plant || null;
    if (!p) return false;
    const sys = this.resolveResolveMarigoldGameSystemSingleton(board);
    if (p.m_state === 4 && board && typeof board.animTime === "number" && typeof p.nextCoinTime === "number") {
      if (this.resolveCheckBoardCombat(board) && board.animTime > p.nextCoinTime) {
        const capOk = !sys || sys.totalDispensedValue < sys.maxCoinValuePerLevel;
        if (capOk) {
          p.m_state = 10;
          this.playSoundEvent(board, "Play_Plant_Marigold_Attack");
          this.resolveFcRollMT(board, p);
        }
      }
    } else if (p.m_state === 10) {
      this.vfunc_69(board);
      p.m_state = 4;
    }
    void dt;
    return false;
  }

  // vfunc_40 @ 0xe67530 — CanReceivePlantFood (returns constant 1)
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe67538 — ActivatePlantFood
  // Calls PlantFramework_vfunc_41_0x7c8834, resolves PlantCoinDispenserProps (0x61ae4c), and schedules radial coin bursts
  // via sub_e6666c / sub_8ae4cc / sub_5afa28 on "AnimationController" (sub_14456ec), merged with live 60FPS sandbox coin shower.
  activatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    this.invokeBaseActivatePlantFood(board, ctx);
    this.resolveAeResolvePlantCoinDispenserProps(ctx && ctx.tierProps);
    const ctrlName = this.resolveEcBindScheduled("AnimationController");
    if (!ctx) {
      const sys = this.resolveResolveMarigoldGameSystemSingleton(board);
      const scheduled = [];
      const count = 5;
      for (let i = 0; i < count; i++) {
        const angle = (Math.PI / (count + 1)) * (i + 1);
        const rx = Math.cos(angle) * 100.0;
        const ry = -Math.sin(angle) * 100.0;
        this.resolveAfaAssignCopy(scheduled, { i, rx, ry });
        this.resolveAeCcRegister(board, ((p && p.x) || 300) + rx, ((p && p.y) || 300) + ry, 100, i * 0.08);
      }
      void sys;
      return ctrlName;
    }
    getApkShared();
    const { pam, rigApi, tierProps, cx, cy } = ctx;
    const pfDurMg = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 79.0 / 30.0)
      : (79.0 / 30.0);
    const fireAtMg = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 35.0 / 30.0)
      : (35.0 / 30.0);
    if (pam && pam.clips && pam.clips.plantfood) {
      p._pfClipSeq = [{ clip: "plantfood", dur: pfDurMg, loop: false }];
      p.pfTimer = pfDurMg;
      p.pfElapsed = 0;
    }
    const rawCoinSpec = tierProps.PlantFoodCoinsToSpawn;
    const coinCount = rawCoinSpec !== undefined && rawCoinSpec !== null
      ? Math.max(0, Math.round(Number(rawCoinSpec)))
      : 5;
    if (coinCount > 0) {
      const collIdx = typeof board._h2_ensureCollectableIndex === "function" ? board._h2_ensureCollectableIndex() : null;
      const coinVal = collIdx ? collIdx.highCoin.coinValue : 100;
      board.pendingAmbushActions.push({
        rem: Math.max(0.02, fireAtMg),
        fn: () => {
          if (!board.plants.includes(p)) return;
          for (let i = 0; i < coinCount; i++) {
            this.resolveAddCoinRadialFan(board, cx + (i - (coinCount - 1) * 0.5) * 20, cy - 10, coinVal, i * 0.08);
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xe67cdc — OnPlantFoodEnded
  // Calls base PlantFramework_vfunc_42_0x7c8cc4 and retires Zen Garden Marigold via sub_1273244.
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    this.invokeBaseOnPlantFoodEnded(board);
    this.destroyOwningPlant(board, p);
    return true;
  }

  // vfunc_69 @ 0xe673cc — DispenseSilverCoin
  // Spawns "coin_silver" via sub_aa4180, queries coin value via sub_9c8fdc, and records dispensed total on "MarigoldGameSystem"
  // (sub_163a068, sub_d84eec, sub_e668fc, sub_aab864).
  vfunc_69(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    const p = this.m_plant || null;
    const coinType = "coin_silver";
    const coinDesc = this.resolveCreateCoinCollectible(coinType);
    const coinValue = this.resolveFdcQueryCoin(coinDesc);
    const sys = this.resolveResolveMarigoldGameSystemSingleton(b);
    if (sys) {
      sys.totalDispensedValue += coinValue;
    }
    this._marigoldCoinsDispensed += coinValue;
    if (b && p && typeof b._spawnLawnCoin === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
      const cx = LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W;
      const cy = LAWN_Y + (Number(p.row || 0) + 0.5) * CELL_H;
      b._spawnLawnCoin(cx, cy - 10, coinValue, 0);
    }
    return coinType;
  }
}

RtClassRegistry.registerOopClass("PlantMarigold", PlantMarigold, "PlantFramework", PlantMarigold.binaryMetadata);
export default PlantMarigold;
