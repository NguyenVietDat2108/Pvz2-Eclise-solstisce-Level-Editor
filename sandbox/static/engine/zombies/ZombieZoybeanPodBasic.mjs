// ZombieZoybeanPodBasic.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZoybeanPodBasic.
// RTTI Inheritance: ZombieZoybeanPodBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zoybeanpod_basic, zoybeanpod_armor1, zoybeanpod_armor2

import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo } from "./Zombie.mjs";

function cppAttachMirroredZomboidDeathEffect(zombie, board, pamId) {
  // Shared Effect_PopAnim attachment logic for sub_6622f0 + sub_105cef0 + sub_6614f0 + sub_c49288 (0xb7d310 / 0xb7d010).
  const activeBoard = board || (zombie && zombie.m_board) || null;
  const props = (zombie && typeof zombie.cppProps === "function" && zombie.cppProps()) || (zombie && zombie.rawProps) || {};
  const artCenter = (props && props.ArtCenter) || (zombie && zombie.artCenter) || { x: 90, y: 125 };
  const artX = Number(artCenter.x ?? 90);
  const artY = Number(artCenter.y ?? 125);
  // 0xb7d310 / 0xb7d010 floats [1.5, 0]: s8 = ArtCenter.x * 1.5f, s9 = -ArtCenter.y, z = 0.0f; sub_c49288 plays "animation" with flip flag 1.
  const effectDesc = {
    pamId: String(pamId || ""),
    clip: "animation",
    flipHorizontal: true,
    offsetX: artX * 1.5,
    offsetY: -artY,
    offsetZ: 0.0,
  };
  if (zombie) {
    zombie.m_deathEffectPopAnim = effectDesc;
  }
  if (activeBoard && typeof activeBoard._getPam === "function" && effectDesc.pamId) {
    activeBoard._getPam("effect", effectDesc.pamId);
  }
  return effectDesc;
}

export class ZombieZoybeanPodBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fe1e8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieZoybeanPodBasic", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_basic", "zoybeanpod_armor1", "zoybeanpod_armor2"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZoybeanPodBasic" });
    // +0x450..+0x458 (offset 1104): m_plantFamilies vector (0xb7cdb8 / 0xc092d8)
    this.m_plantFamilies = [];
    // +0x468 (offset 1128): m_resistancePiercingOverride float (0xb7cdb8 / 0xc092d8)
    this.m_resistancePiercingOverride = 0.0;
    this.m_deathEffectPopAnim = null;
  }

  // ZombieZoybeanPodBasic::vfunc_67 @ 0xc092d8
  isPlantTeamZomboid(plantFamilies = null, resistancePiercingOverride = undefined) {
    // 0xc092d8..0xc0931c: copies plantFamilies vector into this+1104 (+0x450) via sub_644574
    // and stores farg0 into this->f32_468 (+0x468, m_resistancePiercingOverride).
    if (!Array.isArray(this.m_plantFamilies)) {
      this.m_plantFamilies = [];
    }
    if (Array.isArray(plantFamilies) && plantFamilies !== this.m_plantFamilies) {
      this.m_plantFamilies = plantFamilies.map((family) => String(family));
    }
    if (typeof resistancePiercingOverride === "number" && Number.isFinite(resistancePiercingOverride)) {
      this.m_resistancePiercingOverride = resistancePiercingOverride;
    } else if (typeof this.m_resistancePiercingOverride !== "number") {
      this.m_resistancePiercingOverride = 0.0;
    }
    return true;
  }

  // ZombieZoybeanPodBasic::vfunc_81 @ 0xc0931c
  canBeFlicked() {
    // 0xc0931c..0xc09324: returns 0 (Zoybean Basic Zomboids cannot be flicked by Power Toss).
    return false;
  }

  // ZombieZoybeanPodBasic::vfunc_82 @ 0xc09324
  canBeShrunk() {
    // 0xc09324..0xc0932c: returns 0 (Zoybean Basic Zomboids cannot be shrunk).
    return false;
  }

  // ZombieZoybeanPodBasic::vfunc_83 @ 0xc0932c
  ignoresGridItemObstacles() {
    // 0xc0932c..0xc09334: returns 0.
    return false;
  }

  // ZombieZoybeanPodBasic::vfunc_172 @ 0xb7d310
  playElectrocuteEffect(board = null) {
    // 0xb7d310..0xb7d610: reads ArtCenter (+0xe4, +0xe8) from ZombiePropertySheet (+0x440 / +1088),
    // resolves shock PAM via Zombie::vfunc_189 (0xbbcb88 -> "POPANIM_EFFECTS_ZOMBIE_SHOCK"),
    // scales horizontal offset by 1.5f and negates vertical offset (-ArtCenter.y), then plays "animation" via sub_c49288.
    const pamId = typeof this.getShockEffectPam === "function"
      ? this.getShockEffectPam()
      : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
    return cppAttachMirroredZomboidDeathEffect(this, board, pamId);
  }

  // ZombieZoybeanPodBasic::vfunc_173 @ 0xb7d010
  playAshDeathEffect(board = null) {
    // 0xb7d010..0xb7d310: reads ArtCenter (+0xe4, +0xe8) from ZombiePropertySheet (+0x440 / +1088),
    // resolves ash PAM via Zombie::vfunc_190 (0xbbcc78 -> "POPANIM_EFFECTS_ZOMBIE_ASH"),
    // scales horizontal offset by 1.5f and negates vertical offset (-ArtCenter.y), then plays "animation" via sub_c49288.
    const pamId = typeof this.getAshEffectPam === "function"
      ? this.getAshEffectPam()
      : "POPANIM_EFFECTS_ZOMBIE_ASH";
    return cppAttachMirroredZomboidDeathEffect(this, board, pamId);
  }

  // ZombieZoybeanPodBasic::vfunc_196 @ 0xb7d610
  applyEatDamageTick(damageOrAmount = null, target = null, board = null) {
    // 0xb7d610..0xb7d6fc: calls Zombie::vfunc_196 (0xc50e60) to populate eat DamageInfo (sret_x8),
    // copies m_plantFamilies (+0x450..+0x458) to sret_x8 + 96 via sub_644574,
    // and copies m_resistancePiercingOverride (+0x468) to sret_x8 + 0x78.
    let dmgInfo = null;
    if (damageOrAmount && typeof damageOrAmount === "object") {
      dmgInfo = damageOrAmount;
    } else {
      const amount = typeof damageOrAmount === "number" && Number.isFinite(damageOrAmount)
        ? damageOrAmount
        : Number(this.eatDps || 100);
      dmgInfo = new DamageInfo({
        amount,
        flags: DamageFlags.EATING | DamageFlags.NO_SOUND,
        attacker: this,
        target,
      });
    }
    const families = Array.isArray(this.m_plantFamilies) ? this.m_plantFamilies.slice() : [];
    dmgInfo.plantFamilies = families;
    dmgInfo.resistancePiercingOverride = typeof this.m_resistancePiercingOverride === "number"
      ? this.m_resistancePiercingOverride
      : 0.0;
    if (board && target && typeof target.takeDamage === "function" && typeof damageOrAmount === "number") {
      target.takeDamage(dmgInfo, board);
    }
    return dmgInfo;
  }
}
