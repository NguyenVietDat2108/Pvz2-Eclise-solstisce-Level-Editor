/**
 * PlantPeppermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeppermint.
 * RTTI Inheritance: PlantPeppermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441320 (127 virtual slots)
 * Bound Solstice Entities: peppermint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantPeppermint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441320",
    virtualSlotCount: 127,
    rttiChain: ["PlantPeppermint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peppermint"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_mintFamilyMask = 8;
    this.m_mintState = 10;
    this.m_mintExpireTime = 3.4028235e38;
    this.m_fireEndTime = 3.4028235e38;
    this.m_lastFireDamageTick = 0.0;
    this.m_fireActive = false;
    this.m_laneFireEffects = [];
  }

  // Helper sub_f5c2dc (0xf5c2dc): resolves PeppermintProps
  resolveResolvesPeppermintProps(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      FireDuration: Number(tierProps.FireDuration ?? 5.0),
      FireDamageTick: Number(tierProps.FireDamageTick ?? 1.0),
      FireDamagePerTick: Number(tierProps.FireDamagePerTick ?? 50.0),
    };
  }

  // Helper sub_f5bdbc (0xf5bdbc): cleans up active full-board lane fire effects
  resolveCleansActiveFull() {
    this.m_laneFireEffects.length = 0;
    return 0;
  }

  // Helper sub_f5c804 (0xf5c804): spawns full-board lane fire effects across all rows
  resolveSpawnsFullBoard(board = null) {
    this.resolveCleansActiveFull();
    const rowCount = Number((board && board.rows) || 5);
    for (let r = 0; r < rowCount; r++) {
      this.m_laneFireEffects.push({ row: r, active: true });
    }
    return this.m_laneFireEffects.length;
  }

  // Helper sub_f5c438 (0xf5c438): deals FireDamagePerTick to all zombies and thaws frozen grid items across all lanes
  resolveDealsFireDamagePerTickAll(board = null) {
    if (!board || !Array.isArray(board.zombies)) return 0;
    const props = this.resolveResolvesPeppermintProps(board);
    let burned = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      if (typeof board._damageZombie === "function") {
        board._damageZombie(z, props.FireDamagePerTick, true, [], false, { damageFlags: ["fire"] });
      }
      burned += 1;
    }
    return burned;
  }

  // vfunc_7 @ 0xf5c0c8
  initPlantFramework(board = null) {
    const curTime = Number((board && board.elapsedTime) ?? 0);
    this.m_mintFamilyMask = 8;
    this.m_fireActive = false;
    this.m_fireEndTime = 3.4028235e38;
    this.m_lastFireDamageTick = curTime;
    this.m_mintState = 10;
    if (typeof this.vfunc_124 === "function") {
      this.vfunc_124(10);
    }
    this.m_mintExpireTime = 3.4028235e38;
    return this.m_mintState;
  }

  // vfunc_36 @ 0xf5c154
  updatePlantAbility(board = null, dt = undefined) {
    const props = this.resolveResolvesPeppermintProps(board);
    const curTime = Number((board && board.elapsedTime) ?? 0);
    if (this.m_fireActive) {
      if (curTime > this.m_fireEndTime) {
        this.resolveCleansActiveFull();
        this.m_fireActive = false;
      } else if (curTime > (this.m_lastFireDamageTick + props.FireDamageTick)) {
        this.m_lastFireDamageTick = curTime;
        this.resolveDealsFireDamagePerTickAll(board);
      }
    }
    if (this.m_mintState === 11 && curTime > this.m_mintExpireTime) {
      this.m_mintState = 12;
      if (typeof this.vfunc_124 === "function") {
        this.vfunc_124(12);
      }
    }
    if (dt !== undefined) return false;
    return this.m_fireActive;
  }

  // vfunc_123 @ 0xf5c740
  vfunc_123(board = null) {
    this.resolveSpawnsFullBoard(board);
    const curTime = Number((board && board.elapsedTime) ?? 0);
    const props = this.resolveResolvesPeppermintProps(board);
    this.m_fireEndTime = curTime + props.FireDuration;
    this.m_fireActive = true;
    this.m_lastFireDamageTick = curTime;
    return props;
  }
}

RtClassRegistry.registerOopClass("PlantPeppermint", PlantPeppermint, "PlantEmpowermint", PlantPeppermint.binaryMetadata);
export default PlantPeppermint;
