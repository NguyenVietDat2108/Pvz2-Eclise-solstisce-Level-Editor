/**
 * PlantSweetPotato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSweetPotato.
 * RTTI Inheritance: PlantSweetPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2463c18 (122 virtual slots)
 * Bound Solstice Entities: hotdate, hotdate_icely
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSweetPotato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2463c18",
    virtualSlotCount: 122,
    rttiChain: ["PlantSweetPotato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hotdate", "hotdate_icely"],
    referencedClipsAndEvents: ["SweetPotatoSubsystem"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_163a068 @ 0x163a068 / sub_d84eec @ 0xd84eec / sub_ee39a0 @ 0xee39a0: ensure SweetPotatoSubsystem GameSubSystem descriptor
  resolveEnsureSweetPotatoSubsystemGameSubSystem() {
    return "SweetPotatoSubsystem";
  }

  // sub_aab864 @ 0xaab864: look up or lazily create SweetPotatoSubsystem (sub_163a068, sub_d84eec) on Board
  resolveBoardSubsystem(board = null) {
    const subsysName = this.resolveEnsureSweetPotatoSubsystemGameSubSystem();
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b) {
      if (!this._fallbackSubsystem) {
        this._fallbackSubsystem = { name: subsysName, attractors: new Set(), attractedZombies: new Map() };
      }
      return this._fallbackSubsystem;
    }
    if (!b._sweetPotatoSubsystem) {
      b._sweetPotatoSubsystem = { name: subsysName, attractors: new Set(), attractedZombies: new Map() };
    }
    return b._sweetPotatoSubsystem;
  }

  // sub_ee2264 @ 0xee2264: register this PlantSweetPotato instance in SweetPotatoSubsystem if not already tracked
  invokeRegisterPlant(subsystem, self = this) {
    if (!subsystem || !subsystem.attractors) return 0;
    if (!subsystem.attractors.has(self)) {
      subsystem.attractors.add(self);
      return 1;
    }
    return 0;
  }

  // sub_ee2838 @ 0xee2838: resolve SweetPotatoProps property sheet (+0x1c4 NormalAttractRect, +0x1d4 PlantfoodAttractRect)
  resolveResolveSweetPotatoPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || null;
  }

  // sub_ee2540 @ 0xee2540: query Board zombies overlapping the active attract Rect
  resolveQueryBoardZombies(props, worldRect, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies) || !worldRect) return [];
    const { BOARD_TO_PX } = getApkShared();
    const minX = worldRect.mX * BOARD_TO_PX;
    const maxX = (worldRect.mX + worldRect.mWidth) * BOARD_TO_PX;
    const out = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized) continue;
      if (z.x >= minX && z.x <= maxX) {
        out.push(z);
      }
    }
    return out;
  }

  // sub_ee2628 @ 0xee2628: record eligible attracted zombies (not excluded by "SweetAttract Absolute", sub_c4677c) in SweetPotatoSubsystem
  resolveRecordEligibleAttracted(subsystem, self, zombies) {
    if (!subsystem || !Array.isArray(zombies)) return 0;
    let count = 0;
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.flying || z.isGarg) continue;
      const list = subsystem.attractedZombies.get(z) || [];
      if (!list.includes(self)) {
        list.push(self);
        subsystem.attractedZombies.set(z, list);
      }
      count++;
    }
    return count;
  }

  // vfunc_7 @ 0xee21d4
  // Resolves "SweetPotatoSubsystem" (sub_163a068, sub_d84eec, sub_ee39a0) on Board (sub_aab864) and registers this plant (sub_ee2264).
  // sub_163a068 @ 0x163a068: allocate RtClass type descriptor (72 bytes)
  allocateLookUpRtClass(name = "", parent = null) {
    return { name: String(name || ""), parent: parent || null, byteSize: 72 };
  }

  // sub_d84eec @ 0xd84eec: resolve GameSubSystem RTTI base descriptor
  invokeGetRtClass() {
    if (!PlantSweetPotato._gameSubSystemRtti) {
      PlantSweetPotato._gameSubSystemRtti = this.allocateLookUpRtClass("GameSubSystem", null);
    }
    return PlantSweetPotato._gameSubSystemRtti;
  }

  // vfunc_7 @ 0xee21d4
  initPlantFramework(board = null) {
    const rttiBase = this.invokeGetRtClass();
    const subsystem = this.resolveBoardSubsystem(board, rttiBase);
    return this.invokeRegisterPlant(subsystem, this);
  }

  // vfunc_36 @ 0xee2354
  // Selects PlantfoodAttractRect (+468) when PlantFood is active (vfunc_39) else NormalAttractRect (+452) from SweetPotatoProps (sub_ee2838),
  // queries zombies in range (sub_ee2540), and submits them to "SweetPotatoSubsystem" (sub_163a068, sub_d84eec, sub_ee39a0, sub_aab864, sub_ee2628).
  updatePlantAbility(board, dt = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const isPf = Boolean((typeof this.isPlantFoodActive === "function" && this.isPlantFoodActive()) || (p.pfTimer || 0) > 0);
    const props = this.resolveResolveSweetPotatoPropsProperty(b);
    const localRect = (props && (isPf ? props.PlantfoodAttractRect : props.NormalAttractRect)) || {
      mX: -32,
      mY: -80,
      mWidth: 160,
      mHeight: 240,
    };
    const plantBoardX = Number(p.boardX ?? ((p.col || 0) * 64 + 222));
    const plantBoardY = Number(p.boardY ?? ((p.row || 0) * 76 + 160));
    const worldRect = {
      mX: plantBoardX + Number(localRect.mX || 0),
      mY: plantBoardY + Number(localRect.mY || 0),
      mWidth: Number(localRect.mWidth || 0),
      mHeight: Number(localRect.mHeight || 0),
    };
    const matched = this.resolveQueryBoardZombies(props, worldRect, b);
    const subsystem = this.resolveBoardSubsystem(b);
    this.resolveRecordEligibleAttracted(subsystem, this, matched);
    return false;
  }

  // vfunc_40 @ 0xee2830
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_121 @ 0x101b7a8
  vfunc_121() {}

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, prof, tierProps } = ctx;
    p.hp = Math.max(p.hp, p.maxHp);
    p.pfTimer = Math.max(4.0, Number(tierProps.PlantFoodDurationSeconds || 8.0));
    board._h2_stepSweetPotatoAttract(p, prof, true);
    return;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantSweetPotato")) {
      p.attractTimer = (p.attractTimer || 0) - dt;
      if (p.attractTimer <= 0) {
        p.attractTimer = Math.max(0.25, Number(tierProps.TimeBetweenLaneChanges || 0.5));
        board._h2_stepSweetPotatoAttract(p, prof, (p.pfTimer || 0) > 0);
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSweetPotato", PlantSweetPotato, "PlantFramework", PlantSweetPotato.binaryMetadata);
export default PlantSweetPotato;
