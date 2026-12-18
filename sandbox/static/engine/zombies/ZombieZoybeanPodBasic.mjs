/**
 * ZombieZoybeanPodBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZoybeanPodBasic.
 * RTTI Inheritance: ZombieZoybeanPodBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fe1e8 (206 virtual slots)
 * Bound Solstice Entities: zoybeanpod_basic, zoybeanpod_armor1, zoybeanpod_armor2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieZoybeanPodBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fe1e8",
    virtualSlotCount: 206,
    rttiChain: [
      "ZombieZoybeanPodBasic",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["zoybeanpod_basic", "zoybeanpod_armor1", "zoybeanpod_armor2"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_plantFamilies = [];
    this.m_resistancePiercingOverride = 0.0;
    this.isAlliedZomboid = true;
  }

  // sub_644574 @ 0x644574: copy std::vector<std::string> plant family list into destination vector
  resolveCopyVectorPlant(sourceList) {
    if (!Array.isArray(sourceList)) return this.m_plantFamilies.slice();
    return sourceList.map((item) => String(item || ""));
  }

  // sub_c49288 @ 0xc49288: attach mirrored (flipHorizontal=1) death PopAnim effect at (artCenterX * 1.5, -artCenterY, 0.0)
  resolveAttachMirroredFlipHorizontal(board, effectPam, offsetX, offsetY) {
    const b = board || this.m_board;
    if (b && effectPam && Array.isArray(b.splats)) {
      const { LAWN_Y, CELL_H } = getApkShared();
      b._getPam?.("popanim", effectPam);
      b.splats.push({
        pam: effectPam,
        clip: "animation",
        x: Number(this.x || 0) + Number(offsetX || 0),
        y: LAWN_Y + (Number(this.row || 0) + 0.5) * CELL_H + Number(offsetY || 0),
        flipX: true,
        scale: 1.0,
        elapsed: 0,
        dur: 1.2,
      });
    }
    return effectPam;
  }

  // vfunc_67 @ 0xc092d8
  // Configures m_plantFamilies (sub_644574) and m_resistancePiercingOverride (+0x468) when called with zomboid family args,
  // and identifies this entity as an allied plant-team zomboid.
  isPlantTeamZomboid(plantFamilies = null, resistancePiercing = null) {
    if (Array.isArray(plantFamilies)) {
      this.m_plantFamilies = this.resolveCopyVectorPlant(plantFamilies);
    }
    if (typeof resistancePiercing === "number" && Number.isFinite(resistancePiercing)) {
      this.m_resistancePiercingOverride = resistancePiercing;
    }
    this.isAlliedZomboid = true;
    return true;
  }

  // vfunc_81 @ 0xc0931c
  canBeFlicked() {
    return 0;
  }

  // vfunc_82 @ 0xc09324
  canBeShrunk() {
    return 0;
  }

  // vfunc_83 @ 0xc0932c
  vfunc_83() {
    return 0;
  }

  // sub_105cef0 @ 0x105cef0: resolve zombie type/property sheet handle (fallback to this.props)
  playEffectPopAnimClip() {
    return this.props || this;
  }

  // sub_6622f0 @ 0x6622f0: select property sheet entry by cached index or fallback key lookup
  selectEntryByCached(sheet, key) {
    if (!sheet) return "";
    return sheet[key] ?? "";
  }

  // sub_6614f0 @ 0x6614f0: resolve effect PopAnim name from property sheet via sub_105cef0 / sub_6622f0
  resolveEffectPopAnimName(effectKey, fallback = "") {
    const sheet = this.playEffectPopAnimClip();
    return String(this.selectEntryByCached(sheet, effectKey) || fallback || "");
  }

  // sub_c50e60 @ 0xc50e60: Zombie::vfunc_196 base melee bite DamageInfo population
  invokeBaseApplyEatDamageTick(outDamageInfo = null) {
    const dmgInfo = this.invokeBaseApplyEatDamageTick(outDamageInfo);
    return dmgInfo;
  }

  // vfunc_172 @ 0xb7d310
  // Spawns mirrored electrocute PopAnim effect (vfunc_189 -> 0x105cef0 / 0x6622f0 / 0x6614f0)
  // offset by (artCenterX * 1.5, -artCenterY, 0.0) via sub_c49288.
  playElectrocuteEffect(board = null) {
    const shockPam = (typeof this.getShockEffectPam === "function" ? this.getShockEffectPam(board) : "") || this.resolveEffectPopAnimName("ElectrocuteEffect");
    const props = this.props || {};
    const artX = Number((props.ArtCenter && props.ArtCenter.x) ?? 0.0) * 1.5;
    const artY = -Number((props.ArtCenter && props.ArtCenter.y) ?? 0.0);
    return this.resolveAttachMirroredFlipHorizontal(board, shockPam, artX, artY);
  }

  // vfunc_173 @ 0xb7d010
  // Spawns mirrored ash death PopAnim effect (vfunc_190 -> 0x105cef0 / 0x6622f0 / 0x6614f0)
  // offset by (artCenterX * 1.5, -artCenterY, 0.0) via sub_c49288.
  playAshDeathEffect(board = null) {
    const ashPam = (typeof this.getAshEffectPam === "function" ? this.getAshEffectPam(board) : "") || this.resolveEffectPopAnimName("AshDeathEffect");
    const props = this.props || {};
    const artX = Number((props.ArtCenter && props.ArtCenter.x) ?? 0.0) * 1.5;
    const artY = -Number((props.ArtCenter && props.ArtCenter.y) ?? 0.0);
    return this.resolveAttachMirroredFlipHorizontal(board, ashPam, artX, artY);
  }

  // vfunc_196 @ 0xb7d610
  // Populates base Zombie_vfunc_196_0xc50e60 melee bite DamageInfo and propagates m_plantFamilies (sub_644574)
  // plus m_resistancePiercingOverride (+0x78) for plant-family buff/resistance resolution.
  applyEatDamageTick(outDamageInfo = null) {
    const dmgInfo = (outDamageInfo && typeof outDamageInfo === "object") ? outDamageInfo : {};
    if (typeof super.applyEatDamageTick === "function") {
      super.applyEatDamageTick(dmgInfo);
    }
    dmgInfo.plantFamilies = this.resolveCopyVectorPlant(this.m_plantFamilies);
    dmgInfo.resistancePiercingOverride = Number(this.m_resistancePiercingOverride || 0.0);
    return dmgInfo;
  }
}

RtClassRegistry.registerOopClass("ZombieZoybeanPodBasic", ZombieZoybeanPodBasic, "ZombieBasic", ZombieZoybeanPodBasic.binaryMetadata);
export default ZombieZoybeanPodBasic;
