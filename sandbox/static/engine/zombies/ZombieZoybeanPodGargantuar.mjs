/**
 * ZombieZoybeanPodGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZoybeanPodGargantuar.
 * RTTI Inheritance: ZombieZoybeanPodGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fe8d8 (212 virtual slots)
 * Bound Solstice Entities: zoybeanpod_gargantuar
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

export class ZombieZoybeanPodGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fe8d8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieZoybeanPodGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_gargantuar"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_plantTeamSources = []; // +0x450..0x458
    this.m_zomboidDamageScale = 1.0; // +0x468
  }

  // sub_644574 @ 0x644574: copy std::vector<std::string> plant-team attribution tags
  resolveCopyVectorPlant(destArr, srcArr) {
    if (!Array.isArray(srcArr)) return Array.isArray(destArr) ? destArr : [];
    const cloned = srcArr.map((item) => String(item));
    if (Array.isArray(destArr) && destArr !== srcArr) {
      destArr.length = 0;
      destArr.push(...cloned);
      return destArr;
    }
    return cloned;
  }

  // sub_6622f0 @ 0x6622f0: acquire attached death-effect PopAnim slot on entity (+48)
  selectEntryByCached(slotKey) {
    if (!this._attachedFxSlots) this._attachedFxSlots = {};
    if (!this._attachedFxSlots[slotKey]) {
      this._attachedFxSlots[slotKey] = { key: slotKey, pamId: "", offsetX: 0, offsetY: 0, flipX: true };
    }
    return this._attachedFxSlots[slotKey];
  }

  // sub_105cef0 @ 0x105cef0: resolve PopAnim resource handle by ID
  playEffectPopAnimClip(pamResId, board = null) {
    const b = board || this.m_board;
    if (b && typeof b._getPam === "function" && pamResId) {
      b._getPam("popanim", pamResId);
    }
    return String(pamResId || "");
  }

  // sub_6614f0 @ 0x6614f0: instantiate Effect_PopAnim and bind PopAnim resource onto slot
  resolveEffectPopAnimName(fxSlot, pamHandle) {
    if (fxSlot) {
      fxSlot.pamId = pamHandle;
    }
    return fxSlot;
  }

  // sub_c49288 @ 0xc49288: play "animation" on death Effect_PopAnim with plant-team mirrored offset (x * 1.5f, -y)
  resolvePlayAnimationDeath(fxSlot, flipHoriz, offsetX, offsetY, offsetZ = 0.0) {
    if (fxSlot) {
      fxSlot.flipX = Boolean(flipHoriz);
      fxSlot.offsetX = offsetX;
      fxSlot.offsetY = offsetY;
      fxSlot.offsetZ = offsetZ;
      fxSlot.clip = "animation";
    }
    return fxSlot;
  }

  // sub_96c98c @ 0x96c98c: flush queued EventBus notifications after broadcasting Zomboid Gargantuar death
  syncGargantuarLayerVisibility(board) {
    const b = board || this.m_board;
    if (b && typeof b._onAlliedZomboidDeath === "function") {
      b._onAlliedZomboidDeath(this);
    }
    return true;
  }

  // sub_b541ec @ 0xb541ec: resolve ZombieGargantuarProps property sheet (+1088)
  getGargantuarProps() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_c50e60 @ 0xc50e60: base Zombie::applyEatDamageTick (vfunc_196)
  invokeBaseApplyEatDamageTick(outDamageInfo = null) {
    if (typeof super.applyEatDamageTick === "function") {
      const baseDmg = super.applyEatDamageTick(outDamageInfo);
      if (baseDmg && typeof baseDmg === "object") return baseDmg;
    }
    const props = this.getGargantuarProps();
    const dps = Number(props.EatDPS ?? 100.0);
    return Object.assign(outDamageInfo || {}, {
      attacker: this,
      amount: Math.max(0, dps * 0.01666667),
      flags: 0,
      plantSources: [],
      zomboidScale: 1.0,
    });
  }

  // vfunc_67 @ 0xc0967c
  isPlantTeamZomboid(sourceList = null, damageMult = undefined) {
    if (Array.isArray(sourceList)) {
      this.resolveCopyVectorPlant(this.m_plantTeamSources, sourceList);
    } else if (!Array.isArray(this.m_plantTeamSources)) {
      this.m_plantTeamSources = this.resolveCopyVectorPlant([], []);
    }
    if (typeof damageMult === "number") {
      this.m_zomboidDamageScale = damageMult;
    }
    return true;
  }

  // vfunc_172 @ 0xb7e194
  playElectrocuteEffect(board = null) {
    const props = this.getGargantuarProps();
    const artCenter = props.ArtCenter || { x: 90.0, y: 125.0 };
    const fxSlot = this.selectEntryByCached(6);
    const pamId = typeof this.getShockEffectPam === "function" ? this.getShockEffectPam() : "";
    const pamHandle = this.playEffectPopAnimClip(pamId, board);
    this.resolveEffectPopAnimName(fxSlot, pamHandle);
    const scaledX = Number(artCenter.x ?? 90.0) * 1.5;
    const negY = -Number(artCenter.y ?? 125.0);
    return this.resolvePlayAnimationDeath(fxSlot, 1, scaledX, negY, 0.0);
  }

  // vfunc_173 @ 0xb7de94
  playAshDeathEffect(board = null) {
    const props = this.getGargantuarProps();
    const artCenter = props.ArtCenter || { x: 90.0, y: 125.0 };
    const fxSlot = this.selectEntryByCached(6);
    const pamId = typeof this.getAshEffectPam === "function" ? this.getAshEffectPam() : "";
    const pamHandle = this.playEffectPopAnimClip(pamId, board);
    this.resolveEffectPopAnimName(fxSlot, pamHandle);
    const scaledX = Number(artCenter.x ?? 90.0) * 1.5;
    const negY = -Number(artCenter.y ?? 125.0);
    return this.resolvePlayAnimationDeath(fxSlot, 1, scaledX, negY, 0.0);
  }

  // vfunc_185 @ 0xc096c0
  onDeathCleanup(board = null) {
    return this.syncGargantuarLayerVisibility(board);
  }

  // vfunc_196 @ 0xb7e494
  applyEatDamageTick(outDamageInfo = null) {
    const dmg = this.invokeBaseApplyEatDamageTick(outDamageInfo);
    dmg.plantSources = this.resolveCopyVectorPlant(dmg.plantSources || [], this.m_plantTeamSources);
    dmg.zomboidScale = this.m_zomboidDamageScale;
    return dmg;
  }

  // vfunc_204 @ 0xb7e580
  vfunc_204(outDamageInfo = null) {
    const props = this.getGargantuarProps();
    const dmg = Object.assign(outDamageInfo || {}, {
      attacker: this,
      amount: Number(props.SmashDamage ?? 1500),
      flags: 0x80000,
      plantSources: [],
      zomboidScale: this.m_zomboidDamageScale,
    });
    dmg.plantSources = this.resolveCopyVectorPlant(dmg.plantSources, this.m_plantTeamSources);
    return dmg;
  }

  // vfunc_211 @ 0xc09760
  vfunc_211() {
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieZoybeanPodGargantuar", ZombieZoybeanPodGargantuar, "ZombieGargantuar", ZombieZoybeanPodGargantuar.binaryMetadata);
export default ZombieZoybeanPodGargantuar;
