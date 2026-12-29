// PlantExplodeONut.mjs
// Pure ES6 implementation of libPVZ2.so PlantExplodeONut.
// RTTI Inheritance: PlantExplodeONut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x246b2c8 (121 virtual slots)
// Bound Solstice Entities: explodeonut, concealmint

import { installCppCores } from "../core/CppCores.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

function cppGetExplodeONutPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveExplodeONutProfile(board, p, prof) {
  if (prof && typeof prof === "object") {
    return prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppFindSmashingGargantuarOnRow(board, row) {
  if (!board || !Array.isArray(board.zombies)) return null;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.row !== row) continue;
    if (z.m_gargState === 16 || (z.smashTimer || 0) > 0) return z;
  }
  return null;
}

function cppBindExplodeONutCrushHooks(self, board, p) {
  if (!p || p._cppExplodeONutHpBound) return;
  let hpVal = Number(p.hp ?? p.maxHp ?? 3000);
  self._nativeWriteBodyHp=value=>{hpVal=Number(value);};
  let pfArmorVal = Number(p.pfArmorHp ?? 0);
  Object.defineProperty(p, "_cppExplodeONutHpBound", {
    value: true,
    configurable: true,
    enumerable: false,
    writable: true,
  });
  Object.defineProperty(p, "pfArmorHp", {
    configurable: true,
    enumerable: true,
    get() {
      return pfArmorVal;
    },
    set(v) {
      const numV = Math.max(0, Number(v || 0));
      if (self._syncingExplodeONutCrush) {
        pfArmorVal = numV;
        return;
      }
      const b = board || p.m_board || null;
      const delta = pfArmorVal - numV;
      const gargZ = delta >= 1000 ? cppFindSmashingGargantuarOnRow(b, p.row) : null;
      if (pfArmorVal > 0 && gargZ) {
        // PlantExplodeONut::vfunc_81 (0xf2f218) -> PlantWallnut::vfunc_81 (0xe211ec): Gargantuar smash detonates ExplodeRadius, sacrifices PF shield, and spares body HP
        self._crushShieldSacrificedSkipNextHp = true;
        self.isPlantIncapacitated(b, delta, gargZ);
        return;
      }
      pfArmorVal = numV;
    },
  });
  Object.defineProperty(p, "hp", {
    configurable: true,
    enumerable: true,
    get() {
      return hpVal;
    },
    set(v) {
      const numV = Number(v);
      if (self._syncingExplodeONutCrush) {
        hpVal = numV;
        return;
      }
      const b = board || p.m_board || null;
      if (numV < hpVal) {
        if (self._crushShieldSacrificedSkipNextHp) {
          self._crushShieldSacrificedSkipNextHp = false;
          return;
        }
        const delta = hpVal - numV;
        const gargZ = delta >= 1000 ? cppFindSmashingGargantuarOnRow(b, p.row) : null;
        if (gargZ && !p._eonDetonatedBody) {
          // Unarmored Gargantuar smash: PlantExplodeONut::vfunc_81 (0xf2f218) detonates ExplodeRadius before crush death
          hpVal = numV;
          self.isPlantIncapacitated(b, delta, gargZ);
          return;
        }
      }
      hpVal = numV;
    },
  });
}

function cppDetonateExplodeONutRadius(self, board) {
  // sub_f2ee58 (0xf2ee58): triggers "ExplodeRadius" ComponentDamageRadius (sub_cfb434 @ 0xcfb434, ExplodeONutDamageLvl1 BaseDamage = 1300,
  // RadiusInGridSquareWidths = 1.6, fire damage) and spawns "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK" clip "animation" at scale 1.5, offset (-145, -200) BU
  const p = cppGetExplodeONutPlant(self);
  if (!p || !board) {
    return false;
  }
  const baseDmg = Number((self.m_explodeRadius && self.m_explodeRadius.baseDamage) || p.explodeDamage || 1300);
  if (typeof board._executeInstantPlant === "function") {
    board._executeInstantPlant({ ...p, id: p.id, dmg: baseDmg });
  }
  return true;
}

export class PlantExplodeONut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b2c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantExplodeONut", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["explodeonut", "concealmint"],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "POPANIM_EFFECTS_EXPLODEONUT_BLINK",
      "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK",
      "animation",
    ],
  });

  constructor(plantEntity, className = "PlantExplodeONut") {
    super(plantEntity, className);
    this.m_blinkStep = 0;
    this.m_shieldMaxHealth = 16000;
    this.m_explodeRadius = null;
  }

  // PlantExplodeONut::vfunc_7 @ 0xf2e7f0
  initPlantFramework(board, prof, _tierProps) {
    const p = cppGetExplodeONutPlant(this);
    const resolvedProf = cppResolveExplodeONutProfile(board, p, prof);
    const dr = resolvedProf && resolvedProf.dmgRadiusNormal;
    this.m_blinkStep = 0;
    this.m_shieldMaxHealth = Math.max(1, Number((resolvedProf && resolvedProf.shieldHealth) || 16000));
    this.m_explodeRadius = {
      baseDamage: Number((dr && dr.DamageProps && dr.DamageProps.BaseDamage) ?? (p && p.explodeDamage) ?? 1300),
      radiusTiles: Number((dr && dr.RadiusInGridSquareWidths) ?? 1.6),
      frontPam: String((dr && dr.PopAnimEffectName) || "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT"),
      backPam: "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK",
    };
    this._syncingExplodeONutCrush = false;
    this._crushShieldSacrificedSkipNextHp = false;
    if (p) {
      p._eonDetonatedBody = false;
      cppBindExplodeONutCrushHooks(this, board, p);
    }
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_EXPLODEONUT_BLINK");
      board._getPam("popanim", "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK");
    }
  }

  // PlantExplodeONut::vfunc_36 @ 0xf2f0f8
  updatePlantAbility(board, _dt, _pProps, _chillRate) {
    this._crushShieldSacrificedSkipNextHp = false;
    const p = cppGetExplodeONutPlant(this);
    if (!p || !board || p.isMint || p.hp <= 0 || (p.instantFuse || 0) > 0) {
      return false;
    }
    // 0xf2f0f8: blink only at the final body damage stage. The
    // interval is f32(int(maxHP / count) * .125), not whole-max / 8.
    const count=p._nativeDamageStageCount??0;
    if(count<=0||p._nativeDamageStage!==count)return false;
    const f=Math.fround,maxHp=Math.trunc(Math.max(Number(p.maxHp||0),Number(p.overrideMinimumMaxHealth||0)));
    const eighthHp=f(Math.trunc(maxHp/count)*.125);
    if(eighthHp>0&&f(f(p.hp)/eighthHp)<f(8-f(this.m_blinkStep||0))){
      this.m_blinkStep=(this.m_blinkStep||0)+1;
      board._playSfx?.("Play_Plant_ExplodeONut_Blink",p.col);
    }
    return false;
  }

  // 0xf2f244 is called on a damage-stage change. Final stage starts
  // the owned looping blink attachment, other stages stop it. Native
  // always returns false so the base rig still receives the new phase.
  isPlantInSpecialRecovery(board,stage,count) {
    const p=cppGetExplodeONutPlant(this);
    if(!p||!board)return false;
    if(count>0&&stage===count){
      this.m_blinkStep=0;
      board._playSfx?.("Play_Plant_ExplodeONut_Blink_Reset",p.col);
      board._getPam?.("popanim","POPANIM_EFFECTS_EXPLODEONUT_BLINK");
      p._eonBlinkAttachmentStart=Math.fround(board.time??0);
    }else delete p._eonBlinkAttachmentStart;
    return false;
  }

  // PlantExplodeONut::vfunc_77 @ 0xf2ebd0
  getWeaponSpawnOffset(board, rawDamage, fromShieldBreak = false) {
    const p = cppGetExplodeONutPlant(this);
    if (!p || !board) {
      return Number(rawDamage || 0);
    }
    // PlantExplodeONut::vfunc_77 (0xf2ebd0): triggers sub_f2ee58 (0xf2ee58) when PF Shield (sub_143b36c @ 0x143b36c / sub_143b230 @ 0x143b230)
    // transitions from active to broken, OR when remaining damage reaches/exceeds m_plant curHp
    if (fromShieldBreak) {
      cppDetonateExplodeONutRadius(this, board);
      return Number(rawDamage || 0);
    }
    if (!p._eonDetonatedBody && p.hp <= 0) {
      p._eonDetonatedBody = true;
      cppDetonateExplodeONutRadius(this, board);
    }
    return Number(rawDamage || 0);
  }

  // PlantExplodeONut::vfunc_81 @ 0xf2f218
  isPlantIncapacitated(board, _rawCrushDmg, _attackerZ) {
    const p = cppGetExplodeONutPlant(this);
    if (!p || !board) {
      return false;
    }
    // PlantExplodeONut::vfunc_81 (0xf2f218): always detonates ExplodeRadius via sub_f2ee58 (0xf2ee58), then delegates to PlantWallnut::vfunc_81 (0xe211ec)
    // -> sub_143b3ac (0x143b3ac): if Shield is active, breaks Shield and survives smash (returns true); else plant is crushed (returns false)
    const hadShield = (p.pfArmorHp || 0) > 0;
    if (hadShield) {
      this._syncingExplodeONutCrush = true;
      try {
        p.pfArmorHp = 0;
      } finally {
        this._syncingExplodeONutCrush = false;
      }
      p.pfArmor = false;
      p.pfHelmet = false;
      p._armorBreakOffTimer = 8.0 / 30.0;
      p._armorBreakOffElapsed = 0;
      cppDetonateExplodeONutRadius(this, board);
      return true;
    }
    if (!p._eonDetonatedBody) {
      p._eonDetonatedBody = true;
      cppDetonateExplodeONutRadius(this, board);
    }
    return false;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantExplodeONut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
