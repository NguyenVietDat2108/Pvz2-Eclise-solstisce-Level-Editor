// ZombieZoybeanPodGargantuar.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZoybeanPodGargantuar.
// RTTI Inheritance: ZombieZoybeanPodGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zoybeanpod_gargantuar

import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo } from "./Zombie.mjs";

function cppAttachMirroredGargDeathEffect(zombie, board, pamId) {
  // Shared Effect_PopAnim attachment logic for sub_6622f0 + sub_105cef0 + sub_6614f0 + sub_c49288 (0xb7e194 / 0xb7de94).
  const activeBoard = board || (zombie && zombie.m_board) || null;
  const props = (zombie && typeof zombie.cppProps === "function" && zombie.cppProps()) || (zombie && zombie.rawProps) || {};
  const artCenter = (props && props.ArtCenter) || (zombie && zombie.artCenter) || { x: 90, y: 125 };
  const artX = Number(artCenter.x ?? 90);
  const artY = Number(artCenter.y ?? 125);
  // 0xb7e194 / 0xb7de94 floats [1.5, 0]: s8 = ArtCenter.x * 1.5f, s9 = -ArtCenter.y, z = 0.0f; sub_c49288 plays "animation" with flip flag 1.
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

export class ZombieZoybeanPodGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fe8d8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieZoybeanPodGargantuar", "ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_gargantuar"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZoybeanPodGargantuar" });
    // +0x450..+0x458 (offset 1104): m_plantFamilies vector (0xc0967c / sub_644574)
    this.m_plantFamilies = [];
    // +0x468 (offset 1128): m_resistancePiercingOverride float (0xc0967c)
    this.m_resistancePiercingOverride = 0.0;
    this.m_deathEffectPopAnim = null;
    this.m_deathCleanupDispatched = false;
  }

  // ZombieZoybeanPodGargantuar::vfunc_67 @ 0xc0967c
  isPlantTeamZomboid(plantFamilies = null, resistancePiercingOverride = undefined) {
    // 0xc0967c..0xc096c0: copies plantFamilies vector into this+1104 (+0x450) via sub_644574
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

  // ZombieZoybeanPodGargantuar::vfunc_172 @ 0xb7e194
  playElectrocuteEffect(board = null) {
    // 0xb7e194..0xb7e494: reads ArtCenter (+0xe4, +0xe8) from ZombiePropertySheet (+0x440 / +1088),
    // queries ZombieGargantuar::vfunc_189 (0xc02300 -> "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK"),
    // scales horizontal offset by 1.5f and negates vertical offset (-ArtCenter.y), then plays "animation" via sub_c49288.
    const pamId = typeof this.getShockEffectPam === "function"
      ? this.getShockEffectPam()
      : "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK";
    return cppAttachMirroredGargDeathEffect(this, board, pamId);
  }

  // ZombieZoybeanPodGargantuar::vfunc_173 @ 0xb7de94
  playAshDeathEffect(board = null) {
    // 0xb7de94..0xb7e194: reads ArtCenter (+0xe4, +0xe8) from ZombiePropertySheet (+0x440 / +1088),
    // queries ZombieGargantuar::vfunc_190 (0xc02358 -> "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH"),
    // scales horizontal offset by 1.5f and negates vertical offset (-ArtCenter.y), then plays "animation" via sub_c49288.
    const pamId = typeof this.getAshEffectPam === "function"
      ? this.getAshEffectPam()
      : "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH";
    return cppAttachMirroredGargDeathEffect(this, board, pamId);
  }

  // ZombieZoybeanPodGargantuar::vfunc_185 @ 0xc096c0
  onDeathCleanup(board = null) {
    board = this.cppBoardArg(board);
    // 0xc096c0..0xc09760: increments listener lock depth (+0x50), dispatches Gargantuar death event (0xb5383c)
    // to registered delegates, decrements depth, and flushes deferred removals via sub_96c98c.
    this.m_deathCleanupDispatched = true;
    const activeBoard = board || this.m_board || null;
    if (activeBoard && Array.isArray(activeBoard._gargantuarDeathListeners)) {
      const listeners = activeBoard._gargantuarDeathListeners.slice();
      for (let i = 0; i < listeners.length; i++) {
        const fn = listeners[i];
        if (typeof fn === "function") fn(this);
      }
    }
    return true;
  }

  // ZombieZoybeanPodGargantuar::vfunc_196 @ 0xb7e494
  applyEatDamageTick(damageOrAmount = null, target = null, board = null) {
    // 0xb7e494..0xb7e580: calls Zombie::vfunc_196 (0xc50e60) to populate eat DamageInfo (sret_x8),
    // copies m_plantFamilies (+0x450..+0x458) to sret_x8 + 96 via sub_644574,
    // and copies m_resistancePiercingOverride (+0x468) to sret_x8 + 0x78.
    let dmgInfo = null;
    if (damageOrAmount && typeof damageOrAmount === "object") {
      dmgInfo = damageOrAmount;
    } else {
      const amount = typeof damageOrAmount === "number" && Number.isFinite(damageOrAmount)
        ? damageOrAmount
        : Number(this.eatDps || 0);
      dmgInfo = new DamageInfo({
        amount,
        flags: DamageFlags.EATING | DamageFlags.NO_SOUND,
        attacker: this,
        target,
      });
    }
    dmgInfo.plantFamilies = Array.isArray(this.m_plantFamilies) ? this.m_plantFamilies.slice() : [];
    dmgInfo.resistancePiercingOverride = typeof this.m_resistancePiercingOverride === "number"
      ? this.m_resistancePiercingOverride
      : 0.0;
    if (board && target && typeof target.takeDamage === "function" && typeof damageOrAmount === "number") {
      target.takeDamage(dmgInfo, board);
    }
    return dmgInfo;
  }

  // ZombieZoybeanPodGargantuar::vfunc_204 @ 0xb7e580
  buildSmashDamageInfo(propsOverride = null) {
    // 0xb7e580..0xb7e698: casts ZombiePropertySheet (+1088) to ZombieGargantuarProps via sub_b541ec (0xb541ec / 0xdaa338),
    // reads SmashDamage at +0x274 (ZombieZoybeanPodGargantuar@ZombieProperties SmashDamage = 999999),
    // sets crushing smash flag (1 << 19 = 524288), and copies m_plantFamilies (+0x450) & m_resistancePiercingOverride (+0x468).
    const props = propsOverride || (typeof this.cppProps === "function" && this.cppProps()) || this.rawProps || {};
    const rawSmash = Number(props.SmashDamage ?? this.smashDamage ?? 999999);
    const amount = Number.isFinite(rawSmash) && rawSmash > 0 ? rawSmash : 999999;
    const smashFlagBit = 1 << 19;
    const dmgInfo = new DamageInfo({
      amount,
      flags: smashFlagBit | (DamageFlags.CRUSHING || 0),
      attacker: this,
    });
    dmgInfo.rawCppFlags = smashFlagBit;
    dmgInfo.plantFamilies = Array.isArray(this.m_plantFamilies) ? this.m_plantFamilies.slice() : [];
    dmgInfo.resistancePiercingOverride = typeof this.m_resistancePiercingOverride === "number"
      ? this.m_resistancePiercingOverride
      : 0.0;
    return dmgInfo;
  }

  // ZombieZoybeanPodGargantuar::vfunc_211 @ 0xc09760
  shouldThrowImpAtCurrentHealth() {
    // 0xc09760..0xc09768: returns 0 (Zoybean Pod Gargantuar never throws an Imp at half health).
    return false;
  }
}

if (typeof queueMicrotask === "function") {
  queueMicrotask(() => {
    const Board = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.Board;
    if (!Board || !Board.prototype || Board.prototype._w05ZoybeanGargWired) return;
    Board.prototype._w05ZoybeanGargWired = true;
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const resolveZoybeanGargCtor = () =>
      (Reg && typeof Reg.getClass === "function" && Reg.getClass("ZombieZoybeanPodGargantuar") && Reg.getClass("ZombieZoybeanPodGargantuar").ctor) ||
      (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieZoybeanPodGargantuar")) ||
      ZombieZoybeanPodGargantuar;
    const isZoybeanGarg = (z) => {
      if (!z || typeof z !== "object") return false;
      const Ctor = resolveZoybeanGargCtor();
      return Boolean((Ctor && z instanceof Ctor) || z.zombieClass === "ZombieZoybeanPodGargantuar");
    };
    const bp = Board.prototype;
    if (typeof bp.spawnZombie === "function") {
      const origSpawn = bp.spawnZombie;
      bp.spawnZombie = function (...args) {
        const z = origSpawn.apply(this, args);
        if (isZoybeanGarg(z)) {
          if (typeof z.isPlantTeamZomboid === "function") {
            z.isPlantTeamZomboid(z.m_plantFamilies, z.m_resistancePiercingOverride); // 0xc0967c
          }
          if (typeof z.shouldThrowImpAtCurrentHealth === "function" && !z.shouldThrowImpAtCurrentHealth()) {
            z.impThrown = true; // 0xc09760
          }
        }
        return z;
      };
    }
    if (typeof bp._h4_stepZombies === "function") {
      const origStep = bp._h4_stepZombies;
      bp._h4_stepZombies = function (dt, ...rest) {
        if (Array.isArray(this.zombies)) {
          for (let i = 0; i < this.zombies.length; i++) {
            const z = this.zombies[i];
            if (isZoybeanGarg(z)) {
              if (!z._zoybeanTeamSynced && typeof z.isPlantTeamZomboid === "function") {
                z._zoybeanTeamSynced = z.isPlantTeamZomboid(z.m_plantFamilies, z.m_resistancePiercingOverride); // 0xc0967c
              }
              z._prevZoySmashCd = typeof z._hypnoSmashCd === "number" ? z._hypnoSmashCd : 0;
              if (typeof z.shouldThrowImpAtCurrentHealth === "function" && !z.shouldThrowImpAtCurrentHealth()) {
                z.impThrown = true; // 0xc09760
              }
            }
          }
        }
        const out = origStep.call(this, dt, ...rest);
        if (Array.isArray(this.zombies)) {
          for (let i = 0; i < this.zombies.length; i++) {
            const z = this.zombies[i];
            if (isZoybeanGarg(z) && Number(z._prevZoySmashCd || 0) <= 0 && Number(z._hypnoSmashCd || 0) > 1.3) {
              const meta = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(z) : null;
              const props = (meta && meta.props) || z.rawProps || {};
              // ZOMBIEPROPERTIES.json ZombieZoybeanPodGargantuar SmashDuration = 2.0
              z._hypnoSmashCd = Math.max(1.0, Number(props.SmashDuration || 2.0));
            }
          }
        }
        return out;
      };
    }
    if (typeof bp._damageZombie === "function") {
      const origDamage = bp._damageZombie;
      bp._damageZombie = function (z, amount, ...rest) {
        const tracked = isZoybeanGarg(z);
        if (tracked && typeof z.shouldThrowImpAtCurrentHealth === "function" && !z.shouldThrowImpAtCurrentHealth()) {
          z.impThrown = true; // 0xc09760
        }
        const res = origDamage.call(this, z, amount, ...rest);
        if (tracked && z.hp <= 0 && !z.m_deathCleanupDispatched && typeof z.onDeathCleanup === "function") {
          z.onDeathCleanup(this); // 0xc096c0
        }
        return res;
      };
    }
  });
}
