/**
 * PlantFilamint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFilamint.
 * RTTI Inheritance: PlantFilamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470528 (127 virtual slots)
 * Bound Solstice Entities: filamint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantFilamint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470528",
    virtualSlotCount: 127,
    rttiChain: ["PlantFilamint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["filamint"],
    referencedClipsAndEvents: [
      "Play_Plant_Filamint_Idle",
      "Stop_Plant_Filamint_idle",
      "Play_LightningReed_Fire",
      "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT",
      "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
      "POPANIM_EFFECTS_LIGHTNINGREED_BOLT",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_mintFamily = 4; // +0x10: Fila-mint electricity family enum = 4
    this.m_mintState = 10; // +0x28: 10=entry, 11=active, 12=exit
    this.m_expireTime = 3.4028235e38; // +0x2c: 0x7f7fffff (FLT_MAX until state 11 arms duration)
  }

  // sub_f5b1f4 @ 0xf5b1f4: resolve FilamintProps property sheet
  resolveResolveFilamintPropsProperty(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      NumShotBounces: Math.max(0, Number(tierProps.NumShotBounces ?? 3)),
      BounceDamagePercent: Number(tierProps.BounceDamagePercent ?? 0.5),
      BounceDelay: Math.max(0.05, Number(tierProps.BounceDelay ?? 0.15)),
      DecayDelay: Math.max(0.1, Number(tierProps.DecayDelay ?? 0.45)),
      Duration: Math.max(1.0, Number(tierProps.Duration ?? 6.0)),
      BaseDamage: Number(tierProps.Damage ?? tierProps.BaseDamage ?? 150),
    };
  }

  // sub_f5ad94 @ 0xf5ad94: spawn LightningBolt chain-zap across target zombie using FilamintProps
  // ("POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT", "POPANIM_EFFECTS_LIGHTNINGREED_HIT", "POPANIM_EFFECTS_LIGHTNINGREED_BOLT", "Play_LightningReed_Fire")
  resolvePOPANIMEFFECTSLIGHTNINGREED(board, targetZombie) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !targetZombie || targetZombie.hp <= 0) return false;
    const props = this.resolveResolveFilamintPropsProperty(b);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y, ZOMBIE_CELL_Y } = getApkShared();
    if (typeof b._damageZombie === "function") {
      b._damageZombie(targetZombie, props.BaseDamage, true, [], false, { damageFlags: ["lightning"] });
    }
    if (Array.isArray(b.splats)) {
      const sx = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : targetZombie.x;
      const sy = p ? (LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 30) : (LAWN_Y + (targetZombie.row + ZOMBIE_CELL_Y) * CELL_H - 40);
      b.splats.push({
        pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
        clip: "idle",
        x: targetZombie.x,
        y: LAWN_Y + (targetZombie.row + ZOMBIE_CELL_Y) * CELL_H - 36,
        dur: props.DecayDelay,
        elapsed: 0,
        _boltOriginX: sx,
        _boltOriginY: sy,
        _boltPam: "POPANIM_EFFECTS_LIGHTNINGREED_BOLT",
        _boltDefaultPam: "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT",
        _bouncesRem: props.NumShotBounces,
        _bounceDmgPct: props.BounceDamagePercent,
        _bounceDelay: props.BounceDelay,
      });
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_LightningReed_Fire");
    }
    return true;
  }

  // sub_f58c68 @ 0xf58c68: delegate base PlantEmpowermint::vfunc_124 state transition
  resolveDelegateBasePlantEmpowermint(newState, board = null) {
    const st = Number(newState);
    this.m_mintState = st;
    if (typeof super.vfunc_124 === "function") {
      return super.vfunc_124(st, board);
    }
    return st;
  }

  // sub_a38d18 @ 0xa38d18: post Wwise audio event on global AudioMgr singleton
  invokePostEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function" && String(eventName || "").startsWith("Play_")) {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xf5aa84
  // Sets family ID 4 (+0x10), enters state 10 via vfunc_124(10), and initializes m_expireTime = FLT_MAX (+0x2c).
  initPlantFramework(board, _prof = null, _tierProps = null) {
    this.m_mintFamily = 4;
    const res = this.vfunc_124(10, board);
    this.m_expireTime = 3.4028235e38;
    return res;
  }

  // vfunc_123 @ 0xf5ac20
  // Entry board-wide electric strike: finds all valid board enemies (vfunc_20(2, 0x800)) and invokes sub_f5ad94 (0xf5ad94) on each.
  vfunc_123(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    let hitCount = 0;
    const targets = b.zombies.filter(
      (z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano,
    );
    for (let i = 0; i < targets.length; i++) {
      if (this.resolvePOPANIMEFFECTSLIGHTNINGREED(b, targets[i])) hitCount++;
    }
    return hitCount;
  }

  // vfunc_124 @ 0xf5aac0
  // Delegates base mint state machine PlantEmpowermint_vfunc_124_0xf58c68 (0xf58c68), then posts
  // "Play_Plant_Filamint_Idle" on state 11 or "Stop_Plant_Filamint_idle" on state 12 via sub_a38d18 (0xa38d18).
  vfunc_124(newState, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const st = Number(this.resolveDelegateBasePlantEmpowermint(newState, b));
    if (st === 11) {
      const props = this.resolveResolveFilamintPropsProperty(b);
      const now = b && typeof b.simTime === "number" ? b.simTime : 0;
      this.m_expireTime = now + props.Duration;
      this.invokePostEvent(b, "Play_Plant_Filamint_Idle");
    } else if (st === 12) {
      this.invokePostEvent(b, "Stop_Plant_Filamint_idle");
    }
    return st;
  }
}

RtClassRegistry.registerOopClass("PlantFilamint", PlantFilamint, "PlantEmpowermint", PlantFilamint.binaryMetadata);
export default PlantFilamint;
