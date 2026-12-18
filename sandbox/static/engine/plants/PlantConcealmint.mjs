/**
 * PlantConcealmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantConcealmint.
 * RTTI Inheritance: PlantConcealmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473608 (127 virtual slots)
 * Bound Solstice Entities: concealmint
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class ConcealmintProps {
  constructor(raw = null) {
    this.NumSwallowTargets = Number(raw?.NumSwallowTargets ?? 4);
    this.CannotBeSwallowed = raw?.CannotBeSwallowed ?? { ListType: "excludelist", List: [] };
    this.BoostRadius = raw?.BoostRadius ?? null;
  }
}

export class PlantConcealmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473608",
    virtualSlotCount: 127,
    rttiChain: ["PlantConcealmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BoostRadius"],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 0x2000;
    this.i32_2c = 0x7f7fffff;
    this.m_boostRadiusComponent = null;
  }

  _getConcealmintProps() {
    // sub_f67a78 (0xf67a78): resolves Plant::m_propertySheet (+0x138) as ConcealmintProps
    const p = this.m_plant;
    const raw = (p && (p.props || p.propertySheet || p.m_propertySheet)) || null;
    if (raw instanceof ConcealmintProps) return raw;
    return new ConcealmintProps(raw);
  }

  // sub_b9285c @ 0xb9285c
  resolveObjectWeakPtr(plant) {
    // sub_b9285c (0xb9285c): resolves Plant component runner / condition radius container (+0x70)
    const p = plant || this.m_plant;
    if (!p) return null;
    if (!p._componentContainer) {
      p._componentContainer = {
        owner: p,
        components: new Map(),
        vfunc_20() {
          for (const comp of this.components.values()) {
            if (comp) comp.active = false;
          }
          this.components.clear();
          if (this.owner) this.owner._concealmintBoostActive = false;
          return 0;
        },
      };
    }
    return p._componentContainer;
  }

  // sub_e8ac6c @ 0xe8ac6c
  updateConcealmintInternal(container, ownerPlant, componentName) {
    // sub_e8ac6c (0xe8ac6c): creates ComponentConditionRadius (sub_8aed0c) and registers under componentName
    const name = String(componentName || "BoostRadius");
    const comp = {
      typeName: "ComponentConditionRadius",
      name,
      owner: ownerPlant || this.m_plant,
      radiusProps: null,
      active: true,
    };
    if (container && container.components instanceof Map) {
      container.components.set(name, comp);
    }
    return comp;
  }

  // sub_8af6e8 @ 0x8af6e8
  updateConcealmintInternalSecondary(component, boostRadiusProps) {
    // sub_8af6e8 (0x8af6e8) -> sub_8af714 (0x8af714): copies ComponentConditionRadiusProps (+0x228 / +552) into component (+376)
    if (!component) return null;
    component.radiusProps = boostRadiusProps ? Object.assign({}, boostRadiusProps) : { boardWideShadowBoost: true };
    component.active = true;
    const p = component.owner || this.m_plant;
    if (p) p._concealmintBoostActive = true;
    return component;
  }

  _isCannotBeSwallowed(zombie, props) {
    // sub_f67bd4 (0xf67bd4): excludes Zomboss / Cannon / Mech classes and entries matching CannotBeSwallowed (+0x200 / +512)
    if (!zombie) return true;
    if (zombie.hp <= 0 || zombie.hypnotized || zombie.bleedingOut || zombie.mowedDown) return true;
    if (zombie.isZomboss || zombie.isBoss || zombie.isCannon || zombie.isMech || zombie.cannotBeDragged) return true;
    const restr = props?.CannotBeSwallowed;
    const list = Array.isArray(restr?.List) ? restr.List : [];
    const listType = String(restr?.ListType || "excludelist").toLowerCase();
    if (list.length > 0) {
      const zid = String(zombie.typeName || zombie.id || "").toLowerCase();
      const matched = list.some((entry) => String(entry || "").toLowerCase() === zid);
      if (listType === "includelist") return !matched;
      if (matched) return true;
    }
    return false;
  }

  _selectSwallowTargets(board, maxTargets, props) {
    // sub_f676cc (0xf676cc): queries eligible board zombies (vfunc_20(2, 0x800)), filters via sub_f67bd4,
    // shuffles with sub_7c7d94 (MT19937 uniform {Min, Max} sub_5ff2b8), and takes up to NumSwallowTargets (+0x1fc)
    const b = board || (this.m_plant && this.m_plant.board) || null;
    const zombies = (b && Array.isArray(b.zombies)) ? b.zombies : [];
    const candidates = [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || this._isCannotBeSwallowed(z, props)) continue;
      if (z.isFlying || z.inWater) continue;
      candidates.push(z);
    }
    // sub_7c7d94 Fisher-Yates shuffle backed by MT19937 uniform integer range {Min: 0, Max: n}
    for (let i = 0; i < candidates.length - 1; i++) {
      const rem = candidates.length - i;
      const offset = Math.floor(Math.random() * rem);
      if (offset !== 0) {
        const tmp = candidates[i];
        candidates[i] = candidates[i + offset];
        candidates[i + offset] = tmp;
      }
    }
    const count = Math.max(0, Math.min(candidates.length, Number(maxTargets ?? 4) | 0));
    return candidates.slice(0, count);
  }

  // sub_f674e0 @ 0xf674e0
  appendConcealmintEntry(board = null) {
    // sub_f674e0 (0xf674e0): resolves ConcealmintProps (0xf67a78), picks NumSwallowTargets zombies (0xf676cc),
    // and spawns PlantGrimroseTentacle (0xea7d8c / 0xea2230) on Board (0xce4d8c / 0xaa1efc) to drag each target under.
    const props = this._getConcealmintProps();
    const targets = this._selectSwallowTargets(board, props.NumSwallowTargets, props);
    const b = board || (this.m_plant && this.m_plant.board) || null;
    const spawnedTentacles = [];
    for (let i = 0; i < targets.length; i++) {
      const z = targets[i];
      const tentacle = {
        effectType: "PlantGrimroseTentacle",
        target: z,
        x: (Number(z.x) || 0) + 10.0,
        y: (Number(z.y) || 0) - 22.0,
      };
      z._swallowedByConcealmint = true;
      if (b && typeof b._killZombieInstantly === "function") {
        b._killZombieInstantly(z, "grimrose_drag");
      } else {
        z.hp = 0;
        z.armorHp = 0;
      }
      spawnedTentacles.push(tentacle);
    }
    return spawnedTentacles.length;
  }

  // vfunc_7 @ 0xf672b4
  initPlantFramework(board = null) {
    this.i32_10 = 0x2000;
    const familyId = 10;
    let res = familyId;
    if (typeof this.vfunc_124 === "function") {
      res = this.vfunc_124(familyId);
    } else if (this.m_plant) {
      this.m_plant.mintFamily = familyId;
    }
    this.i32_2c = 0x7f7fffff;
    if (this.m_plant) {
      this.m_plant.empowerFlags = this.i32_10;
      this.m_plant.mintFamily = familyId;
    }
    return res;
  }

  // vfunc_121 @ 0xf672f0
  vfunc_121(board = null) {
    const props = this._getConcealmintProps();
    const container = this.resolveObjectWeakPtr(this.m_plant);
    const comp = this.updateConcealmintInternal(container, this.m_plant, "BoostRadius");
    this.m_boostRadiusComponent = this.updateConcealmintInternalSecondary(comp, props.BoostRadius);
    const b = board || (this.m_plant && this.m_plant.board) || null;
    if (b && Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const pl = b.plants[i];
        if (pl && pl.isShadowPlant) pl._shadowPoweredByMint = true;
      }
    }
    return this.m_boostRadiusComponent;
  }

  // vfunc_122 @ 0xf674bc
  vfunc_122(board = null) {
    const container = this.resolveObjectWeakPtr(this.m_plant);
    this.m_boostRadiusComponent = null;
    const b = board || (this.m_plant && this.m_plant.board) || null;
    if (b && Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const pl = b.plants[i];
        if (pl && pl._shadowPoweredByMint) pl._shadowPoweredByMint = false;
      }
    }
    return container && typeof container.vfunc_20 === "function" ? container.vfunc_20() : 0;
  }

  // vfunc_123 @ 0xf674dc
  vfunc_123(board = null) {
    return this.appendConcealmintEntry(board);
  }
}

RtClassRegistry.registerOopClass("PlantConcealmint", PlantConcealmint, "PlantEmpowermint", PlantConcealmint.binaryMetadata);
export default PlantConcealmint;
