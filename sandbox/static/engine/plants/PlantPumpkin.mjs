/**
 * PlantPumpkin.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPumpkin.
 * RTTI Inheritance: PlantPumpkin -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247a788 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 *
 * vfunc_7 (0xf9bb08) builds a Shield (sub_143a874) whose health is the plant's PowerPropsShield.Health
 * (Powers entry of type 4, +0x40). Bites and hits go to the shield (vfunc_77 / vfunc_81); once it is spent the
 * pumpkin is removed (sub_1273244 0x1000000000). vfunc_41 (0xf9c014) refills the shield and plays
 * Play_Plant_Pumpkin_Plantfood; vfunc_15 (0xf9c544) bites sound Play_Chomp_Soft. The shield picks its damage
 * look from the health lost (sub_143b0c8). It never fires (vfunc_76).
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppPumpkinPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

export class PlantPumpkin extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247a788",
    virtualSlotCount: 121,
    rttiChain: ["PlantPumpkin","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Chomp_Soft", "Play_Plant_Pumpkin_Plantfood", "Shield", "PowerPropsShield"],
  });

  constructor(plantEntity, className = "PlantPumpkin") {
    super(plantEntity, className);
  }

  // PlantPumpkin::vfunc_7 @ 0xf9bb08: the shield's health from PowerPropsShield.Health
  initPlantFramework(_board = null, prof = null, _tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    const p = cppPumpkinPlant(this);
    if (!p) return 0;
    const shieldHp = Number((prof && prof.shieldHealth) || 0);
    if (shieldHp > 0) {
      p.maxHp = shieldHp;
      p.hp = shieldHp;
    }
    p.isArmorPlant = true;
    p.fireTimer = Infinity;
    return 1;
  }

  // PlantPumpkin::vfunc_15 @ 0xf9c544
  getEatSoundName() {
    return "Play_Chomp_Soft";
  }

  // PlantPumpkin::vfunc_41 @ 0xf9c014: refills the shield (Shield::vfunc_13), plant state 5, Play_Plant_Pumpkin_Plantfood
  activatePlantFood(board = null) {
    const p = cppPumpkinPlant(this);
    if (!p) return 0;
    p.hp = p.maxHp;
    if (board && typeof board._playSfx === "function") board._playSfx("Play_Plant_Pumpkin_Plantfood");
    return 1;
  }

  // PlantPumpkin::vfunc_50 @ 0xf9c25c: current and full shield health
  getShieldHealth() {
    const p = cppPumpkinPlant(this);
    return p ? [Math.trunc(Number(p.hp) || 0), Math.trunc(Number(p.maxHp) || 0)] : [0, 0];
  }

  // PlantPumpkin::vfunc_76 @ 0x1022b78
  canFireWeaponAction() {
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPumpkin } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
