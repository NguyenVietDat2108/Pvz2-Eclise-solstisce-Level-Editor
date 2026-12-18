/**
 * PlantGraveBuster.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGraveBuster.
 * RTTI Inheritance: PlantGraveBuster -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244d4d8 (121 virtual slots)
 * Bound Solstice Entities: gravebuster
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FLT_MAX = 3.4028235e38;

export class PlantGraveBuster extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d4d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGraveBuster", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["gravebuster"],
    referencedClipsAndEvents: ["ExplodeRadius", "gravebuster_dirt"],
  });

  constructor(plant) {
    super(plant);
    this.i32_10 = -1; // +0x10: m_busterState (-1=uninit, 0=intro, 1=eating, 2=fading)
    this.f32_14 = 0.0; // +0x14: m_busterEatTime
    this.f32_18 = FLT_MAX; // +0x18: m_busterEatEndTime
    this.f32_1c = FLT_MAX; // +0x1c: m_busterFadeEndTime
    this.f32_20 = FLT_MAX; // +0x20: m_sheepStartedTime
    this.m_explodeRadius = null; // +0x28: RtWeakPtr<ComponentDamageRadius>
  }

  _getCurTime(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && typeof b.simTime === "number") return b.simTime;
    if (b && typeof b.elapsedTime === "number") return b.elapsedTime;
    if (p && typeof p.age === "number") return p.age;
    return 0.0;
  }

  // sub_e2ae48 @ 0xe2ae48: resolve GraveBusterProps (EatTime +0x1c4, DirtFadeTime +0x1c8)
  resolveResolveGraveBusterPropsEatTime(tierProps = null) {
    const p = this.m_plant;
    const b = p && p.m_board;
    const liveProps =
      tierProps ||
      (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) ||
      (p && p.props) ||
      {};
    return {
      EatTime: Number(liveProps.EatTime ?? 4.0),
      DirtFadeTime: Number(liveProps.DirtFadeTime ?? 0.5),
      rawProps: liveProps,
    };
  }

  // sub_127323c @ 0x127323c: check Plant::m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant) {
    if (!plant) return 0;
    if (plant.isPreview || plant.inSeedPacket) return 0;
    return plant.m_isOnBoard === false ? 0 : 1;
  }

  // sub_b9285c @ 0xb9285c: resolve ComponentMgr handle from Plant (+0x70)
  resolveObjectWeakPtr(plant, board = null) {
    const b = board || (plant && plant.m_board) || null;
    if (plant && plant.m_componentMgr) return plant.m_componentMgr;
    return b || { components: [] };
  }

  // sub_e22fa4 @ 0xe22fa4: create ComponentDamageRadius named "ExplodeRadius"
  resolveCreateComponentDamageRadiusNamed(compMgr, plant, componentName) {
    const comp = {
      className: "ComponentDamageRadius",
      name: String(componentName || "ExplodeRadius"),
      owner: plant || null,
      manager: compMgr || null,
      damageProps: null,
      triggered: false,
    };
    if (plant) {
      plant._explodeRadiusComp = comp;
    }
    return comp;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-construct
  wrapWeakPtr(targetObj) {
    return targetObj || null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign into member slot (+0x28)
  assignWeakPtr(fieldName, weakRef) {
    this[fieldName] = weakRef || null;
    return this[fieldName];
  }

  // sub_cb7fa0 @ 0xcb7fa0: query PlantPropertySheet power entry by type (type 5 = DamageRadius)
  resolveQueryPlantPropertySheetPower(plant, powerType, tierProps = null) {
    const props = this.resolveResolveGraveBusterPropsEatTime(tierProps).rawProps;
    const powers = Array.isArray(props.Powers) ? props.Powers : [];
    const found = powers.find((pw) => pw && (pw.PowerType === powerType || pw.Type === "DamageRadius")) || null;
    return found || (props.ExplodeRadiusProps ? { className: "PowerPropsDamageRadius", props: props.ExplodeRadiusProps } : null);
  }

  // sub_13bc0bc @ 0x13bc0bc: PowerPropsDamageRadius RtClass descriptor check
  resolveBcBcResolve(powerEntry) {
    if (!powerEntry) return null;
    return powerEntry;
  }

  // sub_cfb730 @ 0xcfb730: copy ComponentDamageRadiusProps (+0x40 -> +0x178)
  resolveCopyComponentDamageRadiusProps(comp, powerProps) {
    if (comp) {
      comp.damageProps = powerProps ? Object.assign({}, powerProps) : null;
    }
    return comp;
  }

  // sub_afb7f8 @ 0xafb7f8: find GridItemGravestone at (col, row)
  resolveFindGridItemGravestoneCol(col, row, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!b || !Array.isArray(b.gridItems)) return null;
    const gridIdx = b.gridItemCatalogIndex || b._gridIdx || null;
    return (
      b.gridItems.find((g) => {
        if (!g || g.col !== col || g.row !== row) return false;
        if (g.isGravestone || String(g.id || "").toLowerCase().includes("grave")) return true;
        const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
      }) || null
    );
  }

  // sub_1266de4 @ 0x1266de4: transition GridItemGravestone state (4=being eaten, 5=chew interrupted)
  resolveDeTransitionGridItemGravestone(grave, nextState, progress = 0.0, minHalf = 0.5) {
    if (!grave) return 0;
    if (grave.i32_140 !== nextState) {
      grave.i32_140 = nextState | 0;
      grave.i32_160 = 0;
      if (nextState === 4) {
        grave._beingEatenByGraveBuster = true;
      } else if (nextState === 5) {
        grave._beingEatenByGraveBuster = false;
        grave.f32_164 = progress >= minHalf ? progress : 0.0;
      }
    }
    return 1;
  }

  // sub_10b0608 @ 0x10b0608: play audio event through AudioMgr
  playSoundEvent(soundEvent, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playAudioEvent === "function") {
      b._playAudioEvent(soundEvent, p);
    }
    return soundEvent;
  }

  // sub_e2af5c @ 0xe2af5c: trigger ExplodeRadius ComponentDamageRadius (sub_cfb434 / sub_cfb8e0)
  resolveTriggerExplodeRadiusComponentDamageRadius(board = null) {
    const comp = this.m_explodeRadius;
    if (!comp) return 0;
    comp.triggered = true;
    const hasSplash = Boolean(comp.damageProps && comp.damageProps.ExplosionPAM);
    if (hasSplash && this.m_plant) {
      this.m_plant._lastGraveExplosionPam = "POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK";
    }
    return hasSplash ? 1 : 0;
  }

  // sub_e2aa9c @ 0xe2aa9c: state entry handler for state 0 (intro), state 1 (chew), state 2 (dirt fade)
  resolveStateEntryHandler(board = null) {
    const p = this.m_plant;
    const curTime = this._getCurTime(board);
    const st = this.i32_10 | 0;
    if (st === 0) {
      const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig) {
        rig._busterStage = 0;
      }
      return this.playSoundEvent("Play_GraveBusterChomp", board);
    }
    if (st === 1) {
      const col = p && typeof p.col === "number" ? p.col : 0;
      const row = p && typeof p.row === "number" ? p.row : 0;
      const grave = this.resolveFindGridItemGravestoneCol(col, row, board);
      const gbProps = this.resolveResolveGraveBusterPropsEatTime();
      let eatDur = gbProps.EatTime;
      if (grave && typeof grave.customGraveBusterEatTime === "number" && grave.customGraveBusterEatTime !== -1.0) {
        eatDur = grave.customGraveBusterEatTime;
      }
      this.f32_14 = eatDur;
      this.f32_18 = curTime + eatDur;
      const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig) {
        rig._busterStage = 1;
      }
      if (grave) {
        this.resolveDeTransitionGridItemGravestone(grave, 4, 0.0, 0.5);
      }
      return eatDur;
    }
    if (st === 2) {
      const gbProps = this.resolveResolveGraveBusterPropsEatTime();
      this.f32_1c = curTime + gbProps.DirtFadeTime;
      return this.f32_1c;
    }
    return 0;
  }

  // sub_e2a5e4 @ 0xe2a5e4: advance 3-phase GraveBuster state machine
  resolveAdvancePhaseGraveBuster(board = null) {
    const p = this.m_plant;
    const curTime = this._getCurTime(board);
    const st = this.i32_10 | 0;
    if (st === 0) {
      const rig = p && p.m_animRig;
      const introPlaying = Boolean(rig && rig.m_authoritative && !rig.m_animDone);
      if (!introPlaying && this.i32_10 !== 1) {
        this.i32_10 = 1;
        return this.resolveStateEntryHandler(board);
      }
      return 0;
    }
    if (st === 1) {
      if (curTime > this.f32_18) {
        const col = p && typeof p.col === "number" ? p.col : -1;
        const row = p && typeof p.row === "number" ? p.row : -1;
        const grave = this.resolveFindGridItemGravestoneCol(col, row, board);
        if (grave && typeof grave.startDestroyAnim === "function") {
          grave.startDestroyAnim(board);
        }
        this.resolveTriggerExplodeRadiusComponentDamageRadius(board);
        if (this.i32_10 !== 2) {
          this.i32_10 = 2;
          return this.resolveStateEntryHandler(board);
        }
      }
      return 0;
    }
    if (st === 2) {
      if (curTime > this.f32_1c && p) {
        p._busterFadeCompleted = true;
      }
      return 0;
    }
    return 0;
  }

  // Render helpers for PlantGraveBuster::vfunc_10 @ 0xe2b25c
  // sub_1274fc8 @ 0x1274fc8
  updateGraveBusterInternal(plant, gfx) {
    return plant ? 1 : 0;
  }

  // sub_154e9ac @ 0x154e9ac
  updateGraveBusterInternalSecondary(gfx) {
    if (gfx && typeof gfx.save === "function") gfx.save();
    return 1;
  }

  // sub_154eb48 @ 0x154eb48
  updateGraveBusterInternalTertiary(gfx) {
    if (gfx && typeof gfx.restore === "function") gfx.restore();
    return 1;
  }

  // sub_9df8cc @ 0x9df8cc
  updateGraveBusterInternalQuaternary(rig, layerName) {
    return { layerName, x: 0, y: 0, found: Boolean(rig) };
  }

  // sub_6d0dd4 @ 0x6d0dd4
  updateGraveBusterInternalPhaseFive(val, scale = 1.0) {
    const { BOARD_TO_PX } = getApkShared();
    return Number(val || 0) * Number(scale || 1.0) * BOARD_TO_PX;
  }

  // sub_9e06cc @ 0x9e06cc
  updateGraveBusterInternalPhaseSix(rig) {
    const c = (rig && rig._tintColor) || { r: 255, g: 255, b: 255, a: 255 };
    return { r: c.r, g: c.g, b: c.b, a: c.a };
  }

  // sub_153bc20 @ 0x153bc20
  resolveBcPackColor(r, g, b, a) {
    const { clamp } = getApkShared();
    return { r: r | 0, g: g | 0, b: b | 0, a: clamp(Math.trunc(a), 0, 255) };
  }

  // sub_9e06dc @ 0x9e06dc
  resolveDcApplyRGBA(rig, colorObj) {
    if (rig && colorObj) {
      rig._tintColor = colorObj;
    }
    return colorObj;
  }

  // sub_9e02a8 @ 0x9e02a8
  updateGraveBusterInternalPhaseSeven(rig, layerName) {
    return { rig: rig || null, layerName: String(layerName || "gravebuster_dirt") };
  }

  // sub_14cd32c @ 0x14cd32c
  updateGraveBusterInternalPhaseEight() {
    return [1, 0, 0, 0, 1, 0, 0, 0, 1];
  }

  // sub_14cd340 @ 0x14cd340
  updateGraveBusterInternalStageNine(mtx) {
    if (Array.isArray(mtx) && mtx.length >= 9) {
      mtx[0] = 1;
      mtx[4] = 1;
      mtx[8] = 1;
    }
    return mtx;
  }

  // sub_9dd8f8 @ 0x9dd8f8
  updateGraveBusterInternalStageTen(rig, gfx, layerNode, mtx) {
    if (rig && layerNode) {
      rig._lastDirtLayerMatrix = mtx;
    }
    return gfx ? 1 : 0;
  }

  // vfunc_7 @ 0xe2a22c
  initPlantFramework(board = null, prof = null, tierProps = null) {
    this.i32_10 = -1;
    this.f32_18 = FLT_MAX;
    this.f32_20 = FLT_MAX;
    if (this.isOwningPlantOnBoard(this.m_plant)) {
      if (this.i32_10 !== 0) {
        this.i32_10 = 0;
        this.resolveStateEntryHandler(board);
      }
    }
    const compMgr = this.resolveObjectWeakPtr(this.m_plant, board);
    const comp = this.resolveCreateComponentDamageRadiusNamed(compMgr, this.m_plant, "ExplodeRadius");
    const weakComp = this.wrapWeakPtr(comp);
    this.assignWeakPtr("m_explodeRadius", weakComp);
    const rawPower = this.resolveQueryPlantPropertySheetPower(this.m_plant, 5, tierProps);
    const powerDamageProps = this.resolveBcBcResolve(rawPower);
    return this.resolveCopyComponentDamageRadiusProps(this.m_explodeRadius, powerDamageProps);
  }

  // vfunc_10 @ 0xe2b25c
  canPlantAt(boardOrGfx = null, col = null, row = null, gridIdx = null) {
    if (boardOrGfx && Array.isArray(boardOrGfx.gridItems) && typeof col === "number" && typeof row === "number") {
      return boardOrGfx.gridItems.some((g) => {
        if (g.col !== col || g.row !== row) return false;
        const gm = (gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase())) || (typeof boardOrGfx._h4_getGridMeta === "function" ? boardOrGfx._h4_getGridMeta(g) : null);
        return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
      });
    }
    const p = this.m_plant;
    let drawRes = this.updateGraveBusterInternal(p, boardOrGfx);
    const st = this.i32_10 | 0;
    if (st === 1 || st === 2) {
      this.updateGraveBusterInternalSecondary(boardOrGfx);
      const rig = p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      const dirtAnchor = this.updateGraveBusterInternalQuaternary(rig, "gravebuster_dirt");
      const ox = this.updateGraveBusterInternalPhaseFive(p ? p.x : 0, 1.0) + dirtAnchor.x;
      const oy = this.updateGraveBusterInternalPhaseFive(p ? p.y : 0, 1.0) + dirtAnchor.y;
      const savedColor = this.updateGraveBusterInternalPhaseSix(rig);
      if (st === 2) {
        const gbProps = this.resolveResolveGraveBusterPropsEatTime();
        const fadeDur = Math.max(1e-6, gbProps.DirtFadeTime);
        const curTime = this._getCurTime(null);
        const alpha = (1.0 - (curTime - (this.f32_1c - fadeDur)) / fadeDur) * 255.0;
        const fadedColor = this.resolveBcPackColor(savedColor.r, savedColor.g, savedColor.b, alpha);
        this.resolveDcApplyRGBA(rig, fadedColor);
      }
      const dirtNode = this.updateGraveBusterInternalPhaseSeven(rig, "gravebuster_dirt");
      const mtx = this.updateGraveBusterInternalPhaseEight();
      this.updateGraveBusterInternalStageNine(mtx);
      mtx[2] = ox;
      mtx[5] = oy;
      this.updateGraveBusterInternalStageTen(rig, boardOrGfx, dirtNode, mtx);
      this.resolveDcApplyRGBA(rig, savedColor);
      drawRes = this.updateGraveBusterInternalTertiary(boardOrGfx);
    }
    return drawRes;
  }

  // vfunc_13 @ 0xe2a7d4
  vfunc_13(board = null) {
    const { clamp } = getApkShared();
    const st = this.i32_10 | 0;
    if (st === 2) {
      return 80.0;
    }
    if (st === 1) {
      const eatDur = Math.max(1e-6, this.f32_14);
      const startEat = this.f32_18 - this.f32_14;
      const frac = clamp((this._getCurTime(board) - startEat) / eatDur, 0.0, 1.0);
      return frac * 80.0;
    }
    return 0.0;
  }

  // vfunc_31 @ 0xe2a980
  stopPlantLoopingAudio(board = null) {
    const p = this.m_plant;
    const col = p && typeof p.col === "number" ? p.col : -1;
    const row = p && typeof p.row === "number" ? p.row : -1;
    const grave = this.resolveFindGridItemGravestoneCol(col, row, board);
    if (!grave) return 0;
    const st = this.i32_10 | 0;
    let progress = 0.0;
    if (st === 2) {
      progress = 1.0;
    } else if (st === 1) {
      const eatDur = Math.max(1e-6, this.f32_14);
      progress = (this._getCurTime(board) - (this.f32_18 - this.f32_14)) / eatDur;
    }
    grave.f32_168 = progress >= 0.5 ? progress : 0.0;
    return this.resolveDeTransitionGridItemGravestone(grave, 5, progress, 0.5);
  }

  // vfunc_36 @ 0xe2a5e0
  updatePlantAbility(board = null, dt = null) {
    this.resolveAdvancePhaseGraveBuster(board);
    if (typeof dt === "number" && board && Array.isArray(board.plants)) {
      return false;
    }
    return this;
  }

  // vfunc_60 @ 0xe2a73c
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_76 @ 0x1014038
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_87 @ 0xe2aa8c
  isPlantUntargetableLow() {
    const st = this.i32_10 | 0;
    return st === 2 ? 1 : 0;
  }

  // vfunc_102 @ 0xe2a878
  onBoardGridChanged(condId = 0, board = null) {
    if ((condId | 0) === 2) {
      this.f32_20 = this._getCurTime(board);
    }
    return this;
  }

  // vfunc_103 @ 0xe2a8e4
  refreshNeighborLinks(condId = 0, board = null) {
    if ((condId | 0) === 2 && this.f32_20 !== FLT_MAX) {
      const started = this.f32_20;
      const curTime = this._getCurTime(board);
      this.f32_20 = FLT_MAX;
      this.f32_18 += curTime - started;
    }
    return this;
  }
}

RtClassRegistry.registerOopClass("PlantGraveBuster", PlantGraveBuster, "PlantFramework", PlantGraveBuster.binaryMetadata);
export default PlantGraveBuster;
