/**
 * PlantBombardmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBombardmint.
 * RTTI Inheritance: PlantBombardmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24718e8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantBombardmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24718e8",
    virtualSlotCount: 127,
    rttiChain: ["PlantBombardmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "BombardmintProps",
      "PowerPropsDamageRadius",
      "Play_CherryBomb",
      "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
      "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR",
    ],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = 128; // +0x10: Bombard-mint family bitmask (1 << 7)
    this.i32_28 = 10; // +0x28: Empower-mint lifecycle state (10=intro, 11=active, 12=outro)
    this.f32_2c = 3.4028235e38; // +0x2c: active state expiration timestamp (0x7f7fffff)
    this.f32_38 = 0.0; // +0x38: m_lastExplosionTime
    this.i32_3c = 0; // +0x3c: m_numExplosionsUsed
    this.u8_40 = 0; // +0x40: m_explosionsActive
    this.m_explodeRadius = null; // +0x48: RtWeakPtr<ComponentDamageRadius> ("ExplodeRadius")
  }

  // sub_f5fff0 @ 0xf5fff0: resolve BombardmintProps property sheet
  resolveResolveBombardmintPropsProperty(board, pProps = null) {
    if (pProps && typeof pProps === "object") return pProps;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_f60c44 @ 0xf60c44: filter valid enemy Zombie or destructible GridItem inside candidate blast tile
  resolveFilterValidEnemy(entity) {
    if (!entity) return false;
    if (typeof entity.hp === "number" && entity.hp <= 0) return false;
    if (entity.hypnotized || entity.bleedingOut || entity.mowedDown || entity.isUnderDancerPiano) return false;
    if (entity.destructible !== undefined) return Boolean(entity.destructible && entity.hp > 0);
    return true;
  }

  // sub_f607a0 @ 0xf607a0: score all (col 0..8, row 0..4) tiles by enemy density within radius, shuffling ties (sub_b043cc)
  // or falling back to MT19937 uniform grid coordinates (sub_14ceebc / sub_5ccfd0, col {0..8}, row {0..4})
  resolveColRow(board, props) {
    const { LAWN_X, CELL_W, COLS, ROWS } = getApkShared();
    const b = board || (this.m_plant && this.m_plant.m_board);
    const radiusTiles = Math.max(1.0, Number((props && props.ExplosionRadiusInTiles) || 1.5));
    const radiusPx = radiusTiles * CELL_W;
    let bestCount = 0;
    let bestCells = [];
    if (b && Array.isArray(b.zombies)) {
      for (let r = 0; r < ROWS; r++) {
        for (let c = 0; c < COLS; c++) {
          const cx = LAWN_X + (c + 0.5) * CELL_W;
          let count = 0;
          for (let i = 0; i < b.zombies.length; i++) {
            const z = b.zombies[i];
            if (!this.resolveFilterValidEnemy(z)) continue;
            if (Math.abs((z.row ?? 0) - r) <= 1 && Math.abs((z.x ?? 0) - cx) <= radiusPx) {
              count++;
            }
          }
          if (count > bestCount) {
            bestCount = count;
            bestCells = [{ col: c, row: r }];
          } else if (count > 0 && count === bestCount) {
            bestCells.push({ col: c, row: r });
          }
        }
      }
    }
    if (bestCount > 0 && bestCells.length > 0) {
      // Fisher-Yates tie-break (sub_b043cc, MT19937 uniform index)
      const pickIdx = Math.floor(Math.random() * bestCells.length);
      return bestCells[pickIdx];
    }
    // Fallback MT19937 uniform col [0..8] and row [0..4] (sub_14ceebc / sub_5ccfd0)
    return {
      col: Math.floor(Math.random() * COLS),
      row: Math.floor(Math.random() * ROWS),
    };
  }

  // sub_f6014c @ 0xf6014c: trigger one Bombard-mint CherryBomb explosion with top/rear PopAnim FX and ComponentDamageRadius::Trigger (sub_cfb434)
  trigger(board, props) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const cell = this.resolveColRow(b, props);
    this.i32_3c += 1;
    if (!b) return this.i32_3c;

    if (typeof b._postAudioEvent === "function") {
      b._postAudioEvent("Play_CherryBomb");
    }
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
      b._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR");
    }

    const tx = LAWN_X + (cell.col + 0.5) * CELL_W;
    const ty = LAWN_Y + (cell.row + 0.65) * CELL_H;
    const dmg = Number((this.m_explodeRadius && this.m_explodeRadius.baseDamage) || (props && props.ExplosionDamage) || 1800);
    const radCols = 1.5 * CELL_W;

    if (Array.isArray(b.splats)) {
      b.splats.push({
        pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
        clip: "animation",
        x: tx,
        y: ty,
        scale: 1.5,
        elapsed: 0,
        dur: 1.0,
      });
    }
    if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
      for (let i = b.zombies.length - 1; i >= 0; i--) {
        const z = b.zombies[i];
        if (!this.resolveFilterValidEnemy(z)) continue;
        if (Math.abs((z.row ?? 0) - cell.row) <= 1 && Math.abs((z.x ?? 0) - tx) <= radCols) {
          b._damageZombie(z, dmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
        }
      }
    }
    return this.i32_3c;
  }

  // vfunc_7 @ 0xf5fa5c
  // Initializes Bombard-mint family bitmask (128), attaches ComponentDamageRadius ("ExplodeRadius") via ComponentMgr
  // (sub_b9285c, sub_e22fa4, sub_14d90fc, sub_14d91c8), binds PowerPropsDamageRadius index 5 (sub_cb7fa0, sub_13bc0bc, sub_cfb730),
  // queries TieredExplosions level (sub_64be3c), and enters Empower-mint state 10.
  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init raw handle
  wrapWeakPtr(val) {
    return val ?? null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign (releases old, takes new, nulls source)
  assignWeakPtr(slot, key, nextVal) {
    const prev = slot[key];
    slot[key] = nextVal ?? null;
    return prev ?? slot[key];
  }

  // sub_b9285c @ 0xb9285c: resolve RtWeakPtr (+112) via RtObjectIdMgr
  resolveObjectWeakPtr(handle) {
    if (!handle) return null;
    return typeof handle === "object" && "target" in handle ? handle.target : handle;
  }

  // sub_cb7fa0 @ 0xcb7fa0: resolve PowerPropertySheet lookup key
  resolveResolvePowerPropertySheetLookup(sheet) {
    return sheet || { powerIndex: 5 };
  }

  // sub_cfb730 @ 0xcfb730: attach power module config (+376) to entity
  resolveAttachPowerModule(entity, config) {
    if (entity && typeof entity === "object") {
      entity.m_powerConfig = config;
    }
    return config;
  }

  // sub_13bc0bc @ 0x13bc0bc: resolve PowerPropsDamageRadius RTTI descriptor
  resolveBcBcResolve() {
    if (!PlantBombardmint._damageRadiusRtti) {
      PlantBombardmint._damageRadiusRtti = { name: "PowerPropsDamageRadius", parent: "PowerPropertySheet" };
    }
    return PlantBombardmint._damageRadiusRtti;
  }

  // sub_e22fa4 @ 0xe22fa4: register ExplodeRadius power component (type 65)
  resolveRegisterExplodeRadiusPower(props, radiusConfig) {
    return {
      typeId: 65,
      componentName: "ExplodeRadius",
      propsClass: this.resolveBcBcResolve().name,
      powerIndex: 5,
      props: this.wrapWeakPtr(props),
      config: radiusConfig || null,
    };
  }

  // sub_64be3c @ 0x64be3c: query TieredExplosions level from props
  resolveBeQueryTieredExplosions(props) {
    if (!props) return 0;
    return Math.max(0, Number(props.TieredExplosionsLevel || 0));
  }

  // vfunc_7 @ 0xf5fa5c
  initPlantFramework(board, prof = null, tierProps = null) {
    this.i32_10 = 128;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = tierProps || (prof && prof.tierProps) || this.resolveResolveBombardmintPropsProperty(b);
    const curTime = Number((b && b.simTime) || 0.0);
    const tieredLevel = this.resolveBeQueryTieredExplosions(props);
    const sheet = this.resolveResolvePowerPropertySheetLookup(this.resolveObjectWeakPtr(props));
    const radiusComp = this.resolveRegisterExplodeRadiusPower(sheet, {
      tieredExplosionLevel: tieredLevel,
      baseDamage: Number((props && (props.ExplosionDamage ?? props.BaseDamage)) || 1800),
    });
    this.resolveAttachPowerModule(this, radiusComp);
    this.assignWeakPtr(this, "m_explodeRadius", radiusComp);
    this.u8_40 = 0;
    this.f32_38 = curTime;
    this.i32_3c = 0;
    this.i32_28 = 10;
    let res = 0;
    if (typeof this.vfunc_124 === "function") {
      res = this.vfunc_124(10);
    }
    this.f32_2c = 3.4028235e38;
    return res;
  }

  // vfunc_36 @ 0xf5fe9c
  // Ticks active Bombard-mint explosion sequence against BombardmintProps (sub_f5fff0: TimeBetweenExplosions +0x1fc, NumExplosions +0x200)
  // firing sub_f6014c on each interval, and transitions Empower-mint active state 11 -> 12 once f32_2c expires.
  updatePlantAbility(board, dt = 0, pProps = null, chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.simTime) ?? ((this._simClock = (this._simClock || 0) + Number(dt || 0) * Number(chillRate || 1))));
    if (this.u8_40 !== 0) {
      const props = this.resolveResolveBombardmintPropsProperty(b, pProps);
      const numExplosions = Math.max(0, Math.trunc(Number(props.NumExplosions ?? 4)));
      const interval = Math.max(0.05, Number(props.TimeBetweenExplosions ?? 1.0));
      if (this.i32_3c < numExplosions) {
        if (curTime > this.f32_38 + interval) {
          this.f32_38 = curTime;
          this.trigger(b, props);
        }
      } else {
        this.u8_40 = 0;
      }
    }
    if (this.i32_28 === 11 && curTime > this.f32_2c) {
      this.i32_28 = 12;
      if (typeof this.vfunc_124 === "function") {
        this.vfunc_124(12);
      }
    }
    return false;
  }

  // vfunc_123 @ 0xf60734
  // Activates Bombard-mint explosion volley on placement trigger, recording TimeMgr::m_curTime into m_lastExplosionTime (+0x38).
  vfunc_123(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    this.u8_40 = 1;
    this.f32_38 = Number((b && b.simTime) || 0.0);
    return this;
  }
}

RtClassRegistry.registerOopClass("PlantBombardmint", PlantBombardmint, "PlantEmpowermint", PlantBombardmint.binaryMetadata);
export default PlantBombardmint;
