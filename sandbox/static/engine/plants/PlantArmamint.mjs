/**
 * PlantArmamint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantArmamint.
 * RTTI Inheritance: PlantArmamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24730a8 (127 virtual slots)
 * Bound Solstice Entities: bombardmint
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class ArmamintProps {
  constructor() {
    this.TargetOffset = { x: 0, y: 0 };
    this.StunDuration = 10.0;
    this.FireTime = 0.5;
    this.NumProjectiles = 5;
  }
}

export class PlantArmamint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24730a8",
    virtualSlotCount: 127,
    rttiChain: ["PlantArmamint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bombardmint"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_damageFlags = 0x1000;
    this.m_effectTimer = 3.4028235e38;
  }

  _getArmamintProps() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    return {
      TargetOffset: sheet?.TargetOffset || { x: 0, y: 0 },
      StunDuration: Number(sheet?.StunDuration ?? 10.0),
      FireTime: Number(sheet?.FireTime ?? 0.5),
      NumProjectiles: Math.max(1, Math.round(Number(sheet?.NumProjectiles ?? 5))),
    };
  }

  // sub_f64e54 @ 0xf64e54
  findArmamintTargetZombie(board = null) {
    const b = board || this.m_plant?.m_board || null;
    const props = this._getArmamintProps();
    const candidates = [];
    if (b && Array.isArray(b.zombies)) {
      for (const z of b.zombies) {
        if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown) {
          candidates.push({ row: Number(z.row ?? 0), col: Math.max(0, Math.min(8, Math.floor(Number(z.col ?? 4)))) });
        }
      }
    }
    if (b && Array.isArray(b.gridItems)) {
      for (const g of b.gridItems) {
        if (g && g.destructible && g.hp > 0) {
          candidates.push({ row: Number(g.row ?? 0), col: Math.max(0, Math.min(8, Number(g.col ?? 4))) });
        }
      }
    }
    const chosen = [];
    const usedKeys = new Set();
    for (let i = 0; i < candidates.length && chosen.length < props.NumProjectiles; i++) {
      const cell = candidates[i];
      const key = `${cell.col},${cell.row}`;
      if (!usedKeys.has(key)) {
        usedKeys.add(key);
        chosen.push(cell);
      }
    }
    let fallbackIdx = 0;
    while (chosen.length < props.NumProjectiles && fallbackIdx < 45) {
      const col = (fallbackIdx * 3 + 2) % 9;
      const row = (fallbackIdx * 2) % 5;
      fallbackIdx++;
      const key = `${col},${row}`;
      if (!usedKeys.has(key)) {
        usedKeys.add(key);
        chosen.push({ col, row });
      }
    }
    const strikes = chosen.map((cell, idx) => ({
      col: cell.col,
      row: cell.row,
      delay: idx * props.FireTime,
      stunDuration: props.StunDuration,
      offsetX: Number(props.TargetOffset.x ?? 0),
      offsetY: Number(props.TargetOffset.y ?? 0),
    }));
    if (this.m_plant) {
      this.m_plant._armamintStrikes = strikes;
    }
    return strikes.length;
  }

  // vfunc_7 @ 0xf64e14
  initPlantFramework(board = null, prof = null, tierProps = null) {
    this.m_damageFlags = 0x1000;
    const reg = this.vfunc_124?.(10) ?? 10;
    this.m_effectTimer = 3.4028235e38;
    if (this.m_plant) {
      this.m_plant.mintFamilyId = 10;
    }
    return reg;
  }

  // vfunc_18 @ 0x1020b74
  onPlantDying() {
    return 0;
  }

  // vfunc_123 @ 0xf64e50
  vfunc_123(board = null) {
    return this.findArmamintTargetZombie(board);
  }
}

RtClassRegistry.registerOopClass("PlantArmamint", PlantArmamint, "PlantEmpowermint", PlantArmamint.binaryMetadata);
export default PlantArmamint;
