import {nativeElectricBoltPose} from "../projectiles/ElectricPeaProjectile.mjs";
import { nativeBoardShakeScreenOffset } from "../anim/NativeBoardShake.mjs";
import {nativeEscapeRootCanSelect} from "../plants/PlantEscapeRoot.mjs";
import { drawNativeSproutOverlay } from "../levelModules/SproutWaveRuntime.mjs";
import { nativeSproutScale } from "../plants/PlantSprout.mjs";
import { getBoardRigClock } from "./BoardOutcome.mjs";
import { nativeBossFireballShadows } from "../zombieActions/NativeZombossRocket.mjs";
import { nativeSharkRenderTime } from "../zombieActions/ZombossSharkMinionAttackActionHandler.mjs";
/* APK Board::Draw Stage, Grid & PopAnimRig Renderer (engine/boardAndCore/BoardRender.mjs) */
import { BOARD_SPACE, DESIGN_WIDTH, VIEWPORT_SPACE } from "../core/BoardCoordinates.mjs";
import {
  getGridMeta,
  getPlantTierProps,
  getZombieMeta,
  zombiePamId,
} from "../core/UpdateCaches.mjs";
import { syncMoldVisualState } from "../levelModules/ChallengeSystem.mjs";
import { drawNativeGridWaveEffectsInRow } from "../gridItems/NativeGridWaveEffect.mjs";
import { drawPortalsInRow } from "../gridItems/PortalRender.mjs";
import { levelLoadsGroup } from "../core/LevelResourceGroups.mjs";
import { drawBackgroundShadows, drawOffLawnObjective, drawOffLawnTraps } from "./OffLawnObjective.mjs";
import { entityTargetingPose } from "../gridItems/GridEntityTargetingClock.mjs";
import { butterGridPose } from "../gridItems/GridItemButter.mjs";
import { sliderTilePose } from "../gridItems/GridTriggerTileRuntime.mjs";
import { powerTilePose } from "../gridItems/GridItemPowerTile.mjs";
import { nativeExtraPlantTideLowering, nativePlantWaterBobBU, nativeLilyPadWaterBobBU } from "../plants/NativePlantWater.mjs";
import { nativePlantConditionEffectPose, plantConditionTracker } from "../plants/PlantConditionTracker.mjs";
import { drawRevivablePlants } from "../plants/LostPlants.mjs";
import { drawPirateStage } from "../boardEntities/PirateStageRender.mjs";
import { drawFlyingItems, drawLawnItems, drawRewardBag,drawPlantfoodPickups, hasFlyingItems } from "../collectables/CollectableRender.mjs";
import { lawnItemAt } from "../collectables/LawnCoins.mjs";
import { sunClip } from "../collectables/SunOwners.mjs";
import { isOnRewardBag } from "../collectables/RewardBag.mjs";
import { getWarpInLook,nativeStickybombVisualPose,nativeStickybombPositions } from "../zombies/ConditionsSystem.mjs";
import { PamClipEvaluator } from "../pam/PamClipEvaluator.mjs";
import { applyNativeRootBlend } from "../pam/NativeRootBlend.mjs";
import { nativeRigTimelineClip } from "../anim/NativeRigVariants.mjs";
import { nativeRigSamplesOwned,nativePamSampleCommandAllowed } from "../anim/NativeRigSamples.mjs";
import { ensureClipTimelineMeta, resolveClipLoose } from "../pam/PamClipTimeline.mjs";
import {
  drawPlacedProtectorShield,
  drawProtectorShieldPortrait,
  drawProtectorShields,
} from "../gridItems/ProtectorShieldRender.mjs";

let _installBoardRender_done = false;
// Three Zombosses ignore their own row and take a fixed layer (vfunc_44: Dino 0xb13c5c sub_abb938(407000, 5, 0), IceAge
// 0xb90548 (407000, 4, 0), LostCity 0xbb11cc (406990, 4, 0)): that layer as a row, null for everyone else.
function bossLayerRow(z) {
  return z && z.isZombossMech && typeof z.getRenderOrder === "function" ? (z.getRenderOrder() - 407000) / 16000 : null;
}

export function installBoardRender() {
  if (_installBoardRender_done) return;
  _installBoardRender_done = true;

  const { COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, STAGE_DRAW_X, BOARD_TO_PX, STAGE_DRAW_Y } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; STAGE_DRAW_X = vp.STAGE_DRAW_X; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; STAGE_DRAW_Y = vp.STAGE_DRAW_Y; }); }

  // ZombieProperties and dinosaur sheets carry ShadowOffset {x, y, z} and ShadowScaling {x, y}; the engine defaults are
  // {0, 0, 1.2} and {1, 1}. z sizes the shadow.
  const zombieShadowPlacement = (od, defaults = null) => {
    const off = (od && od.ShadowOffset) || (defaults && defaults.ShadowOffset) || {};
    const scaling = (od && od.ShadowScaling) || {};
    const z = off.z !== undefined ? Number(off.z) : 1.2;
    return {
      x: Number(off.x) || 0,
      y: Number(off.y) || 0,
      sx: z * (scaling.x !== undefined ? Number(scaling.x) : 1.0),
      sy: z * (scaling.y !== undefined ? Number(scaling.y) : 1.0),
    };
  };

  // PlantFramework::v72 (shadow offset, board units) / v73 (shadow scale) overrides; see Plant::vfunc_28 (0x1274c20)
  const PLANT_SHADOW_BY_FRAMEWORK = Object.freeze({
    PlantSpikeweed: { y: 20 }, // 0xeb0bfc, shared with PlantSpikerock
    PlantSpikerock: { y: 20 },
    PlantIceweed: { y: 20 }, // 0xebd458
    PlantSpringbean: { x: -5, y: 5, scale: 0.6 }, // 0xeb2e78, 0xeb2e6c
    PlantJackOLantern: { y: 7 }, // 0xf12fc4
    PlantCactus: { x: 2, y: 8 }, // 0x101d378
    PlantLightningReed: { scale: 0.5 }, // 0xe0639c
    PlantPotatomine: { scale: 0.5 }, // 0xe23060
    PlantIceburg: { scale: 0.7 }, // 0x1013fb4
    PlantLavaGuava: { scale: 0.7 }, // 0x101c5f4
    PlantShrinkingViolet: { scale: 0.7 }, // 0x101df4c
    PlantBurnade: { scale: 0.7 }, // 0x1021b84
  });


  // Lõi đánh giá clip PAM đã port sang ES6 (pam/PamClipEvaluator.mjs, kiểm thử so khớp với bản closure cũ).
  // rigApi tra cứu window.SolsticeAnimRig tại thời điểm gọi để giữ nguyên hành vi (resolveClip đầy đủ theo slot của rig class).
  const PAM_EVAL = new PamClipEvaluator({
    rigApi: {
      resolveClip: (pam, clipName) => {
        const rig = window.SolsticeAnimRig;
        return rig && typeof rig.resolveClip === "function" ? rig.resolveClip(pam, clipName) : resolveClipLoose(pam, clipName);
      },
      _ensureClipTimelineMeta: (pam) => {
        const rig = window.SolsticeAnimRig;
        if (rig && typeof rig._ensureClipTimelineMeta === "function") rig._ensureClipTimelineMeta(pam);
        else ensureClipTimelineMeta(pam);
      },
    },
  });

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Board, "apk_classes/boardAndCore/BoardRender.js", {
    _h5_resolvePamClipFrameCount(...args) { return PAM_EVAL._h5_resolvePamClipFrameCount(...args); },

    _h5_resolvePamClipFrameCalls(...args) { return PAM_EVAL._h5_resolvePamClipFrameCalls(...args); },

    _h5_resolvePamClipWithFallback(...args) { return PAM_EVAL._h5_resolvePamClipWithFallback(...args); },

    _h5_computeEffectCustomAnchor(pam, anchorArtPx, effectOffsetArtPx, anchorAlreadyPamUnits = false) {
      if (!pam) return null;
      const unitScale = 2.0;
      const effX = effectOffsetArtPx && Number.isFinite(Number(effectOffsetArtPx.x)) ? Number(effectOffsetArtPx.x) : 0;
      const effY = effectOffsetArtPx && Number.isFinite(Number(effectOffsetArtPx.y)) ? Number(effectOffsetArtPx.y) : 0;
      if (
        Array.isArray(anchorArtPx) &&
        anchorArtPx.length >= 2 &&
        Number.isFinite(Number(anchorArtPx[0])) &&
        Number.isFinite(Number(anchorArtPx[1]))
      ) {
        if (anchorAlreadyPamUnits) {
          return [Number(anchorArtPx[0]) - effX * unitScale, Number(anchorArtPx[1]) - effY * unitScale];
        }
        return [(Number(anchorArtPx[0]) - effX) * unitScale, (Number(anchorArtPx[1]) - effY) * unitScale];
      }
      if (effX !== 0 || effY !== 0) {
        const baseAnc = this._h5_resolvePamAnchor(pam, null);
        return [baseAnc[0] - effX * unitScale, baseAnc[1] - effY * unitScale];
      }
      return null;
    },

    _h5_isDummyPamImage(...args) { return PAM_EVAL._h5_isDummyPamImage(...args); },

    _h5_resolveCenteredEffectPamAnchor(pam, customAnchor = null, effectOffsetArtPx = null, anchorAlreadyPamUnits = false, clipNameHint = null) {
      if (!pam) return [0, 0];
      if (
        Array.isArray(customAnchor) &&
        customAnchor.length >= 2 &&
        customAnchor[0] !== null &&
        customAnchor[1] !== null &&
        Number.isFinite(Number(customAnchor[0])) &&
        Number.isFinite(Number(customAnchor[1]))
      ) {
        return this._h5_computeEffectCustomAnchor(pam, customAnchor, effectOffsetArtPx, anchorAlreadyPamUnits);
      }
      const unitScale = pam.format === "solstice-pam/2" ? 2.0 : 1.0;
      const effX = effectOffsetArtPx && Number.isFinite(Number(effectOffsetArtPx.x)) ? Number(effectOffsetArtPx.x) : 0;
      const effY = effectOffsetArtPx && Number.isFinite(Number(effectOffsetArtPx.y)) ? Number(effectOffsetArtPx.y) : 0;
      // Effect_PopAnim::UpdateTransform (0x1232330..0x1232368): sub_12325f8(fx, 1) offsets by [0.5 * mWidth, 0.5 * mHeight]
      const hasStageSize = Array.isArray(pam.size)
        && pam.size.length >= 2
        && (Number(pam.size[0]) > 4 || Number(pam.size[1]) > 4);
      if (hasStageSize) {
        const swHalf = (Number(pam.size[0]) || 0) * 0.5;
        const shHalf = (Number(pam.size[1]) || 0) * 0.5;
        return [swHalf - effX * unitScale, shHalf - effY * unitScale];
      }
      if (
        Array.isArray(pam.origin) &&
        pam.origin.length >= 2 &&
        (Number(pam.origin[0]) < -4 || Number(pam.origin[1]) < -4)
      ) {
        return [-Number(pam.origin[0]) - effX * unitScale, -Number(pam.origin[1]) - effY * unitScale];
      }
      if (
        Array.isArray(pam.size) &&
        pam.size.length >= 2 &&
        Number(pam.frameCount) > 0 &&
        Number(pam.size[0]) === 0 &&
        Number(pam.size[1]) === 0
      ) {
        return [-effX * unitScale, -effY * unitScale];
      }
      const fallbackAnc = this._h5_resolvePamAnchor(pam, null);
      return [fallbackAnc[0] - effX * unitScale, fallbackAnc[1] - effY * unitScale];
    },

    // Attached secondary zombie PopAnim rigs verified in libPVZ2.so callmap:
    // - ZombieAnimRig_Piano::vfunc_21 (0x70ba0c): POPANIM_ZOMBIE_PIANO / POPANIM_ZOMBIE_PIANO_HOLIDAY
    // - ZombieAnimRig_ZombossMech_Eighties (0xb3a3a0): POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS
    _h5_getZombieAttachedChildRigs(zOrCat, parentPam, parentClip = "idle", hpRatio = 1.0) {
      if (!zOrCat) return [];
      const tOd = (zOrCat.obb && zOrCat.obb.type && zOrCat.obb.type.objdata) || {};
      const rigCls = String(zOrCat.animRigClass || tOd.AnimRigClass || "");
      const pName = String(zOrCat.popAnim || tOd.PopAnim || "");
      const pClipLow = String(parentClip || "idle").toLowerCase();
      const out = [];
      if (rigCls === "ZombieAnimRig_Piano") {
        const childId = pName.endsWith("_HOLIDAY") ? "POPANIM_ZOMBIE_PIANO_HOLIDAY" : "POPANIM_ZOMBIE_PIANO";
        const cPam = this._getPam("popanim", childId);
        let cClip = "idle";
        // a dead piano is wrecked: its damage / play clips would post Play_Zomb_Piano_Music_Loop_Start again
        if (pClipLow.startsWith("die") || pClipLow.startsWith("death") || hpRatio <= 0) {
          cClip = "die";
        } else if (hpRatio <= 0.5 && cPam && cPam.clips && cPam.clips.damage) {
          cClip = "damage";
        } else if ((pClipLow === "play" || pClipLow === "walk" || zOrCat.jamActive) && cPam && cPam.clips && cPam.clips.play) {
          cClip = "play";
        }
        out.push({ pamId: childId, pam: cPam, clip: cClip, drawBehind: true });
      } else if (rigCls === "ZombieAnimRig_ZombossMech_Eighties") {
        const childId = "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS";
        const cPam = this._getPam("popanim", childId);
        let cClip = "idle_zombie_band";
        if (pClipLow.startsWith("die")) {
          cClip = (cPam && cPam.clips && cPam.clips[parentClip]) ? parentClip : "die";
        } else if (pClipLow === "intro" && cPam && cPam.clips && cPam.clips.intro) {
          cClip = "intro";
        }
        out.push({ pamId: childId, pam: cPam, clip: cClip, drawBehind: true });
      }
      return out;
    },

    _h5_isMultiCamelPreviewTarget(zOrCat) {
      if (!zOrCat || zOrCat._camelFollower) return false;
      const tOd = (zOrCat.obb && zOrCat.obb.type && zOrCat.obb.type.objdata) || {};
      const pOd = (zOrCat.obb && zOrCat.obb.props && zOrCat.obb.props.objdata) || {};
      const zCls = String(zOrCat.zombieClass || tOd.ZombieClass || "");
      const rigCls = String(zOrCat.animRigClass || tOd.AnimRigClass || "");
      if (zCls === "ZombieLNYDragonWall") return false;
      if (rigCls === "ZombieAnimRig_CamelAlmanac") return true;
      const isCamelFam = zCls === "ZombieCamel" || zCls === "ZombieCamelTouch" || zCls === "ZombieRomanShield" ||
        (Array.isArray(zOrCat.classChain) && (zOrCat.classChain.includes("ZombieCamel") || zOrCat.classChain.includes("ZombieCamelTouch") || zOrCat.classChain.includes("ZombieRomanShield")));
      if (!isCamelFam) return false;
      const segTypes = pOd.ZombieSegmentTypes || zOrCat.zombieSegmentTypes;
      return (Array.isArray(segTypes) && segTypes.length > 0) || Number(pOd.CamelSegmentOffset) > 0;
    },

    _h5_resolveMultiCamelRoles(zOrCat) {
      const tOd = (zOrCat && zOrCat.obb && zOrCat.obb.type && zOrCat.obb.type.objdata) || {};
      const tName = String((zOrCat && (zOrCat.typeName || zOrCat.id)) || tOd.TypeName || "").toLowerCase();
      if (tName === "roman_shield_pair") return ["head", "tail"];
      const pOd = (zOrCat && zOrCat.obb && zOrCat.obb.props && zOrCat.obb.props.objdata) || {};
      const segTypes = Array.isArray(pOd.ZombieSegmentTypes) ? pOd.ZombieSegmentTypes : [];
      // ZombieCamelProps.ZombieSegmentTypes lists follower segments behind the head segment
      const totalCount = segTypes.length > 0 ? (1 + segTypes.length) : 3;
      if (totalCount <= 2) return ["head", "tail"];
      const roles = ["head"];
      for (let i = 0; i < totalCount - 2; i++) roles.push("hump");
      roles.push("tail");
      return roles;
    },

    _h5_getCompositeZombieVisualBounds(zOrCat, parentPam, cacheKeyPrefix, zFilter, zClip = "idle", hpRatio = 1.0, layerState = null) {
      if (!parentPam) return null;
      // Disco Deity and Dame of Darts author their Almanac picture (the boss with its followers underneath) about
      // 2000 PAM units below the in-game body, and their AlmanacOffset.y (-1054 / -1068 board units) moves the view
      // onto it. The portrait frames that group; the grid card (cardOnly) keeps the lone boss, as in the game
      const almY = Number(zOrCat?.obb?.props?.objdata?.AlmanacOffset?.y ?? 0);
      const farStage = almY < -500 && String(cacheKeyPrefix).endsWith(":almanac_zombie_portrait");
      if (farStage) {
        const far = this._getPamPlantVisualBounds(parentPam, `${cacheKeyPrefix}:${zClip}:far`,
          (ch, sp, im, c) => (!zFilter || zFilter(ch, sp, im, c)) && (!c || c[6] > -almY), zClip, true);
        if (far) return far;
      }
      const pBnd = this._getPamPlantVisualBounds(parentPam, `${cacheKeyPrefix}:${zClip}`, zFilter, zClip);
      const childRigs = this._h5_getZombieAttachedChildRigs(zOrCat, parentPam, zClip, hpRatio);
      if (!childRigs.length) return pBnd;
      const pAnc = this._h5_resolvePamAnchor(parentPam, null);
      const rigApi = window.SolsticeAnimRig;
      let minX = pBnd ? pBnd.minX : Infinity;
      let maxX = pBnd ? pBnd.maxX : -Infinity;
      let minY = pBnd ? pBnd.minY : Infinity;
      let maxY = pBnd ? pBnd.maxY : -Infinity;
      for (let i = 0; i < childRigs.length; i++) {
        const cr = childRigs[i];
        if (!cr.pam || !this._isPamAtlasReady(cr.pam)) continue;
        const cFlt = (rigApi && layerState)
          ? rigApi.buildZombieLayerFilter(layerState, cr.pam, this._getZombieActiveArmorTag(layerState), hpRatio)
          : null;
        const cBnd = this._getPamPlantVisualBounds(cr.pam, `${cacheKeyPrefix}:child_${cr.pamId}:${cr.clip}`, cFlt, cr.clip);
        if (!cBnd) continue;
        const cAnc = this._h5_resolvePamAnchor(cr.pam, null);
        const dxAnc = cAnc[0] - pAnc[0];
        const dyAnc = cAnc[1] - pAnc[1];
        minX = Math.min(minX, cBnd.minX + dxAnc);
        maxX = Math.max(maxX, cBnd.maxX + dxAnc);
        minY = Math.min(minY, cBnd.minY + dyAnc);
        maxY = Math.max(maxY, cBnd.maxY + dyAnc);
      }
      if (!Number.isFinite(minX) || !Number.isFinite(maxX)) return pBnd;
      return { minX, maxX, minY, maxY };
    },

    _h5_resolveZombiePamAnchor(z, zpam) {
      if (z && z.isGumObstacle) return [140.0, 250.0];
      if (zpam && Array.isArray(zpam.rawAnchor) && zpam.rawAnchor.length >= 2 && zpam.rawAnchor[0] !== null && zpam.rawAnchor[1] !== null) {
        return null;
      }
      const zm = z ? getZombieMeta(this, z) : null;
      const zp = (zm && zm.props) || (z && z.obb && z.obb.props && z.obb.props.objdata) || null;
      const ac = (zp && zp.ArtCenter) || (z && z.artCenter) || { x: 90, y: 125 };
      const unitScale = (!zpam || zpam.format === "solstice-pam/2") ? 2.0 : 1.0;
      return [Number(ac.x ?? 90) * unitScale, Number(ac.y ?? 125) * unitScale];
    },

    _h5_resolvePamAnchor(pam, customAnchor) {
      if (customAnchor && customAnchor.length >= 2) {
        return [Number(customAnchor[0]) || 0, Number(customAnchor[1]) || 0];
      }
      if (!pam) return [0, 0];
      const isPamV2 = pam.format === "solstice-pam/2";
      const unitScale = isPamV2 ? 2.0 : 1.0;
      const anchorPreScaled = !!(pam._h1Normalized || Array.isArray(pam.rawAnchor));
      if (
        !anchorPreScaled &&
        pam.anchorSrc === "pam:visualBoundsCenter" &&
        Array.isArray(pam.pamVisualCenter) &&
        pam.pamVisualCenter.length >= 2 &&
        pam.pamVisualCenter[0] !== null &&
        pam.pamVisualCenter[1] !== null &&
        Number.isFinite(Number(pam.pamVisualCenter[0])) &&
        Number.isFinite(Number(pam.pamVisualCenter[1]))
      ) {
        return [Number(pam.pamVisualCenter[0]), Number(pam.pamVisualCenter[1])];
      }
      const directScale = anchorPreScaled ? 1.0 : unitScale;
      if (
        Array.isArray(pam.anchor) &&
        pam.anchor.length >= 2 &&
        pam.anchor[0] !== null &&
        pam.anchor[1] !== null &&
        Number.isFinite(Number(pam.anchor[0])) &&
        Number.isFinite(Number(pam.anchor[1]))
      ) {
        return [Number(pam.anchor[0]) * directScale, Number(pam.anchor[1]) * directScale];
      }
      if (Array.isArray(pam.anchorFields) && pam.anchorFields.length > 0) {
        const fv = pam.anchorFields[0] && pam.anchorFields[0].value;
        if (
          Array.isArray(fv) &&
          fv.length >= 2 &&
          fv[0] !== null &&
          fv[1] !== null &&
          Number.isFinite(Number(fv[0])) &&
          Number.isFinite(Number(fv[1]))
        ) {
          return [Number(fv[0]) * 2.0, Number(fv[1]) * 2.0];
        }
      }
      if (
        Array.isArray(pam.pamVisualCenter) &&
        pam.pamVisualCenter.length >= 2 &&
        pam.pamVisualCenter[0] !== null &&
        pam.pamVisualCenter[1] !== null &&
        Number.isFinite(Number(pam.pamVisualCenter[0])) &&
        Number.isFinite(Number(pam.pamVisualCenter[1]))
      ) {
        return [Number(pam.pamVisualCenter[0]), Number(pam.pamVisualCenter[1])];
      }
      if (Array.isArray(pam.size) && pam.size.length >= 2 && (Number(pam.size[0]) > 0 || Number(pam.size[1]) > 0)) {
        return [(Number(pam.size[0]) || 0) * 0.5, (Number(pam.size[1]) || 0) * 0.5];
      }
      if (pam.clips && typeof pam.clips === "object") {
        const c0 = pam.clips.animation || pam.clips.idle || pam.clips[Object.keys(pam.clips)[0]];
        if (
          c0 &&
          Array.isArray(c0.visualCenter) &&
          c0.visualCenter.length >= 2 &&
          Number.isFinite(Number(c0.visualCenter[0])) &&
          Number.isFinite(Number(c0.visualCenter[1]))
        ) {
          return [Number(c0.visualCenter[0]), Number(c0.visualCenter[1])];
        }
      }
      return [0, 0];
    },

    /* ===================== CATALOG-DRIVEN RENDER METADATA HELPERS (_h5_*) ===================== */
    _h5_ensureRenderLookups() {
      const cat = this.catalog;
      if (!cat) return null;
      const source = (this.state && this.state.source) || null;
      if (this._h5_renderLookupsCat === cat && this._h5_renderLookupsSource === source && this._h5_renderLookups) {
        return this._h5_renderLookups;
      }

      const gridMetaById = new Map();
      let plantIcePhases = null;
      let zombieIcePhases = null;
      let defaultRailImagePrefix = "";
      const classDefs = cat.classDefaults || {};
      const gridList = cat.gridItems || [];
      const zombieByTypeLow = new Map();
      const zList = cat.zombies || [];
      for (let zi = 0; zi < zList.length; zi++) {
        const zz = zList[zi];
        if (zz && zz.typeName) zombieByTypeLow.set(String(zz.typeName).toLowerCase(), zz);
        if (zz && zz.id) zombieByTypeLow.set(String(zz.id).toLowerCase(), zz);
      }
      const gridByClassProto = new Map();
      for (let i = 0; i < gridList.length; i++) {
        const g = gridList[i];
        if (!g || !g.gridClass) continue;
        const gc = String(g.gridClass);
        const cur = gridByClassProto.get(gc);
        if (!cur || (!(cur.obb && cur.obb.props) && (g.obb && g.obb.props))) {
          gridByClassProto.set(gc, g);
        }
      }

      // a level may declare its own grid types and @CurrentLevel props (the slot types traptile_1.. of WW-14); they
      // override the catalog's, as in the sim's index (GridItemRuntime _h2_ensureGridIndex). Peers stay the catalog's.
      const localObjs = new Map();
      const localTypes = [];
      for (const o of (source && source.objects) || []) {
        if (!o) continue;
        for (const a of o.aliases || []) if (!localObjs.has(a)) localObjs.set(a, o);
        if (o.objclass === "GridItemType" && o.objdata) localTypes.push(o);
      }
      const levelProps = (ref) => {
        const m = /^RTID\(([^@)]+)@(?:CurrentLevel|\.)\)$/.exec(String(ref || ""));
        return m ? localObjs.get(m[1]) || null : null;
      };
      const withLevelProps = (g, props) => {
        if (!props || !props.objdata) return g;
        const lod = props.objdata;
        return Object.assign({}, g, {
          popAnim: lod.PopAnim || lod.PopAnimNormal || g.popAnim,
          popAnimIdleAnim: lod.PopAnimIdleAnim || g.popAnimIdleAnim,
          popAnimRenderOffset: lod.PopAnimRenderOffset || g.popAnimRenderOffset,
          propsClass: props.objclass || g.propsClass,
          obb: Object.assign({}, g.obb, { props }),
        });
      };
      const levelGridList = gridList.map((g) => g && withLevelProps(g,
        levelProps((g.obb && g.obb.type && g.obb.type.objdata && g.obb.type.objdata.Properties) || g.properties)));
      for (const t of localTypes) {
        const td = t.objdata;
        const id = String(td.TypeName || (t.aliases && t.aliases[0]) || "");
        if (!id) continue;
        const base = gridList.find((g) => g && g.id === id) || {};
        const gridClass = td.GridItemClass || base.gridClass || "";
        levelGridList.push(withLevelProps(Object.assign({}, base, {
          id, gridClass, classChain: base.gridClass === gridClass ? base.classChain : null,
          obb: { type: t, props: base.obb && base.obb.props },
        }), levelProps(td.Properties)));
      }

      for (let i = 0; i < levelGridList.length; i++) {
        const g = levelGridList[i];
        if (!g || !g.id) continue;
        const lowId = String(g.id).toLowerCase();
        const peer = (g.gridClass && gridByClassProto.get(String(g.gridClass))) || null;
        const rawChain = (Array.isArray(g.classChain) && g.classChain.length)
          ? g.classChain
          : (peer && Array.isArray(peer.classChain) && peer.classChain.length ? peer.classChain : (g.gridClass ? [g.gridClass] : []));
        const chainSet = new Set(rawChain);
        const rawOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
        const rawTypeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
        const peerOd = (!g.obb || !g.obb.props) && peer && peer.obb && peer.obb.props && peer.obb.props.objdata
          ? peer.obb.props.objdata
          : {};
        const propsCls = g.propsClass || (peer && peer.propsClass) || "GridItemPropertySheet";
        const cdef = classDefs[propsCls] || classDefs.GridItemPropertySheet || {};
        const od = Object.assign({}, cdef, peerOd, rawOd);
        const heightVal = od.Height !== undefined ? od.Height : cdef.Height;
        const isPortal = chainSet.has("GridItemZombiePortal");
        const isArcade = chainSet.has("GridItemEightiesArcadeCabinet");
        const isEntityTargeting = chainSet.has("GridItemEntityTargeting") || chainSet.has("GridItemBreakableTarget");
        const isGravestone = chainSet.has("GridItemGravestone") || chainSet.has("GridItemZombieTimeSpawner") || chainSet.has("GridItemGravestoneZombieTimeSpawner");
        const isAnimatedGravestone = Boolean(od.IsAnimated)
          || isEntityTargeting
          || chainSet.has("GridItemGravestoneZombieTimeSpawner")
          || chainSet.has("GridItemZombieTimeSpawner")
          || /^spend_\d+$/i.test(lowId);
        const isZombiePotion = chainSet.has("GridItemZombiePotion") || /^zombiepotion/i.test(lowId);
        const isButter = chainSet.has("GridItemButter") || lowId === "butter" || lowId === "plantfoodbutter";
        const isOil = chainSet.has("GridItemOil") || lowId === "oil";
        const isLava = chainSet.has("GridItemLava") || lowId === "lava";
        const isDusklobberFlower = chainSet.has("GridItemDusklobberFlower") || lowId === "dusklobberflower";
        const isSauceTarget = chainSet.has("Sauced_GridItemPlantConditionTarget");
        const isZombieCondTarget = chainSet.has("GridItemZombieConditionTarget") || chainSet.has("ZombossIceAgeGlacierBlock");
        const isPlantCondTarget = chainSet.has("GridItemPlantConditionTarget") || isSauceTarget;
        const isBoostTile = chainSet.has("GridItemBoostTile") || /^boosttile/i.test(lowId);
        const isGoldOrPowerTile = chainSet.has("GridItemGoldTile") || chainSet.has("GridItemPowerTile") || isBoostTile;
        const isTriggerTile = chainSet.has("GridItemTriggerTile");
        const isVase = chainSet.has("GridItemVase");
        const isScoreTile = chainSet.has("GridItemScoreTile");
        const isRailcart = chainSet.has("GridItemRailcart");
        const isPlank = chainSet.has("GridItemPlank");
        const isProtectorShield = chainSet.has("GridItemProtectorShield") || chainSet.has("GridItemProtectorShieldSegment") || lowId === "protectorshield" || lowId === "protectorshieldsegment";
        const isInfinutShield = chainSet.has("GridItemInfinutShieldSegment") || lowId === "holoshield";
        const isGroundPass = heightVal === "ground" && !isPortal && !isArcade && !isEntityTargeting;
        // GridItemGravestone::vfunc_66 @ 0x804eb8 & GridItemAnimation::vfunc_66 return ArtCenter over GridItemAnimationProps default {100,115}
        const explicitRawOff = rawOd.PopAnimRenderOffset || peerOd.PopAnimRenderOffset || null;
        const explicitArtCenter = rawOd.ArtCenter || rawTypeOd.ArtCenter || peerOd.ArtCenter || cdef.ArtCenter || null;
        const resolvedPopAnimRenderOffset = explicitRawOff || explicitArtCenter || g.popAnimRenderOffset || od.PopAnimRenderOffset || (peer && peer.popAnimRenderOffset) || null;
        const isFullCellTile = heightVal === "ground";
        const phases = (od.DamagePhases && Array.isArray(od.DamagePhases.Phases)) ? od.DamagePhases.Phases : null;
        const isFreezeEncase = isPlantCondTarget && Boolean(phases && phases.length > 0);
        const isOctoTarget = isPlantCondTarget && !isFreezeEncase && !isSauceTarget;
        const imgPref = g.imagePrefix || od.ImagePrefix || (peer && peer.imagePrefix) || null;

        let helmType = 0;
        const zTypeName = typeof od.ZombieTypeName === "string" ? od.ZombieTypeName.toLowerCase() : "";
        if (zTypeName) {
          const spZ = zombieByTypeLow.get(zTypeName);
          const spArmors = (spZ && spZ.armors) || [];
          for (let ai = 0; ai < spArmors.length; ai++) {
            const aid = String((spArmors[ai] && (spArmors[ai].id || spArmors[ai].type)) || "").toLowerCase();
            if (aid.indexOf("crown") !== -1 || aid.indexOf("helmet") !== -1 || aid.indexOf("knight") !== -1) { helmType = 9; break; }
            if (aid.indexOf("bucket") !== -1) { helmType = 2; break; }
            if (aid.indexOf("cone") !== -1) { helmType = 1; break; }
          }
        }

        if (imgPref && !defaultRailImagePrefix) {
          defaultRailImagePrefix = imgPref;
        }
        if (isPlantCondTarget && phases && !plantIcePhases) {
          plantIcePhases = phases;
        }
        if (isZombieCondTarget && phases && !zombieIcePhases) {
          zombieIcePhases = phases;
        }

        gridMetaById.set(lowId, {
          spec: g,
          chainSet,
          heightVal,
          isGroundPass,
          isFullCellTile,
          isPortal,
          isArcade,
          isGravestone,
          isZombieCondTarget,
          isPlantCondTarget,
          isFreezeEncase,
          isOctoTarget,
          isSauceTarget,
          isInfinutShield,
          isGoldOrPowerTile,
          isGoldTile: chainSet.has("GridItemGoldTile"),
          isBoostTile,
          isVase,
          isScoreTile,
          isRailcart,
          isPlank,
          isProtectorShield,
          isTriggerTile,
          isAnimatedGravestone,
          isEntityTargeting,
          isZombiePotion,
          isButter,
          isOil,
          isLava,
          isDusklobberFlower,
          isSap: chainSet.has("GridItemSap"),
          isSeeds: chainSet.has("GridItemBombegranateSeeds") || lowId === "bombegranateseeds",
          props: od,
          popAnimRenderOffset: resolvedPopAnimRenderOffset,
          damagePhases: phases,
          damageStateCount: typeof od.DamageStateCount === "number" ? od.DamageStateCount : (typeof g.damageStateCount === "number" ? g.damageStateCount : 0),
          damageLayerRoot: typeof od.DamageLayerRoot === "string" ? od.DamageLayerRoot : (g.damageLayerRoot || null),
          overrideUndamagedLayer: typeof od.OverrideUndamagedLayer === "string" ? od.OverrideUndamagedLayer : null,
          helmType,
          tileBaseAnimation: typeof od.TileBaseAnimation === "string" ? od.TileBaseAnimation : null,
          imagePrefix: imgPref,
          scoreMultiplier: Number(od.ScoreMultiplier || 0) || 0,
          popAnim: g.popAnim || od.PopAnim || od.PopAnimNormal || od.PopAnimPlant || od.PopAnimGargantuar || (peer && peer.popAnim) || null,
          popAnimIdleAnim: g.popAnimIdleAnim || od.PopAnimIdleAnim || (peer && peer.popAnimIdleAnim) || null,
          animRigClass: g.popAnimRigClass || g.animRigClass || od.PopAnimRigClass || od.AnimRigClass || (peer && (peer.popAnimRigClass || peer.animRigClass)) || null,
          portalWorld: g.portalWorld || od.World || (peer && peer.portalWorld) || null,
        });
      }

      const dinoByKey = new Map();
      const creatureWorlds = new Set();
      const creatures = cat.creatureTypes || [];
      const dinoEnums = cat.dinos || [];
      const dinoSheets = (cat.solsticeRules && Array.isArray(cat.solsticeRules.dinoPropertySheets))
        ? cat.solsticeRules.dinoPropertySheets
        : (Array.isArray(cat.propertySheets) ? cat.propertySheets : []);
      for (let i = 0; i < creatures.length; i++) {
        const cr = creatures[i];
        if (!cr) continue;
        const od = (cr.obb && cr.obb.objdata) || {};
        if (od.HomeWorld) creatureWorlds.add(String(od.HomeWorld).toLowerCase());
        const mProp = String(od.Properties || "").match(/RTID\(([^@)]+)@/i);
        const propAlias = mProp ? mProp[1] : "";
        const dSheet = (propAlias && dinoSheets.find((s) => s && s.id === propAlias)) || dinoSheets[i] || null;
        const dSheetOd = (dSheet && dSheet.obb && dSheet.obb.objdata) || {};
        const rec = {
          id: cr.id,
          typeName: od.TypeName || cr.id,
          creatureClass: od.CreatureClass || null,
          animRigClass: od.AnimRigClass || null,
          popAnim: od.PopAnim || null,
          artCenter: dSheetOd.ArtCenter || null,
        };
        if (cr.id) dinoByKey.set(String(cr.id).toLowerCase(), rec);
        if (rec.typeName) dinoByKey.set(String(rec.typeName).toLowerCase(), rec);
        if (rec.popAnim) dinoByKey.set(String(rec.popAnim).toUpperCase(), rec);
      }
      for (let i = 0; i < dinoEnums.length; i++) {
        const de = dinoEnums[i];
        if (!de || !de.id) continue;
        const dKey = String(de.id).toLowerCase();
        if (dinoByKey.has(dKey)) continue;
        let matchedRec = null;
        creatureWorlds.forEach((hw) => {
          if (!matchedRec) {
            const candidate = `${hw}${dKey}`;
            if (dinoByKey.has(candidate)) matchedRec = dinoByKey.get(candidate);
          }
        });
        if (matchedRec) {
          dinoByKey.set(dKey, matchedRec);
        } else if (i < creatures.length && creatures[i]) {
          const hit = dinoByKey.get(String(creatures[i].id).toLowerCase());
          if (hit) dinoByKey.set(dKey, hit);
        }
      }

      const firstVisStage = Array.isArray(cat.stages)
        ? (cat.stages.find((s) => Boolean(s && s.backgroundResourceGroup)) || cat.stages[0] || null)
        : null;
      const defaultStageId = (firstVisStage && firstVisStage.id) || "";
      const defaultMowerPopAnim = (Array.isArray(cat.mowers) && cat.mowers.length > 0 && cat.mowers[0].popAnim) || "";

      this._h5_renderLookupsCat = cat;
      this._h5_renderLookupsSource = source;
      this._h5_renderLookups = {
        gridMetaById,
        plantIcePhases,
        zombieIcePhases,
        dinoByKey,
        defaultStageId,
        defaultMowerPopAnim,
        defaultRailImagePrefix,
      };
      return this._h5_renderLookups;
    },

    _h5_getGridMeta(g) {
      if (!g) return null;
      const lk = this._h5_ensureRenderLookups();
      const lowId = String(g.id || "").toLowerCase();
      const base = lk ? lk.gridMetaById.get(lowId) : null;
      if (base) return base;
      return {
        spec: null,
        chainSet: new Set(),
        heightVal: g.height || null,
        isGroundPass: g.height === "ground",
        isFullCellTile: g.height === "ground",
        isPortal: !!g.portalWorld,
        isArcade: false,
        isGravestone: false,
        isZombieCondTarget: false,
        isPlantCondTarget: false,
        isFreezeEncase: false,
        isOctoTarget: lowId === "planttarget_squid",
        isSauceTarget: lowId === "planttarget_sauce",
        isInfinutShield: lowId === "holoshield",
        isGoldOrPowerTile: false,
        isTriggerTile: false,
        isAnimatedGravestone: /^spend_\d+$/i.test(lowId) || lowId === "iz_sheepforce",
        isEntityTargeting: lowId === "iz_sheepforce",
        isZombiePotion: /^zombiepotion/i.test(lowId),
        isButter: lowId === "butter" || lowId === "plantfoodbutter",
        isOil: lowId === "oil",
        isLava: lowId === "lava",
        isDusklobberFlower: lowId === "dusklobberflower",
        isSeeds: lowId === "bombegranateseeds",
        damagePhases: g.damagePhases || null,
        damageStateCount: g.damageStateCount || 0,
        tileBaseAnimation: g.tileBaseAnimation || null,
        imagePrefix: g.imagePrefix || null,
        popAnim: g.popAnim || null,
        popAnimIdleAnim: g.popAnimIdleAnim || null,
        portalWorld: g.portalWorld || null,
      };
    },

    // A render offset of 50000 or more (script markers and trap tiles, 99999) puts the art off the screen: the game
    // never shows the item. The bucket hat stand's sheet has one too and is drawn with its own offset below.
    _h5_isArtOffScreen(g, meta) {
      const off = meta && meta.popAnimRenderOffset;
      return Boolean(off && String(g.id).toLowerCase() !== "hatstand_bucket" &&
        (Math.abs(Number(off.x)) >= 50000 || Math.abs(Number(off.y)) >= 50000));
    },

    // A trap tile whose render offset draws its art away from its own cell (off the screen at 9999 / 10000, or ten
    // columns over for the ELM trap walls) is invisible there in the game; the editor outlines the cell it really is in
    _h5_drawDisplacedTrapMarkers(ctx) {
      for (const g of this.gridItems || []) {
        const meta = this._h5_getGridMeta(g);
        if (!meta) continue;
        const off = meta.popAnimRenderOffset;
        // offsets are board units (64 x 76 a cell); a tile's usual anchor is around (96, 139)
        const moved = Boolean(meta.isTriggerTile && off && (Math.abs(Number(off.x) - 96) >= 64 || Math.abs(Number(off.y) - 139) >= 76));
        if (!moved && !this._h5_isArtOffScreen(g, meta)) continue;
        const x = LAWN_X + g.col * CELL_W;
        const y = LAWN_Y + g.row * CELL_H;
        ctx.save();
        ctx.setLineDash([7, 5]);
        ctx.lineWidth = 2;
        ctx.strokeStyle = "rgba(255, 255, 255, 0.85)";
        ctx.strokeRect(x + 5, y + 5, CELL_W - 10, CELL_H - 10);
        ctx.setLineDash([]);
        ctx.font = "bold 13px Consolas, monospace";
        ctx.textAlign = "center";
        ctx.lineWidth = 3;
        ctx.strokeStyle = "rgba(0, 0, 0, 0.85)";
        ctx.strokeText(g.id, x + CELL_W / 2, y + CELL_H - 12);
        ctx.fillStyle = "#ffffff";
        ctx.fillText(g.id, x + CELL_W / 2, y + CELL_H - 12);
        ctx.restore();
      }
    },

    _h5_enrichGridEntity(g, meta) {
      if (!meta) return g;
      if (g._h5MetaBound === meta) return g;
      if (!g.popAnim && meta.popAnim) g.popAnim = meta.popAnim;
      if (!g.popAnimIdleAnim && meta.popAnimIdleAnim) g.popAnimIdleAnim = meta.popAnimIdleAnim;
      if (!g.animRigClass && meta.animRigClass) g.animRigClass = meta.animRigClass;
      if (!g.portalWorld && meta.portalWorld) g.portalWorld = meta.portalWorld;
      if (!g.damagePhases && meta.damagePhases) g.damagePhases = meta.damagePhases;
      if (!g.damageStateCount && meta.damageStateCount) g.damageStateCount = meta.damageStateCount;
      if (!g.tileBaseAnimation && meta.tileBaseAnimation) g.tileBaseAnimation = meta.tileBaseAnimation;
      g._h5MetaBound = meta;
      return g;
    },

    _h5_getRailSprites() {
      const lk = this._h5_ensureRenderLookups();
      const rcLow = String(this.railcartType || "").toLowerCase();
      const meta = (lk && rcLow) ? lk.gridMetaById.get(rcLow) : null;
      const fallbackPref = (lk && lk.defaultRailImagePrefix) || "";
      const pref = (meta && meta.imagePrefix) || fallbackPref;
      if (!pref) {
        return { rTop: null, rMid: null, rBot: null, cartImg: null };
      }
      const rTop = this._getImg(`/api/asset/ui/${pref}_TOP.png`) ||
        (fallbackPref && fallbackPref !== pref ? this._getImg(`/api/asset/ui/${fallbackPref}_TOP.png`) : null);
      const rMid = this._getImg(`/api/asset/ui/${pref}_MID.png`) ||
        (fallbackPref && fallbackPref !== pref ? this._getImg(`/api/asset/ui/${fallbackPref}_MID.png`) : null);
      const rBot = this._getImg(`/api/asset/ui/${pref}_BOTTOM.png`) ||
        (fallbackPref && fallbackPref !== pref ? this._getImg(`/api/asset/ui/${fallbackPref}_BOTTOM.png`) : null);
      const cartImg = this._h5_getRailcartCartSprite(pref, fallbackPref);
      return { rTop, rMid, rBot, cartImg };
    },

    // GridItemRailcart::vfunc_27 (0xd3d184): the cart image at its own size, its corner at board (col * 64 + 202,
    // row * 76 + 165); it draws no shadow
    _h5_drawRailcartSprite(ctx, img, col, row) {
      if (!img || img.width <= 1) return;
      const artPx = CELL_W / (64.0 * 1.28);
      ctx.drawImage(img, LAWN_X + col * CELL_W + (2.0 / 64.0) * CELL_W, LAWN_Y + row * CELL_H + (5.0 / 76.0) * CELL_H,
        img.width * artPx, img.height * artPx);
    },

    _h5_getRailcartCartSprite(pref, fallbackPref = "") {
      if (pref) {
        const direct = this._getImg(`/api/asset/ui/${pref}_MINING_CART.png`);
        if (direct) return direct;
      }
      if (fallbackPref && fallbackPref !== pref) {
        const fb = this._getImg(`/api/asset/ui/${fallbackPref}_MINING_CART.png`);
        if (fb) return fb;
      }
      const preferFrontlawn = String(pref || "").toUpperCase().indexOf("FUTURE") !== -1 || String(pref || "").toUpperCase().indexOf("FRONTLAWN") !== -1;
      return preferFrontlawn
        ? (this._getImg("/api/asset/ui/IMAGE_RAILCART_FRONTLAWN_MINING_CART.png") || this._getImg("/api/asset/ui/IMAGE_RAILCART_COWBOY_MINING_CART.png"))
        : (this._getImg("/api/asset/ui/IMAGE_RAILCART_COWBOY_MINING_CART.png") || this._getImg("/api/asset/ui/IMAGE_RAILCART_FRONTLAWN_MINING_CART.png"));
    },

    _h5_hasStageClass(clsName) {
      const stInfo = this.stageInfo ||
        (this.stageId && this.stageMap ? this.stageMap.get(this.stageId) : null) ||
        (this.stageId && this.catalog && this.catalog.levelModules ? this.catalog.levelModules[this.stageId] : null);
      if (!stInfo) return false;
      if (stInfo.objclass === clsName) return true;
      if (Array.isArray(stInfo.classChain)) {
        for (let i = 0; i < stInfo.classChain.length; i++) {
          if (stInfo.classChain[i] === clsName) return true;
        }
      }
      return false;
    },

    _h5_hasExactInList(arr, val) {
      if (!Array.isArray(arr)) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === val) return true;
      }
      return false;
    },

    _h5_isBattleSeedDragging() {
      if (this.mode !== "battle") return false;
      if (typeof this._isDraggingSeedPacket === "function" && this._isDraggingSeedPacket()) {
        return true;
      }
      if (this.isDraggingSeedPacket) return true;
      if (this.dragInteraction && this.dragInteraction.kind === "seed" && this.dragInteraction.moved) {
        return true;
      }
      return false;
    },

    _h5_isValidBattlePlantCell(plantId, col, row) {
      if (col < 0 || col >= COLS || row < 0 || row >= ROWS) return false;
      if (this.mold && this.mold[row] && this.mold[row][col]) return false;
      if (typeof this._w6c_canBattlePlantAtCell === "function" && !this._w6c_canBattlePlantAtCell(plantId, col, row)) {
        return false;
      }
      if (typeof this.canPlacePlant === "function") {
        const lowKey = String(plantId || "").toLowerCase();
        const tierNum = (this.chooserPlantTiers && this.chooserPlantTiers[lowKey]) || (this.plantTiers && this.plantTiers[lowKey]) || this.chooserTier || 1;
        return Boolean(this.canPlacePlant(plantId, col, row, tierNum));
      }

      const lowPid = String(plantId || "").toLowerCase();
      const pcat = this.plantMap ? this.plantMap.get(lowPid) : null;
      const fwChain = (pcat && (pcat.frameworkChain || pcat.classChain)) || [];
      const isSchemaZeroGrid = Boolean(pcat && pcat._src && String(pcat._src.multiPlantLayer || "").indexOf("schema:") === 0 && Number(pcat.gridWidth) === 0);
      const mpl = isSchemaZeroGrid ? "main" : String((pcat && pcat.multiPlantLayer) || "main").toLowerCase();
      const isGraveBuster = this._h5_hasExactInList(fwChain, "PlantGraveBuster");
      const isHotPotato = this._h5_hasExactInList(fwChain, "PlantHotPotato");
      const isIntensiveCarrot = this._h5_hasExactInList(fwChain, "PlantIntensiveCarrot");
      const isLilyPad = this._h5_hasExactInList(fwChain, "PlantLilyPad") || mpl === "ground";
      const isTangleKelp = this._h5_hasExactInList(fwChain, "PlantTangleKelp");

      if (isIntensiveCarrot) {
        const graveList = this.deadPlantGraveyard || [];
        return graveList.some((d) => d && d.col === col && d.row === row);
      }

      if (isGraveBuster) {
        return (this.gridItems || []).some((g) => {
          if (!g || g.col !== col || g.row !== row) return false;
          const gm = this._h5_getGridMeta(g);
          return Boolean(gm && gm.isGravestone);
        });
      }

      if (isHotPotato) {
        const hasIceGrid = (this.gridItems || []).some((g) => {
          if (!g || g.col !== col || g.row !== row) return false;
          const gm = this._h5_getGridMeta(g);
          return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget));
        });
        const hasFrozenPlant = (this.plants || []).some((tp) => tp && tp.col === col && tp.row === row && (tp.frostStage || 0) > 0);
        return hasIceGrid || hasFrozenPlant;
      }

      for (let i = 0; i < (this.gridItems || []).length; i++) {
        const g = this.gridItems[i];
        if (!g || g.col !== col || g.row !== row || g.invisibleOnLawn) continue;
        const gm = this._h5_getGridMeta(g);
        if (!gm) continue;
        // GridItemLilyPad::vfunc_55 (0xdef2a4): a lily pad grid item takes any plant except lilypad / tanglekelp
        if (gm.isLilyPad || String(g.id || "").toLowerCase() === "lilypad") {
          if (isLilyPad || isTangleKelp) return false;
          continue;
        }
        if (gm.isGravestone || gm.isZombieCondTarget || gm.isPlantCondTarget || gm.isArcade || (!gm.isGroundPass && !gm.isGoldOrPowerTile && !gm.isTriggerTile)) {
          return false;
        }
      }

      if (this._h5_hasStageClass("PirateStageProperties") && col >= 5) {
        const hasPlank = this._h5_hasExactInList(this.plankRows || [], row);
        if (!hasPlank) {
          const canHoverGap =
            this._h5_hasExactInList(fwChain, "PlantXShot") ||
            this._h5_hasExactInList(fwChain, "PlantGhostPepper") ||
            this._h5_hasExactInList(fwChain, "PlantCaulipower");
          if (!canHoverGap) return false;
        }
      }

      // A Lily Pad never goes onto Tangle Kelp, and Tangle Kelp never onto a Lily Pad
      const cellPlantsLp = (this.plants || []).filter((cp) => cp && cp.hp > 0 && cp.col === col && cp.row === row);
      if (isLilyPad && cellPlantsLp.some((cp) => this._h5_hasExactInList(cp.frameworkChain || [], "PlantTangleKelp"))) return false;
      if (isTangleKelp && cellPlantsLp.some((cp) => cp.isPad)) return false;

      const tideCol = typeof this.tideCol === "number" ? this.tideCol : COLS;
      if (col >= tideCol) {
        const hasPad = (this.plants || []).some((p) => p && p.col === col && p.row === row && p.isPad)
          || (this.gridItems || []).some((g) => g && g.col === col && g.row === row && (String(g.id || "").toLowerCase() === "lilypad" || Boolean((this._h5_getGridMeta(g) || {}).isLilyPad)));
        const aquaticOk = isLilyPad || Boolean(pcat && pcat.canLiveOnWaves);
        if (!hasPad && !aquaticOk) return false;
        if (hasPad && isLilyPad) return false;
      } else if (isTangleKelp) {
        return false;
      }

      if (this.railMask && this.railMask[col] && this.railMask[col][row]) {
        if (typeof this._getCartAt === "function" && !this._getCartAt(col, row)) {
          return false;
        }
      }

      for (let i = 0; i < (this.plants || []).length; i++) {
        const ep = this.plants[i];
        if (!ep || ep.col !== col || ep.row !== row) continue;
        const epLayer = String(ep.multiPlantLayer || (ep.isPad ? "ground" : ep.isVine ? "armor" : "main")).toLowerCase();
        if (epLayer === mpl) return false;
      }

      return true;
    },

    _h5_isPlantEndangered(p) {
      if (p.endangered) return true;
      const ch = this.state && this.state.challenges;
      if (ch && Array.isArray(ch.protectPlants)) {
        for (let i = 0; i < ch.protectPlants.length; i++) {
          const pp = ch.protectPlants[i];
          if (pp && Number(pp.col) === p.col && Number(pp.row) === p.row) return true;
        }
      }
      return false;
    },

    _h5_getPlantTierBadgeImg(p) {
      let tierIdx = Number(p.tier || 0);
      if (!tierIdx && typeof p.level === "number" && p.level >= 0) {
        const pCat = this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase());
        const tiers = pCat && pCat.tiers;
        if (Array.isArray(tiers) && tiers.length > 0) {
          tierIdx = 1;
          for (let i = 0; i < tiers.length; i++) {
            if (p.level >= Number(tiers[i].levelIndex || 0)) {
              tierIdx = Number(tiers[i].tier || (i + 1));
            }
          }
        }
      }
      if (tierIdx === 3) return this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_GOLD.png");
      if (tierIdx === 2) return this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_SILVER.png");
      if (tierIdx === 1) return this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_BRONZE.png");
      return null;
    },

    _h5_resolveDinoSpecAndPam(dn) {
      const lk = this._h5_ensureRenderLookups();
      let spec = null;
      if (lk && dn) {
        const k1 = dn.id ? String(dn.id).toLowerCase() : "";
        const k2 = dn.dinoType ? String(dn.dinoType).toLowerCase() : "";
        const k3 = dn.popAnim ? String(dn.popAnim).toUpperCase() : "";
        spec = (k1 && lk.dinoByKey.get(k1)) || (k2 && lk.dinoByKey.get(k2)) || (k3 && lk.dinoByKey.get(k3)) || null;
      }
      const popId = (spec && spec.popAnim) || (dn && dn.popAnim) || null;
      const pam = popId ? this._getPam("popanim", popId) : null;
      const rigTarget = spec
        ? {
            ...dn,
            id: spec.id,
            creatureClass: dn.creatureClass || spec.creatureClass,
            animRigClass: spec.animRigClass,
            popAnim: popId,
            artCenter: (dn.sheet && dn.sheet.ArtCenter) || spec.artCenter || null,
          }
        : dn;
      return { pam, rigTarget, spec };
    },

    _h5_resolveDinoPamAnchor(rigTarget, dPam, _dClip, _dFlipX) {
      const unitScale = (!dPam || dPam.format === "solstice-pam/2") ? 2.0 : 1.0;
      const cCls = String((rigTarget && rigTarget.creatureClass) || "");
      const ac = (rigTarget && rigTarget.artCenter) ||
        (cCls === "DinosaurRaptor" ? { x: 98, y: 125 }
          : cCls === "DinosaurTyrannosaurus" ? { x: 90, y: 135 }
          : cCls === "DinosaurAnkylosaurus" ? { x: 135, y: 148 }
          : { x: 90, y: 125 });
      return [Number(ac.x ?? 90) * unitScale, Number(ac.y ?? 125) * unitScale];
    },

    /* ===================== REAL POPANIM (.PAM v6 / solstice-pam/2) RENDERER ===================== */
    _getZombieActiveArmorTag(z) {
      if (!z) return -1;
      if (Array.isArray(z.armors) && z.armors.length > 0) {
        const ar = z.armors[0];
        if (!ar || ar.broken || ar.dropped) return -1;
        if (ar.invincible) return 0;
        const maxHp = Number(ar.maxHp ?? ar.hp ?? 0);
        const curHp = Number(ar.hp ?? 0);
        if (curHp <= 0 || maxHp <= 0) return -1;
        const nL = Array.isArray(ar.layers) && ar.layers.length > 0 ? ar.layers.length : 1;
        const ratio = curHp / maxHp;
        if (nL === 3) {
          return ratio > (2.0 / 3.0) ? 0 : (ratio > (1.0 / 3.0) ? 1 : 2);
        }
        if (ratio >= 1.0) return 0;
        return Math.min(nL - 1, Math.max(0, Math.floor((1.0 - ratio + 1e-9) * nL)));
      }
      if (!z.armorHp || z.armorHp <= 0 || z.invincible) return -1;
      const ratio = z.maxArmorHp > 0 ? z.armorHp / z.maxArmorHp : 1;
      return ratio > (2.0 / 3.0) ? 0 : (ratio > (1.0 / 3.0) ? 1 : 2);
    },

    _h5_resolveImageLocalPivot(...args) { return PAM_EVAL._h5_resolveImageLocalPivot(...args); },

    _h5_medianNum(...args) { return PAM_EVAL._h5_medianNum(...args); },

    _h5_calibratePamKinematics(...args) { return PAM_EVAL._h5_calibratePamKinematics(...args); },

    _h5_polarAngle2D(...args) { return PAM_EVAL._h5_polarAngle2D(...args); },

    _h5_interpPamMatrix2D(...args) { return PAM_EVAL._h5_interpPamMatrix2D(...args); },

    _h5_matchCallList1To1(...args) { return PAM_EVAL._h5_matchCallList1To1(...args); },

    _h5_evalPamClipPoses60(...args) { return PAM_EVAL._h5_evalPamClipPoses60(...args); },

    _getContiguousInfinutShieldSpan(g) {
      if (!g || !Array.isArray(this.gridItems)) {
        return { rStart: g ? g.row : 0, rEnd: g ? g.row : 0, leadSeg: g };
      }
      const pool = g._linkedShieldPool || null;
      const byRow = new Map();
      for (let i = 0; i < this.gridItems.length; i++) {
        const cand = this.gridItems[i];
        if (!cand || cand.hp <= 0 || cand.col !== g.col) continue;
        if (pool && cand._linkedShieldPool && cand._linkedShieldPool !== pool) continue;
        const cMeta = getGridMeta(this, cand);
        const isHolo = Boolean((cMeta && cMeta.isInfinutShield) || String(cand.id || "").toLowerCase() === "holoshield");
        if (!isHolo) continue;
        byRow.set(cand.row, cand);
      }
      byRow.set(g.row, g);
      let rStart = g.row;
      let rEnd = g.row;
      while (rStart > 0 && byRow.has(rStart - 1)) rStart--;
      while (rEnd < ROWS - 1 && byRow.has(rEnd + 1)) rEnd++;
      return {
        rStart,
        rEnd,
        leadSeg: byRow.get(rStart) || g,
      };
    },

    _ensureHoloShieldScratchCanvas() {
      if (!this._holoShieldScratchCanvas && typeof document !== "undefined" && document.createElement) {
        const sc = document.createElement("canvas");
        sc.width = 240;
        sc.height = 768;
        sc._srcUrl = "holoshield_unified_scratch";
        this._holoShieldScratchCanvas = sc;
        this._holoShieldScratchCtx = sc.getContext ? sc.getContext("2d") : null;
      }
      return this._holoShieldScratchCtx ? this._holoShieldScratchCanvas : null;
    },

    _drawUnifiedInfinutShieldSegment(ctx, g, pam, rigApi, footX, renderOff) {
      if (!pam || !pam.images || !pam.images.length) return { drew: false, isSpanTop: true };
      const span = this._getContiguousInfinutShieldSpan(g);
      const rStart = span.rStart;
      const rEnd = span.rEnd;
      const leadSeg = span.leadSeg || g;
      const isSpanTop = g.row === rStart;

      // Single synchronized clip & clock across the entire linked barrier column
      const gClip = rigApi ? rigApi.selectGridItemClip(leadSeg, pam, false) : (leadSeg.popAnimIdleAnim || "plantfood_shieldIdle");
      const gLowClip = String(gClip || "").toLowerCase();
      const pool = leadSeg._linkedShieldPool || g._linkedShieldPool || null;
      const syncIdleClock = Math.max(0, (this.animTime || 0) - ((pool && typeof pool.createdAtAnimTime === "number") ? pool.createdAtAnimTime : 0));
      const gTime = gLowClip === "plantfood_shieldon"
        ? (leadSeg.spawnElapsed || 0)
        : syncIdleClock;
      const gFilter = rigApi ? rigApi.buildGridItemLayerFilter(leadSeg, pam) : null;
      const targetPoses = this._h5_evalPamClipPoses60(pam, gClip, gTime, gFilter, leadSeg);
      if (!targetPoses) return { drew: false, isSpanTop };
      // Damaged clips intentionally contain 1-frame empty flicker frames (e.g. f116 []); treat an evaluated empty frame as a valid PopAnim draw
      if (targetPoses.length === 0) return { drew: true, isSpanTop };

      const ancX = Number((renderOff && renderOff.x) ?? 100) * 2.0;
      const ancY = Number((renderOff && renderOff.y) ?? 120) * 2.0;
      const sy = CELL_H / 152.0;
      const sx = CELL_W / 128.0;
      const pivotX = footX + (this._renderOffsetX || 0);
      const rowPivotY = LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H;

      // POPANIM_EFFECTS_INFINUT_PLANTFOOD_SHIELD img[0] (infinut_plantfood_shield_114x227, aw=73, ah=146)
      // has 96-atlas-px (~150 PAM = 1-row) curved arch drop and 50-atlas-px (5 ribs x 10px = ~77 PAM = 0.5-row)
      // parallelogram vertical band thickness! Spacing 1 segment per full row (152 PAM) leaves a 0.5-row gap
      // (5 detached fins). Instead, tessellate 2 * spanRows (10 half-row native 73x146 segments across 5 rows)
      // spaced by subStepPx = 49.2 * ld0 (locking bottom Rib #5 of sub-segment k onto top Rib #0 of k+1 with
      // 0 gap and 0 barcode stretch) onto _holoShieldScratchCanvas at alpha=1.0, then blit each row band at partAlpha!
      const bandTop = g.row === rStart ? 0 : Math.max(0, Math.round(LAWN_Y + g.row * CELL_H));
      const bandBot = g.row === rEnd ? 768 : Math.min(768, Math.round(LAWN_Y + (g.row + 1) * CELL_H));
      if (bandBot <= bandTop) return { drew: true, isSpanTop };

      const isInfinutColumnWall = (
        String(g.id || "").toLowerCase() === "holoshield" ||
        String(pam.popAnim || "").toUpperCase().includes("INFINUT_PLANTFOOD_SHIELD")
      );
      let drewAny = false;
      const sc = (isInfinutColumnWall || rEnd > rStart) ? this._ensureHoloShieldScratchCanvas() : null;
      const scCtx = sc ? this._holoShieldScratchCtx : null;
      const localPivotX = 120.0;
      const frameStamp = `${this._holoFrameCounter || 0}|${g.col}|${rStart}|${rEnd}|${isInfinutColumnWall ? 1 : 0}|${gClip}|${gTime.toFixed(4)}`;

      ctx.save();
      for (let i = 0; i < targetPoses.length; i++) {
        const pCall = targetPoses[i];
        const imgIdx = pCall[0];
        const im = pam.images[imgIdx];
        if (this._h5_isDummyPamImage(im)) continue;
        const atlasImg = this._getImg(`/api/atlas/${im.atlas}.png`);
        if (!atlasImg) continue;
        const natW = Number(atlasImg.naturalWidth ?? atlasImg.width ?? 0);
        const natH = Number(atlasImg.naturalHeight ?? atlasImg.height ?? 0);
        if (natW <= 1 && natH <= 1) continue;

        const m0 = pCall[1], m1 = pCall[2], m2 = pCall[3], m3 = pCall[4], m4 = pCall[5], m5 = pCall[6];
        const partAlpha = pCall[7];
        if (partAlpha <= 0.001) continue;

        if (imgIdx === 0 && isInfinutColumnWall && sc && scCtx) {
          const cacheKeySc = `${frameStamp}|${i}`;
          if (this._holoShieldLastStamp !== cacheKeySc) {
            this._holoShieldLastStamp = cacheKeySc;
            scCtx.setTransform(1, 0, 0, 1, 0, 0);
            scCtx.clearRect(0, 0, sc.width, sc.height);
            scCtx.globalCompositeOperation = "source-over";
            scCtx.globalAlpha = 1.0;
            const la0 = sx * m0;
            const lb0 = sy * m1;
            const lc0 = sx * m2;
            const ld0 = sy * m3;
            const lx0 = sx * (m4 - ancX);
            const ly0 = sy * (m5 - ancY);
            const spanRows = Math.max(1, rEnd - rStart + 1);
            const nSubSegs = spanRows * 2;
            const botSegPivotY = LAWN_Y + (rEnd + 62.0 / 76.0) * CELL_H;
            const subStepPx = Math.max(12.0, 49.2 * Math.abs(ld0));
            for (let sub = 0; sub < nSubSegs; sub++) {
              const segPivotY = botSegPivotY - (nSubSegs - 1 - sub) * subStepPx;
              scCtx.setTransform(la0, lb0, lc0, ld0, lx0 + localPivotX, ly0 + segPivotY);
              scCtx.drawImage(atlasImg, im.sx ?? im.ax, im.sy ?? im.ay, im.sw ?? im.aw, im.sh ?? im.ah, 0, 0, im.aw, im.ah);
            }
            this._holoShieldLastSegmentDraws = nSubSegs;
            this._holoShieldLastSrcRect = { ax: im.ax, ay: im.ay, aw: im.aw, ah: im.ah };
          }
          ctx.setTransform(1, 0, 0, 1, 0, 0);
          ctx.globalCompositeOperation = pCall[9] ? "lighter" : "source-over";
          ctx.globalAlpha = partAlpha;
          ctx.drawImage(
            sc,
            0,
            bandTop,
            sc.width,
            bandBot - bandTop,
            Math.round(pivotX - localPivotX),
            bandTop,
            sc.width,
            bandBot - bandTop
          );
          drewAny = true;
          continue;
        }

        // Rotated static crackles (infinut_static, imgIdx === 1) or single-tile isolated shield segment
        ctx.globalCompositeOperation = pCall[9] ? "lighter" : "source-over";
        ctx.globalAlpha = partAlpha;
        const la = sx * m0;
        const lb = sy * m1;
        const lc = sx * m2;
        const ld = sy * m3;
        const lx = sx * (m4 - ancX);
        const ly = sy * (m5 - ancY);
        ctx.setTransform(la, lb, lc, ld, lx + pivotX, ly + rowPivotY);
        ctx.drawImage(atlasImg, im.sx ?? im.ax, im.sy ?? im.ay, im.sw ?? im.aw, im.sh ?? im.ah, 0, 0, im.aw, im.ah);
        drewAny = true;
      }

      ctx.restore();
      return { drew: drewAny, isSpanTop };
    },

    _h5_shouldLoopClip(clipName, entity) {
      if (entity && (entity._isOneShotSplat || entity._rigPlayOneShot)) return false;
      if (entity && entity._isDyingZombie && !entity.sporeShrinkDeath) return false;
      if (entity && (entity._forceLoopClip || entity._rigPlayLoop)) return true;
      const low = String(clipName || "").toLowerCase();
      if (!low || low === "idle_stage4") return false;
      if (/(?:^|[_\s])(?:die\d*|death\d*|charred|electrocuted|spawn|rise|emerge|grow|plant|intro|outro|transition\d*|turn)(?:$|[_\s])/.test(low)) return false;
      return (
        /^(?:idle\d*|walk\d*|eat|water|loop|roll|fly|fly_charmed|charm_fly_up|grab_idle|stun_fx)$/.test(low) ||
        /^(?:idle_left|idle_right|walk_left|walk_right|idle_left_charmed|idle_right_charmed|walk_left_charmed|walk_right_charmed|idle_charmed\d*|idle_charmed_offscreen|idle_\d*|idle_\d+_charmed|idle_head\d*|head_idle_charmed|tail_idle|tail_idle_charmed)$/.test(low) ||
        /^(?:idle_newspaper|walk_newspaper|eat_newspaper|idle_norm|walk_norm|eat_norm|walk_board|fly_loop|up_idle|tree_idle|tree_walk|tree_eat|walk with chickens|idle_no_shovel|walk_no_shovel|eat_shovel|chair_idle|chair_walk|laptop_idle|laptop_walk|laptop_eat|surf_idle|bull idle|bull walk|bull run|bull eat|zombie idle|zombie walk|zombie eat|hover_idle|swim_idle|swim|hang_idle|hang_eat|idle_fly|walk_fly|eat_fly|push|carry|spin|spin_walk|play|stun_idle|stun_loop|shield_idle|dance_idle|dance loop|laser_idle|jam_idle|jam_walk|jam_spin|idle_jam|walk_jam|walk_backwards|walk_forward|walk_up|walk_down|eat_loop|eat2|walk2|idle2|fly_back|fly back|active_idle|freeze_idle|inactive_unused|inactive_used|undamaged|run|special_idle|ready_idle|plant_idle|burrow_idle|reload_idle|reload_loop|active_loop|plant_active_loop|burrow_loop|attack_loop)$/.test(low) ||
        (low === "power" && Boolean(entity && entity.isBoombox)) ||
        /^stilt_zombie_(?:idle|walk|eat)_stage[12]$/.test(low)
      );
    },

    _h5_stepPamPlaySampleEvents(entity, pam, clipName, elapsedSec, posX) {
      if (!entity || !pam || !pam.clips || typeof this._playSfx !== "function") return;
      if(nativeRigSamplesOwned(entity,pam,clipName))return;
      const rigApi = window.SolsticeAnimRig;
      const actualKey = (rigApi && rigApi._findActualClipKey ? rigApi._findActualClipKey(pam, clipName) : null) || clipName;
      const cMeta = entity._rigNativeWorkArea?nativeRigTimelineClip(pam,pam.clips[actualKey]):pam.clips[actualKey];
      const cycleSfx = Boolean(entity.soundOnIdle || entity.soundOnWalk);
      if (!cMeta || (!cycleSfx && !(Array.isArray(cMeta.events) && cMeta.events.length))) return;
      const fps = Math.max(1, Number(cMeta.fps || pam.fps || 30));
      const fCnt = Math.max(1, Number(cMeta.frameCount || (cMeta.end - cMeta.start + 1) || 1));
      const rawFrame = Math.max(0, Number(elapsedSec || 0) * fps);
      const isLoop = !(cMeta.hasStop && !this._h5_shouldLoopClip(actualKey, entity));
      const curCycle = isLoop && fCnt > 1 ? Math.floor(rawFrame / fCnt) : 0;
      const curFrame = isLoop && fCnt > 1 ? (rawFrame % fCnt) : Math.min(fCnt - 0.001, rawFrame);

      // Key per-PAM state so multi-PAM entities never overwrite each other's playhead and machine-gun PlaySample!
      if (!entity._pamSfxByPam) entity._pamSfxByPam = Object.create(null);
      const pamSlotKey = String(pam._pamUid || pam.popAnim || "pam");
      let st = entity._pamSfxByPam[pamSlotKey];
      if (!st) {
        // Initialize at curFrame when spawning mid-clip (e.g. random animOffset) so historical frames 0..curFrame never dump in 1 lump!
        st = {
          clip: actualKey,
          cycle: curCycle,
          frame: curFrame <= 1.25 ? -0.001 : (curFrame - 0.25),
        };
        entity._pamSfxByPam[pamSlotKey] = st;
      } else if (st.clip !== actualKey) {
        st.clip = actualKey;
        st.cycle = curCycle;
        st.frame = curFrame <= 1.25 ? -0.001 : (curFrame - 0.25);
      } else if (st.cycle !== curCycle || curFrame + 0.5 < st.frame) {
        st.cycle = curCycle;
        st.frame = curFrame <= 2.5 ? -0.001 : (curFrame - 0.25);
      }

      const panCol = Number.isFinite(posX) ? ((posX - LAWN_X) / CELL_W) : 4.0;
      // Zombie vfunc_120/202 (sub_c50114, SoundOnIdle) and vfunc_123/201 (sub_c50500, SoundOnWalk): posted when the
      // zombie starts idling / walking and then once for every full cycle of that animation (onIdleAnimationCycle).
      if (cycleSfx) {
        let due = st.sfxClip !== actualKey;
        if (due) {
          st.sfxFrames = 0;
        } else {
          const step = curFrame - st.sfxAt;
          st.sfxFrames += step >= 0 ? step : (isLoop ? step + fCnt : 0);
          due = st.sfxFrames >= fCnt;
          if (due) st.sfxFrames -= fCnt;
        }
        st.sfxClip = actualKey;
        st.sfxAt = curFrame;
        const low = String(actualKey).toLowerCase();
        const snd = low.startsWith("idle") ? entity.soundOnIdle : (low.startsWith("walk") ? entity.soundOnWalk : "");
        if (due && snd) this._playSfx(snd, panCol);
      }

      // Remember the window that was scanned (not curFrame), or an event just ahead of curFrame plays again next draw
      const prevF = st.frame;
      const upTo = curFrame + 0.05;
      if (upTo <= prevF) return;
      for (let i = 0; i < (cMeta.events || []).length; i++) {
        const ev = cMeta.events[i];
        if (!Array.isArray(ev) || !nativePamSampleCommandAllowed(entity,ev[2]) || !ev[3]) continue;
        const evF = Number(ev[0] || 0);
        if (evF > prevF && evF <= upTo) {
          this._playSfx(String(ev[3]), panCol);
        }
      }
      st.frame = upTo;
    },

    _drawPamRig(ctx, pam, clipName, elapsedSec, posX, posY, scaleMul, alphaMul, tagFilterFn, scaleXMul = 1.0, customAnchor = null, rotRad = 0, overrideTint = null, _blendEntity = null, squashY = 1.0) {
      if (!pam || !pam.images || !pam.images.length) return false;
      // Never step PlaySample on anonymous per-frame option-bag literals ({ _isOneShotSplat: true }, { _isProjectileClip: true }, etc.)
      // UNLESS the persistent entity explicitly opted in with _stepPamSfx === true!
      if (
        ctx === this.ctx &&
        this.mode === "battle" &&
        this.battlePhase === "playing" &&
        !this.paused &&
        _blendEntity &&
        typeof _blendEntity === "object" &&
        (
          _blendEntity._stepPamSfx === true ||
          (
            !_blendEntity._forceLoopClip &&
            !_blendEntity._isOneShotSplat &&
            !_blendEntity._isProjectileClip &&
            !_blendEntity._noRigBlend
          )
        )
      ) {
        this._h5_stepPamPlaySampleEvents(_blendEntity, pam, clipName, elapsedSec, posX);
      }
      // Rolling barrel (ZombiePirateBarrel): its slats are identical images handed over between layers, so 60 fps blending pairs
      // two different slats at frames 53, 107, 161, 209, 251, 263 and 358 and flashes one mid-barrel. Draw the authored 30 fps
      // frames as they are; window.BARREL_SMOOTH = true turns the blending back on.
      if (_blendEntity && typeof _blendEntity === "object" && _blendEntity.isStandaloneBarrel && !window.BARREL_SMOOTH) {
        const barrelClip = this._h5_resolvePamClipWithFallback(pam, clipName);
        const barrelFps = (barrelClip && barrelClip.fps) || pam.fps || 30;
        elapsedSec = (Math.floor(Math.max(0, elapsedSec) * barrelFps + 1e-6) + 0.002) / barrelFps;
      }
      const rigApi = window.SolsticeAnimRig;
      let targetPoses = this._h5_evalPamClipPoses60(pam, clipName, elapsedSec, tagFilterFn, _blendEntity);
      if (!targetPoses || (!targetPoses.length && !targetPoses.nativeRoots)) return false;

      const canTrackRigBlend = Boolean(
        ctx === this.ctx &&
        rigApi &&
        typeof rigApi._resolveBlendState === "function" &&
        _blendEntity &&
        typeof _blendEntity === "object"
      );
      // Sexy::PopAnim::UpdateF (0x7491d0): the presentation keeps updating after the board freezes.
      // A distinct render serial separates repeated paused/outro frames from same-frame vine/layer passes.
      const blendClockNow = getBoardRigClock(this);
      const blendState = canTrackRigBlend
        ? rigApi._resolveBlendState(_blendEntity, pam, clipName, elapsedSec, blendClockNow, this._renderFrameSerial)
        : null;
      let matchedFrom = null;
      let blendW = 1.0;
      let sourceRoots = null;
      if (blendState && blendState.weight < (targetPoses.nativeRoots ? 1 : 0.999)) {
        // Sexy::PopAnim::PlayBlend (0x15454e4): use the exact frozen last-rendered pose snapshot
        // directly (falls back to evaluating fromClip only if no prior frame was rendered).
        const fromPoses = (Array.isArray(blendState.blendSrcPoses) && (blendState.blendSrcPoses.length > 0 || blendState.blendSrcPoses.nativeRoots))
          ? blendState.blendSrcPoses
          : (blendState.fromClip
            ? this._h5_evalPamClipPoses60(
                pam,
                blendState.fromClip,
                blendState.fromElapsed,
                tagFilterFn,
                _blendEntity,
                { forceLoop: blendState.fromPlayLoop, forceOneShot: blendState.fromPlayOneShot }
              )
            : null);
        if (targetPoses.nativeRoots) {
          sourceRoots = fromPoses?.nativeRoots;
          blendW = blendState.weight;
        } else if (fromPoses && fromPoses.length > 0) {
          matchedFrom = this._h5_matchCallList1To1(pam, targetPoses, fromPoses, false);
          blendW = blendState.weight;
        }
      }
      const shouldCommitPoses = Boolean(
        canTrackRigBlend &&
        typeof rigApi._commitRenderedPoses === "function" &&
        !_blendEntity._forceAdditivePass &&
        !_blendEntity._isOneShotSplat &&
        !_blendEntity._forceLoopClip &&
        !_blendEntity._noRigBlend &&
        alphaMul > 0.05
      );
      const committedPoses = shouldCommitPoses ? [] : null;
      const nativePoses=applyNativeRootBlend(pam,targetPoses,sourceRoots,blendW);
      if(nativePoses){
        targetPoses=nativePoses;
        if(committedPoses)committedPoses.nativeRoots=nativePoses.nativeRoots;
      }

      const spinPivotOverride = (
        Math.abs(rotRad || 0) > 0.002 &&
        _blendEntity &&
        Array.isArray(_blendEntity._spinPivotPam) &&
        _blendEntity._spinPivotPam.length >= 2 &&
        Number.isFinite(Number(_blendEntity._spinPivotPam[0])) &&
        Number.isFinite(Number(_blendEntity._spinPivotPam[1]))
      )
        ? _blendEntity._spinPivotPam
        : null;
      const resolvedAnc = spinPivotOverride || this._h5_resolvePamAnchor(pam, customAnchor);
      const ancX = resolvedAnc[0];
      const ancY = resolvedAnc[1];
      // squashY scales the height only, about the anchor; the parts are placed with setTransform, so an outer ctx.scale is lost
      // Native sprout scale begins exactly at zero, unlike the generic
      // unspecified-scale fallback below. Render no geometry for that tick.
      if(scaleMul===0&&_blendEntity?._nativeSproutScalingEndTime!=null)return true;
      const syFull = PAM_SCALE * (scaleMul || 1.0);
      const sx = syFull * (scaleXMul || 1.0);
      const sy = syFull * squashY;
      const pivotX = posX + (this._renderOffsetX || 0);
      const pivotY = posY;
      if (!Number.isFinite(pivotX) || !Number.isFinite(pivotY)) return false;
      const hasRot = Math.abs(rotRad || 0) > 0.002;
      const cosR = hasRot ? Math.cos(rotRad) : 1.0;
      const sinR = hasRot ? Math.sin(rotRad) : 0.0;
      const scratch = this._pamInterpScratch;

      let drewAny = false;
      ctx.save();
      for (let i = 0; i < targetPoses.length; i++) {
        const pCall = targetPoses[i];
        const im = pam.images[pCall[0]];
        if (this._h5_isDummyPamImage(im)) continue;
        const atlasImg = this._getImg(`/api/atlas/${im.atlas}.png`);
        if (!atlasImg) continue;
        const natW = Number(atlasImg.naturalWidth ?? atlasImg.width ?? 0);
        const natH = Number(atlasImg.naturalHeight ?? atlasImg.height ?? 0);
        if (natW <= 1 && natH <= 1) continue;

        let m0 = pCall[1], m1 = pCall[2], m2 = pCall[3], m3 = pCall[4], m4 = pCall[5], m5 = pCall[6];
        let aBase = pCall[7];

        // Sexy::PopAnim::Draw (0x1545b70..0x1545c00): unmatched replacement layers render at full pCall[7] alpha immediately
        if (matchedFrom) {
          const fc = matchedFrom[i];
          if (fc) {
            const omegaHint = Math.abs(pCall[12] || 0) >= Math.abs(fc[12] || 0) ? (pCall[12] || 0) : (fc[12] || 0);
            if (this._h5_interpPamMatrix2D(fc[1], fc[2], fc[3], fc[4], fc[5], fc[6], fc[7], m0, m1, m2, m3, m4, m5, aBase, blendW, im, null, false, omegaHint, scratch)) {
              m0 = scratch[0];
              m1 = scratch[1];
              m2 = scratch[2];
              m3 = scratch[3];
              m4 = scratch[4];
              m5 = scratch[5];
              aBase = scratch[6];
            }
          }
        }

        if (committedPoses) {
          committedPoses.push([
            pCall[0], m0, m1, m2, m3, m4, m5, aBase,
            pCall[8], pCall[9], pCall[10], pCall[11], pCall[12] || 0,
          ]);
        }

        const partAlpha = aBase * alphaMul;
        if (partAlpha <= 0.001) continue;

        const la = sx * m0;
        const lb = sy * m1;
        const lc = sx * m2;
        const ld = sy * m3;
        const lx = sx * (m4 - ancX);
        const ly = sy * (m5 - ancY);

        ctx.globalCompositeOperation = (pCall[9] || (_blendEntity && _blendEntity._forceAdditivePass)) ? "lighter" : "source-over";
        if (hasRot) {
          ctx.setTransform(
            cosR * la - sinR * lb,
            sinR * la + cosR * lb,
            cosR * lc - sinR * ld,
            sinR * lc + cosR * ld,
            cosR * lx - sinR * ly + pivotX,
            sinR * lx + cosR * ly + pivotY
          );
        } else {
          ctx.setTransform(la, lb, lc, ld, lx + pivotX, ly + pivotY);
        }
        ctx.globalAlpha = partAlpha;
        const layerTint = pCall[11];
        const tintHex = (overrideTint && layerTint && rigApi && typeof rigApi.combineTintColors === "function")
          ? rigApi.combineTintColors(overrideTint, layerTint)
          : (overrideTint || layerTint);
        const srcX = im.sx ?? im.ax;
        const srcY = im.sy ?? im.ay;
        const srcW = im.sw ?? im.aw;
        const srcH = im.sh ?? im.ah;
        if (tintHex && rigApi) {
          const tintedCv = rigApi.getTintedSubSprite(atlasImg, srcX, srcY, srcW, srcH, tintHex);
          if (tintedCv) {
            ctx.drawImage(tintedCv, 0, 0, im.aw, im.ah);
          } else {
            ctx.drawImage(atlasImg, srcX, srcY, srcW, srcH, 0, 0, im.aw, im.ah);
          }
        } else {
          ctx.drawImage(atlasImg, srcX, srcY, srcW, srcH, 0, 0, im.aw, im.ah);
        }
        drewAny = true;
      }
      ctx.restore();
      if (committedPoses && (committedPoses.length > 0 || committedPoses.nativeRoots)) {
        rigApi._commitRenderedPoses(_blendEntity, pam, committedPoses, blendClockNow, this._renderFrameSerial);
      }
      return drewAny;
    },

    _selectPlantClipAndTime(p) {
      const pam = this._getPam("plant", p.id);
      if (!pam || !pam.clips) return { pam: null, clip: "idle", t: 0 };
      if (p) {
        p.isAiming = (this.aimingArtilleryPlant === p);
        p.selected = (this.swappingEscapeRoot === p);
      }
      if (window.SolsticeAnimRig) {
        const sel = window.SolsticeAnimRig.selectPlantClipAndTime(this, p, pam);
        return { pam, clip: sel.clip, t: sel.t };
      }
      return { pam, clip: "idle", t: this.animTime + (p.animOffset || 0) };
    },

    _h5_wrapPortraitFilterForPam(pam, baseFilter) {
      const pamTag = String((pam && (pam.popAnim || pam.id)) || "").toUpperCase();
      if (pamTag.includes("SHEEPFORCE")) {
        // Exclude 3480-unit lane-wide drifting sheep beam sprites (chainIdx=1, spriteIdx=-1) from card portraits so the 135x193 Sheep Amulet stone fills the card cleanly
        return (chainIdx, spriteIdx) => {
          if (spriteIdx < 0 && Array.isArray(pam.chains) && Array.isArray(pam.chains[chainIdx]) && pam.chains[chainIdx].length === 0) {
            return false;
          }
          return baseFilter ? baseFilter(chainIdx, spriteIdx) : true;
        };
      }
      if (pamTag.includes("MODERN_PORTAL")) {
        // Exclude 346x492 faint outer ambient glow (chainIdx=0 root halo & light_beam_blue/lightbeam_main sprites 21,22) from 84x84 card thumbnails so the 110x250 world rift fills the card
        return (chainIdx, spriteIdx) => {
          if (spriteIdx < 0 || spriteIdx === 21 || spriteIdx === 22) return false;
          return baseFilter ? baseFilter(chainIdx, spriteIdx) : true;
        };
      }
      return baseFilter;
    },

    _getPamPlantVisualBounds(pam, cacheKey, filterFn, clipName = "idle", offStage = false) {
      if (!pam || !pam.images) return null;
      if (!this._pamBoundsCache) this._pamBoundsCache = new Map();
      if (this._pamBoundsCache.has(cacheKey)) return this._pamBoundsCache.get(cacheKey);
      const clip = this._h5_resolvePamClipWithFallback(pam, clipName || "idle");
      const nF = this._h5_resolvePamClipFrameCount(clip);
      if (!clip || nF <= 0) return null;

      const resolvedAnc = this._h5_resolvePamAnchor(pam, null);
      const ancX = resolvedAnc[0];
      const ancY = resolvedAnc[1];
      const chains = Array.isArray(pam.chains) ? pam.chains : [];
      const layers = Array.isArray(pam.layers) ? pam.layers : [];
      const sprites = Array.isArray(pam.sprites) ? pam.sprites : [];
      const chainNamesObj = pam.chainNames && typeof pam.chainNames === "object" ? pam.chainNames : null;

      // Pass 1: temporal profile across clip frames to detect pulsing/fading idle auras (e.g. Caulipower 117x117 rings)
      // and sparse transient burst FX (e.g. Electric Blueberry unlabeled spark arcs active < 32% of frames).
      const imgStats = new Map();
      const stride = nF > 90 ? 2 : 1;
      let totalSampledFrames = 0;
      for (let fi = 0; fi < nF; fi += stride) {
        totalSampledFrames++;
        const fCalls = this._h5_resolvePamClipFrameCalls(pam, clip, fi) || [];
        const perFrameCounts = new Map();
        for (let ci = 0; ci < fCalls.length; ci++) {
          const fc = fCalls[ci];
          if (fc[7] <= 0.04) continue;
          const chI = fc[8];
          const spI = fc.length > 10 ? fc[10] : -1;
          if (filterFn && !filterFn(chI, spI)) continue;
          const imIdx = fc[0];
          const prevCnt = perFrameCounts.get(imIdx) || 0;
          perFrameCounts.set(imIdx, prevCnt + 1);
          let st = imgStats.get(imIdx);
          if (!st) {
            st = { frames: 0, maxInst: 0, minA: 1.0, maxA: 0.0, baseAng: null, maxRotDelta: 0.0 };
            imgStats.set(imIdx, st);
          }
          if (prevCnt === 0) {
            st.frames++;
            const angNow = Math.atan2(fc[2], fc[1]);
            if (st.baseAng === null) {
              st.baseAng = angNow;
            } else {
              let dAng = Math.abs(angNow - st.baseAng);
              if (dAng > Math.PI) dAng = Math.PI * 2.0 - dAng;
              if (dAng > st.maxRotDelta) st.maxRotDelta = dAng;
            }
          }
          if (fc[7] < st.minA) st.minA = fc[7];
          if (fc[7] > st.maxA) st.maxA = fc[7];
        }
        for (const [imIdx, cnt] of perFrameCounts.entries()) {
          const st = imgStats.get(imIdx);
          if (st && cnt > st.maxInst) st.maxInst = cnt;
        }
      }

      const sampleIndices = [0, Math.floor(nF * 0.25), Math.floor(nF * 0.5), Math.floor(nF * 0.75)];
      let minX = Infinity, maxX = -Infinity, minY = Infinity, maxY = -Infinity;
      let coreMinX = Infinity, coreMaxX = -Infinity, coreMinY = Infinity, coreMaxY = -Infinity;
      let persistMinX = Infinity, persistMaxX = -Infinity, persistMinY = Infinity, persistMaxY = -Infinity;
      const candidateBoxes = [];

      const fxTokenIm = /(?:^|_)(?:FLAMES?|FIRE(?:BALLS?)?|GLOW|AURA|PARTICLES?|SPARKS?|SMOKE|CLOUDS?|ARCS?|LIGHTNING|BOLTS?|SHOCK|ZAP|RAYS?|DROPSHADOW|PLANT_SHADOW)\d*(?:_|$)/;
      const fxTokenCh = /(?:^|_|\s)(?:FLAMES?|FIRE(?:BALLS?)?|GLOW|AURA|PARTICLES?|SPARKS?|SMOKE|CLOUDS?|ARCS?|EMPEACH_ARC|LIGHTNING|BOLTS?|SHOCK|ZAP|RAYS?|DROPSHADOW|PLANT_SHADOW)\d*(?:_|\s|$)/;

      let hasMainStageCluster = false;
      for (let s = 0; s < sampleIndices.length && !hasMainStageCluster; s++) {
        const probeCalls = this._h5_resolvePamClipFrameCalls(pam, clip, sampleIndices[s]) || [];
        for (let pi = 0; pi < probeCalls.length; pi++) {
          const pc = probeCalls[pi];
          if (!pc || pc[7] <= 0.05) continue;
          const pCh = pc[8];
          const pSp = pc.length > 10 ? pc[10] : -1;
          if (filterFn && !filterFn(pCh, pSp)) continue;
          const pim = pam.images[pc[0]];
          if (this._h5_isDummyPamImage(pim)) continue;
          if (pc[6] >= -260 && pc[6] <= 520) {
            hasMainStageCluster = true;
            break;
          }
        }
      }

      for (let s = 0; s < sampleIndices.length; s++) {
        const calls = this._h5_resolvePamClipFrameCalls(pam, clip, sampleIndices[s]) || [];
        for (let i = 0; i < calls.length; i++) {
          const c = calls[i];
          if (c[7] <= 0.05) continue;
          const chainIdx = c[8];
          const spriteIdx = c.length > 10 ? c[10] : -1;
          if (filterFn && !filterFn(chainIdx, spriteIdx, c[0], c)) {
            continue;
          }
          const imIdx = c[0];
          const im = pam.images[imIdx];
          if (this._h5_isDummyPamImage(im)) continue;
          const a = c[1], b = c[2], cc = c[3], d = c[4];
          const rawMidY = c[6] + (b * im.aw + d * im.ah) * 0.5;
          if (!offStage && hasMainStageCluster && (rawMidY > 650 || rawMidY < -650 || Math.abs(c[5]) > 1400)) {
            continue;
          }
          const tx = c[5] - ancX;
          const ty = c[6] - ancY;
          const w = im.aw;
          const h = im.ah;
          const pts = [
            [tx, ty],
            [a * w + tx, b * w + ty],
            [cc * h + tx, d * h + ty],
            [a * w + cc * h + tx, b * w + d * h + ty],
          ];
          const imTag = String(im.id || im.name || "").toUpperCase();
          const tagParts = [];
          if (chainIdx >= 0 && Array.isArray(chains[chainIdx])) {
            const chArr = chains[chainIdx];
            for (let ci = 0; ci < chArr.length; ci++) {
              const el = chArr[ci];
              if (typeof el === "number") {
                if (el >= 0 && el < layers.length && layers[el]) tagParts.push(String(layers[el]));
                if (el >= 0 && el < sprites.length && sprites[el] && sprites[el].name) {
                  tagParts.push(String(sprites[el].name));
                }
              } else if (typeof el === "string" && el) {
                tagParts.push(el);
              }
            }
          }
          if (chainNamesObj && chainIdx >= 0) {
            const cnList = Array.isArray(chainNamesObj) ? chainNamesObj[chainIdx] : chainNamesObj[String(chainIdx)];
            if (Array.isArray(cnList)) {
              for (let ni = 0; ni < cnList.length; ni++) {
                if (cnList[ni]) tagParts.push(String(cnList[ni]));
              }
            }
          }
          if (spriteIdx >= 0 && spriteIdx < sprites.length && sprites[spriteIdx] && sprites[spriteIdx].name) {
            tagParts.push(String(sprites[spriteIdx].name));
          }
          const chTag = tagParts.join(" ").toUpperCase();
          const st = imgStats.get(imIdx);
          const occFrac = st && totalSampledFrames > 0 ? (st.frames / totalSampledFrames) : 1.0;
          const isPulsingAura = Boolean(
            st &&
            st.minA <= 0.22 &&
            (st.maxA - st.minA) >= 0.35 &&
            (w >= 42 || h >= 42 || st.maxInst >= 2)
          );
          const isTranslucentHalo = Boolean(st && st.maxA <= 0.55 && occFrac < 0.75);
          // Persistent <=0.52-alpha radial sunbeams / aura / fuse glow halos (Solar Tomato 8x rays & Bombegranate 2x 42x57 0.49-alpha fuse halo)
          const isPersistentRayOrHalo = Boolean(st && st.maxA <= 0.52 && (st.maxInst >= 2 || w >= 36 || h >= 36));
          const isSpinningSpark = Boolean(st && st.maxRotDelta >= 1.15 && w <= 34 && h <= 34);
          // A sprite that never gets above ~1/3 opacity is haze, not silhouette, even when it loops every frame
          // (Stallia idle keeps a 0.05..0.29 "chilibean_stun_cloud" up to y=-208 that shrank the chooser preview to 0.68)
          const isFaintHaze = Boolean(st && st.maxA <= 0.35);
          const isSemanticFx = (c[9] === 1)
            || imTag.includes("IMAGE_EFFECTS_")
            || fxTokenIm.test(imTag)
            || fxTokenCh.test(chTag)
            || isPulsingAura
            || isTranslucentHalo
            || isPersistentRayOrHalo
            || isFaintHaze;

          let bx0 = Infinity, bx1 = -Infinity, by0 = Infinity, by1 = -Infinity;
          for (let pk = 0; pk < 4; pk++) {
            const px = pts[pk][0];
            const py = pts[pk][1];
            if (px < minX) minX = px;
            if (px > maxX) maxX = px;
            if (py < minY) minY = py;
            if (py > maxY) maxY = py;
            if (px < bx0) bx0 = px;
            if (px > bx1) bx1 = px;
            if (py < by0) by0 = py;
            if (py > by1) by1 = py;
          }
          if (!isSemanticFx) {
            candidateBoxes.push({ bx0, bx1, by0, by1, occFrac, isSpinningSpark });
            if (occFrac >= 0.55 && !isSpinningSpark) {
              if (bx0 < persistMinX) persistMinX = bx0;
              if (bx1 > persistMaxX) persistMaxX = bx1;
              if (by0 < persistMinY) persistMinY = by0;
              if (by1 > persistMaxY) persistMaxY = by1;
            }
          }
        }
      }

      const hasPersistBody = isFinite(persistMinX) && isFinite(persistMinY) && (persistMaxX - persistMinX) >= 18 && (persistMaxY - persistMinY) >= 18;
      for (let bi = 0; bi < candidateBoxes.length; bi++) {
        const cb = candidateBoxes[bi];
        // Exclude sparse transient burst sprites (< 32% frame occupancy) or exterior spinning fuse sparks (Bombegranate img[0]) protruding beyond core body
        if (
          hasPersistBody &&
          ((cb.occFrac < 0.32 &&
            (cb.bx0 < persistMinX - 6 || cb.bx1 > persistMaxX + 6 || cb.by0 < persistMinY - 6 || cb.by1 > persistMaxY + 6)) ||
           (cb.isSpinningSpark &&
            (cb.bx0 < persistMinX - 12 || cb.bx1 > persistMaxX + 12 || cb.by0 < persistMinY - 12 || cb.by1 > persistMaxY + 12)))
        ) {
          continue;
        }
        if (cb.bx0 < coreMinX) coreMinX = cb.bx0;
        if (cb.bx1 > coreMaxX) coreMaxX = cb.bx1;
        if (cb.by0 < coreMinY) coreMinY = cb.by0;
        if (cb.by1 > coreMaxY) coreMaxY = cb.by1;
      }

      if (!isFinite(minX) || !isFinite(minY)) return null;
      const coreSpanX = coreMaxX - coreMinX;
      const coreSpanY = coreMaxY - coreMinY;
      const useCore = isFinite(coreMinX) && isFinite(coreMinY) && coreSpanX >= 20 && coreSpanY >= 20;
      const picked = useCore
        ? { minX: coreMinX, maxX: coreMaxX, minY: coreMinY, maxY: coreMaxY }
        : { minX, maxX, minY, maxY };
      const bounds = {
        minX: picked.minX,
        maxX: picked.maxX,
        minY: picked.minY,
        maxY: picked.maxY,
        fullMinX: minX,
        fullMaxX: maxX,
        fullMinY: minY,
        fullMaxY: maxY,
      };
      this._pamBoundsCache.set(cacheKey, bounds);
      return bounds;
    },

    _drawPreResizedPlantPreview(ctx, boxRect, plantCat, costumeTag, bufferCanvas, padX = 10, padY = 8) {
      if (!plantCat) return false;
      const pam = this._getPam("plant", plantCat.id);
      if (!this._isPamAtlasReady(pam)) {
        return false;
      }

      const rigApi = window.SolsticeAnimRig;
      const baseHp = Number(plantCat.hp || 1);
      const filterFn = rigApi
        ? rigApi.buildPlantLayerFilter(
          {
            id: plantCat.id,
            animRigClass: plantCat.animRigClass,
            hp: baseHp,
            maxHp: baseHp,
            heads: 1,
            costumeTag: costumeTag || 0,
          },
          pam
        )
        : null;

      const baseFilterFn = rigApi
        ? rigApi.buildPlantLayerFilter(
          {
            id: plantCat.id,
            animRigClass: plantCat.animRigClass,
            hp: baseHp,
            maxHp: baseHp,
            heads: 1,
            costumeTag: 0,
          },
          pam
        )
        : null;

      const previewClip = (rigApi && typeof rigApi.resolvePreviewIdleClip === "function")
        ? rigApi.resolvePreviewIdleClip(plantCat, pam)
        : "idle";
      // PVZ2UIGameObjectCard::sub_90cb5c (0x90cc70): size plant portrait from core body bounds + SeedChooserBigScale
      const portraitBaseFilterFn = this._h5_wrapPortraitFilterForPam(pam, baseFilterFn);
      const baseCacheKey = `${String(plantCat.id).toLowerCase()}:base_v280:${previewClip}`;
      const bnd = this._getPamPlantVisualBounds(pam, baseCacheKey, portraitBaseFilterFn, previewClip);
      const baseMul = clamp((Number(plantCat.chooserScale) || 1.25) * 0.78, 0.58, 1.16);
      let finalMul = baseMul;
      let localPivotX = boxRect.w * 0.5;
      let localPivotY = boxRect.h * 0.855;

      if (bnd) {
        const visMinX = bnd.minX;
        const visMaxX = bnd.maxX;
        const visMinY = bnd.minY;
        const visMaxY = bnd.maxY;
        const rawW = Math.max(18, visMaxX - visMinX) * PAM_SCALE * baseMul;
        const rawH = Math.max(18, visMaxY - visMinY) * PAM_SCALE * baseMul;
        const isBigBox = boxRect.h >= 110;
        const topHeadroom = isBigBox ? Math.round(boxRect.h * 0.16) : 0;
        const topPad = isBigBox ? 2 : Math.max(padY, Math.round(boxRect.h * 0.08));
        const botPad = isBigBox ? Math.max(4, Math.round(boxRect.h * 0.05)) : topPad;
        const effPadX = isBigBox ? Math.min(padX, 6) : padX;
        const maxW = Math.max(24, boxRect.w - effPadX * 2);
        const maxSolidH = Math.max(24, boxRect.h + topHeadroom - topPad - botPad);
        const grounded = bnd.maxY >= -28 && bnd.maxY <= 42;
        const maxFootY = boxRect.h - botPad;
        const footAnchorY = Math.min(maxFootY, boxRect.h * 0.855);
        const footTopSpan = Math.max(20, footAnchorY - topPad);
        const footSpan = Math.max(18, (clamp(Math.max(0, visMaxY), 0, 32) - visMinY) * PAM_SCALE * baseMul);
        const fit = grounded
          ? Math.min(1.0, maxW / rawW, maxSolidH / rawH, footTopSpan / footSpan)
          : Math.min(1.0, maxW / rawW, maxSolidH / rawH);
        finalMul = baseMul * fit;
        const effS = PAM_SCALE * finalMul;
        localPivotX = boxRect.w * 0.5 - ((bnd.minX + bnd.maxX) * 0.5) * effS;
        localPivotY = grounded
          ? (footAnchorY - clamp(bnd.maxY, -8, 32) * effS)
          : (boxRect.h * 0.54 - ((visMinY + visMaxY) * 0.5) * effS);
        const minAllowedY = topPad - visMinY * effS;
        const maxAllowedY = boxRect.h - botPad - visMaxY * effS;
        if (minAllowedY <= maxAllowedY) {
          localPivotY = clamp(localPivotY, minAllowedY, maxAllowedY);
        }
      }

      const allowTop = boxRect.h >= 110;
      const topExtra = allowTop ? Math.max(140, Math.round(boxRect.h * 0.95)) : 0;
      const sideExtra = allowTop ? 36 : 0;
      const targetW = Math.round((boxRect.w + sideExtra * 2) * 2);
      const targetH = Math.round((boxRect.h + topExtra) * 2);
      const cv = bufferCanvas || this._chooserPreviewCanvas;
      if (cv.width !== targetW || cv.height !== targetH) {
        cv.width = targetW;
        cv.height = targetH;
      }
      const octx = cv.getContext("2d");
      octx.setTransform(1, 0, 0, 1, 0, 0);
      octx.clearRect(0, 0, targetW, targetH);

      const prevOffX = this._renderOffsetX;
      this._renderOffsetX = 0;
      const portraitDrawFilterFn = this._h5_wrapPortraitFilterForPam(pam, filterFn);
      const drew = this._drawPamRig(
        octx,
        pam,
        previewClip,
        this.animTime,
        (localPivotX + sideExtra) * 2,
        (localPivotY + topExtra) * 2,
        finalMul * 2,
        1.0,
        portraitDrawFilterFn,
        1.0,
        null,
        0,
        null,
        { _forceLoopClip: true }
      );
      this._renderOffsetX = prevOffX;

      if (drew) {
        ctx.drawImage(
          cv,
          0,
          0,
          targetW,
          targetH,
          boxRect.x - sideExtra,
          boxRect.y - topExtra,
          boxRect.w + sideExtra * 2,
          boxRect.h + topExtra
        );
      }
      return drew;
    },

    // TideModule::sub_80b2a4 (0x80b2a4) builds the sea from three looping PAMs on render layers 150100..150103, over the
    // stage backdrop and under every board entity. Board units, N = flooded columns, LawnRect {200,160,576,380},
    // statics 0x2571780/50/60: TIDE_LINE "idle" at (-82 + (9-N)*64 + 232, 85 + 160); WATER_UNDERLAYER "water" at
    // (250 + 576 - 64N, 276), the sea itself with a feathered edge ~30 BU ahead of the first wet column; and
    // WAVE_UPPERLAYER "water" at (330 + 576 - 64N, 276), the foam band and glints on that edge. BeachStage then redraws
    // its rocks and boardwalk on layer 151000 (0x12b3bb8) so the sea passes under them.
    // TideModule::vfunc_18 (0x80a524) -> sub_80a9dc: start from StartingWaveLocation, apply every TidalChange wave in
    // order (absolute = amount, relative = += amount) and keep the maximum; TIDE_LINE and the HighTideSign mark that
    // high-water line while the sea itself starts at StartingWaveLocation
    _h5_tideHighWaterN(currentN) {
      const st = this.state || {};
      let n = (this.mode === "battle" && typeof st.tideStartingWaveLocation === "number")
        ? clamp(Number(st.tideStartingWaveLocation), 0, COLS)
        : currentN;
      let high = n;
      const waves = Array.isArray(st.waves) ? st.waves : [];
      for (let wi = 0; wi < waves.length; wi++) {
        const acts = waves[wi] && Array.isArray(waves[wi].actions) ? waves[wi].actions : [];
        for (let ai = 0; ai < acts.length; ai++) {
          const a = acts[ai];
          if (!a || (a.kind !== "tidal_change" && a.objclass !== "TidalChangeWaveActionProps")) continue;
          const tc = (a.fields && a.fields.TidalChange) || (a.objdata && a.objdata.TidalChange) || {};
          const amt = Number(a.amount ?? tc.ChangeAmount ?? 0) || 0;
          // TidalChangeDescription.ChangeType ctor default is relative (enum TidalChangeType: absolute 0, relative 1)
          const relative = String(a.changeType || tc.ChangeType || "relative").toLowerCase() !== "absolute";
          n = clamp(relative ? n + amt : amt, 0, COLS);
          if (n > high) high = n;
        }
      }
      return high;
    },

    _h5_drawTideWater(ctx) {
      const targetN = COLS - clamp(Number(this.tideCol), 0, COLS);
      const now = Number(this.animTime) || 0;
      // The sea is drawn at the board's own tide level, which TideRuntime moves over 4.0 s with 2u - u^2
      // (sub_80cbb8 @ 0x80cbb8), so the water picture, the wading zombies and the drowned plants stay in step
      this._tideVisN = targetN;
      this._tideVisT = now;
      const seaN = this._tideVisN;
      // Zombies start to wade where the sea actually is (see _h5_zombieTideSubmersion)
      this._tideSeaEdgeX = LAWN_X + (COLS - seaN) * CELL_W;
      // The seaweed and the HighTideSign are placed once at setup on the level's high-water line and never follow the sea
      // (sub_80b2a4 positions TIDE_LINE a single time; HighTideSign::vfunc_27 caches its rect on the first draw)
      const st = this.state || {};
      const lineN = this._h5_tideHighWaterN(targetN);

      const toSX = (bx) => LAWN_X + ((bx - 200) / 64) * CELL_W;
      const toSY = (by) => LAWN_Y + ((by - 160) / 76) * CELL_H;
      // These background rigs run at anim scale 768/1536 over 1536-art units: 1 PAM unit = 600/1536 BU. That makes the
      // seaweed span exactly the five rows (146..534) and puts the N=0 foam on the lawn's right edge, as on device
      const scaleMul = ((CELL_H / 76) * (600 / 1536)) / PAM_SCALE;
      const xMul = (CELL_W / 64) / (CELL_H / 76);
      const rigApi = window.SolsticeAnimRig;
      const drawLayer = (id, clipName, bx, by) => {
        const pam = this._getPam("popanim", id);
        if (!pam) return;
        const filt = rigApi ? rigApi.buildEffectRigLayerFilter(null, pam) : null;
        this._drawPamRig(ctx, pam, clipName, now, toSX(bx), toSY(by), scaleMul, 1.0, filt, xMul, [0, 0]);
      };
      drawLayer("POPANIM_BACKGROUNDS_WATER_TIDE_LINE", "idle", -82 + (9 - lineN) * 64 + 232, 85 + 160);
      // sub_80b2a4: WATER_UNDERLAYER (layer 150101) sits at the static (250,276) like the foam. Its feathered edge then
      // starts on the first wet column, so the shore stays pale and the TIDE_LINE seaweed underneath (150100) shows
      drawLayer("POPANIM_BACKGROUNDS_WATER_UNDERLAYER", "water", 250 + 576 - 64 * seaN, 276);
      drawLayer("POPANIM_BACKGROUNDS_WAVE_UPPERLAYER", "water", 330 + 576 - 64 * seaN, 276);

      if (this._h5_hasStageClass("BeachStageProperties")) {
        // BeachStage::sub_12b3bb8 (0x12b3bb8): drawn in 768p stage midPiece (+278.5 in 1975x768 composite) space so
        // BEACH_ROCKS (Scale(153.5), Scale(6)) and BEACH_BOARDWALK (Scale(-41), Scale(404)) sit dead-on the baked backdrop
        const zoom = (CELL_W / 64.0) / (768.0 / 600.0);
        const stageX = (bx) => STAGE_DRAW_X + (278.5 + bx * (768.0 / 600.0)) * zoom;
        const stageY = (by) => STAGE_DRAW_Y + by * (768.0 / 600.0) * zoom;
        const rocks = this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_BEACH_ROCKS.png");
        const walk = this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_BEACH_BOARDWALK.png");
        if (rocks && rocks.width > 1) ctx.drawImage(rocks, stageX(153.5), stageY(6), rocks.width * zoom, rocks.height * zoom);
        if (walk && walk.width > 1) ctx.drawImage(walk, stageX(-41), stageY(404), walk.width * zoom, walk.height * zoom);
      }

      // HighTideSign (render layer 151002), spawned when TideProperties.ShowTideMarker (default true): the blue arrow
      // post stuck at the starting tide, rect = (Scale((9-N)*64 + 232 - 54), Scale(92)) sized 0.35x the image, so its
      // point lands on the top edge of the lawn right above the seaweed
      if (st.tideShowMarker !== false) {
        const sign = this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_BEACH_WATERSIGN.png");
        if (sign && sign.width > 1) {
          const zoom = (CELL_W / 64.0) / (768.0 / 600.0);
          ctx.drawImage(sign, toSX((9 - lineN) * 64 + 232 - 54), toSY(92), sign.width * 0.35 * zoom, sign.height * 0.35 * zoom);
        }
      }
    },

    // Wading: a zombie past the sea edge is lowered by MaxTideLoweredPercent (ZombieProperties, else the board's
    // ZombieTideMaxHeightPct 0.4) of its HitRect height, eased in over MaxTideDropoffDistance (40 BU), and cut at the
    // water surface; EntityComponent_GroundEffect hangs the matching ripple (zombie / imp / gargantuar) on its feet at
    // offset (-100, -78). IgnoreWaterLine zombies (flyers, projectiles...) skip all of it.
    _h5_zombieTideSubmersion(z, isFlying) {
      if (!z || isFlying || typeof this._tideSeaEdgeX !== "number") return null;
      // RealObject::vfunc_19 (0x10b0540) only lowers an object into the tide when its vfunc_18 says it stands on the
      // ground. ZombieBeachSurfer::vfunc_18 (0xad3240) answers 0 while surfing (state 16): the surfer rides ON the water
      // on its board, at full height, it is never sunk by MaxTideLoweredPercent like a wading zombie.
      if (z.isSurfer && z._isSurfingWater && !z.droppedSurfboard) return null;
      if (
        z.mowedDown ||
        (z.airDropTimer && z.airDropTimer > 0) ||
        z.launchArc ||
        z._pteroGrabbedBy ||
        z.swingState ||
        z.parachutePhase ||
        (typeof z.zHeightBoard === "number" && z.zHeightBoard > 0.5)
      ) {
        return null;
      }
      // BoardRegionTideWater::vfunc_16 (0x80d9a8, sub_7ca638(5) @ 0x7ca69c = 3u^2 - 2u^3) + RealObject::vfunc_32 (0x10b0454) + Zombie::vfunc_31 (0xc56e18)
      const u = clamp((Number(z.x) - this._tideSeaEdgeX) / (40.0 * CELL_W / 64.0), 0, 1);
      if (u <= 0) return null;
      const depthFrac = u * u * (3.0 - 2.0 * u);
      const zc = this.zombieMap ? this.zombieMap.get(String(z.recordKey || z.id || "").toLowerCase()) : null;
      const od = (z.obb && z.obb.props && z.obb.props.objdata) || (zc && zc.obb && zc.obb.props && zc.obb.props.objdata) || {};
      if (od.IgnoreWaterLine === true) return null;
      const pctRaw = Number(od.MaxTideLoweredPercent);
      const pct = Number.isFinite(pctRaw) && pctRaw > 0 ? pctRaw : 0.4;
      // RealObject::vfunc_32 (0x10b0454): lowering = depth * MaxTideLoweredPercent (Zombie::vfunc_31) * the height of
      // the zombie's collision rect (vfunc_20). That rect is NOT multiplied by ArtScale (it already includes the
      // Shrinking Violet shrink), so a Gargantuar is not sunk a second time by its ArtScale.
      const colRect = typeof this._getZombieCollisionRectBoard === "function" ? this._getZombieCollisionRectBoard(z) : null;
      const rectH = colRect && Number(colRect.mHeight) > 0 ? Number(colRect.mHeight) : 0;
      const hBU = rectH > 0 ? rectH : (Number(od.HitRect && od.HitRect.mHeight) || 95);
      const scale = 1.0;
      const chain = Array.isArray(z.classChain) ? z.classChain : ((zc && zc.classChain) || []);
      const isGarg = Boolean(z.isGarg || (zc && zc.isGarg) || chain.includes("ZombieGargantuar"));
      const isImp = !isGarg && Boolean(z.isImp || (zc && zc.isImp) || chain.includes("ZombieImp"));
      return {
        depthFrac,
        lowerPx: depthFrac * pct * hBU * (CELL_H / 76.0) * scale,
        rippleId: isGarg ? "POPANIM_BACKGROUNDS_WATER_GARGANTUAR_RIPPLE"
          : (isImp ? "POPANIM_BACKGROUNDS_WATER_IMP_RIPPLE" : "POPANIM_BACKGROUNDS_WATER_ZOMBIE_RIPPLE"),
      };
    },

    _h5_drawZombieTideRipple(ctx, z, sub, waterY, zScale = null, zFlipX = 1) {
      const pam = sub ? this._getPam("popanim", sub.rippleId) : null;
      if (!pam || !this._isPamAtlasReady(pam)) return;
      // libPVZ2.so EntityComponent_GroundEffect offset (-100, -78) BU -> [200.0, 156.0] in 1200p PAM units across
      // WATER_ZOMBIE_RIPPLE, WATER_IMP_RIPPLE, and WATER_GARGANTUAR_RIPPLE (unbiased by trailing wake or Gargantuar club splash)
      const rippleAnchor = [200.0, 156.0];
      const rigApi = window.SolsticeAnimRig;
      const filt = rigApi ? rigApi.buildEffectRigLayerFilter(null, pam) : null;
      const scaleMul = (CELL_H / 152.0) / PAM_SCALE;
      const xMul = ((CELL_W / 64.0) / (CELL_H / 76.0)) * (zFlipX < 0 ? -1.0 : 1.0);
      const effZScale = (typeof zScale === "number" && zScale > 0) ? zScale : (z.artScale || 1.0);
      this._drawPamRig(
        ctx,
        pam,
        "ripple",
        (this.animTime || 0) + (z.animOffset || 0),
        z.x + (sub.bodyDxPx || 0),
        waterY,
        scaleMul * effZScale,
        sub.depthFrac,
        filt,
        xMul,
        rippleAnchor
      );
    },

    // A screen-wide fill in design coordinates: the view is wider than the design frame on both sides
    _fillView(ctx) {
      ctx.fillRect(-VIEWPORT_SPACE.ORIGIN_X, 0, this.canvas.width, this.canvas.height);
    },

    /* ===================== MASTER 60 FPS RENDER ===================== */
    // DarkStage 0xa0c948, vectors at 0x1bc4648 and 0x1bc4650 (z = 0).
    // 0xac46dc scales the world position separately from the local effect transform.
    _drawDarkBrazier(ctx, resource, boardX, boardY) {
      if (!this.stageInfo?.isDarkStage) return;
      const pam = this._getPam("popanim", resource);
      if (!pam?.clips?.animation) return;
      const sx = CELL_W / BOARD_SPACE.CELL_W;
      const sy = CELL_H / BOARD_SPACE.CELL_H;
      // Effect_PopAnim 0x123260c sets m_xScale and m_yScale. Focus fractions
      // default to zero (0x1231ed0), so use the PAM origin, not its visual center.
      const scale = 0.618 * sy / BOARD_SPACE.PAM_UNITS_PER_BOARD_UNIT;
      this._drawPamRig(ctx, pam, "animation", this.animTime || 0,
        LAWN_X + (boardX - BOARD_SPACE.LAWN_X) * sx,
        LAWN_Y + (boardY - BOARD_SPACE.LAWN_Y) * sy,
        scale / PAM_SCALE, 1, null, sx / sy, pam.origin, 0, null,
        { _forceLoopClip: true, _noRigBlend: true });
    },

    render() {
      this._renderFrameSerial = (this._renderFrameSerial || 0) + 1;
      if (typeof this._h2_restoreCrushCappedPlants === "function") {
        this._h2_restoreCrushCappedPlants();
      }
      const ctx = this.ctx;
      // HUD, banners and dialogs keep the 1366-wide design frame; the canvas shows more of the stage on both sides
      const W = DESIGN_WIDTH;
      const H = this.canvas.height;
      const camX = Math.round(this.cameraX || 0);
      const lk = this._h5_ensureRenderLookups();
      this._uiBtnRectsNext = [];
      let shakeX = 0;
      let shakeY = 0;
      if ((this.boardShakeTimer || 0) > 0) {
        const shAmt = (this.boardShakeMag || 4.5) * Math.min(1.0, (this.boardShakeTimer || 0) / 0.12);
        shakeX = Math.sin((this.animTime || 0) * 62.0) * shAmt;
        shakeY = Math.cos((this.animTime || 0) * 79.0) * shAmt * 0.75;
      }
      const nativeShake=nativeBoardShakeScreenOffset(this);
      if(nativeShake){shakeX=nativeShake.x;shakeY=nativeShake.y;}
      this._renderOffsetX = -camX + shakeX;

      ctx.setTransform(1, 0, 0, 1, 0, 0); // the design frame's origin (Board installViewOrigin)
      ctx.save();
      ctx.translate(-camX + shakeX, shakeY);

      // 1. Panoramic stage background composite scaled by SexyAppBase::Scale stageZoom (2377x924 @ x=-190, y=-140)
      const fallbackStageId = lk ? lk.defaultStageId : "";
      const activeStageId = this.stageId || fallbackStageId;
      let bgImg = activeStageId ? this._getImg(`/api/asset/stage/${this._stageArtId(activeStageId)}.jpg?native=1`) : null;
      if ((!bgImg || bgImg.width <= 2) && fallbackStageId && fallbackStageId !== activeStageId) {
        bgImg = this._getImg(`/api/asset/stage/${fallbackStageId}.jpg?native=1`);
      }
      const stageZoom = (CELL_W / 64.0) / (768.0 / 600.0);
      if (bgImg && bgImg.width > 2 && bgImg.height > 2) {
        const drawStageW = bgImg.width * stageZoom;
        const drawStageH = bgImg.height * stageZoom;
        ctx.drawImage(bgImg, STAGE_DRAW_X, STAGE_DRAW_Y, drawStageW, drawStageH);
      } else {
        ctx.fillStyle = "#182c1a";
        ctx.fillRect(-220, 0, W + 1120, H);
        ctx.fillStyle = "#2e261e";
        ctx.fillRect(-220, 0, LAWN_X + 220, H);
        ctx.fillStyle = "#34363a";
        ctx.fillRect(LAWN_X + COLS * CELL_W, 0, 920, H);
        for (let rr = 0; rr < ROWS; rr++) {
          for (let cc = 0; cc < COLS; cc++) {
            ctx.fillStyle = ((rr + cc) % 2 === 0) ? "#30662a" : "#295924";
            ctx.fillRect(
              LAWN_X + cc * CELL_W,
              LAWN_Y + rr * CELL_H,
              CELL_W + 0.5,
              CELL_H + 0.5
            );
          }
        }
      }

      // 1a. The engine draws these under a level's own lawn pictures (projectile shadows, layer 300002: RealObject::vfunc_14
      // 0x10b0008): rails at 199999 (sub_1085f6c 0x1085f6c), the pirate planks at 220000 (sub_abb948 from
      // GridItemPlank::vfunc_44 0x13915d8). A picture of another age's lawn laid over the board covers them.
      // Rails: GridItemRailcartPropertySheet.ImagePrefix pieces
      const { rTop, rMid, rBot, cartImg } = this._h5_getRailSprites();
      // screen pixels per pixel of the 768p art
      const artPx = CELL_W / (64.0 * 1.28);
      if (this.railMask) {
        for (let col = 0; col < COLS; col++) {
          const colMask = this.railMask[col];
          if (!colMask) continue;
          for (let rr = 0; rr < ROWS; rr++) {
            if (!colMask[rr]) continue;
            const hasAbove = rr > 0 && colMask[rr - 1];
            const hasBelow = rr < ROWS - 1 && colMask[rr + 1];
            // sub_1086740 (0x1086740): each piece at its own size from the cell's left edge; the upper end (no rail
            // above, also a lone cell) stands on the cell's bottom, the others start at its top
            // UNVERIFIED: the FRONTLAWN pieces may shift 1 px sideways (image field +0x84)
            const rx = LAWN_X + col * CELL_W;
            const ry = LAWN_Y + rr * CELL_H;
            const piece = !hasAbove ? rTop : (hasBelow ? rMid : rBot);
            if (piece && piece.width > 1) {
              const ph = piece.height * artPx;
              ctx.drawImage(piece, rx, hasAbove ? ry : ry + CELL_H - ph, piece.width * artPx, ph);
            }
          }
        }
      }
      // Pirate Seas water beside the deck and the planks over it
      drawPirateStage(this, ctx);

      if (this.mode === "battle") drawBackgroundShadows(this, ctx);

      // 1a. EightiesStage Jam top environmental border (1536p stage panorama origin [STAGE_DRAW_X + 2.0, -142.5])
      if (this.mode === "battle" && levelLoadsGroup(this, "Eighties_Background_Effects") && (this.activeJam || (this._jamEnvPrevJam && ((this.time || 0) - (this._jamEnvStartTime || 0)) < 1.0))) {
        const envTopPam = this._getPam("popanim", "POPANIM_BACKGROUNDS_BACKGROUND_EIGHTIES_ENVIRONMENTAL_EFFECTS_TOP");
        if (envTopPam && window.SolsticeAnimRig) {
          const jamEl = Math.max(0, (this.time || 0) - (this._jamEnvStartTime || 0));
          const isTrans = jamEl < 1.0;
          const envSpec = { eightiesJamGenre: this.activeJam || "none", prevEightiesJamGenre: isTrans ? (this._jamEnvPrevJam || "") : "" };
          const envTopFilter = window.SolsticeAnimRig.buildEffectRigLayerFilter(envSpec, envTopPam);
          // EightiesStage::sub_10f2688 (0x10f2688): 600p Board (-470.5f, -61.5f), scale = 1.0375f, origin [0, 0]
          this._drawPamRig(
            ctx,
            envTopPam,
            isTrans ? "transition" : "animation_loop",
            isTrans ? jamEl : (jamEl - 1.0),
            LAWN_X + ((-470.5 - 200.0) / 64.0) * CELL_W,
            LAWN_Y + ((-61.5 - 160.0) / 76.0) * CELL_H,
            (1.0375 * (CELL_H / 152.0)) / PAM_SCALE,
            1.0,
            envTopFilter,
            (CELL_W / 64.0) / (CELL_H / 76.0),
            [0, 0],
            0,
            null,
            { _forceLoopClip: !isTrans, _noRigBlend: true }
          );
        }
      }

      // DarkStage render key 150100, behind the actors.
      this._drawDarkBrazier(ctx, "POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_TOP", 675, -15);

      // 2. TideModule sea + BeachStage foreground, then the wave of a Low Tide ambush
      const rigApi = window.SolsticeAnimRig;
      this._tideSeaEdgeX = null;
      if (typeof this.tideCol === "number" && this.tideCol <= COLS) {
        this._h5_drawTideWater(ctx);
      }
      if (this.activeTideWave) {
        // BeachStageEventZombieSpawner::sub_12b44b8 (0x12b44b8): centered [195,195] 1536p background PAM
        // Wave_Big_870x1262 spans 1575 PAM units -> 1575 * (600/1536) = 615 BU (~579px = exact 5-row lawn height!)
        const waveBigPam = this._getPam("popanim", "POPANIM_BACKGROUNDS_WAVE_BIG");
        if (waveBigPam) {
          const wbScaleMul = (CELL_H / 152.0) / PAM_SCALE;
          const wbAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
          const waveFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, waveBigPam) : null;
          const tgtCol = clamp(Number(this.activeTideWave.targetCol ?? this.tideCol ?? 5), 0, COLS);
          const waterLeftScreenX = LAWN_X + tgtCol * CELL_W;
          const waveCenterY = LAWN_Y + ((260.0 / 76.0)) * CELL_H;
          const crashX = waterLeftScreenX + (300.0 / 64.0) * CELL_W;
          this._drawPamRig(ctx, waveBigPam, "wave_crash", this.activeTideWave.elapsed, crashX, waveCenterY, wbScaleMul, 0.96, waveFilter, wbAnisoX, [195.0, 195.0], 0, null, { _isOneShotSplat: true });
        }
      }

      // ground ambushes: the cells they come up on, and the columns of an ambush spread over several
      if (this.mode === "setup") {
        for (const cell of this.setupAmbushCells || []) {
          const ax = LAWN_X + cell.col * CELL_W;
          const ay = LAWN_Y + cell.row * CELL_H;
          ctx.save();
          ctx.fillStyle = "rgba(150, 100, 50, 0.24)";
          ctx.strokeStyle = "rgba(235, 190, 120, 0.90)";
          ctx.lineWidth = 2;
          ctx.setLineDash([6, 4]);
          ctx.fillRect(ax + 3, ay + 3, CELL_W - 6, CELL_H - 6);
          ctx.strokeRect(ax + 3, ay + 3, CELL_W - 6, CELL_H - 6);
          if (cell.count > 4) {
            ctx.fillStyle = "#fef08a";
            ctx.font = "bold 14px Consolas, monospace";
            ctx.textAlign = "right";
            ctx.textBaseline = "bottom";
            ctx.fillText(`+${cell.count - 4}`, ax + CELL_W - 6, ay + CELL_H - 6);
          }
          ctx.restore();
        }
      }
      if (this.mode === "setup" && Array.isArray(this.setupPreviewZones) && this.setupPreviewZones.length) {
        ctx.save();
        ctx.setLineDash([6, 4]);
        ctx.lineWidth = 1.6;
        ctx.font = "bold 11px Consolas, monospace";
        ctx.textBaseline = "middle";
        for (let zi = 0; zi < this.setupPreviewZones.length; zi++) {
          const zn = this.setupPreviewZones[zi];
          if (!zn || !(zn.always || this.showGrid)) continue;
          const zx = LAWN_X + zn.colStart * CELL_W + 2;
          const zw = (zn.colEnd - zn.colStart + 1) * CELL_W - 4;
          const rowSpans = Array.isArray(zn.rows) && zn.rows.length
            ? zn.rows.map((r) => [r, r])
            : [[0, ROWS - 1]];
          ctx.fillStyle = zn.fill || "rgba(56, 189, 248, 0.10)";
          ctx.strokeStyle = zn.color || "#38bdf8";
          for (let si = 0; si < rowSpans.length; si++) {
            const r0 = rowSpans[si][0];
            const r1 = rowSpans[si][1];
            const zy = LAWN_Y + r0 * CELL_H + 2;
            const zh = (r1 - r0 + 1) * CELL_H - 4;
            ctx.fillRect(zx, zy, zw, zh);
            ctx.strokeRect(zx, zy, zw, zh);
          }
          const firstR = rowSpans[0][0];
          const tagY = LAWN_Y + firstR * CELL_H + 12 + (zi % 3) * 18;
          const tw = Math.ceil(ctx.measureText(zn.label).width) + 10;
          const tx = clamp(zx + 4, LAWN_X + 4, LAWN_X + COLS * CELL_W - tw - 4);
          ctx.setLineDash([]);
          ctx.fillStyle = "rgba(15, 18, 24, 0.86)";
          ctx.fillRect(tx, tagY - 8, tw, 16);
          ctx.strokeRect(tx, tagY - 8, tw, 16);
          ctx.fillStyle = "#f8fafc";
          ctx.textAlign = "left";
          ctx.fillText(zn.label, tx + 5, tagY + 0.5);
          ctx.setLineDash([6, 4]);
        }
        ctx.restore();
      }

      // 3. Setup mode 9x5 grid & spawn cell highlights
      if (this.mode === "setup" && this.showGrid) {
        ctx.strokeStyle = "rgba(255, 255, 255, 0.20)";
        ctx.lineWidth = 1;
        for (let c = 0; c <= COLS; c++) {
          const gx = LAWN_X + c * CELL_W + 0.5;
          ctx.beginPath(); ctx.moveTo(gx, LAWN_Y); ctx.lineTo(gx, LAWN_Y + ROWS * CELL_H); ctx.stroke();
        }
        for (let r = 0; r <= ROWS; r++) {
          const gy = LAWN_Y + r * CELL_H + 0.5;
          ctx.beginPath(); ctx.moveTo(LAWN_X, gy); ctx.lineTo(LAWN_X + COLS * CELL_W, gy); ctx.stroke();
        }
        const gravCells = this.hooks.getGravestonePickCells ? this.hooks.getGravestonePickCells() : null;
        if (gravCells && gravCells.length) {
          ctx.fillStyle = "rgba(214, 157, 42, 0.34)";
          ctx.strokeStyle = "#ffd700";
          ctx.lineWidth = 2;
          for (const gc of gravCells) {
            ctx.fillRect(LAWN_X + gc.col * CELL_W + 1, LAWN_Y + gc.row * CELL_H + 1, CELL_W - 2, CELL_H - 2);
            ctx.strokeRect(LAWN_X + gc.col * CELL_W + 1, LAWN_Y + gc.row * CELL_H + 1, CELL_W - 2, CELL_H - 2);
          }
          ctx.lineWidth = 1;
        }
      }

      // 4. Row + column crosshair bands when aiming / dragging seed packet or selecting Escape Root swap target
      const ghostInfo = this._getActivePlacementGhost();
      const isEscapeSwapAim = !!(
        this.mode === "battle" &&
        this.hoverCell &&
        ghostInfo &&
        ghostInfo.isEscapeSwap
      );
      const canSwapEscapeHere = !!(
        isEscapeSwapAim &&
        this._h5_canSwapEscapeRootAtCell(this.swappingEscapeRoot, this.hoverCell.col, this.hoverCell.row)
      );
      const isBattleDragAim = !!(
        this.mode === "battle" &&
        this.hoverCell &&
        ghostInfo &&
        !ghostInfo.isErase &&
        ghostInfo.plantId &&
        (ghostInfo.isEscapeSwap
          ? true
          : this._h5_isValidBattlePlantCell(ghostInfo.plantId, this.hoverCell.col, this.hoverCell.row))
      );
      const isBattlePfAim = !!(
        this.mode === "battle" &&
        this.hoverCell &&
        this.toolMode === "pf" &&
        typeof this._canApplyPlantFoodAt === "function" &&
        this._canApplyPlantFoodAt(this.hoverCell.col, this.hoverCell.row)
      );

      if (this.isZombossBattle && (this.zombossReservedCols || 0) > 0) {
        const resStartCol = clamp(COLS - this.zombossReservedCols, 0, COLS);
        const rx = LAWN_X + resStartCol * CELL_W;
        const rw = (COLS - resStartCol) * CELL_W;
        if (rw > 0 && (this.selectedSeedIdx >= 0 || this.mode === "setup")) {
          ctx.fillStyle = "rgba(239, 68, 68, 0.14)";
          ctx.fillRect(rx, LAWN_Y, rw, ROWS * CELL_H);
          ctx.strokeStyle = "rgba(248, 113, 113, 0.55)";
          ctx.lineWidth = 2;
          ctx.beginPath();
          ctx.moveTo(rx, LAWN_Y);
          ctx.lineTo(rx, LAWN_Y + ROWS * CELL_H);
          ctx.stroke();
          ctx.lineWidth = 1;
        }
      }

      if (this.isBeghouled && this.mode === "battle") {
        if (this.beghouledHintCells) {
          const hc = this.beghouledHintCells;
          const pulse = 0.35 + 0.35 * Math.sin((this.animTime || 0) * 6.5);
          ctx.strokeStyle = `rgba(250, 204, 21, ${pulse.toFixed(3)})`;
          ctx.lineWidth = 3;
          ctx.strokeRect(LAWN_X + hc.c1 * CELL_W + 3, LAWN_Y + hc.r1 * CELL_H + 3, CELL_W - 6, CELL_H - 6);
          ctx.strokeRect(LAWN_X + hc.c2 * CELL_W + 3, LAWN_Y + hc.r2 * CELL_H + 3, CELL_W - 6, CELL_H - 6);
          ctx.lineWidth = 1;
        }
        if (this.beghouledSelectedCell) {
          const sc = this.beghouledSelectedCell;
          const sx = LAWN_X + sc.col * CELL_W;
          const sy = LAWN_Y + sc.row * CELL_H;
          ctx.fillStyle = "rgba(56, 189, 248, 0.22)";
          ctx.fillRect(sx + 2, sy + 2, CELL_W - 4, CELL_H - 4);
          ctx.strokeStyle = "#38bdf8";
          ctx.lineWidth = 3;
          ctx.strokeRect(sx + 2, sy + 2, CELL_W - 4, CELL_H - 4);
          ctx.lineWidth = 1;
        }
      }

      if (this.hoverCell && ghostInfo && ghostInfo.isErase) {
        ctx.fillStyle = "rgba(239, 68, 68, 0.16)";
        ctx.fillRect(LAWN_X, LAWN_Y + this.hoverCell.row * CELL_H, COLS * CELL_W, CELL_H);
        ctx.fillRect(LAWN_X + this.hoverCell.col * CELL_W, LAWN_Y, CELL_W, ROWS * CELL_H);
        ctx.strokeStyle = "#ef4444";
        ctx.lineWidth = 2;
        ctx.strokeRect(LAWN_X + this.hoverCell.col * CELL_W + 1, LAWN_Y + this.hoverCell.row * CELL_H + 1, CELL_W - 2, CELL_H - 2);
        ctx.lineWidth = 1;
      } else if (this.hoverCell && this.mode === "battle" && (isBattleDragAim || isBattlePfAim)) {
        ctx.fillStyle = "rgba(255, 255, 210, 0.15)";
        ctx.fillRect(LAWN_X, LAWN_Y + this.hoverCell.row * CELL_H, COLS * CELL_W, CELL_H);
        ctx.fillRect(LAWN_X + this.hoverCell.col * CELL_W, LAWN_Y, CELL_W, ROWS * CELL_H);
        ctx.strokeStyle = "#fef08a";
        ctx.lineWidth = 2;
        ctx.strokeRect(LAWN_X + this.hoverCell.col * CELL_W + 1, LAWN_Y + this.hoverCell.row * CELL_H + 1, CELL_W - 2, CELL_H - 2);
        ctx.lineWidth = 1;
      } else if (this.hoverCell && this.mode === "setup" && ghostInfo && ghostInfo.rowOnly) {
        ctx.fillStyle = "rgba(255, 255, 210, 0.18)";
        ctx.fillRect(LAWN_X, LAWN_Y + this.hoverCell.row * CELL_H, COLS * CELL_W, CELL_H);
        ctx.strokeStyle = "rgba(255, 215, 0, 0.75)";
        ctx.lineWidth = 2;
        ctx.strokeRect(LAWN_X + 1, LAWN_Y + this.hoverCell.row * CELL_H + 1, COLS * CELL_W - 2, CELL_H - 2);
        ctx.lineWidth = 1;
      } else if (this.hoverCell && this.mode === "setup" && ghostInfo) {
        ctx.fillStyle = "rgba(255, 255, 210, 0.15)";
        ctx.fillRect(LAWN_X, LAWN_Y + this.hoverCell.row * CELL_H, COLS * CELL_W, CELL_H);
        ctx.fillRect(LAWN_X + this.hoverCell.col * CELL_W, LAWN_Y, CELL_W, ROWS * CELL_H);
        ctx.strokeStyle = "rgba(255, 215, 0, 0.75)";
        ctx.lineWidth = 2;
        ctx.strokeRect(LAWN_X + this.hoverCell.col * CELL_W + 1, LAWN_Y + this.hoverCell.row * CELL_H + 1, CELL_W - 2, CELL_H - 2);
        ctx.lineWidth = 1;
      } else if (this.hoverCell && this.mode === "setup") {
        ctx.strokeStyle = "rgba(255, 215, 0, 0.65)";
        ctx.lineWidth = 1.5;
        ctx.strokeRect(LAWN_X + this.hoverCell.col * CELL_W + 1, LAWN_Y + this.hoverCell.row * CELL_H + 1, CELL_W - 2, CELL_H - 2);
        ctx.lineWidth = 1;
      }

      // 4b. libSnowie ElevationModule / SlopeModule 3D terrace shading & Ground-Layer PROTECT_TILE (RenderOrder 300500 + row)
      if (typeof this.getTileElevationBu === "function") {
        const bpxYElev = CELL_H / 76.0;
        for (let r = 0; r < ROWS; r++) {
          for (let c = 0; c < COLS; c++) {
            const elevBu = this.getTileElevationBu(c, r);
            if (elevBu > 0.5) {
              const liftPx = elevBu * bpxYElev;
              const tx = LAWN_X + c * CELL_W;
              const ty = LAWN_Y + r * CELL_H - liftPx;
              ctx.save();
              ctx.fillStyle = "rgba(30, 41, 59, 0.34)";
              ctx.fillRect(tx, ty + CELL_H, CELL_W, liftPx);
              ctx.fillStyle = "rgba(248, 250, 252, 0.14)";
              ctx.fillRect(tx, ty, CELL_W, CELL_H);
              ctx.strokeStyle = "rgba(226, 232, 240, 0.42)";
              ctx.lineWidth = 1.5;
              ctx.strokeRect(tx + 0.5, ty + 0.5, CELL_W - 1, CELL_H - 1);
              ctx.restore();
            }
          }
        }
      }

      {
        const protCells = new Map();
        const chProt = (this.state && this.state.challenges && this.state.challenges.protectPlants) || [];
        for (let pi = 0; pi < chProt.length; pi++) {
          const entry = chProt[pi];
          if (!entry) continue;
          const pc = Number(entry.col ?? entry.GridX ?? entry.gridX ?? -1);
          const pr = Number(entry.row ?? entry.GridY ?? entry.gridY ?? -1);
          if (pc >= 0 && pc < COLS && pr >= 0 && pr < ROWS) {
            protCells.set(`${pc}:${pr}`, { col: pc, row: pr });
          }
        }
        if (Array.isArray(this.plants)) {
          for (let pi = 0; pi < this.plants.length; pi++) {
            const p = this.plants[pi];
            if (p && p.hp > 0 && this._h5_isPlantEndangered(p)) {
              const pRowVis = p.cartRef ? (p.cartRef.rowPos ?? p.cartRef.row) : p.row;
              protCells.set(`${p.col}:${pRowVis.toFixed(2)}`, { col: p.col, row: pRowVis });
            }
          }
        }
        if (protCells.size > 0) {
          const protectPam = this._getPam("popanim", "POPANIM_BACKGROUNDS_PROTECT_TILE");
          const prFilter = rigApi && protectPam ? rigApi.buildEffectRigLayerFilter(null, protectPam) : null;
          const prScaleY = (CELL_H / 159.5) / PAM_SCALE;
          const prScaleXMul = (CELL_W / 134.8) / (CELL_H / 159.5);
          for (const cell of protCells.values()) {
            const elevPx = typeof this.getTileElevationBu === "function"
              ? this.getTileElevationBu(cell.col, Math.round(cell.row)) * (CELL_H / 76.0)
              : 0;
            const cx = LAWN_X + (cell.col + 0.5) * CELL_W;
            const cy = LAWN_Y + (cell.row + 0.5) * CELL_H - elevPx;
            const isDanger = Boolean(this._endangeredDangerCells && this._endangeredDangerCells.has(`${cell.col}:${Math.round(cell.row)}`));
            if (!this._drawPamRig(ctx, protectPam, "animation", this.animTime, cx, cy, prScaleY, 0.96, prFilter, prScaleXMul, [193.5, 229.8])) {
              ctx.fillStyle = "rgba(250, 204, 21, 0.24)";
              ctx.fillRect(LAWN_X + cell.col * CELL_W + 3, LAWN_Y + cell.row * CELL_H + 3 - elevPx, CELL_W - 6, CELL_H - 6);
            }
            if (isDanger) {
              const pulse = 0.45 + 0.55 * (0.5 + 0.5 * Math.sin((this.animTime || 0) * 11.0));
              ctx.save();
              ctx.strokeStyle = `rgba(239, 68, 68, ${(0.85 * pulse).toFixed(3)})`;
              ctx.fillStyle = `rgba(239, 68, 68, ${(0.22 * pulse).toFixed(3)})`;
              ctx.lineWidth = 3.5;
              ctx.fillRect(LAWN_X + cell.col * CELL_W + 2, LAWN_Y + cell.row * CELL_H + 2 - elevPx, CELL_W - 4, CELL_H - 4);
              ctx.strokeRect(LAWN_X + cell.col * CELL_W + 2, LAWN_Y + cell.row * CELL_H + 2 - elevPx, CELL_W - 4, CELL_H - 4);
              ctx.restore();
            }
          }
        }
      }

      // 5. Mold colonies (MoldColonyChallenge @ 0x131e110 -> sub_131ea44 @ 0x131ea44 -> sub_a76358 @ 0xa76358 -> sub_131d6a8 @ 0x131d6a8):
      // When a PlantCursor moves onto any mold colony with intent to plant, ALL mold colonies flatten synchronously ("zombies", loop=0, holding frame 112),
      // restoring "idle" when moved off/deselected, and playing "win" on victory!
      if (this.mold) {
        // sub_131ec38 (0x131ec38): a cell of type 5 (rail) gets the ALT picture on the minecart that stands there (sub_131ef00),
        // every other cell the normal one, in every world
        const moldPam = this._getPam("popanim", "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD");
        const moldImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_STAR_OBJECTIVE_MOLD_STAR_OBJECTIVE_MOLD_146X84.png");
        const moldFilter = rigApi && moldPam ? rigApi.buildEffectRigLayerFilter(null, moldPam) : null;

        const nextMoldState = syncMoldVisualState(this);
        const nowMoldT = Number(this.animTime || 0);
        const moldElapsed = Math.max(0, nowMoldT - (this._moldStateStartT || 0));
        let moldClip = "idle";
        let moldOneShot = false;
        if (nextMoldState === 3 && rigApi && moldPam && rigApi.hasClip && rigApi.hasClip(moldPam, "win")) {
          moldClip = "win";
        } else if (nextMoldState === 2 && rigApi && moldPam && rigApi.hasClip && rigApi.hasClip(moldPam, "fail")) {
          moldClip = "fail";
          moldOneShot = true;
        } else if (nextMoldState === 1 && rigApi && moldPam && rigApi.hasClip && rigApi.hasClip(moldPam, "zombies")) {
          if (moldElapsed >= (5.0 / 30.0) && rigApi.hasClip(moldPam, "zombies_idle")) {
            moldClip = "zombies_idle";
            moldOneShot = false;
          } else {
            moldClip = "zombies";
            moldOneShot = true;
          }
        }

        const moldScaleMul = (CELL_H / 152.0) / PAM_SCALE;
        const moldAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
        const moldOpts = moldOneShot ? { _isOneShotSplat: true, _noRigBlend: true } : { _forceLoopClip: true, _noRigBlend: true };
        this._moldDraw = { clip: moldClip, oneShot: moldOneShot, t: moldOneShot ? moldElapsed : nowMoldT, opts: moldOpts };
        for (let r = 0; r < ROWS; r++) {
          for (let c = 0; c < COLS; c++) {
            if (this.mold[r] && this.mold[r][c] && !(this.railMask && this.railMask[c] && this.railMask[c][r])) {
              // sub_131ec6c (0x131ec6c): corner of the 195 unit picture at (232 + 64c - 97.5, 222 + 76r - 130), so its middle is 8.5
              // board units above the middle of the cell (198 + 76r); all colonies are started together (sub_131d6a8)
              const mx = LAWN_X + (c + 0.5) * CELL_W;
              const my = LAWN_Y + (r + 0.5 - 8.5 / 76.0) * CELL_H;
              const tMold = moldOneShot ? moldElapsed : nowMoldT;
              if (!this._drawPamRig(ctx, moldPam, moldClip, tMold, mx, my, moldScaleMul, 1.0, moldFilter, moldAnisoX, [195.0, 195.0], 0, null, moldOpts) && moldImg) {
                const flatSquash = nextMoldState === 1 ? 0.52 : 1.0;
                const dh = Math.round((CELL_H - 28) * flatSquash);
                ctx.drawImage(moldImg, LAWN_X + c * CELL_W + 2, LAWN_Y + r * CELL_H + (CELL_H - 4 - dh), CELL_W - 4, dh);
              }
            }
          }
        }
      }

      // 6. Star challenge flower line (7-clip state machine: idle, zombies->zombies_idle, fail->fail_idle, win->win_idle)
      const fl = Number((this.state && this.state.challenges && this.state.challenges.zombieDistance) || 0);
      const flowerVis = !this.flowerTrampled || (this.flowerFadeTimer && this.flowerFadeTimer > 0);
      if (fl > 0 && flowerVis) {
        const fx = LAWN_X + fl * CELL_W;
        const flowerPam = this._getPam("popanim", "POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER");
        const rawFState = this._flowerLineState || (this.flowerTrampled ? "fail_idle" : (this.outcome === "win" ? "win_idle" : "idle"));
        const fClip = (rigApi && flowerPam && rigApi.hasClip && rigApi.hasClip(flowerPam, rawFState))
          ? rawFState
          : (this.flowerTrampled ? "fail_idle" : "idle");
        const isOneShotFlower = fClip === "zombies" || fClip === "fail" || fClip === "win";
        const fTime = isOneShotFlower ? (this._flowerStateElapsed || 0) : (this.animTime || 0);
        // 0xd30dd0: one Effect_PopAnim per row at board size, its canvas corner at (line - 97.5, row baseline - 130) board
        // units, so the 390x390 canvas centre sits on the line, 29.5 units under the row's top. All rows play in step.
        const fScale = (CELL_H / 152.0) / PAM_SCALE;
        const fAniso = (CELL_W / 64.0) / (CELL_H / 76.0);
        const fAlpha = this.flowerTrampled && this.flowerFadeTimer > 0 ? clamp(this.flowerFadeTimer / 5.0, 0, 1) : 1.0;
        const fFilter = rigApi && flowerPam ? rigApi.buildEffectRigLayerFilter(null, flowerPam) : null;
        ctx.save();
        ctx.globalAlpha = fAlpha;
        for (let r = 0; r < ROWS; r++) {
          const fy = LAWN_Y + (r + 29.5 / 76.0) * CELL_H;
          if (!this._drawPamRig(ctx, flowerPam, fClip, fTime, fx, fy, fScale, fAlpha, fFilter, fAniso, [195.0, 195.0], 0, null, isOneShotFlower ? { _isOneShotSplat: true } : null)) {
            ctx.strokeStyle = "#fde047";
            ctx.strokeRect(fx - 3, LAWN_Y + r * CELL_H, 6, CELL_H);
          }
        }
        ctx.restore();
      }

      // 6b. BowlingMinigameModule (0x1391f08) BowlingFoulLine overlay & I, Zombie lane brain indicators
      if (this.isBowlingMinigame) {
        const foulCol = clamp(Number(this.bowlingFoulLineCol ?? 3), 1, COLS - 1);
        const foulX = LAWN_X + foulCol * CELL_W;
        ctx.save();
        ctx.strokeStyle = "rgba(239, 68, 68, 0.88)";
        ctx.lineWidth = 5;
        ctx.setLineDash([12, 8]);
        ctx.beginPath();
        ctx.moveTo(foulX, LAWN_Y);
        ctx.lineTo(foulX, LAWN_Y + ROWS * CELL_H);
        ctx.stroke();
        ctx.restore();
      }
      if (this.isIZombie && Array.isArray(this.izBrains)) {
        ctx.save();
        for (let r = 0; r < ROWS; r++) {
          if (!this.izBrains[r]) continue;
          const bx = LAWN_X - 18;
          const by = LAWN_Y + (r + 0.56) * CELL_H;
          ctx.fillStyle = "#f472b6";
          ctx.strokeStyle = "#831843";
          ctx.lineWidth = 2.5;
          ctx.beginPath();
          ctx.ellipse(bx, by, 18, 13, 0, 0, Math.PI * 2);
          ctx.fill();
          ctx.stroke();
        }
        ctx.restore();
      }

      // 8. Ground-height grid items & off-lawn PopAnimRenderOffset plates
      const shadowImg = this._getImg("/api/asset/ui/IMAGE_PLANTSHADOW.png");
      const mowerImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_CARD_MOWER.png");
      const icePlantImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT_FROSTBITE_ICE_BLOCK_PLANT_167X172.png");
      const iceZombieImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_FROSTBITE_ICE_BLOCK_ZOMBIE_153X243.png");
      const activeMowerPop = this.mowerPopAnim || (lk ? lk.defaultMowerPopAnim : "");
      const mowerPam = activeMowerPop ? this._getPam("popanim", activeMowerPop) : null;

      if (this.decorGridItems && this.decorGridItems.length) {
        const drawnDecorCells = new Set();
        for (const d of (this.decorGridItems || [])) {
          const cellKey = `${d.col}:${d.row}`;
          if (drawnDecorCells.has(cellKey)) continue;
          const coveredByTile = this.gridItems.some((g) => {
            if (g.col !== d.col || g.row !== d.row) return false;
            const gm = this._h5_getGridMeta(g);
            return !!(gm && gm.isGoldOrPowerTile);
          });
          if (coveredByTile) continue;
          drawnDecorCells.add(cellKey);
          const dPam = this._getPam("popanim", d.popAnim);
          const cx = LAWN_X + (d.col + 0.5) * CELL_W;
          const cy = LAWN_Y + (d.row + 0.5) * CELL_H;
          const stepped = this.plants.some((p) => p.col === d.col && p.row === d.row) ||
            this.zombies.some((z) => z.row === d.row && Math.floor((z.x - LAWN_X) / CELL_W) === d.col);
          const dClip = d.baseAnim ? (`${d.baseAnim}_${stepped ? "down" : "up"}`) : "idle";
          const dFilter = rigApi && dPam ? rigApi.buildEffectRigLayerFilter(d, dPam) : null;
          this._drawPamRig(ctx, dPam, dClip, 0, cx, cy, 0.94, 1.0, dFilter);
        }
      }

      drawOffLawnTraps(this, ctx);
      if (this.mode === "setup") this._h5_drawDisplacedTrapMarkers(ctx);
      for (const g of (this.gridItems || [])) {
        if (this.mode === "battle" && g.invisibleOnLawn) continue;
        const meta = this._h5_getGridMeta(g);
        if (!meta || !meta.isGroundPass || this._h5_isArtOffScreen(g, meta)) continue;
        this._h5_enrichGridEntity(g, meta);

        const x = LAWN_X + g.col * CELL_W;
        const y = LAWN_Y + g.row * CELL_H;
        const cx = x + CELL_W * 0.5;
        const cy = y + CELL_H * 0.5;
        const isGoldTileGrid = Boolean(
          meta.isGoldTile ||
          g.gridClass === "GridItemGoldTile" ||
          (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile"))
        );
        const occupied = isGoldTileGrid
          ? this.plants.some((p) => p && p.hp > 0 && !p.isPad && (p.instantFuse || 0) <= 0 && p.col === g.col && p.row === g.row)
          : (this.plants.some((p) => p.col === g.col && p.row === g.row) ||
              this.zombies.some((z) => z.row === g.row && !this._isZombieOffGround(z) && Math.floor((z.x - LAWN_X) / CELL_W) === g.col));

        const lowGroundId = String(g.id || "").toLowerCase();
        const isHatStandCone = lowGroundId === "hatstand_cone";
        const isHatStandBucket = lowGroundId === "hatstand_bucket";
        let hasCoPlacedHatStandPeer = false;
        if ((isHatStandCone || isHatStandBucket) && Array.isArray(this.gridItems)) {
          const peerCode = isHatStandCone ? "hatstand_bucket" : "hatstand_cone";
          hasCoPlacedHatStandPeer = this.gridItems.some(
            (og) => og && og !== g && og.col === g.col && og.row === g.row && String(og.id || "").toLowerCase() === peerCode
          );
        }
        // In Night Lost City levels (Solstice_Codenames_1.0.2.txt), hatstand_cone & hatstand_bucket are stacked on the same tile:
        // hatstand_bucket hides its BOULDERTILE at (99999999, 99999999) when co-placed with hatstand_cone, while solo placement renders the Bucket Stand!
        if (isHatStandBucket && hasCoPlacedHatStandPeer) {
          continue;
        }
        const resolvedGroundPamId = isHatStandBucket
          ? "POPANIM_BACKGROUNDS_HATSTAND"
          : (g.popAnim || meta.popAnim || null);
        const gPam = (resolvedGroundPamId ? this._getPam("popanim", resolvedGroundPamId) : null) || this._getPam("grid", g.id);
        if (gPam) {
          const isSetupGround = this.mode === "setup";
          const effGroundSpawnEl = isSetupGround ? 99 : (typeof g.spawnElapsed === "number" ? g.spawnElapsed : 99);
          const gForGroundClip = (isSetupGround && g.spawnElapsed !== 99) ? Object.assign({}, g, { spawnElapsed: 99 }) : g;
          let gClip = rigApi ? rigApi.selectGridItemClip(gForGroundClip, gPam, occupied) : (g.popAnimIdleAnim || "idle");
          const lowGroundClip = String(gClip || "").toLowerCase();
          const isGroundOneShotIntro = !isSetupGround && (
            lowGroundClip === "spawn" ||
            lowGroundClip === "end" ||
            ((meta.isOil || meta.isDusklobberFlower) && (lowGroundClip === "animation" || lowGroundClip === "animation4" || lowGroundClip === "animation3" || lowGroundClip === "animation6"))
          );
          const safeGroundAnimOff = (typeof g.animOffset === "number" && Number.isFinite(g.animOffset)) ? g.animOffset : 0;
          let gTime = isGroundOneShotIntro ? effGroundSpawnEl : (this.animTime + safeGroundAnimOff);
          let gBlend = isGroundOneShotIntro ? { _isOneShotSplat: true, _noRigBlend: true } : { _forceLoopClip: true };
          if (isGoldTileGrid && String(gClip || "").toLowerCase() === "active" && (g.goldPulseTimer || 0) > 0) {
            gTime = Math.max(0, (49.0 / 30.0) - Number(g.goldPulseTimer || 0));
            gBlend = { _isOneShotSplat: true, _noRigBlend: true };
          } else if (isGoldTileGrid && (String(gClip || "").toLowerCase() === "inactive_unused2" || String(gClip || "").toLowerCase() === "inactive_used2") && (g._goldShimmerRem || 0) > 0) {
            gTime = Math.max(0, Number(g._goldShimmerElapsed || 0));
            gBlend = { _isOneShotSplat: true, _noRigBlend: true };
          }
          // GridItemSliderTile states (sub_10b23ec): a slide plays active_start once, active_idle until 2 s after the
          // slide began (vfunc_29: time +0x148 + 2.0), active_end once, then idle again
          if (meta.chainSet && meta.chainSet.has("GridItemSliderTile")) {
            const pose=sliderTilePose(g,Number(this.time||0),gPam);
            if(pose){
              gClip=pose.clip;gTime=pose.time;
              if(pose.oneShot)gBlend={_isOneShotSplat:true,_noRigBlend:true};
            }
          }
          if (meta.chainSet && meta.chainSet.has("GridItemPowerTile") && gPam.clips && gPam.clips.animation3) {
            const pose = powerTilePose(g, this, gPam);
            gClip = pose.clip; gTime = pose.time;
            gBlend = pose.oneShot ? { _isOneShotSplat: true, _noRigBlend: true } : { _forceLoopClip: true, _noRigBlend: true };
          }
          if(!isSetupGround&&g._nativeHazardPose) {
            const pose=g._nativeHazardPose;gClip=pose.clip;gTime=pose.time;
            if(pose.oneShot)gBlend={_isOneShotSplat:true,_noRigBlend:true};
          }
          const gRawOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
          const rawGroundOff = isHatStandBucket
            ? { x: 86, y: 129 }
            : (meta.popAnimRenderOffset || gRawOd.PopAnimRenderOffset || gRawOd.ArtCenter || g.popAnimRenderOffset || null);
          const groundOff = (rawGroundOff && Math.abs(Number(rawGroundOff.x || 0)) < 50000 && Math.abs(Number(rawGroundOff.y || 0)) < 50000)
            ? rawGroundOff
            : null;
          let gCustomAnc = (groundOff && Number.isFinite(Number(groundOff.x)) && Number.isFinite(Number(groundOff.y)))
            ? [Number(groundOff.x) * 2.0, Number(groundOff.y) * 2.0]
            : null;
          const isSapTile = Boolean(
            meta.isSap ||
            meta.isButter ||
            g.gridClass === "GridItemSap" ||
            g.gridClass === "GridItemButter" ||
            (Array.isArray(g.classChain) && (g.classChain.includes("GridItemSap") || g.classChain.includes("GridItemButter")))
          );
          if (isSapTile && gPam.clips) {
            if (this.mode === "setup") {
              if (gPam.clips.animation2) {
                gClip = "animation2";
                gTime = 0;
                gBlend = { _isOneShotSplat: true, _noRigBlend: true };
              }
            } else {
              const gAge = Math.max(0, Number(g.timer ?? g.age ?? g.spawnElapsed ?? 0));
              const sapLife = Math.max(
                1.5,
                Number((g.props && g.props.Lifetime) || (meta.props && meta.props.Lifetime) || 7.0)
              );
              if (gAge >= 0.4333) {
                g._sapIntroDone = true;
              }
              if (g._sapClosing && gPam.clips.animation3) {
                gClip = "animation3";
                gTime = Math.max(0, this.time - g._gridOverrideFadeStart);
                gBlend = { _isOneShotSplat: true, _noRigBlend: true };
              } else if (!g._sapIntroDone && gAge < 0.4333 && gPam.clips.animation) {
                gClip = "animation";
                gTime = gAge;
                gBlend = { _isOneShotSplat: true, _noRigBlend: true };
              } else if (gAge >= sapLife - 1.0 && gPam.clips.animation3) {
                gClip = "animation3";
                gTime = Math.max(0, gAge - (sapLife - 1.0));
                gBlend = { _isOneShotSplat: true, _noRigBlend: true };
              } else if (gPam.clips.animation2) {
                gClip = "animation2";
                gTime = 0;
                gBlend = { _isOneShotSplat: true, _noRigBlend: true };
              }
            }
          }
          const baseGroundFilter = rigApi ? rigApi.buildGridItemLayerFilter(g, gPam) : null;
          let gFilter = baseGroundFilter;
          if ((isHatStandCone || isHatStandBucket) && !hasCoPlacedHatStandPeer) {
            // HATSTAND.PAM frame 0 (bouldertile_up): imgIdx 0 = wooden stand, imgIdx 2 = metal bucket, imgIdx 3 = orange cone
            const hiddenHatImgIdx = isHatStandCone ? 2 : 3;
            gFilter = (chIdx, spIdx, imIdx, callArr) => {
              if (imIdx === hiddenHatImgIdx) return false;
              return baseGroundFilter ? baseGroundFilter(chIdx, spIdx, imIdx, callArr) : true;
            };
          }
          if ((isHatStandCone || isHatStandBucket) && this.mode === "setup") {
            gClip = "bouldertile_up";
            gTime = 0;
          }
          // The Dusk Lobber flower has one clip for its whole short life, "animation2" or "animation3" (sub_e9b4f8):
          // landing, smoke, open flower, burst. Looped in design mode it would keep exploding, so it stands open there
          if (meta.isDusklobberFlower && this.mode === "setup") {
            gClip = "animation2";
            gTime = 29 / 30;
          }
          const groundRs = (isHatStandCone || isHatStandBucket)
            ? { x: 1.15, y: 1.15 }
            : ((meta.props && meta.props.PopAnimRenderScale) || gRawOd.PopAnimRenderScale || null);
          const gRsX = groundRs && Number.isFinite(Number(groundRs.x)) ? Number(groundRs.x) : 1.0;
          const gRsY = groundRs && Number.isFinite(Number(groundRs.y)) ? Number(groundRs.y) : 1.0;
          // libPVZ2.so GridItemAnimation::Draw: origin = (col*64 + 232, row*76 + 222) - PopAnimRenderOffset
          const gPivotY = gCustomAnc
            ? (y + (62.0 / 76.0) * CELL_H)
            : ((meta.isGoldOrPowerTile || meta.isTriggerTile || isSapTile) ? cy : (y + CELL_H * 0.72));
          const gScale = (gCustomAnc ? ((CELL_H / 152.0) / PAM_SCALE) : (isSapTile ? 1.0 : 0.94)) * gRsY;
          const gScaleXMul = (gCustomAnc ? ((CELL_W / 64.0) / (CELL_H / 76.0)) : 1.0) * (gRsX / Math.max(0.001, gRsY));
          if (this._drawPamRig(ctx, gPam, gClip, gTime, cx, gPivotY, gScale, 1.0, gFilter, gScaleXMul, gCustomAnc, 0, this._h5_gridFlashTint(g, meta), gBlend)) {
            continue;
          }
        }
        if (meta.isScoreTile) {
          // libPVZ2.so GridItemScoreTile::vfunc_61 @ 0xa0e6e4: when PopAnim === "" (score_2x/3x/5x_tile, score_20/50/100),
          // no PopAnimRig is rendered in battle (levels co-place markertile). In setup (DESIGN) mode, render the authentic OBB
          // POPANIM_BACKGROUNDS_MARKERTILE diamond rig + UI_PERKS_RIFT_ICON_MOARSCORE badge instead of any synthetic rectangle filler.
          if (this.mode === "setup") {
            const hasCoPlacedMarker = Array.isArray(this.gridItems) && this.gridItems.some(
              (og) => og && og !== g && og.col === g.col && og.row === g.row && String(og.id || "").toLowerCase() === "markertile"
            );
            this._h5_drawObbScoreTile(ctx, x, y, CELL_W, CELL_H, meta.scoreMultiplier || 2, g.id, hasCoPlacedMarker);
          }
          continue;
        }

        const gImg = this._getImg(`/api/asset/grid/${g.id}.png`);
        if (gImg) {
          ctx.save();
          if (meta.isFullCellTile) {
            ctx.drawImage(gImg, x + 2, y + 2, CELL_W - 4, CELL_H - 4);
          } else {
            ctx.drawImage(gImg, x + 6, y + 6, CELL_W - 12, CELL_H - 12);
          }
          ctx.restore();
        }
      }

      // 8b. Ground-layer effects (render order ~400002, e.g. FROSTBITE_HEAT_PLANT warming pulses) under plants & zombies
      for (const sp of (this.splats || [])) {
        if (!sp || !sp.ground || (!sp.pam && !sp.plantPamId) || !Number.isFinite(sp.x) || !Number.isFinite(sp.y)) continue;
        this._h5_drawSplatPam(ctx, sp, rigApi);
      }

      // FlyingFireball::vfunc_28 (0x1462730)
      if (shadowImg) for (const sh of nativeBossFireballShadows(this)) this._drawGroundShadow(ctx, shadowImg, sh.x, sh.y, 1, 1, sh.alpha);

      // 8c. ZombieParticle::vfunc_28 (0x89a340): a ground shadow under each dropped head, arm or armor, fading with it
      if (shadowImg) {
        for (const pd of (this.partDrops || [])) {
          if (!pd || pd._magnetPull || !Number.isFinite(pd.shadowY)) continue;
          const pdAlpha = pd.settled ? clamp(1.0 - ((pd.restTime || 0) - 2.0) / 0.5, 0, 1) : 1.0;
          this._drawGroundShadow(ctx, shadowImg, pd.x, pd.shadowY, pd.shadowScale, pd.shadowScale, pdAlpha);
        }
      }

      // 9. Row-by-row 2.5D depth-sorted pass
      const icePlantFrontPam =this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT");
      const icePlantBackPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT_BEHIND");
      const chillPlantPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
      const iceZombieFrontPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
      const iceZombieBackPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_BEHIND");

      this._holoFrameCounter = ((this._holoFrameCounter || 0) + 1) & 0x3fffffff;
      // libSnowie sub_40c18 (0x40c18) "set_render_layer": negative layers (pharaoh_dot_back -10000+row) draw behind every
      // board entity, layers >= 100000 (pharaoh_dot) draw in front of every board entity
      // the zombie that ate the brains is drawn once, by the lose scene above the dimming (BoardHud._renderOutcomeOverlay)
      const hudZombie = this.mode === "battle" && this.outcome === "lose" ? this.loseZombie : null;
      const layeredZombies = this.mode === "battle" ? (this.zombies || []).filter((zz) => zz && zz !== hudZombie && typeof zz._pamRenderLayer === "number" && zz._pamRenderLayer !== 0) : [];
      layeredZombies.sort((a, b) => a._pamRenderLayer - b._pamRenderLayer);
      for (const lz of layeredZombies) {
        if (lz._pamRenderLayer < 0) this._drawZombieEntity(ctx, lz, false, false, { shadowImg, iceZombieFrontPam, iceZombieImg });
      }
      for (let row = 0; row < ROWS; row++) {
        drawProtectorShields(this, ctx, row, "back");
        const deferredRowHoloShields = [];
        const deferredRowPlantCondTargets = [];
        const flushDeferredPlantCondTarget = (item) => {
          if (!item || item._flushed) return;
          item._flushed = true;
          // the wrap and squeeze sounds are PlaySample events of the PAM clips
          if (this.mode === "battle" && this.battlePhase === "playing" && !this.paused) {
            this._h5_stepPamPlaySampleEvents(item.g, item.gPam, item.gClip, item.gTime, item.footX);
          }
          // GridItemAnimation::Draw (0x76e288) scales about the item position, which sub_127a0bc put 20 BU above the ground:
          // a melting squid is squashed towards that point (same place as the lifted anchor while the scale is 1)
          const squash = item.applyHpGridMelt && item.gCustomAnc ? item.hpMeltScaleY : 1.0;
          const drewOverlay = this._drawPamRig(
            ctx, item.gPam, item.gClip, item.gTime, item.footX,
            squash < 1 ? item.gFootY - 20 * CELL_H / 76.0 : item.gFootY,
            item.drawScale, 1.0, item.gFilter, item.drawScaleX,
            squash < 1 ? [item.gCustomAnc[0], item.gCustomAnc[1] - 40] : item.gCustomAnc,
            0, null, item.gRowBlend, squash
          );
          if (!drewOverlay) {
            const gImg = this._getImg(`/api/asset/grid/${item.g.id}.png`);
            if (gImg) ctx.drawImage(gImg, item.x + 7, item.y + 4, CELL_W - 14, CELL_H - 4);
          }
          if (this.showHpBars && item.g.destructible && item.g.hp < item.g.maxHp) {
            ctx.fillStyle = "rgba(0,0,0,0.75)";
            ctx.fillRect(item.footX - 32, item.y - 2, 64, 5);
            ctx.fillStyle = "#38bdf8";
            ctx.fillRect(item.footX - 32, item.y - 2, 64 * clamp(item.g.hp / item.g.maxHp, 0, 1), 5);
          }
        };
        const mowerSpawnPam = this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        // LawnMower::vfunc_44 (0xc696d4): layer 413000 + row*16000, above this row's plants (402000..411000) and zombies
        // (407000/409000) and below the next row. Only a mower that is sinking (+0xc8) goes behind everything.
        const rowMowerDraws = [];
        for (const m of (this.mowers || [])) {
          if (m.row !== row || m.used || m.hiddenPreStart) continue;
          const bpxX = (this.CELL_W || 76) / 64.0;
          const bpxY = CELL_H / 76.0;
          const mBoardY = row * 76.0 + 244.0 + (m._plungeDropBu || 0);
          const mPivotX = m.x + 20.0 * bpxX;
          const mPivotY = LAWN_Y + ((mBoardY - 160.0) / 76.0) * CELL_H;
          const mowerAnchor = [236.0, 270.0];
          const showMowerBody = !m.entering || ((m.entryDelay || 0) <= 0 && (m.entryElapsed || 0) >= 0.16);
          // LawnMower::vfunc_28 (0xc6b608): IMAGE_PLANTSHADOW2 at the mower position (-2, -20) board units
          if (showMowerBody) {
            this._drawGroundShadow(ctx, this._getImg("/api/asset/ui/IMAGE_PLANTSHADOW2.png"),
              m.x - 2.0 * bpxX, mPivotY - 20.0 * bpxY, 1.0, 1.0);
          }
          const hpct = (!m.active && m.holding && (m.holdCharge || 0) > 0) ? clamp(m.holdCharge / 1.0, 0, 1) : 0;
          const mowerScale = 1.0 + 0.3 * hpct;
          let mClip = m.idleClip || "idle";
          let mElapsed = this.animTime + row * 0.18;
          let mBlend = null;
          if (m.active) {
            const actT = m.activeTime || 0;
            if (m._seaPlunge && rigApi && mowerPam && rigApi.hasClip && rigApi.hasClip(mowerPam, "animation")) {
              mClip = "animation";
              mElapsed = m._seaPlungeElapsed || 0;
              mBlend = { _isOneShotSplat: true };
            } else if (m._waterMode && rigApi && mowerPam && rigApi.hasClip && rigApi.hasClip(mowerPam, "attack2")) {
              mClip = "attack2";
              mElapsed = actT;
              mBlend = { _forceLoopClip: true };
            } else {
              const transDur = (rigApi && mowerPam && rigApi.hasClip && rigApi.hasClip(mowerPam, "transition"))
                ? rigApi.getClipDuration(mowerPam, "transition", 0.34)
                : 0.34;
              if (actT < transDur) {
                mClip = "transition";
                mElapsed = actT;
                mBlend = { _isOneShotSplat: true };
              } else {
                const runCandidates = (rigApi && mowerPam && rigApi.hasClip && rigApi.hasClip(mowerPam, "attack"))
                  ? ["attack", "animation", "idle"]
                  : ["animation", "attack", "idle"];
                mClip = (rigApi && mowerPam && rigApi.firstExistingClip && rigApi.firstExistingClip(mowerPam, runCandidates)) || "attack";
                mElapsed = Math.max(0, actT - transDur);
                // the running mower clip ("attack") loops for as long as the mower drives down the lane; as a
                // one-shot it stopped on its last frame right after starting, so the mower slid along frozen
                mBlend = { _forceLoopClip: true };
              }
            }
          }
          if (showMowerBody && m.active && m._waterMode) {
            const ripplePam = this._getPam("popanim", "POPANIM_BACKGROUNDS_WATER_ZOMBIE_RIPPLE");
            const ripFilter = rigApi && ripplePam ? rigApi.buildEffectRigLayerFilter(null, ripplePam) : null;
            this._drawPamRig(ctx, ripplePam, "ripple", this.animTime || 0, mPivotX, mPivotY - 6, (CELL_H / 152.0) / PAM_SCALE, 0.90, ripFilter, (CELL_W / 64.0) / (CELL_H / 76.0), [200.0, 156.0]);
          }
          const drawMowerBody = () => {
            if (showMowerBody) {
              const mFilter = rigApi && mowerPam ? rigApi.buildEffectRigLayerFilter(m, mowerPam) : null;
              if (!this._drawPamRig(ctx, mowerPam, mClip, mElapsed, mPivotX, mPivotY, mowerScale, 1.0, mFilter, 1.0, mowerAnchor, 0, null, mBlend)) {
                if (mowerImg) ctx.drawImage(mowerImg, mPivotX - 52, mPivotY - 82, 104, 76);
              }
              if (hpct > 0.01) {
                const gx = m.x - 5.0 * bpxX;
                const gy = mPivotY - 30.0 * bpxY;
                const gradR = 22.0 * bpxX;
                ctx.save();
                ctx.globalCompositeOperation = "lighter";
                ctx.beginPath();
                ctx.arc(gx, gy, gradR, 0, Math.PI * 2);
                ctx.fillStyle = "rgba(64, 0, 0, 0.392)";
                ctx.fill();
                ctx.beginPath();
                ctx.moveTo(gx, gy);
                ctx.arc(gx, gy, gradR, -Math.PI * 0.5, -Math.PI * 0.5 + Math.PI * 2 * hpct, false);
                ctx.closePath();
                ctx.fillStyle = "rgba(255, 180, 180, 0.392)";
                ctx.fill();
                ctx.restore();
              }
            }
            if (m.entering && (m.entryDelay || 0) <= 0) {
              const spFilter = rigApi && mowerSpawnPam ? rigApi.buildEffectRigLayerFilter(null, mowerSpawnPam) : null;
              const spawnX = m.x - 98.0 * bpxX;
              const spawnY = mPivotY - 130.0 * bpxY;
              this._drawPamRig(ctx, mowerSpawnPam, "animation", m.entryElapsed || 0, spawnX, spawnY, 1.0, 1.0, spFilter, 1.0, [0.0, 0.0], 0, null, { _isOneShotSplat: true });
            }
          };
          if (m._seaPlunge) drawMowerBody();
          else rowMowerDraws.push(drawMowerBody);
        }

        // Mowed-down zombies pinned horizontally at (mz.x, footY - 10) in front of the mower nose
        for (const mz of (this.mowedZombies || [])) {
          if (mz.row !== row) continue;
          const mzFootY = LAWN_Y + (row + ZOMBIE_CELL_Y) * CELL_H;
          const zpam = this._getPam("zombie", mz.id);
          const mzDur = typeof mz.dur === "number" && mz.dur > 0 ? mz.dur : 0.40;
          const mzEl = Number(mz.elapsed || 0);
          const mzAlpha = mzEl > mzDur - 0.12 ? clamp((mzDur - mzEl) / 0.12, 0, 1) : 1.0;
          const mzState = { ...mz, mowedDown: true, headDropped: true, armDropped: true };
          const mzFilter = rigApi && zpam ? rigApi.buildZombieLayerFilter(mzState, zpam, -1, 0) : null;
          const mzScale = (mz.shrunk ? 0.55 : 1.0) * (mz.artScale || 1.0);
          const mzPamBaseY = (CELL_H / 152.0) / PAM_SCALE;
          const mzPamAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
          const mzAnc = this._h5_resolveZombiePamAnchor(mz, zpam);
          const drewMz = this._drawPamRig(
            ctx,
            zpam,
            "walk",
            mz.animClock || 0,
            mz.x,
            mzFootY - 10,
            mzScale * mzPamBaseY,
            mzAlpha,
            mzFilter,
            mzPamAnisoX,
            mzAnc,
            -Math.PI * 0.5,
            null,
            mz
          );
          if (!drewMz) {
            const mzImg = this._getImg(`/api/asset/zombie/${mz.id}.png`);
            if (mzImg) {
              ctx.save();
              ctx.globalAlpha = mzAlpha;
              ctx.translate(mz.x, mzFootY - 10);
              ctx.rotate(-Math.PI * 0.5);
              ctx.drawImage(mzImg, -44 * mzScale, -114 * mzScale, 88 * mzScale, 122 * mzScale);
              ctx.restore();
            }
          }
        }

        drawOffLawnObjective(this, ctx, row);

        // Standing grid items on this row
        for (const g of (this.gridItems || [])) {
          if (this.mode === "battle" && g.invisibleOnLawn) continue;
          if (g.row !== row) continue;
          const meta = this._h5_getGridMeta(g);
          if (meta && (meta.isGroundPass || meta.isPortal || meta.isPlank)) continue;
          if (this._h5_isArtOffScreen(g, meta)) continue;
          this._h5_enrichGridEntity(g, meta);
          const gFlash = this._h5_gridFlashTint(g, meta);

          const gxCenter = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
          const x = gxCenter - CELL_W * 0.5;
          const y = LAWN_Y + g.row * CELL_H;
          const footX = gxCenter;

          // GridItemVase::vfunc_28 (0xa338bc): shadow at (col*64 + 232, row*76 + 222), scaled 0.85 once it has landed
          if (meta && meta.isVase && shadowImg) {
            this._drawGroundShadow(ctx, shadowImg, footX, y + ZOMBIE_CELL_Y * CELL_H, 0.85, 0.85);
          }

          // a melting PlantHotPotato flattens its target (sub_e6f680 sets the item's +0x14c); it never springs back
          const hpMeltScaleY = this.mode !== "setup" && typeof g._meltScaleY === "number" ? Math.max(0.001, g._meltScaleY) : 1.0;

          if (meta && meta.isZombieCondTarget) {
            const zBlockY = LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H;
            const zRawPropsOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
            const zRenderOff = (meta && meta.popAnimRenderOffset) || zRawPropsOd.PopAnimRenderOffset || { x: 99, y: 115 };
            const zCustomAnc = [Number(zRenderOff.x ?? 99) * 2.0, Number(zRenderOff.y ?? 115) * 2.0];
            const fxTarget = {
              hp: g.hp ?? 1,
              maxHp: g.maxHp ?? 1,
              damagePhases: g.damagePhases || (lk && lk.zombieIcePhases) || null,
            };
            if (shadowImg) {
              ctx.save(); ctx.globalAlpha = 0.28; ctx.drawImage(shadowImg, footX - 38, zBlockY - 10, 76, 22); ctx.restore();
            }
            const backFilter = rigApi && iceZombieBackPam ? rigApi.buildEffectRigLayerFilter(fxTarget, iceZombieBackPam) : null;
            if (hpMeltScaleY < 0.999) {
              ctx.save();
              ctx.translate(0, zBlockY);
              ctx.scale(1, hpMeltScaleY);
              ctx.translate(0, -zBlockY);
            }
            // GRIDITEMPROPS.json GridItemZombieConditionTarget_Icecube PopAnimRenderOffset {99, 115}: the zombie iceblock is drawn
            // at its authored size and opacity (only the plant iceblock art is see-through) with 1:1 Board-Space anisotropic PAM scale
            const zIceScaleY = (CELL_H / 152.0) / PAM_SCALE;
            const zIceAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
            this._drawPamRig(ctx, iceZombieBackPam, "idle", 0, footX, zBlockY, zIceScaleY, 1.0, backFilter, zIceAnisoX, zCustomAnc, 0, gFlash, null, hpMeltScaleY);
            if (hpMeltScaleY < 0.999) {
              ctx.restore();
            }

            const trappedZombieId = g.impType || g.zombieType || null;
            if (trappedZombieId) {
              const impPam = this._getPam("zombie", trappedZombieId);
              const impFilter = rigApi && impPam ? rigApi.buildZombieLayerFilter({ id: trappedZombieId, hp: 1, maxHp: 1 }, impPam, -1, 1.0) : null;
              // The trapped zombie stands where it will stand once the block breaks (spawnZombie at the block x on this row):
              // ground line LAWN_Y + (row + ZOMBIE_CELL_Y) * CELL_H, its ZombieProperties ArtScale and ArtCenter anchor
              // (ZOMBIEPROPERTIES.json ZombieIceageImpDefault ArtCenter for the Troglobite iceage_imp)
              const tCat = this.zombieMap && this.zombieMap.get(String(trappedZombieId).toLowerCase());
              const tOd = (tCat && tCat.obb && tCat.obb.props && tCat.obb.props.objdata) || {};
              const trappedScale = Number(tOd.ArtScale) > 0 ? Number(tOd.ArtScale) : 1.0;
              const trappedFootY = LAWN_Y + (g.row + ZOMBIE_CELL_Y) * CELL_H;
              const impCustomAnc = this._h5_resolveZombiePamAnchor(tCat ? { id: trappedZombieId, obb: tCat.obb } : { id: trappedZombieId }, impPam);
              // ZombieConditionTracker sub_153bc10(0, 300, 512) chill tint on the frozen zombie (user-confirmed 2026-12-14)
              const trappedTint = this._h5_computeZombieConditionVisualState({ chillTimer: 1.0 }, true).tintKey;
              if (hpMeltScaleY < 0.999) {
                ctx.save();
                ctx.translate(0, zBlockY);
                ctx.scale(1, hpMeltScaleY);
                ctx.translate(0, -zBlockY);
              }
              const drewImp = this._drawPamRig(ctx, impPam, "idle", 0, footX, trappedFootY, trappedScale * ((CELL_H / 152.0) / PAM_SCALE), 1.0, impFilter, (CELL_W / 64.0) / (CELL_H / 76.0), impCustomAnc, 0, trappedTint);
              if (hpMeltScaleY < 0.999) {
                ctx.restore();
              }
              if (!drewImp) {
                const impImg = this._getImg(`/api/asset/zombie/${trappedZombieId}.png`);
                if (impImg) ctx.drawImage(impImg, footX - 32, zBlockY - 88, 64, 84);
              }
            }

            const gPam = this._getPam("grid", g.id) || iceZombieFrontPam;
            const zIceSpawnEl = typeof g.spawnElapsed === "number" ? g.spawnElapsed : 99;
            const playZFreezeStart = Boolean(gPam && rigApi && rigApi.hasClip && rigApi.hasClip(gPam, "freeze_start") && zIceSpawnEl < (27.0 / 30.0));
            const frontClip = playZFreezeStart
              ? "freeze_start"
              : ((gPam && g.popAnimIdleAnim && rigApi && rigApi.hasClip && rigApi.hasClip(gPam, g.popAnimIdleAnim))
                  ? g.popAnimIdleAnim
                  : "idle");
            const frontIceTime = playZFreezeStart ? zIceSpawnEl : 0;
            const frontIceBlend = playZFreezeStart ? { _isOneShotSplat: true, _noRigBlend: true } : null;
            const frontFilter = rigApi && gPam ? rigApi.buildGridItemLayerFilter(g, gPam) : null;
            if (hpMeltScaleY < 0.999) {
              ctx.save();
              ctx.translate(0, zBlockY);
              ctx.scale(1, hpMeltScaleY);
              ctx.translate(0, -zBlockY);
            }
            if (!this._drawPamRig(ctx, gPam, frontClip, frontIceTime, footX, zBlockY, zIceScaleY, 1.0, frontFilter, zIceAnisoX, zCustomAnc, 0, gFlash, frontIceBlend, hpMeltScaleY) && iceZombieImg) {
              ctx.save(); ctx.globalAlpha = 0.65; ctx.drawImage(iceZombieImg, footX - 42, zBlockY - 122, 84, 130); ctx.restore();
            }
            if (hpMeltScaleY < 0.999) {
              ctx.restore();
            }
          } else {
            const isPlantIceGrid = Boolean(meta && meta.isFreezeEncase);
            if (isPlantIceGrid && Array.isArray(this.plants) && this.plants.some((ep) => ep && ep.col === g.col && ep.row === g.row && !this._h5_hasExactInList(ep.frameworkChain || [], "PlantHotPotato") && ((ep.frostStage || 0) >= 3 || this._isPlantFrozenSolid(ep)))) {
              // Encased plant renders icePlantBackPam behind the plant and icePlantFrontPam in front of the plant; skip duplicate pre-plant front-facet draw
              continue;
            }
            const lowStandingId = String(g.id || "").toLowerCase();
            const isStandingHatCone = lowStandingId === "hatstand_cone";
            const isStandingHatBucket = lowStandingId === "hatstand_bucket";
            let hasCoPlacedStandingHatPeer = false;
            if ((isStandingHatCone || isStandingHatBucket) && Array.isArray(this.gridItems)) {
              const peerStandingCode = isStandingHatCone ? "hatstand_bucket" : "hatstand_cone";
              hasCoPlacedStandingHatPeer = this.gridItems.some(
                (og) => og && og !== g && og.col === g.col && og.row === g.row && String(og.id || "").toLowerCase() === peerStandingCode
              );
            }
            if (isStandingHatBucket && hasCoPlacedStandingHatPeer) {
              continue;
            }
            const resolvedObsPamId = (isStandingHatCone || isStandingHatBucket)
              ? "POPANIM_BACKGROUNDS_HATSTAND"
              : (g.popAnim || (meta && meta.popAnim) || null);
            let gPam = (resolvedObsPamId ? this._getPam("popanim", resolvedObsPamId) : null) || this._getPam("grid", g.id);
            let gPamTint = gFlash;
            if (!gPam && meta && meta.isGravestone && lowStandingId !== "gravestone_cowboy") {
              const primaryEntry = this._pamCache && resolvedObsPamId ? this._pamCache.get(`popanim:${String(resolvedObsPamId).toUpperCase()}`) : null;
              if (primaryEntry && !primaryEntry.loading && !primaryEntry.ok) {
                gPam = this._getPam("popanim", "POPANIM_GRAVESTONES_DARK_NOOP") || this._getPam("popanim", "POPANIM_GRAVESTONES_TUTORIAL_GRAVESTONE") || this._getPam("popanim", "POPANIM_GRAVESTONES_EGYPT_HIEROGLYPH");
              }
            }
            const vasePamId = (meta && meta.isVase && g.vaseVisualType === "plant" && meta.props && meta.props.PopAnimPlant)
              ? meta.props.PopAnimPlant
              : ((meta && meta.isVase && g.vaseVisualType === "garg" && meta.props && meta.props.PopAnimGargantuar)
                  ? meta.props.PopAnimGargantuar
                  : null);
            if (vasePamId) {
              gPam = this._getPam("popanim", vasePamId) || gPam;
            }
            const isSetupStanding = this.mode === "setup";
            const gForStandingClip = isSetupStanding ? Object.assign({}, g, { spawnElapsed: 99 }) : g;
            // lily pad idles: GridItemAnimRig_LilyPad's weighted clips (see selectLilyPadIdle in PopAnimRig)
            const lilyIdle = String(g.id || "").toLowerCase() === "lilypad" && rigApi && gPam && gPam.clips
              ? rigApi.selectLilyPadIdle(g, Number(this.time || 0), gPam)
              : null;
            // a dying octopus / sauce plays its death clip once (_beginGridDeathAnim)
            const dyingGrid = !isSetupStanding && g._dying ? g._dying : null;
            const nativeButterPose=!isSetupStanding&&meta?.isButter?butterGridPose(g,this):null;
            const nativeTargetingPose=!isSetupStanding&&(meta?.isHealerStaff||meta?.isEntityTargeting)?entityTargetingPose(g):null;
            const nativeGridPose=nativeButterPose||nativeTargetingPose||(!isSetupStanding?g._nativeHazardPose:null);
            const gClip = dyingGrid ? dyingGrid.clip : nativeGridPose ? nativeGridPose.clip : (isStandingHatCone || isStandingHatBucket)
              ? ((g._triggered && this.mode !== "setup") ? "bouldertile_down" : "bouldertile_up")
              : (lilyIdle ? lilyIdle.clip
                  : (rigApi && gPam ? rigApi.selectGridItemClip(gForStandingClip, gPam, false) : (g.popAnimIdleAnim || "idle")));
            const baseStandingFilter = rigApi && gPam ? rigApi.buildGridItemLayerFilter(gForStandingClip, gPam) : null;
            let gFilter = baseStandingFilter;
            // GridItemAnimRig_LilyPad is a PlantAnimRig: the custom_* costume layers stay hidden unless the player has
            // that lily pad costume equipped (GridItemLilyPad::vfunc_61 0xdee7b0 -> sub_5c83d0(rig, "lilypad"))
            if (lilyIdle && typeof rigApi.buildPlantLayerFilter === "function") {
              const padCostume = typeof this.getEquippedPlantCostume === "function" ? this.getEquippedPlantCostume("lilypad") : "";
              const padFilter = rigApi.buildPlantLayerFilter({ id: "lilypad", hp: 1, maxHp: 1, costumeTag: padCostume || 0 }, gPam);
              gFilter = (chIdx, spIdx, imIdx, callArr) => padFilter(chIdx, spIdx, imIdx, callArr) &&
                (baseStandingFilter ? baseStandingFilter(chIdx, spIdx, imIdx, callArr) : true);
            }
            if ((isStandingHatCone || isStandingHatBucket) && !hasCoPlacedStandingHatPeer) {
              const hiddenStandingHatImg = isStandingHatCone ? 2 : 3;
              gFilter = (chIdx, spIdx, imIdx, callArr) => {
                if (imIdx === hiddenStandingHatImg) return false;
                return baseStandingFilter ? baseStandingFilter(chIdx, spIdx, imIdx, callArr) : true;
              };
            }
            const gLowClip = String(gClip || "").toLowerCase();
            const isInfinutShield = Boolean((meta && meta.isInfinutShield) || String(g.id || "").toLowerCase() === "holoshield");
            const isZombiePotionGrid = Boolean(
              (meta && meta.isZombiePotion) ||
              g.isZombiePotion ||
              /^zombiepotion/i.test(String(g.id || "")) ||
              (gPam && String(gPam.popAnim || "").toUpperCase().indexOf("MINIGAME_POTION") !== -1)
            );
            const isIntroClip = !isSetupStanding && (
              gLowClip === "spawn" ||
              gLowClip === "intro" ||
              gLowClip === "rise" ||
              gLowClip === "emerge" ||
              gLowClip === "drop" ||
              gLowClip === "birth" ||
              gLowClip === "freeze_start" ||
              gLowClip === "seed_land" ||
              gLowClip === "plantfood_shieldon" ||
              (isZombiePotionGrid && gLowClip === "animation") ||
              (gLowClip === "animation2" && g._slammedIntro && (g.spawnElapsed || 0) < (25.0 / 30.0)) ||
              (gLowClip === "animation2" && String(g.popAnimIdleAnim || "").toLowerCase() === "animation3" && (g.spawnElapsed || 0) < (29.0 / 30.0)) ||
              (gLowClip === "animation" && String(g.popAnimIdleAnim || "").toLowerCase() === "animation2" && (g.spawnElapsed || 0) < (50.0 / 30.0)) ||
              (gLowClip === "animation" && String(g.id || "").toLowerCase() === "backpack" && (g.spawnElapsed || 0) < (4.0 / 30.0))
            );
            const isActionPulseClip = (
              gLowClip === "seed_attack" ||
              gLowClip === "flash" ||
              gLowClip === "blast" ||
              gLowClip === "heal" ||
              gLowClip === "rattle" ||
              gLowClip === "opening"
            );
            const isSeedGrid = Boolean((meta && meta.isSeeds) || String(g.id || "").toLowerCase() === "bombegranateseeds");
            const isGraveGrid = Boolean(meta && meta.isGravestone);
            // GravestoneAnimRig::vfunc_32 @ 0x14966e0: IsAnimated === false calls sub_9dbce4 (w2=0 = PlayOnce, no loop);
            // IsAnimated === true (sheepforce, gravestone_future, tent, backpack, spend_*) and iz_sheepforce call sub_9dbedc (w2=1 = PlayLoop).
            const isStaticOneShotGrave = Boolean(isGraveGrid && !(meta && meta.isAnimatedGravestone) && !isIntroClip && !isActionPulseClip);
            // GridItemBreakableTarget::vfunc_61 0x1329568: when the spawn clip ends, onSpawnAnimDone (0x132a360) loops the idle clip from frame 0
            const isWrapGrid = Boolean(meta && (meta.isOctoTarget || meta.isSauceTarget));
            const wrapLoopT = isWrapGrid && this.mode !== "setup" && rigApi && gPam
              ? Math.max(0, Number(g.spawnElapsed || 0) - rigApi.getClipDuration(gPam, meta.isSauceTarget ? "animation" : "animation2", 0))
              : null;
            const gTime = dyingGrid
              ? dyingGrid.elapsed
              : nativeGridPose
              ? nativeGridPose.time
              : lilyIdle
              ? lilyIdle.t
              : isStaticOneShotGrave
              ? 0
              : (isIntroClip
                  ? (g.spawnElapsed || 0)
                  : (gLowClip === "seed_attack"
                      ? (g._seedAttackElapsed || 0)
                      : (gLowClip === "flash"
                          ? Math.max(0, Number(g._speakerFlashElapsed || 0))
                          : (gLowClip === "blast"
                              ? Math.max(0, (6.0 / 30.0) - Number(g._speakerBlastTimer || 0))
                              : (gLowClip === "heal"
                                  ? Math.max(0, (45.0 / 30.0) - Number(g._staffHealTimer || 0))
                                  : (gLowClip === "rattle"
                                      ? Math.max(0, Number(g._spawnerRattleElapsed || 0))
                                      : (gLowClip === "opening"
                                          ? Math.max(0, Number(g._spawnerOpeningElapsed || 0))
                                          : (wrapLoopT !== null ? wrapLoopT : (this.animTime + ((typeof g.animOffset === "number" && Number.isFinite(g.animOffset)) ? g.animOffset : 0))))))))));
            const gRowBlend = (dyingGrid || nativeGridPose?.oneShot || lilyIdle || (!nativeGridPose&&isIntroClip) || isActionPulseClip || isStaticOneShotGrave)
              ? { _isOneShotSplat: true, _noRigBlend: true, _rigNativeWorkArea:Boolean(lilyIdle) }
              : { _forceLoopClip: true };
            const isOctoGrid = Boolean(meta && meta.isOctoTarget);
            const isSauceGrid = Boolean(meta && meta.isSauceTarget);
            const gRawPropsOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
            const gRawTypeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
            const gArtC = gRawPropsOd.ArtCenter || gRawTypeOd.ArtCenter || null;
            const isVaseGrid = Boolean(meta && meta.isVase);
            const baseStandingOff = (isStandingHatCone || isStandingHatBucket)
              ? { x: 86, y: 129 }
              : ((meta && meta.popAnimRenderOffset)
                      || gRawPropsOd.PopAnimRenderOffset
                      || gArtC
                      || g.popAnimRenderOffset
                      || (isVaseGrid ? { x: 97.5, y: 125 } : null)
                      || (isInfinutShield ? { x: 100, y: 120 } : null)
                      || (isSeedGrid ? { x: 98, y: 122 } : null)
                      || (isPlantIceGrid ? { x: 105, y: 125 } : null)
                      || ((meta && meta.isArcadeCabinet) ? { x: 105, y: 115 } : null)
                      || ((meta && meta.isSpeaker) ? { x: 97, y: 123 } : null)
                      || ((isOctoGrid || isSauceGrid) ? { x: 99, y: 115 } : null)
                      || (isGraveGrid ? { x: 98, y: 127 } : null));
            // sub_127a0bc attaches planttarget_squid / planttarget_sauce at the plant position + (0, 0, 20): 20 BU up = 20 offset units
            const rawStandingOff = (baseStandingOff && (isOctoGrid || isSauceGrid))
              ? { x: Number(baseStandingOff.x), y: Number(baseStandingOff.y) + 20 }
              : baseStandingOff;
            const lilyBobBU=nativeLilyPadWaterBobBU(this,g);
            const gRenderOff = (rawStandingOff && Math.abs(Number(rawStandingOff.x || 0)) < 50000 && Math.abs(Number(rawStandingOff.y || 0)) < 50000)
              ? { ...rawStandingOff,y:Math.fround(Number(rawStandingOff.y??0)-lilyBobBU) }
              : null;
            const useExplicitGridAnc = Boolean(
              gRenderOff &&
              Number.isFinite(Number(gRenderOff.x)) &&
              Number.isFinite(Number(gRenderOff.y))
            );
            const gCustomAnc = useExplicitGridAnc
              ? [Number(gRenderOff.x) * 2.0, Number(gRenderOff.y) * 2.0]
              : null;
            // libPVZ2.so GridItemAnimation::Draw @ 0x76e288: board origin = (col*64 + 232, row*76 + 222) -> row + 62/76 at 1:1 scale
            const gFootY = useExplicitGridAnc
              ? (LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H)
              : (y + CELL_H * 0.78 + lilyBobBU*(CELL_H/76));
            const gScale = (useExplicitGridAnc || isInfinutShield || isGraveGrid || isSeedGrid || isPlantIceGrid || isOctoGrid || isSauceGrid)
              ? ((CELL_H / 152.0) / PAM_SCALE)
              : 0.92;
            const gObsScaleX = (useExplicitGridAnc || isGraveGrid || isSeedGrid || isPlantIceGrid || isOctoGrid || isSauceGrid)
              ? ((CELL_W / 64.0) / (CELL_H / 76.0))
              : 1.0;
            // GridItem PopAnimRenderScale (props +0xd0) scales the PopAnim about PopAnimRenderOffset: eggs 1.4 x 1.55,
            // battlez gravestones 1.2 x 1.3, hatstand 1.15; hidden spawner gravestones use 0 x 0 and draw nothing
            const gRs = (isStandingHatCone || isStandingHatBucket)
              ? { x: 1.15, y: 1.15 }
              : ((meta && meta.props && meta.props.PopAnimRenderScale) || gRawPropsOd.PopAnimRenderScale || null);
            const gRsX = gRs && Number.isFinite(Number(gRs.x)) ? Number(gRs.x) : 1.0;
            const gRsY = gRs && Number.isFinite(Number(gRs.y)) ? Number(gRs.y) : 1.0;
            if (gRsX <= 0.001 || gRsY <= 0.001) {
              continue;
            }
            const gbEater = (isGraveGrid && Array.isArray(this.plants))
              ? this.plants.find((bp) => bp && bp.col === g.col && bp.row === g.row && this._h5_hasExactInList(bp.frameworkChain || [], "PlantGraveBuster"))
              : null;
            let appliedGbGraveClip = false;
            if (gbEater && this.mode !== "setup") {
              const gbTot = Math.max(1.0, Number(gbEater._gbTotalDur || ((gbEater.actionElapsed || 0) + Math.max(0, gbEater.actionTimer || 0)) || 5.0));
              const gbElNow = Math.max(0, Number(gbEater.actionElapsed || 0));
              // Frames 0..10 (0..0.34s) of POPANIM_PLANT_GRAVEBUSTER:attack climb upward from ground to y=74.1 over the gravestone;
              // once wrapped over the top (gbElNow >= 0.34s), chew the gravestone downward locked inside Grave Buster's vine crown!
              if (gbElNow >= 0.34) {
                const gbChewU = clamp((gbElNow - 0.34) / Math.max(0.5, gbTot - 0.34), 0, 1);
                const gbScaleNow = 1.18 * Number(gbEater.baseScale || 1.0);
                const gbDrawYNow = (LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H) + (-12.0 + 152.0 * Math.pow(gbChewU, 1.05));
                const gbCrownTopY = gbDrawYNow - 108.0 * (PAM_SCALE * gbScaleNow);
                const graveTopY = Math.min(gFootY + 8.0, gbCrownTopY + 8.0);
                ctx.save();
                ctx.beginPath();
                ctx.rect(footX - 95, graveTopY, 190, Math.max(0, (gFootY + 8.0) - graveTopY));
                ctx.clip();
                appliedGbGraveClip = true;
              }
            }
            const applyHpGridMelt = (isPlantIceGrid || isOctoGrid || isSauceGrid) && hpMeltScaleY < 0.999;
            if (isInfinutShield) {
              // Defer front-edge HoloShield (HitRectOffsetX: 50) to render right in front of same-row plants
              if (appliedGbGraveClip) ctx.restore();
              deferredRowHoloShields.push({ g, gPam, footX, gRenderOff, y });
              continue;
            }
            if (isOctoGrid || isSauceGrid) {
              // GridItemPlantConditionTarget::vfunc_61 (0xc95a3c -> sub_10b013c layer 2): render above trapped plants (and beneath melting PlantHotPotato)
              if (appliedGbGraveClip) ctx.restore();
              deferredRowPlantCondTargets.push({
                g, meta, gPam, gClip, gTime, footX, gFootY, y, x,
                drawScale: gScale * gRsY,
                drawScaleX: gObsScaleX * (gRsX / gRsY),
                gFilter, gCustomAnc, gRowBlend, applyHpGridMelt, hpMeltScaleY,
                _flushed: false,
              });
              continue;
            }
            // GridItemGravestone sub_1267240: a gravestone a Tomb Raiser raises comes out of the ground over 1.0 s on ease
            // curve 4 (sub_7ca638: smoothstep twice), sunk by its own height at the start (sub_126742c). From 0.15 s the
            // stage's dirt effect plays over it (sub_9070cc: StageModuleProperties DirtSpawnEffectName, "tomb_dirt_anim").
            let tombRiseOffsetY = 0;
            let appliedTombRiseClip = false;
            let tombDirtElapsed = -1;
            if (isGraveGrid && g._tombRising && this.mode !== "setup") {
              const riseEl = Math.max(0, Number(g.spawnElapsed || 0));
              if (riseEl < 1.0) {
                const smooth = (t) => t * t * (3 - 2 * t);
                const box = this._h5_getPamClipBox(gPam, gClip);
                const pxPerUnit = PAM_SCALE * gScale * gRsY;
                const groundY = box ? gFootY + (box.bottom - (gCustomAnc ? gCustomAnc[1] : box.bottom)) * pxPerUnit : gFootY;
                tombRiseOffsetY = (1.0 - smooth(smooth(riseEl))) * (box ? box.bottom - box.top : 216) * pxPerUnit;
                ctx.save();
                ctx.beginPath();
                ctx.rect(footX - 95, groundY - 240, 190, 240);
                ctx.clip();
                appliedTombRiseClip = true;
                tombDirtElapsed = riseEl - 0.15;
              } else {
                g._tombRising = false;
              }
            }
            if (applyHpGridMelt) {
              ctx.save();
              ctx.translate(0, gFootY);
              ctx.scale(1, hpMeltScaleY);
              ctx.translate(0, -gFootY);
            }
            let skipSubSegmentHpBar = false;
            const gHpFrac = (Number(g.maxHp) > 0 && Number.isFinite(Number(g.hp))) ? (Number(g.hp) / Number(g.maxHp)) : 1.0;
            let drewGridPam = lowStandingId === "gravestone_cowboy"
              ? this._h5_drawCowboyGravestoneRig(ctx, footX, gFootY + tombRiseOffsetY, gScale * gRsY, 1.0, gObsScaleX * (gRsX / gRsY), gHpFrac, gCustomAnc, gFlash)
              : this._drawPamRig(ctx, gPam, gClip, gTime, footX, gFootY + tombRiseOffsetY, gScale * gRsY, 1.0, gFilter, gObsScaleX * (gRsX / gRsY), gCustomAnc, 0, gPamTint, gRowBlend, applyHpGridMelt ? hpMeltScaleY : 1.0);
            if (!drewGridPam) {
              const railPref = meta && meta.isRailcart ? (meta.imagePrefix || "IMAGE_RAILCART_COWBOY") : null;
              const cartSprite = railPref ? this._h5_getRailcartCartSprite(railPref) : null;
              if (cartSprite) {
                this._h5_drawRailcartSprite(ctx, cartSprite, g.col, g.rowPos ?? g.row);
              } else if (meta && meta.isProtectorShield) {
                if (this.mode === "setup") drawPlacedProtectorShield(this, ctx, g.id, g.col, g.row);
              } else if (meta && meta.isScoreTile) {
                if (this.mode === "setup") {
                  this._h5_drawObbScoreTile(ctx, x, y, CELL_W, CELL_H, meta.scoreMultiplier || 2, g.id, false);
                }
              } else {
                const gImg = this._getImg(`/api/asset/grid/${g.id}.png`);
                if (gImg) {
                  const gNw = Number(gImg.naturalWidth || gImg.width || 0);
                  const gNh = Number(gImg.naturalHeight || gImg.height || 0);
                  if (gNw > gNh * 1.6 && gNh > 1) {
                    const drawH = Math.min(CELL_H * 0.92, gNh);
                    const drawW = Math.round(drawH * (gNw / gNh));
                    ctx.drawImage(gImg, footX - drawW * 0.5, gFootY - drawH, drawW, drawH);
                  } else if (isGraveGrid) {
                    ctx.drawImage(gImg, footX - 36, gFootY - 92, 72, 94);
                  } else {
                    ctx.drawImage(gImg, x + 7, y + 4, CELL_W - 14, CELL_H - 4);
                  }
                }
              }
            }
            if (applyHpGridMelt) {
              ctx.restore();
            }
            if (appliedTombRiseClip) {
              ctx.restore();
            }
            if (tombDirtElapsed >= 0 && tombDirtElapsed < 20 / 30) {
              const dirtPam = this._h3_getStageModuleObjdata().DirtSpawnEffectName;
              // the effect's top-left corner: the gravestone's position (col * 64 + 232, row * 76 + 222) + (-40, -68)
              if (dirtPam) {
                this._h5_drawSplatPam(ctx, {
                  pam: dirtPam,
                  clip: "tomb_dirt_anim",
                  elapsed: tombDirtElapsed,
                  x: LAWN_X + (g.col - 0.125) * CELL_W,
                  y: LAWN_Y + (g.row - 6.0 / 76.0) * CELL_H,
                  pamAnchor: [0, 0],
                  pamAnchorInPamUnits: true,
                  scale: (CELL_H / 152.0) / PAM_SCALE,
                }, rigApi);
              }
            }
            if (appliedGbGraveClip) {
              ctx.restore();
            }
            if (skipSubSegmentHpBar) {
              continue;
            }
          }

          if (this.showHpBars && g.destructible && g.hp < g.maxHp) {
            const isInfinutHp = Boolean((meta && meta.isInfinutShield) || String(g.id || "").toLowerCase() === "holoshield");
            const hpBarCenterX = isInfinutHp ? (footX + 26.5 * (CELL_W / 64.0)) : footX;
            ctx.fillStyle = "rgba(0,0,0,0.75)";
            ctx.fillRect(hpBarCenterX - 32, y - 2, 64, 5);
            ctx.fillStyle = "#38bdf8";
            ctx.fillRect(hpBarCenterX - 32, y - 2, 64 * clamp(g.hp / g.maxHp, 0, 1), 5);
          }
        }

        // Minecarts on this depth row
        if (this.carts && cartImg) {
          for (const ct of (this.carts || [])) {
            const cRowPos = ct.rowPos ?? ct.row;
            if (clamp(Math.round(cRowPos), 0, ROWS - 1) !== row) continue;
            this._h5_drawRailcartSprite(ctx, cartImg, ct.col, cRowPos);
            // sub_131ef00 / sub_131e5f4: mold laid on the cell of a cart belongs to the cart and rides with it, one layer above it; its
            // corner is at the cart's position (-97.5, -115), so its middle is 6.5 below the middle of the cell (222 + 76r - 17.5)
            if (ct._moldBound === undefined || this.mode === "edit") {
              const mr = Math.round(cRowPos);
              ct._moldBound = Boolean(this.mold && this.mold[mr] && this.mold[mr][ct.col]);
            }
            if (ct._moldBound && this._moldDraw) {
              const mAlt = this._getPam("popanim", "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD_ALT"), md = this._moldDraw;
              if (mAlt) this._drawPamRig(ctx, mAlt, md.clip, md.t, LAWN_X + (ct.col + 0.5) * CELL_W, LAWN_Y + (cRowPos + 0.5 + 6.5 / 76.0) * CELL_H, (CELL_H / 152.0) / PAM_SCALE, 1.0, rigApi ? rigApi.buildEffectRigLayerFilter(null, mAlt) : null, (CELL_W / 64.0) / (CELL_H / 76.0), [195.0, 195.0], 0, null, md.opts);
            }
          }
        }

        // A crushed plant leaves no picture: Plant::Die (0x1273244) removes it at once (sub_8aeb28); only fire (damage flag bit 9) leaves
        // POPANIM_EFFECTS_PLANT_BURNT behind (user-confirmed 2026-12-31).
        drawNativeGridWaveEffectsInRow(this,ctx,rigApi,row,false);
        const rowPlants = [];
        const mainColsInRow = new Set();
        for (const candP of (this.plants || [])) {
          if (!candP || candP.isVisible === false || candP._sheepLost) continue;
          // a Wizard's sheep is drawn where the plant was zapped, whatever the minecart does afterwards
          const pRowPos = candP.sheepedBy && candP._sheepCast
            ? candP._sheepCast.row
            : (candP.cartRef && typeof candP.cartRef.rowPos === "number") ? candP.cartRef.rowPos : candP.row;
          if (clamp(Math.round(pRowPos), 0, ROWS - 1) !== row) continue;
          rowPlants.push(candP);
          const slotStr = String(candP.multiPlantLayerSlot || candP.multiPlantLayer || "main").toLowerCase();
          if (slotStr === "main" && !candP.isMint && !candP.isPad && !candP.isVine && !candP.isArmorPlant) {
            mainColsInRow.add(candP.col);
          }
        }

        const getPlantLayerRank = (pl) => {
          if (pl.isPad || pl.multiPlantLayerSlot === "ground" || pl.multiPlantLayer === "ground") return 0;
          if (pl.isMint || pl.multiPlantLayerSlot === "mint") return 4;
          if (pl.multiPlantLayer === "power") return 3;
          if (pl.isVine || pl.isArmorPlant || pl.multiPlantLayerSlot === "armor" || pl.multiPlantLayer === "armor") return 2;
          return 1;
        };

        // PlantFramework::vfunc_12 (0x7c94b4): render order = layer base (402000..405000 by plant->+0x144) + row * 16000
        // + (800 - x), so inside one layer a plant is drawn over its right neighbour (a biting Chomper's head goes over
        // the cell it reaches into)
        const plantDrawX = (pl) => (typeof pl.worldX === "number" ? pl.worldX : LAWN_X + (pl.col + 0.5) * CELL_W);
        rowPlants.sort((a, b) => {
          const layerDiff = getPlantLayerRank(a) - getPlantLayerRank(b);
          return layerDiff || (plantDrawX(b) - plantDrawX(a));
        });

        // PlantHurrikale::sub_eeb36c (@ 0xeeb36c..0xeeb734): ONE-SHOT (loop = 0) 39-frame wind wave!
        // Both HURRIKALE_BACK_EFFECT and HURRIKALE_EFFECT play "attack" ONCE (0..1.30s) while m_isBlowing pushes zombies for BlowDuration.
        if (Array.isArray(this.hurrikaleWaves) && this.hurrikaleWaves.length > 0) {
          const hkBackPam = this._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT");
          if (hkBackPam) {
            const hkBackFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, hkBackPam) : null;
            const hkBackClip = hkBackPam.clips && hkBackPam.clips.attack;
            const hkBackFps = Math.max(1, Number((hkBackClip && hkBackClip.fps) || hkBackPam.fps || 30));
            const hkBackFrames = Math.max(1, Number((hkBackClip && hkBackClip.frameCount) || 39));
            const hkBackDur = hkBackFrames / hkBackFps;
            const hkOneShotOpts = { _isOneShotSplat: true, _noRigBlend: true };
            const hkScaleMul = (CELL_H / 152.0) / PAM_SCALE;
            const hkScaleXMul = (CELL_W / 64.0) / (CELL_H / 76.0);
            const hkOriginY = LAWN_Y + (row - 72.0 / 76.0) * CELL_H;
            for (let hwi = 0; hwi < this.hurrikaleWaves.length; hwi++) {
              const hw = this.hurrikaleWaves[hwi];
              if (!hw || hw.row !== row) continue;
              const hwElapsed = hw.elapsed || 0;
              if (hwElapsed >= hkBackDur) continue;
              const hwCol = Number.isFinite(Number(hw.col)) ? Number(hw.col) : 0;
              const hkOriginX = LAWN_X + (hwCol - 2.0) * CELL_W;
              this._drawPamRig(ctx, hkBackPam, "attack", hwElapsed, hkOriginX, hkOriginY, hkScaleMul, 0.92, hkBackFilter, hkScaleXMul, [0, 0], 0, null, hkOneShotOpts);
            }
          }
        }

        const renderQueue = [];
        const rowFrontDraws = []; // plant art that the game draws over this row's zombies
        for (let rpi = 0; rpi < rowPlants.length; rpi++) {
          const rp = rowPlants[rpi];
          const rank = getPlantLayerRank(rp);
          if (rank === 1 && mainColsInRow.has(rp.col)) {
            for (let vpi = 0; vpi < rowPlants.length; vpi++) {
              const vp = rowPlants[vpi];
              if (vp.col !== rp.col || getPlantLayerRank(vp) !== 2) continue;
              const vPam = this._getPam("plant", vp.id);
              if (rigApi && vPam && typeof rigApi.hasVineBackLayers === "function" && rigApi.hasVineBackLayers(vPam)) {
                renderQueue.push({ p: vp, vinePass: "back" });
              }
            }
          }
          if (rank === 2 && mainColsInRow.has(rp.col)) {
            const vPam = this._getPam("plant", rp.id);
            const splitVine = !!(rigApi && vPam && typeof rigApi.hasVineBackLayers === "function" && rigApi.hasVineBackLayers(vPam));
            renderQueue.push({ p: rp, vinePass: splitVine ? "front" : null });
          } else {
            renderQueue.push({ p: rp, vinePass: null });
          }
        }
        // GridItemBoardEntityConditionTarget::vfunc_44 (0x133e894): an octopus / sauce wrap takes its plant's render order + 1,
        // so it is drawn straight after that plant and under whatever comes later (a Chomper on its left)
        for (const item of deferredRowPlantCondTargets) {
          let hostAt = -1;
          let hostRank = 99;
          for (let qi = 0; qi < renderQueue.length; qi++) {
            const qp = renderQueue[qi].p;
            if (!qp || qp.col !== item.g.col || qp.row !== item.g.row) continue;
            // the main plant of the cell, else the next layer up, else the lily pad under an empty cell
            const rank = getPlantLayerRank(qp) || 50;
            if (rank < hostRank) {
              hostRank = rank;
              hostAt = qi;
            }
          }
          if (hostAt >= 0) renderQueue.splice(hostAt + 1, 0, { wrap: item });
        }

        // EffectObject_TargetPlant native render order = target Plant +1
        // (f209e8, f23724), authored effect's Escaperoot PAM offset (100,115).
        for(let qi=renderQueue.length-1;qi>=0;qi--){
          const plant=renderQueue[qi].p;
          if(plant?._nativeEscapeOverlay&&renderQueue[qi].vinePass!=="back")
            renderQueue.splice(qi+1,0,{escapeEffect:plant});
        }
        for (let rqi = 0; rqi < renderQueue.length; rqi++) {
          const { p, vinePass, wrap, escapeEffect } = renderQueue[rqi];
          if(escapeEffect){
            const ov=escapeEffect._nativeEscapeOverlay;
            const pam=ov&&this._getPam("plant",ov.owner.id);
            if(pam?.clips?.[ov.clip]){
              const x=LAWN_X+(escapeEffect.col+.5)*CELL_W;
              const y=LAWN_Y+(escapeEffect.row+PLANT_CELL_Y)*CELL_H;
              if(this.mode==="battle"&&this.battlePhase==="playing"&&!this.paused)
                this._h5_stepPamPlaySampleEvents(ov,pam,ov.clip,ov.t,x);
              this._h5_drawSplatPam(ctx,{plantPamId:ov.owner.id,clip:ov.clip,elapsed:ov.t,costumeTag:ov.costumeTag,
                 x,y,pamAnchor:[100,115],scale:1,_isOneShotSplat:true},rigApi);
            }
            continue;
          }
          if(p?._nativeEscapeHoudini)continue;
          if (wrap) {
            flushDeferredPlantCondTarget(wrap);
            continue;
          }
          const isBackVineOnly = vinePass === "back";
          const sheepSpot = p.sheepedBy && p._sheepCast ? p._sheepCast : null;
          const onCartHere = sheepSpot ? sheepSpot.onCart : Boolean(p.cartRef);
          const pRowPos = sheepSpot
            ? sheepSpot.row
            : typeof p._relocRowPos === "number"
              ? p._relocRowPos
              : ((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
          const relocLiftPx = typeof p._relocLiftPx === "number" ? p._relocLiftPx : 0;
          const parrotLiftPx = typeof p._parrotLiftOffsetY === "number" ? -p._parrotLiftOffsetY : 0;
          let bgNudgeX = 0;
          let bgNudgeY = (typeof p._w6cDropOffsetY === "number") ? p._w6cDropOffsetY : 0;
          if (this.beghouledInvalidAnim) {
            const ia = this.beghouledInvalidAnim;
            const phase = Math.sin(clamp(ia.elapsed / Math.max(0.01, ia.dur), 0, 1) * Math.PI);
            if (p.col === ia.c1 && p.row === ia.r1) {
              bgNudgeX = (ia.c2 - ia.c1) * CELL_W * 0.32 * phase;
              bgNudgeY += (ia.r2 - ia.r1) * CELL_H * 0.32 * phase;
            } else if (p.col === ia.c2 && p.row === ia.r2) {
              bgNudgeX = (ia.c1 - ia.c2) * CELL_W * 0.32 * phase;
              bgNudgeY += (ia.r1 - ia.r2) * CELL_H * 0.32 * phase;
            }
          }
          const footX = (sheepSpot ? sheepSpot.x : p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) + bgNudgeX;
          const footY = LAWN_Y + (pRowPos + PLANT_CELL_Y) * CELL_H - (onCartHere ? 10 : 0) + bgNudgeY;
          const isHpPlantEarly = this._h5_hasExactInList(p.frameworkChain || [], "PlantHotPotato");
          const nativeConditions = plantConditionTracker(this,p);
          const fStage = isHpPlantEarly
            ? 0
            : (((p.frozenFlag || p.condition) && this.mode === "setup")
                ? 3
                : (this._isPlantFrozenSolid(p) || nativeConditions?.has(6) ? 3 : (nativeConditions?.has(8)?2:nativeConditions?.has(7)?1:(p.frostStage||0))));

          // PROTECT_TILE is now rendered in the ground-tile pass (RenderOrder 300500 + row) underneath plant shadows

          const onBareOceanWater = p.col >= this.tideCol && (p.isPad || !this.plants.some((pad) => pad !== p && pad.col === p.col && pad.row === p.row && pad.isPad));
          const isActivelySheeped = Boolean(nativeConditions?.explicitHidden || p.sheepedBy && (typeof this._isSheepSourceActive === "function" ? this._isSheepSourceActive(p) : (p.sheepedBy.hp > 0 && this.zombies.includes(p.sheepedBy))) && (typeof p._sheepElapsed !== "number" || p._sheepElapsed >= (8.0 / 30.0)));
          if (!isBackVineOnly && !isHpPlantEarly && !isActivelySheeped && !onBareOceanWater && shadowImg && p.hasShadow !== false && !p.isVine && p.multiPlantLayer !== "ground") {
            // the shadow stays on the ground while the body rises (relocation, abduction)
            const shSpec = this._plantShadowSpec(p);
            const shScale = shSpec.scale * (Number(p.baseScale) > 0 ? Number(p.baseScale) : 1.0);
            this._drawGroundShadow(ctx, shadowImg, footX + shSpec.x * (CELL_W / 64.0), footY + shSpec.y * (CELL_H / 76.0), shScale, shScale);
          }

          const rawMintOd = (p.obb && p.obb.props && p.obb.props.objdata) || {};
          const hideMintGlow = Boolean(
            p.suppressMintAura ||
            (rawMintOd.GlowEffectColor && Number(rawMintOd.GlowEffectColor.mAlpha ?? 255) === 0)
          );
          if (!isBackVineOnly && p.isMint && !hideMintGlow && (p.mintLifeRem || 0) > 0) {
            const pulse = 0.65 + 0.35 * Math.sin(this.animTime * 7.5);
            ctx.save();
            ctx.fillStyle = `rgba(250, 240, 137, ${(0.22 * pulse).toFixed(3)})`;
            ctx.beginPath();
            ctx.ellipse(footX, footY - 8, 52, 22, 0, 0, Math.PI * 2);
            ctx.fill();
            ctx.restore();
          }

          if (!isBackVineOnly && p.currantPartner && this.plants.includes(p.currantPartner)) {
            const cp = p.currantPartner;
            if (p.row < cp.row || (p.row === cp.row && p.col < cp.col)) {
              const x2 = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
              const y2 = LAWN_Y + (cp.row + PLANT_CELL_Y) * CELL_H - 26;
              const y1 = footY - 26;
              const isPfBeam = (p.pfTimer || 0) > 0 || (cp.pfTimer || 0) > 0;
              ctx.save();
              ctx.strokeStyle = isPfBeam ? "rgba(125, 211, 252, 0.95)" : "rgba(56, 189, 248, 0.82)";
              ctx.lineWidth = isPfBeam ? 6.5 : 3.8;
              ctx.beginPath();
              const segs = 8;
              ctx.moveTo(footX, y1);
              for (let si = 1; si < segs; si++) {
                const u = si / segs;
                const jx = Math.sin(this.animTime * 38 + si * 2.1) * (isPfBeam ? 5.5 : 3.2);
                const jy = Math.cos(this.animTime * 34 + si * 1.7) * (isPfBeam ? 5.5 : 3.2);
                ctx.lineTo(footX + (x2 - footX) * u + jx, y1 + (y2 - y1) * u + jy);
              }
              ctx.lineTo(x2, y2);
              ctx.stroke();
              ctx.restore();
            }
          }

          let pIceSpec = null;
          if (!isBackVineOnly && fStage >= 3) {
            const pIceGrid = this.gridItems.find((gi) => {
              if (gi.col !== p.col || gi.row !== p.row) return false;
              const gm = this._h5_getGridMeta(gi);
              return !!(gm && (gm.isFreezeEncase || (gm.isPlantCondTarget && !gm.isOctoTarget && !gm.isSauceTarget)));
            });
            pIceSpec = {
              hp: pIceGrid ? pIceGrid.hp : 1,
              maxHp: pIceGrid ? pIceGrid.maxHp : 1,
              spawnElapsed: (pIceGrid && typeof pIceGrid.spawnElapsed === "number") ? pIceGrid.spawnElapsed : 99,
              damagePhases: (pIceGrid && pIceGrid.damagePhases) || (lk && lk.plantIcePhases) || null,
            };
            pIceSpec._flashTint = pIceGrid ? this._h5_gridFlashTint(pIceGrid, this._h5_getGridMeta(pIceGrid)) : null;
            const hpMelterForPlant = (this.mode !== "setup" && Array.isArray(this.plants))
              ? this.plants.find((hpP) => hpP && hpP.col === p.col && hpP.row === p.row && (hpP._hpMeltProgress || 0) > 0 && this._h5_hasExactInList(hpP.frameworkChain || [], "PlantHotPotato"))
              : null;
            pIceSpec._hpMeltScaleY = pIceGrid && typeof pIceGrid._meltScaleY === "number"
              ? Math.max(0.001, pIceGrid._meltScaleY)
              : (hpMelterForPlant ? Math.max(0.001, 1.0 - clamp(Number(hpMelterForPlant._hpMeltProgress || 0), 0, 1)) : 1.0);
            const backIceFilter = rigApi && icePlantBackPam ? rigApi.buildEffectRigLayerFilter(pIceSpec, icePlantBackPam) : null;
            const iceEncaseY = LAWN_Y + (row + 62.0 / 76.0) * CELL_H;
            if (pIceSpec._hpMeltScaleY < 0.999) {
              ctx.save();
              ctx.translate(0, iceEncaseY);
              ctx.scale(1, pIceSpec._hpMeltScaleY);
              ctx.translate(0, -iceEncaseY);
            }
            this._drawPamRig(ctx, icePlantBackPam, "idle", 0, footX, iceEncaseY, 0.96, 0.85, backIceFilter, 1.0, [210.0, 250.0], 0, pIceSpec._flashTint, null, pIceSpec._hpMeltScaleY);
            if (pIceSpec._hpMeltScaleY < 0.999) {
              ctx.restore();
            }
          }

          if (!isBackVineOnly && p.pfTimer > 0) {
            const pfFxPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_FX");
            const pfEl = Number(p.pfElapsed || 0);
            const pfRem = Number(p.pfTimer || 0);
            let drewPfFx = false;
            if (pfFxPam) {
              const pfFxFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, pfFxPam) : null;
              let pfFxClip = "plantfood";
              let pfFxTime = Math.max(0, pfEl - 0.2333);
              let pfFxOpts = { _forceLoopClip: true, _noRigBlend: true };
              if (pfEl < 0.2333) {
                pfFxClip = "plantfood_on";
                pfFxTime = pfEl;
                pfFxOpts = { _isOneShotSplat: true, _noRigBlend: true };
              } else if (pfRem < 0.2667) {
                pfFxClip = "plantfood_off";
                pfFxTime = Math.max(0, 0.2667 - pfRem);
                pfFxOpts = { _isOneShotSplat: true, _noRigBlend: true };
              }
              drewPfFx = this._drawPamRig(
                ctx,
                pfFxPam,
                pfFxClip,
                pfFxTime,
                footX,
                footY,
                1.0,
                0.92,
                pfFxFilter,
                1.0,
                [135.0, 324.0],
                0,
                null,
                pfFxOpts
              );
            }
            if (!drewPfFx) {
              ctx.save();
              ctx.fillStyle = "rgba(190, 242, 100, 0.34)";
              ctx.beginPath();
              ctx.ellipse(footX, footY - 4, 44, 16, 0, 0, Math.PI * 2);
              ctx.fill();
              ctx.restore();
            }
          }

          let deferredSheepSmokeElapsed = -1;
          if (p.sheepedBy && (typeof this._isSheepSourceActive === "function" ? this._isSheepSourceActive(p) : (p.sheepedBy.hp > 0 && this.zombies.includes(p.sheepedBy)))) {
            if(p._wizardSheepPrimary===false)continue;
            // ZombieDarkWizardZapActionHandler::sub_afec70 (0xafec70):
            // single POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING rig plays 51f "animation" intro then loops "idle" / "idle2" / "idle3" at identical [201, 258] hoof baseline
            const shIntroDur = 51.0 / 30.0;
            const shRawEl = typeof p._sheepElapsed === "number" ? Math.max(0, p._sheepElapsed) : 99;
            if (shRawEl < (8.0 / 30.0)) {
              deferredSheepSmokeElapsed = shRawEl;
            } else {
              if (!isBackVineOnly) {
                const shPam = this._getPam("popanim", p._sheepPam || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING");
                const shFilter = rigApi && shPam ? rigApi.buildEffectRigLayerFilter(null, shPam) : null;
                let shClip = "idle";
                let shTime = 0;
                let shOpts = { _forceLoopClip: true, _noRigBlend: true };
                if (shRawEl < shIntroDur) {
                  shClip = "animation";
                  shTime = shRawEl;
                  shOpts = { _isOneShotSplat: true, _noRigBlend: true };
                } else {
                  const cycSec = (shRawEl - shIntroDur + Math.max(0, Number(p.animOffset || 0))) % (108.0 / 30.0);
                  if (cycSec < (25.0 / 30.0)) {
                    shClip = "idle";
                    shTime = cycSec;
                  } else if (cycSec < (50.0 / 30.0)) {
                    shClip = "idle2";
                    shTime = cycSec - (25.0 / 30.0);
                  } else {
                    shClip = "idle3";
                    shTime = cycSec - (50.0 / 30.0);
                  }
                }
                // Effect_PopAnim::SetPosition (0xac46dc) & SetCentered (0x12325f8): Plant::m_position (232+col*64, 222+row*76, 0) + (SheepOffset.mX, 0, SheepOffset.mY) with centered [0.5*w, 0.5*h] anchor
                const shOff = p._sheepOffset || { mX: 0, mY: 20 };
                const shPivotX = footX + Number(shOff.mX || 0) * BOARD_TO_PX;
                const shPivotY = LAWN_Y + (pRowPos + (62.0 / 76.0)) * CELL_H - Number(shOff.mY ?? 20) * (CELL_H / 76.0) - (onCartHere ? 10 : 0) + bgNudgeY;
                const shSize = (shPam && Array.isArray(shPam.size) && shPam.size.length >= 2) ? shPam.size : [390.0, 390.0];
                const shCenterAnc = [Number(shSize[0] || 390.0) * 0.5, Number(shSize[1] || 390.0) * 0.5];
                const shScaleY = (CELL_H / 152.0) / PAM_SCALE;
                const shAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
                if (ctx === this.ctx && this.mode === "battle" && this.battlePhase === "playing" && !this.paused && shPam) {
                  this._h5_stepPamPlaySampleEvents(p, shPam, shClip, shTime, shPivotX);
                }
                this._drawPamRig(ctx, shPam, shClip, shTime, shPivotX, shPivotY, shScaleY, 1.0, shFilter, shAnisoX, shCenterAnc, 0, null, shOpts);
              }
              continue;
            }
          }

          if(nativeConditions?.explicitHidden && !isHpPlantEarly) continue;

          // sub_127a0bc (0x127a0bc, loc_127a110 & loc_127a750 "squidify"):
          // hide trapped plant (*(plant + 0x28) |= 4) as soon as planttarget_squid or planttarget_sauce covers it,
          // and flush any deferred planttarget_squid / planttarget_sauce on this cell right before a melting PlantHotPotato draws on top of it
          const isHotPotatoPlant = this._h5_hasExactInList(p.frameworkChain || [], "PlantHotPotato");
          if (isHotPotatoPlant && deferredRowPlantCondTargets.length > 0) {
            for (let dci = 0; dci < deferredRowPlantCondTargets.length; dci++) {
              const item = deferredRowPlantCondTargets[dci];
              if (item && !item._flushed && item.g && item.g.col === p.col && item.g.row === p.row) {
                flushDeferredPlantCondTarget(item);
              }
            }
          } else if (!p.isPad && !isHotPotatoPlant && deferredRowPlantCondTargets.length > 0) {
            const hidingCondGrid = deferredRowPlantCondTargets.find((item) => {
              if (!item || !item.g || item.g.col !== p.col || item.g.row !== p.row || (item.g.hp !== undefined && item.g.hp <= 0)) return false;
              return true;
            });
            if (hidingCondGrid) {
              continue;
            }
          }

          const { pam, clip, t } = this._selectPlantClipAndTime(p);
          if (!isBackVineOnly && p.shadowPowered) {
            ctx.save();
            ctx.fillStyle = "rgba(168, 85, 247, 0.24)";
            ctx.beginPath();
            ctx.ellipse(footX, footY - 26, 38, 28, 0, 0, Math.PI * 2);
            ctx.fill();
            ctx.restore();
          }
          const hasBiteFlash = (p.biteFlashTimer || 0) > 0 || (p.eatFlashTimer || 0) > 0;
          const reloadTint = (rigApi && typeof rigApi.computePlantReloadTint === "function")
            ? rigApi.computePlantReloadTint(p, this.animTime || 0)
            : null;
          // PvZ2 Imitater: morphed plants render in 100% authentic original colors (NOT PvZ1 greyscale!)
          // PlantConditionTracker::vfunc_3 (0x129bff4): frost stages add no tint to the plant; stages 1-2 show the
          // POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT chill_stage1 / chill_stage2 overlay drawn below, stage 3 the ice block
          // (user-confirmed 2026-12-18: the plant is not blue; the former PLANT_CHILL_BLUE colours had no source)
          const pTint = nativeConditions?.tint ?? (hasBiteFlash ? "PLANT_BITE_FLASH" : reloadTint);
          const liveCostume = (this.plantCostumes && this.plantCostumes[String(p.id || "").toLowerCase()]) || p.costumeTag || 0;
          if (p.costumeTag !== liveCostume) p.costumeTag = liveCostume;
          let pLayerFilter = null;
          if (rigApi && pam) {
            const pfActNow = (p.pfTimer || 0) > 0 ? 1 : 0;
            const pfArmNow = (p.pfArmor || p.pfHelmet || (p.pfArmorHp || 0) > 0) ? 1 : 0;
            const pfRatioKey = (p.pfArmorMaxHp || 0) > 0 ? Math.floor(((p.pfArmorHp || 0) / p.pfArmorMaxHp) * 6) : 0;
            const hpRatioKey = (p.maxHp || 0) > 0 ? Math.floor((Math.max(0, p.hp || 0) / p.maxHp) * 12) : 12;
            // The key must cover every plant field buildPlantLayerFilter reads, or thrown bulbs / spent charges stay drawn.
            const bulbKey = Array.isArray(p.bulbAmmo) ? p.bulbAmmo.map(Number).join("") : "";
            const stateKey = `${p.nightshadeLeaves ?? ""}|${p.hollyCharges ?? ""}|${(p.reloadTimer || 0) > 0 && (p.reloadTimer || 0) <= 0.62 ? 1 : 0}|${p.networkLinked ? 1 : 0}|${p.pfActive ? 1 : 0}|${(p.attackAnimTimer || 0) <= 0 ? 0 : 1}`;
            const kelpPhKey = p._kelpAttackState ? p._kelpAttackState.phase : "";
            const endAtkKey = ((p._endurianAttackRem || 0) > 0 || (p._endurianPhase && p._endurianPhase !== "idle")) ? 1 : 0;
            const holoRecKey = (p._holonutRecoverTimer || 0) > 0 ? 1 : 0;
            const customPfKey = (p._spawnCustomClip && (p._spawnCustomClip.timer || 0) > 0)
              ? String(p._spawnCustomClip.clip || "")
              : ((p._armorBreakOffTimer || 0) > 0 ? "off" : "");
            const cacheKey = `${vinePass || ""}|${pfActNow}|${pfArmNow}|${pfRatioKey}|${hpRatioKey}|${p.damageStage ?? ""}|${p.shadowPowered ? 1 : 0}|${p.costumeTag || 0}|${p.tier || 1}|${p.heads || 1}|${p.leaves ?? ""}|${p.growthStage || 0}|${p.kiwiStage || 0}|${p.strawburstStage || 0}|${p.pfTorchBoosted ? 1 : 0}|${p.pfHypnoGarg ? 1 : 0}|${p.currantPowered ? 1 : 0}|${p.armed ? 1 : 0}|${p.downed ? 1 : 0}|${p._erMorphType || ""}|${kelpPhKey}|${endAtkKey}|${holoRecKey}|${customPfKey}|${bulbKey}|${stateKey}`;
            if (p._cachedFilterPam === pam && p._cachedFilterKey === cacheKey && p._cachedFilterFn !== undefined) {
              pLayerFilter = p._cachedFilterFn;
            } else {
              pLayerFilter = rigApi.buildPlantLayerFilter(p, pam, vinePass);
              p._cachedFilterPam = pam;
              p._cachedFilterKey = cacheKey;
              p._cachedFilterFn = pLayerFilter;
            }
          }
          const isLilyPadPfGlow = Boolean(
            p.pfTimer > 0 &&
            this._h5_hasExactInList(p.frameworkChain || [], "PlantLilyPad") &&
            (p.pfElapsed || 0) < Number(p._lilyPfGlowDur || 1.45)
          );
          let lilyPfGlowAlpha = 0;
          if (isLilyPadPfGlow) {
            const lpEl = Math.max(0, Number(p.pfElapsed || 0));
            const lpDur = Math.max(0.5, Number(p._lilyPfGlowDur || 1.45));
            if (lpEl < 1.05) {
              lilyPfGlowAlpha = clamp(0.50 + 0.22 * Math.sin(lpEl * 18.0), 0.34, 0.74);
            } else {
              lilyPfGlowAlpha = clamp(((lpDur - lpEl) / Math.max(0.15, lpDur - 1.05)) * 0.56, 0, 0.56);
            }
          } else if ((p._pfSpawnGlowDur || 0) > 0 && (p._pfSpawnGlowElapsed || 0) < p._pfSpawnGlowDur) {
            lilyPfGlowAlpha = clamp((1.0 - (p._pfSpawnGlowElapsed || 0) / p._pfSpawnGlowDur) * 0.48, 0, 0.48);
          }
          const doPfFlash = p.pfTimer > 0 && (p.pfElapsed || 0) < 0.16;
          const basePfFlashAlpha = doPfFlash ? clamp((1.0 - (p.pfElapsed || 0) / 0.16) * 0.62, 0, 0.62) : 0;
          const pfFlashAlpha = Math.max(basePfFlashAlpha, lilyPfGlowAlpha);
          const pPropsOd = (p.obb && p.obb.props && p.obb.props.objdata) || {};
          const isGbPlant = this._h5_hasExactInList(p.frameworkChain || [], "PlantGraveBuster");
          const isHpPlant = isHpPlantEarly;
          // Target-aware PlantHotPotato vertical offset: -86 BU on tall zombietarget_iceblock, -42 BU on planttarget_iceblock, -24 BU on octopus, descending smoothly to +10 BU ground baseline during MELTINGBLOCK!
          const hpResolvedOffBU = isHpPlant
            ? (typeof p._hpCurrentOffBU === "number"
                ? p._hpCurrentOffBU
                : (typeof this._resolveHotPotatoTargetSpec === "function"
                    ? this._resolveHotPotatoTargetSpec(p.col, p.row, pPropsOd).startOffBU
                    : (-Number(pPropsOd.PlantingOffsetY ?? 15) - 27.0)))
            : 0;
          const plantOffYPx = isHpPlant
            ? hpResolvedOffBU * (CELL_H / 76.0)
            : 0;
          const gbBaseFootY = footY + ((62.0 / 76.0) - PLANT_CELL_Y) * CELL_H;
          const gbTotDur = isGbPlant
            ? Math.max(1.0, Number(p._gbTotalDur || ((p.actionElapsed || 0) + Math.max(0, p.actionTimer || 0)) || 5.0))
            : 5.0;
          const gbElPlant = Math.max(0, Number(p.actionElapsed || 0));
          const gbEatProg = (isGbPlant && this.mode !== "setup" && gbElPlant > 0.34)
            ? clamp((gbElPlant - 0.34) / Math.max(0.5, gbTotDur - 0.34), 0, 1)
            : 0;
          const gbVerticalOffPx = isGbPlant
            ? (this.mode === "setup" ? -10.0 : (-12.0 + 152.0 * Math.pow(gbEatProg, 1.05)))
            : 0;
          const tideLowerPx=nativeExtraPlantTideLowering(this,p,footX,CELL_H/76);
          const waterBobPx=nativePlantWaterBobBU(this,p)*(CELL_H/76);
          const waterClipY=LAWN_Y+(pRowPos+67/76)*CELL_H+bgNudgeY-(onCartHere?10:0);
          const withPlantWaterClip=fn=>{
            if(!(tideLowerPx>0))return fn();
            ctx.save();ctx.beginPath();ctx.rect(0,-10000,ctx.canvas.width,10000+waterClipY);ctx.clip();
            try{return fn();}finally{ctx.restore();}
          };
          const drawPlantY = waterBobPx+tideLowerPx+(isGbPlant ? gbBaseFootY : footY) + (p.squashLiftY || 0) - relocLiftPx + (typeof p._parrotLiftOffsetY === "number" ? p._parrotLiftOffsetY : 0) + plantOffYPx + gbVerticalOffPx;
          let drawPlantAlpha = typeof p.squashAlpha === "number" ? p.squashAlpha : 1.0;
          if (typeof p._imitaterFadeInElapsed === "number") {
            drawPlantAlpha *= clamp(p._imitaterFadeInElapsed / Math.max(0.05, Number(p._imitaterFadeInDur || 0.30)), 0, 1);
          }
          if (
            this._h5_hasExactInList(p.frameworkChain || [], "PlantPuffshroom") &&
            !(p.m_framework && p.m_framework._cppInited) &&
            !p._puffVanishing &&
            (p.puffLifespanRem || 0) > 0 &&
            p.puffLifespanRem <= Number(p.puffBlinkTime || 5.0)
          ) {
            drawPlantAlpha *= 0.35 + 0.65 * (0.5 + 0.5 * Math.cos((this.animTime || 0) * 16.0));
          }
          const rawArtC = p.artCenter || pPropsOd.ArtCenter || null;
          const pCustomAnc = (
            pam &&
            !pam.rawAnchor &&
            rawArtC &&
            Number.isFinite(Number(rawArtC.x)) &&
            Number.isFinite(Number(rawArtC.y))
          )
            ? [Number(rawArtC.x) * 2.0, Number(rawArtC.y) * 2.0]
            : null;
          const isBonkNativeDir = this._h5_hasExactInList(p.frameworkChain || [], "PlantBonkchoy");
          const pScaleXMul = (!isBonkNativeDir && p._meleeFlipX === -1 && ((p.attackAnimTimer || 0) > 0 || (p.pendingShotTimer || 0) >= 0 || (p._meleeFlipHoldTimer || 0) > 0)) ? -1.0 : 1.0;
          if (p._lastRenderedScaleXMul !== undefined && p._lastRenderedScaleXMul !== pScaleXMul) {
            p._ccSkipBlendOnce = true;
          }
          p._lastRenderedScaleXMul = pScaleXMul;
          const gbBurrowClipY = gbBaseFootY + 6.0;
          const applyGbBurrowClip = isGbPlant && this.mode !== "setup" && !p.hideArtOffscreen;
          if (applyGbBurrowClip) {
            ctx.save();
            ctx.beginPath();
            ctx.rect(footX - 145, gbBurrowClipY - 230, 290, 230);
            ctx.clip();
          }
          let pDrawScale = (isGbPlant ? 1.18 : 1.0) * ((nativeConditions?.has(28)||nativeConditions?.has(29)) ? nativeConditions.scaleFactor : Number(p.baseScale||1.0));
          pDrawScale *= nativeSproutScale(this,p);
          if ((p._emergeScaleDur || 0) > 0 && (p._emergeScaleElapsed || 0) < p._emergeScaleDur) {
            const uEm = clamp((p._emergeScaleElapsed || 0) / p._emergeScaleDur, 0, 1);
            // Smooth overshoot pop-in (0.20 -> 1.12 -> 1.00) for newly spawned cross Lily Pads
            pDrawScale *= uEm < 0.72 ? (0.20 + (0.92 * uEm) / 0.72) : (1.12 - (0.12 * (uEm - 0.72)) / 0.28);
          }
          if (!p.hideArtOffscreen && lilyPfGlowAlpha > 0.02) {
            if (!this._lilyPfHaloCanvas && typeof document !== "undefined" && document.createElement) {
              const hc = document.createElement("canvas");
              hc.width = 96;
              hc.height = 64;
              hc._srcUrl = "lilypad_pf_halo";
              const hctx = hc.getContext ? hc.getContext("2d") : null;
              if (hctx) {
                hctx.save();
                hctx.translate(48, 32);
                hctx.scale(1.0, 0.64);
                const hg = hctx.createRadialGradient(0, 0, 4, 0, 0, 46);
                hg.addColorStop(0.0, "rgba(217, 255, 140, 0.92)");
                hg.addColorStop(0.52, "rgba(134, 239, 108, 0.52)");
                hg.addColorStop(1.0, "rgba(74, 222, 128, 0)");
                hctx.fillStyle = hg;
                hctx.beginPath();
                hctx.arc(0, 0, 46, 0, Math.PI * 2);
                hctx.fill();
                hctx.restore();
              }
              this._lilyPfHaloCanvas = hc;
            }
            if (this._lilyPfHaloCanvas) {
              ctx.save();
              ctx.globalCompositeOperation = "lighter";
              ctx.globalAlpha = clamp(lilyPfGlowAlpha * 0.85 * drawPlantAlpha, 0, 0.72);
              const hw = 112 * pDrawScale;
              const hh = 74 * pDrawScale;
              ctx.drawImage(this._lilyPfHaloCanvas, footX - hw * 0.5, drawPlantY - hh * 0.56, hw, hh);
              ctx.restore();
            }
          }
          // Plant::UpdateRelocation (0x1271da8) & Plant::Draw (0x1274fc8): off-board fling rotates 4*PI rad around sprite center
          const relocRot = typeof p._relocRot === "number" ? p._relocRot : 0;
          const rotCenterR = relocRot !== 0 ? (34.0 * pDrawScale) : 0;
          const drawPivotX = rotCenterR !== 0 ? (footX - Math.sin(relocRot) * rotCenterR) : footX;
          const drawPivotY = rotCenterR !== 0 ? (drawPlantY - rotCenterR + Math.cos(relocRot) * rotCenterR) : drawPlantY;
          // Tangle Kelp's grab plays on a PlantTangleKelpTentacle object (sub_df2320 0xdf2320) with render order
          // 412001 + row * 16000 (sub_abb938 0xabb938), over the row's zombies at 407000 + row * 16000
          // (Zombie::vfunc_44 0xc4d804), so the tentacles and splash cover the zombie they pull under.
          const kelpOverZombies = !p.hideArtOffscreen && Boolean(p._kelpAttackState && p._kelpAttackState.phase === "grab");
          // PlantHotPotato::vfunc_12 (0xe6e42c): 409000 + row * 16000 + (800 - x), over the row's zombies as well
          const hotPotatoOverZombies = !p.hideArtOffscreen && isHotPotatoPlant;
          if (kelpOverZombies || hotPotatoOverZombies) {
            rowFrontDraws.push(() => withPlantWaterClip(()=>this._drawPamRig(ctx, pam, clip, t, drawPivotX, drawPivotY, pDrawScale, drawPlantAlpha, pLayerFilter, pScaleXMul, pCustomAnc, relocRot, pTint, p)));
          }
          const drewPam = p.hideArtOffscreen || kelpOverZombies || hotPotatoOverZombies
            ? true
            : withPlantWaterClip(()=>this._drawPamRig(ctx, pam, clip, t, drawPivotX, drawPivotY, pDrawScale, drawPlantAlpha, pLayerFilter, pScaleXMul, pCustomAnc, relocRot, pTint, p));
          if (!isBackVineOnly && deferredSheepSmokeElapsed >= 0) {
            const shPamEarly = this._getPam("popanim", p._sheepPam || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING");
            const shFilterEarly = rigApi && shPamEarly ? rigApi.buildEffectRigLayerFilter(null, shPamEarly) : null;
            const shOffEarly = p._sheepOffset || { mX: 0, mY: 20 };
            const shPivotXEarly = footX + Number(shOffEarly.mX || 0) * BOARD_TO_PX;
            const shPivotYEarly = LAWN_Y + (pRowPos + (62.0 / 76.0)) * CELL_H - Number(shOffEarly.mY ?? 20) * (CELL_H / 76.0) - (p.cartRef ? 10 : 0) + bgNudgeY;
            const shSizeEarly = (shPamEarly && Array.isArray(shPamEarly.size) && shPamEarly.size.length >= 2) ? shPamEarly.size : [390.0, 390.0];
            const shCenterAncEarly = [Number(shSizeEarly[0] || 390.0) * 0.5, Number(shSizeEarly[1] || 390.0) * 0.5];
            if (ctx === this.ctx && this.mode === "battle" && this.battlePhase === "playing" && !this.paused && shPamEarly) {
              this._h5_stepPamPlaySampleEvents(p, shPamEarly, "animation", deferredSheepSmokeElapsed, shPivotXEarly);
            }
            this._drawPamRig(ctx, shPamEarly, "animation", deferredSheepSmokeElapsed, shPivotXEarly, shPivotYEarly, (CELL_H / 152.0) / PAM_SCALE, 1.0, shFilterEarly, (CELL_W / 64.0) / (CELL_H / 76.0), shCenterAncEarly, 0, null, { _isOneShotSplat: true, _noRigBlend: true });
          }
          const netTracker=plantConditionTracker(this,p);
          if (!isBackVineOnly && !p.hideArtOffscreen && netTracker?.conditionEffects?.has(15)) {
            const netPam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
            const netPose=nativePlantConditionEffectPose(netTracker,15,netPam,rigApi?.getClipDuration);
            if (netPose) {
              const netFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, netPam) : null;
              // 0x127a9b8 attaches at Plant position +10 board units in Z.
              const netY=LAWN_Y+(pRowPos+(62-10)/76)*CELL_H-(p.cartRef?10:0)+bgNudgeY;
              const pivot=Array.isArray(netPam.size)?[netPam.size[0]*.5,netPam.size[1]*.5]:null;
              this._drawPamRig(ctx,netPam,netPose.clip,netPose.t,footX,netY,(CELL_H/152)/PAM_SCALE,
                drawPlantAlpha,netFilter,(CELL_W/64)/(CELL_H/76),pivot,0,null,
                {_forceLoopClip:netPose.loop,_noRigBlend:true});
            }
          }
          if (!isBackVineOnly&&!p.hideArtOffscreen&&Number.isFinite(p._eonBlinkAttachmentStart)) {
            const blinkPam=this._getPam("popanim","POPANIM_EFFECTS_EXPLODEONUT_BLINK");
            if(blinkPam){
              const blinkFilter=rigApi?.buildEffectRigLayerFilter(null,blinkPam);
              const pivot=Array.isArray(blinkPam.size)?[blinkPam.size[0]*.5,blinkPam.size[1]*.5]:null;
              const blinkY=LAWN_Y+(pRowPos+(62-30)/76)*CELL_H-(p.cartRef?10:0)+bgNudgeY;
              this._drawPamRig(ctx,blinkPam,"animation",Math.max(0,this.time-p._eonBlinkAttachmentStart),footX,blinkY,
                (CELL_H/152)/PAM_SCALE,drawPlantAlpha,blinkFilter,(CELL_W/64)/(CELL_H/76),pivot,0,null,
                {_forceLoopClip:true,_noRigBlend:true});
            }
          }
          if (!p.hideArtOffscreen && drewPam && pfFlashAlpha > 0.01) {
            p._forceAdditivePass = true;
            withPlantWaterClip(()=>this._drawPamRig(ctx, pam, clip, t, footX, drawPlantY, pDrawScale, drawPlantAlpha * pfFlashAlpha, pLayerFilter, pScaleXMul, pCustomAnc, 0, null, p));
            p._forceAdditivePass = false;
          }
          if (applyGbBurrowClip) {
            ctx.restore();
          }
          if (isGbPlant && this.mode === "setup" && !p.hideArtOffscreen) {
            const gbDirtSetupPam = this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
            if (gbDirtSetupPam) {
              const gbDirtFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, gbDirtSetupPam) : null;
              this._drawPamRig(ctx, gbDirtSetupPam, "gravebuster_dirt_anim", 0.95, footX, gbBurrowClipY, 1.02, drawPlantAlpha, gbDirtFilter, 1.0, [79.0, 146.0]);
            }
          }
          // PlantWitchHazel (0xf40648, witchhazel_effect_left & witchhazel_effect_right): growing purple-pink magic orbs on BOTH raised hand tips (locator squares kept hidden!)
          if (!isBackVineOnly && !p.hideArtOffscreen && this._h5_hasExactInList(p.frameworkChain || [], "PlantWitchHazel")) {
            const whMaxCd = Math.max(1.0, Number(p._lastFireRechargeDur || p.fireInterval || 18.0));
            const whRemCd = Math.max(0, Number(p.fireTimer || 0));
            const isWhCasting = (p.attackAnimTimer || 0) > 0 || (p.pfTimer || 0) > 0;
            const whCharge = this.mode === "setup"
              ? 0.85
              : (isWhCasting
                  ? ((p.attackAnimElapsed || 0) <= (13.0 / 24.0) ? 1.0 : clamp(1.0 - ((p.attackAnimElapsed - 13.0 / 24.0) / 0.35), 0.15, 1.0))
                  : clamp(1.0 - (whRemCd / whMaxCd), 0, 1));
            if (whCharge > 0.03) {
              const pScaleWh = Number(p.baseScale || 1.0);
              const handTipsPam = [
                { key: "witchhazel_effect_left", glowOrd: 1, x: 123.8, y: 139.8, phaseOff: 0.9 },
                { key: "witchhazel_effect_right", glowOrd: 0, x: 260.7, y: 128.5, phaseOff: 0.0 },
              ];
              if (pam && Array.isArray(pam.layers)) {
                const whPoses = this._h5_evalPamClipPoses60(pam, clip, t, null, p);
                if (whPoses) {
                  const glowIdx = pam.layers.findIndex((ln) => String((ln && ln.name) || ln || "").toLowerCase() === "glowshape");
                  const glowCalls = glowIdx >= 0 ? whPoses.filter((pc) => pc && pc[10] === glowIdx) : [];
                  for (const hSpec of handTipsPam) {
                    let hCall = glowCalls.length >= 2 ? glowCalls[hSpec.glowOrd] : null;
                    if (!hCall) {
                      const effIdx = pam.layers.findIndex((ln) => String((ln && ln.name) || ln || "").toLowerCase() === hSpec.key);
                      if (effIdx >= 0) hCall = whPoses.find((pc) => pc && pc[10] === effIdx);
                    }
                    if (hCall && pam.images && pam.images[hCall[0]]) {
                      const him = pam.images[hCall[0]];
                      const hw = (Number(him.aw || him.w) || 14) * 0.5;
                      const hh = (Number(him.ah || him.h) || 11) * 0.5;
                      hSpec.x = hCall[1] * hw + hCall[3] * hh + hCall[5];
                      hSpec.y = hCall[2] * hw + hCall[4] * hh + hCall[6];
                    }
                  }
                }
              }
              const ancWh = this._h5_resolvePamAnchor(pam, pCustomAnc);
              const syWh = PAM_SCALE * pScaleWh;
              const sxWh = syWh * pScaleXMul;
              const whFxPam = this._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
              const whFxFilter = (whFxPam && rigApi) ? rigApi.buildEffectRigLayerFilter(null, whFxPam) : null;
              for (const hSpec of handTipsPam) {
                const handWorldX = footX + (hSpec.x - ancWh[0]) * sxWh;
                const handWorldY = drawPlantY + (hSpec.y - ancWh[1]) * syWh;
                if (hSpec.key === "witchhazel_effect_right") {
                  p._whHandScreenX = handWorldX;
                  p._whHandScreenY = handWorldY;
                }
                const pulseWh = 1.0 + 0.09 * Math.sin(((this.animTime || 0) + hSpec.phaseOff) * (whCharge >= 0.96 ? 8.5 : 5.0));
                const orbScale = (0.07 + 0.27 * Math.pow(whCharge, 0.82)) * pScaleWh * pulseWh;
                const orbAlpha = clamp((0.40 + 0.60 * whCharge) * drawPlantAlpha, 0, 1);
                const orbRadPx = Math.max(5, (8.0 + 21.0 * Math.pow(whCharge, 0.85)) * pScaleWh * pulseWh);
                ctx.save();
                ctx.globalAlpha = orbAlpha;
                const whGrad = ctx.createRadialGradient(handWorldX, handWorldY, 1.5, handWorldX, handWorldY, orbRadPx);
                whGrad.addColorStop(0.0, "rgba(255, 240, 255, 0.96)");
                whGrad.addColorStop(0.36, "rgba(232, 121, 249, 0.88)");
                whGrad.addColorStop(0.70, "rgba(192, 38, 211, 0.48)");
                whGrad.addColorStop(1.0, "rgba(147, 51, 234, 0)");
                ctx.fillStyle = whGrad;
                ctx.beginPath();
                ctx.arc(handWorldX, handWorldY, orbRadPx, 0, Math.PI * 2);
                ctx.fill();
                ctx.restore();
                if (whFxPam) {
                  this._drawPamRig(ctx, whFxPam, "witchhazel_full_loop", (this.animTime || 0) + hSpec.phaseOff * 0.35, handWorldX, handWorldY, orbScale, orbAlpha * 0.92, whFxFilter, 1.0, [195.0, 195.0], 0, null, { _forceLoopClip: true });
                }
              }
            }
          }
          if (!isBackVineOnly && (p.spikePfRem || 0) > 0 && (this._h5_hasExactInList(p.frameworkChain || [], "PlantSpikeweed") || this._h5_hasExactInList(p.frameworkChain || [], "PlantSpikerock"))) {
            const isRockPf = this._h5_hasExactInList(p.frameworkChain || [], "PlantSpikerock");
            const buzzPam = this._getPam("popanim", isRockPf ? "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_BUZZSAW" : "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_BUZZSAW")
              || this._getPam("popanim", "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_BUZZSAW");
            const spkPam = this._getPam("popanim", isRockPf ? "POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES" : "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES")
              || this._getPam("popanim", "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES");
            const pfElSp = Math.max(0, Number(p.pfElapsed || 0));
            const pfRemSp = Math.max(0, Number(p.spikePfRem || 0));
            if (spkPam) {
              const spkFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, spkPam) : null;
              const spkAnc = !spkPam.rawAnchor ? [198.0, 220.0] : null;
              for (let sc = 0; sc < COLS; sc++) {
                if (sc === p.col) continue;
                this._drawPamRig(ctx, spkPam, "action", pfElSp + sc * 0.07, LAWN_X + (sc + 0.5) * CELL_W, footY, 1.0, 0.96, spkFilter, 1.0, spkAnc);
              }
            }
            if (buzzPam) {
              const buzzFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, buzzPam) : null;
              const buzzAnc = !buzzPam.rawAnchor ? [198.0, 220.0] : null;
              let buzzClip = "BuzzSaw_Idle";
              let buzzT = Math.max(0, pfElSp - 0.5);
              if (pfElSp < 0.5) {
                buzzClip = "BuzzSaw_Up";
                buzzT = pfElSp;
              } else if (pfRemSp < 11.0 / 30.0) {
                buzzClip = "BuzzSaw_Down";
                buzzT = Math.max(0, 11.0 / 30.0 - pfRemSp);
              }
              this._drawPamRig(ctx, buzzPam, buzzClip, buzzT, LAWN_X + (COLS - 0.5) * CELL_W, footY, 1.0, 0.98, buzzFilter, 1.0, buzzAnc);
            }
          }
          // PF flash rendered via zero-stall hardware additive pass above
          const pamLoadedReady = Boolean(
            pam &&
            Array.isArray(pam.images) &&
            pam.images.length > 0 &&
            (typeof this._isPamAtlasReady !== "function" || this._isPamAtlasReady(pam))
          );
          const plantPamPending = typeof this._isAlmanacPreviewPending === "function" && this._isAlmanacPreviewPending("plant", p.id);
          if (!drewPam && !pamLoadedReady && !plantPamPending && !isBackVineOnly && !p.hideArtOffscreen) {
            const pImg = this._getImg(`/api/asset/plant/${p.id}.png`);
            if (pImg && pImg.width > 1 && pImg.height > 1) {
              const drawImg = pImg;
              const fitScale = Math.min(86 / pImg.width, 80 / pImg.height);
              const dw = Math.max(12, Math.round(pImg.width * fitScale));
              const dh = Math.max(12, Math.round(pImg.height * fitScale));
              withPlantWaterClip(()=>ctx.drawImage(drawImg, footX - dw * 0.5, footY + waterBobPx + tideLowerPx + 4 - dh, dw, dh));
            }
          }
          if (isBackVineOnly) continue;

          let pTierVal = Number(p.tier || 0);
          if (!pTierVal && typeof p.level === "number" && p.level >= 0) {
            const pCatT = p.plantCat || (this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase()));
            const tiersArr = pCatT && pCatT.tiers;
            if (Array.isArray(tiersArr) && tiersArr.length > 0) {
              pTierVal = 1;
              for (let ti = 0; ti < tiersArr.length; ti++) {
                if (p.level >= Number(tiersArr[ti].levelIndex || 0)) {
                  pTierVal = Number(tiersArr[ti].tier || (ti + 1));
                }
              }
            }
          }
          if (!pTierVal) pTierVal = 1;
          const isHoveredCell = Boolean(this.hoverCell && this.hoverCell.col === p.col && this.hoverCell.row === p.row);
          if (this.mode === "setup" && (this.showGrid || this.showHpBars) && !p.isMint && pTierVal >= 1) {
            const badgeUrl = typeof this._resolveTierBadgeUrl === "function" ? this._resolveTierBadgeUrl(pTierVal) : null;
            const bImg = badgeUrl ? this._getImg(badgeUrl) : this._h5_getPlantTierBadgeImg(p);
            const vOffX = p.isVine ? -20 : 0;
            const bx = LAWN_X + (p.col + 1) * CELL_W - 20 + vOffX;
            const by = LAWN_Y + (p.row + 1) * CELL_H - 20;
            if (bImg && bImg.width > 1) {
              ctx.save();
              ctx.globalAlpha = 0.95;
              ctx.drawImage(bImg, bx, by, 18, 18);
              ctx.restore();
            } else {
              ctx.save();
              ctx.fillStyle = pTierVal === 3 ? "#854d0e" : pTierVal === 2 ? "#334155" : "#7c2d12";
              ctx.strokeStyle = pTierVal === 3 ? "#fde047" : pTierVal === 2 ? "#e2e8f0" : "#fdba74";
              ctx.lineWidth = 1.2;
              ctx.beginPath();
              ctx.roundRect(bx - 1, by + 1, 17, 13, 3);
              ctx.fill();
              ctx.stroke();
              ctx.fillStyle = "#ffffff";
              ctx.font = "bold 9px Consolas, sans-serif";
              ctx.textAlign = "center";
              ctx.fillText(`T${pTierVal}`, bx + 7.5, by + 11);
              ctx.restore();
            }
          }

          if (!p.isMint && (this.showHpBars || (this.mode === "battle" && this.godSandbox && isHoveredCell))) {
            const curHp = Math.max(0, Math.ceil(Number(p.hp || 0)));
            const maxHp = Math.max(1, Math.ceil(Number(p.maxHp || 1)));
            const barW = 54;
            const barX = footX - barW * 0.5;
            const barY = LAWN_Y + pRowPos * CELL_H + 6 + (p.isVine ? 11 : 0);
            ctx.save();
            ctx.fillStyle = "rgba(0, 0, 0, 0.78)";
            ctx.fillRect(barX - 1, barY - 1, barW + 2, 6);
            ctx.fillStyle = "#4ade80";
            ctx.fillRect(barX, barY, barW * clamp(curHp / maxHp, 0, 1), 4);
            ctx.font = "bold 10px Consolas, monospace";
            ctx.textAlign = "center";
            ctx.strokeStyle = "#000000";
            ctx.lineWidth = 2.2;
            const hpTxt = `${curHp}/${maxHp}`;
            ctx.strokeText(hpTxt, footX, barY - 2);
            ctx.fillStyle = "#fef08a";
            ctx.fillText(hpTxt, footX, barY - 2);
            ctx.restore();
          }


          if ((p.reedCloudRem || 0) > 0) {
            const cloudPam = this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_GENERAL");
            const cFilter = rigApi && cloudPam ? rigApi.buildEffectRigLayerFilter(null, cloudPam) : null;
            if (!this._drawPamRig(ctx, cloudPam, "idle", this.animTime, footX, footY - 115, 0.78, 0.92, cFilter)) {
              ctx.save();
              ctx.fillStyle = "rgba(125, 211, 252, 0.55)";
              ctx.beginPath();
              ctx.ellipse(footX, footY - 112, 34, 18, 0, 0, Math.PI * 2);
              ctx.fill();
              ctx.restore();
            }
          }

          // NEVER draw plant PAM "water" clip on sea tiles - across all 171 plant PAMs, "water" is the Zen Garden watering-can / glass-fishbowl clip!


          if (fStage === 1 || fStage === 2) {
            const chClip = fStage === 1 ? "chill_stage1" : "chill_stage2";
            const chFilter = rigApi && chillPlantPam ? rigApi.buildEffectRigLayerFilter(null, chillPlantPam) : null;
            // Plant helper sub_127a0bc (0x127a0bc): the "frost" Effect_PopAnim slot (sub_6622f0 / sub_6614f0) is centered
            // (SetCentered 0x12325f8), loops chill_stage1 / chill_stage2 (sub_661c00 mode 2) and sits at offset (0, 0, 20.0)
            // (vfunc_3, 0x41a00000): centered PAM on Plant::m_position (232 + col*64, 222 + row*76) lifted 20 BU, 1:1 board
            // scale, full alpha - the placement of the Wizard sheep (sub_afec70). Replaces a hand-tuned [210, 260] anchor at
            // the plant foot with alpha 0.96.
            const chPivotY = LAWN_Y + (pRowPos + (62.0 / 76.0)) * CELL_H - 20.0 * (CELL_H / 76.0) - (p.cartRef ? 10 : 0) + bgNudgeY;
            const chSize = (chillPlantPam && Array.isArray(chillPlantPam.size) && chillPlantPam.size.length >= 2) ? chillPlantPam.size : null;
            const chAnc = chSize ? [Number(chSize[0]) * 0.5, Number(chSize[1]) * 0.5] : null;
            this._drawPamRig(ctx, chillPlantPam, chClip, this.animTime, footX, chPivotY, (CELL_H / 152.0) / PAM_SCALE, 1.0, chFilter, (CELL_W / 64.0) / (CELL_H / 76.0), chAnc, 0, null, { _forceLoopClip: true, _noRigBlend: true });
          } else if (fStage >= 3) {
            const frontIceFilter = rigApi && icePlantFrontPam ? rigApi.buildEffectRigLayerFilter(pIceSpec, icePlantFrontPam) : null;
            const frontIceY = LAWN_Y + (row + 62.0 / 76.0) * CELL_H;
            const pMeltSY = (pIceSpec && typeof pIceSpec._hpMeltScaleY === "number") ? pIceSpec._hpMeltScaleY : 1.0;
            if (pMeltSY < 0.999) {
              ctx.save();
              ctx.translate(0, frontIceY);
              ctx.scale(1, pMeltSY);
              ctx.translate(0, -frontIceY);
            }
            const pIceEl = (pIceSpec && typeof pIceSpec.spawnElapsed === "number") ? pIceSpec.spawnElapsed : 99;
            const playPFreezeStart = Boolean(icePlantFrontPam && rigApi && rigApi.hasClip && rigApi.hasClip(icePlantFrontPam, "freeze_start") && pIceEl < (27.0 / 30.0));
            const pIceClip = playPFreezeStart ? "freeze_start" : "freeze_idle";
            const pIceTime = playPFreezeStart ? pIceEl : this.animTime;
            const pIceBlend = playPFreezeStart ? { _isOneShotSplat: true, _noRigBlend: true } : null;
            if (!this._drawPamRig(ctx, icePlantFrontPam, pIceClip, pIceTime, footX, frontIceY, 0.96, 0.80, frontIceFilter, 1.0, [210.0, 250.0], 0, pIceSpec && pIceSpec._flashTint, pIceBlend, pMeltSY) && icePlantImg) {
              ctx.save();
              ctx.globalAlpha = 0.72;
              ctx.drawImage(icePlantImg, footX - 48, footY - 88, 96, 98);
              ctx.restore();
            }
            if (pMeltSY < 0.999) {
              ctx.restore();
            }
          }

          if (this.mode === "battle" && !isBackVineOnly && plantConditionTracker(this,p)?.has(10)) {
            const lovePam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            const lovePose=nativePlantConditionEffectPose(plantConditionTracker(this,p),10,lovePam,rigApi?.getClipDuration);
            if (lovePose) {
              const loveFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, lovePam) : null;
              // Plant::OnConditionAdded (Plant.cpp:6673..6712): SetCentered [195,195] at Plant::m_position (row + 62/76) + z=+20.0 BU
              const loveY = LAWN_Y + (pRowPos + (62.0 - 20.0) / 76.0) * CELL_H - (p.cartRef ? 10 : 0) + bgNudgeY;
              this._drawPamRig(
                ctx,
                lovePam,
                lovePose.clip,
                lovePose.t,
                footX,
                loveY,
                (CELL_H / 152.0) / PAM_SCALE,
                0.98,
                loveFilter,
                (CELL_W / 64.0) / (CELL_H / 76.0),
                [195.0, 195.0],
                0,
                null,
                { _forceLoopClip: true, _noRigBlend: true }
              );
            }
          }

        }

        if (deferredRowPlantCondTargets.length > 0) {
          for (let dci = 0; dci < deferredRowPlantCondTargets.length; dci++) {
            flushDeferredPlantCondTarget(deferredRowPlantCondTargets[dci]);
          }
        }

        // Render front-edge Infi-nut / Moonflower linked holographic shields in front of same-row plants and behind attacking zombies
        if (deferredRowHoloShields.length > 0) {
          for (let hi = 0; hi < deferredRowHoloShields.length; hi++) {
            const hs = deferredRowHoloShields[hi];
            const shieldRes = this._drawUnifiedInfinutShieldSegment(ctx, hs.g, hs.gPam, rigApi, hs.footX, hs.gRenderOff);
            if (!shieldRes.drew) {
              const gImg = this._getImg(`/api/asset/grid/${hs.g.id}.png`);
              if (gImg) ctx.drawImage(gImg, LAWN_X + hs.g.col * CELL_W + 7, hs.y + 4, CELL_W - 14, CELL_H - 4);
            }
            if (shieldRes.isSpanTop && this.showHpBars && hs.g.destructible && hs.g.hp < hs.g.maxHp) {
              const hpBarCenterX = hs.footX + 26.5 * (CELL_W / 64.0);
              ctx.fillStyle = "rgba(0,0,0,0.75)";
              ctx.fillRect(hpBarCenterX - 32, hs.y - 2, 64, 5);
              ctx.fillStyle = "#38bdf8";
              ctx.fillRect(hpBarCenterX - 32, hs.y - 2, 64 * clamp(hs.g.hp / hs.g.maxHp, 0, 1), 5);
            }
          }
        }

        // Cell placement preview ghost (battle: drag-only over empty valid cell, or valid Escape Root swap target)
        const showRowGhost = !!(
          this.hoverCell &&
          this.hoverCell.row === row &&
          ghostInfo &&
          ghostInfo.plantId &&
          (this.mode === "setup" || (ghostInfo.isEscapeSwap ? canSwapEscapeHere : isBattleDragAim))
        );
        if (showRowGhost) {
          const gx = LAWN_X + (this.hoverCell.col + 0.5) * CELL_W;
          const pLow = String(ghostInfo.plantId).toLowerCase();
          const gCat = this.plantMap && this.plantMap.get(pLow);
          const gPropsOd = (gCat && gCat.obb && gCat.obb.props && gCat.obb.props.objdata) || {};
          const isHpGhost = pLow === "hotpotato" || Boolean(gCat && this._h5_hasExactInList(gCat.frameworkChain || [], "PlantHotPotato"));
          const isGbGhost = pLow === "gravebuster" || Boolean(gCat && this._h5_hasExactInList(gCat.frameworkChain || [], "PlantGraveBuster"));
          const gHpSpec = (isHpGhost && typeof this._resolveHotPotatoTargetSpec === "function")
            ? this._resolveHotPotatoTargetSpec(this.hoverCell.col, row, gPropsOd)
            : null;
          const gPlantOffY = isHpGhost
            ? Number(gHpSpec ? gHpSpec.startOffBU : (-Number(gPropsOd.PlantingOffsetY ?? 15) - 27.0)) * (CELL_H / 76.0)
            : 0;
          const gy = (isGbGhost ? (LAWN_Y + (row + 0.75) * CELL_H) : (LAWN_Y + (row + PLANT_CELL_Y) * CELL_H)) + gPlantOffY;
          const gpam = this._getPam("plant", ghostInfo.plantId);
          const ghostAlpha = 0.52;
          const gClip = (rigApi && gpam && typeof rigApi.resolvePreviewIdleClip === "function")
            ? rigApi.resolvePreviewIdleClip(gCat || ghostInfo.plantId, gpam)
            : "idle";
          const gArtC = gPropsOd.ArtCenter || null;
          const gCustomAnc = (
            gpam &&
            !gpam.rawAnchor &&
            gArtC &&
            Number.isFinite(Number(gArtC.x)) &&
            Number.isFinite(Number(gArtC.y)) &&
            Math.abs(Number(gArtC.x)) < 2000 &&
            Math.abs(Number(gArtC.y)) < 2000
          )
            ? [Number(gArtC.x) * 2.0, Number(gArtC.y) * 2.0]
            : null;
          const gBaseScale = Number(gPropsOd.BaseScale || 1.0);
          const gFilter = rigApi && gpam
            ? rigApi.buildPlantLayerFilter(
              {
                id: ghostInfo.plantId,
                _isPreviewGhost: true,
                animRigClass: gCat && gCat.animRigClass,
                hp: 1,
                maxHp: 1,
                heads: 1,
                costumeTag: (this.plantCostumes && this.plantCostumes[pLow]) || 0,
              },
              gpam
            )
            : null;
          if (!this._drawPamRig(ctx, gpam, gClip, 0, gx, gy, gBaseScale, ghostAlpha, gFilter, 1.0, gCustomAnc)) {
            const gImg = this._getImg(`/api/asset/plant/${ghostInfo.plantId}.png`);
            if (gImg) {
              ctx.save(); ctx.globalAlpha = ghostAlpha; ctx.drawImage(gImg, gx - 44, gy - 72, 88, 76); ctx.restore();
            }
          }
        }

        if (row === ROWS - 1 && Array.isArray(this.blueberryClouds) && this.blueberryClouds.length > 0) {
          const bCloudPam = this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_PROJECTILE")
            || this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_GENERAL");
          if (bCloudPam) {
            const bcFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, bCloudPam) : null;
            // Effect_PopAnim::UpdateTransform stage-centered bolt-axis anchor [200, 195] + 4-space anisotropic scale
            const bcAnc = [190.0,340.0]; // f0cecc..f0cf0c draws at (x-95,y-z-170), PAM units x2.
            const bcScaleMul = (CELL_H / 152.0) / PAM_SCALE;
            const bcScaleXMul = (CELL_W / 64.0) / (CELL_H / 76.0);
            for (let bci = 0; bci < this.blueberryClouds.length; bci++) {
              const bc = this.blueberryClouds[bci];
              if (!bc) continue;
              const bcClip = bc.phase === "start" ? "start" : bc.phase === "attack" ? "attack" : (bc.phase === "death" || bc.phase === "postAttackDeath") ? "death" : "idle";
              const bcLoopOpts = { _noRigBlend: true, _isOneShotSplat:true };
              this._drawPamRig(ctx, bCloudPam, bcClip, bc.phaseElapsed || 0, bc.x, bc.y, bcScaleMul, 0.98, bcFilter, bcScaleXMul, bcAnc, 0, null, bcLoopOpts);
            }
          }
        }

        drawPortalsInRow(this, ctx, row);
        drawNativeGridWaveEffectsInRow(this,ctx,rigApi,row,true);

        for (const dz of (this.dyingZombies || [])) {
          if (dz.row !== row) continue;
          const isFlying = !!(dz.flying || dz.isSpawnedFlying);
          // sub_b9a998 (0xb9a998) rodata 0x1bcfb20 = {-11.0f, -4.0f}: settle the 4.0 BU ArtCenter delta during die_bug's initial drop frames (f0..f6) so the rider touches true row ground during die_bug and never slips down after f28
          const bugGroundSettleBu = (dz.isBug && dz._bugOnlyKill)
            ? (-4.0 * clamp(Number(dz.elapsed || 0) / (6.0 / 30.0), 0, 1)) * ((dz.shrunk ? (dz.shrunkenScale || 0.5) : 1.0) * (dz.artScale || 1.0))
            : 0;
          const dzElevBu = (!dz.parachutePhase ? Number(dz.zHeightBoard || 0) : 0) + bugGroundSettleBu;
          const dzVisRow = typeof dz.visualRow === "number" ? dz.visualRow : dz.row;
          const dzBaseFootY = LAWN_Y + (dzVisRow + ZOMBIE_CELL_Y) * CELL_H - dzElevBu * (CELL_H / 76.0);
          const dzTideSub = this._h5_zombieTideSubmersion(dz, isFlying);
          const footY = dzBaseFootY + (dzTideSub ? dzTideSub.lowerPx : 0);
          const zpam = this._getPam("zombie", zombiePamId(this, dz));
          const fadeLen = typeof dz.fadeDur === "number" && dz.fadeDur > 0 ? dz.fadeDur : 0.50;
          let clipHoldDur;
          if (typeof dz.dieClipDur === "number" && dz.dieClipDur > 0) {
            clipHoldDur = dz.dieClipDur;
          } else {
            const rawClipDur = (rigApi && zpam) ? rigApi.getClipDuration(zpam, dz.dieKey || "die", 0) : 0;
            if (rawClipDur > 0 && typeof dz.dur === "number" && Math.abs(dz.dur - (rawClipDur + fadeLen)) < 0.08) {
              clipHoldDur = rawClipDur;
            } else if (typeof dz.totalDur === "number" && dz.totalDur > fadeLen) {
              clipHoldDur = dz.totalDur - fadeLen;
            } else if (typeof dz.dur === "number" && dz.dur > fadeLen && rawClipDur <= 0) {
              clipHoldDur = dz.dur - fadeLen;
            } else {
              clipHoldDur = typeof dz.dur === "number" ? dz.dur : 1.833;
            }
          }
          const dzElapsed = Number(dz.elapsed || 0);
          const fade = dzElapsed <= clipHoldDur
            ? 1.0
            : clamp(1.0 - (dzElapsed - clipHoldDur) / Math.max(0.001, fadeLen), 0, 1);
          const dzCondVis = this._h5_computeZombieConditionVisualState(dz, false);
          const dzLayerState = dzCondVis.isPoisonActive && !((dz.poisonTimer || 0) > 0)
            ? { ...dz, poisonTimer: 1.0 }
            : dz;
          const dzArmorTag = (dz && dz.isBug && dz._bugOnlyKill) ? this._getZombieActiveArmorTag(dz) : -1;
          const dieFilter = rigApi && zpam ? rigApi.buildZombieLayerFilter(dzLayerState, zpam, dzArmorTag, 0) : null;
          let dzTint = dz.ashDeath
            ? "ASH_BLACK"
            : (dz._chiliGasDeath ? "CHILI_GAS_GREEN" : dzCondVis.tintKey);
          if (dz.sporeShrinkDeath) {
            const spStg = clamp(dz.sporeTintStage ?? 8, 0, 20);
            const remSpFl = Number(dz.hitFlashTimer || 0);
            if (remSpFl > 0) {
              const uFl = clamp(remSpFl / 0.16, 0, 1);
              const flFrac = uFl * uFl;
              const flLvl = clamp(Math.ceil(flFrac * 4), 1, 4);
              dzTint = `SPORE_FLASH_${flLvl}_${spStg}`;
            } else {
              dzTint = `SPORE_SHRINK_${spStg}`;
            }
          }
          const dzScale = dzCondVis.scaleMul
            * (dz.artScale || 1.0)
            * (dz.sporeShrinkDeath && typeof dz.sporeScaleMul === "number" ? dz.sporeScaleMul : 1.0);
          const dzFlipX = (dz.hypnotized || (dz.walkingRight && !(dz.isTreasureYeti && (dz.m_cppState === 16 || dz._yetiEscaping)))) ? -1.0 : 1.0;
          const dzCustomAnc = this._h5_resolveZombiePamAnchor(dz, zpam);
          const dzAnimTime = dz.sporeShrinkDeath && typeof dz.freezeTime === "number" ? dz.freezeTime : dzElapsed;
          const dzPamBaseScaleY = (CELL_H / 152.0) / PAM_SCALE;
          const dzPamAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
          if (dzScale > 0.002 && fade > 0.002) {
            if (shadowImg && !dzTideSub && dz.x < LAWN_X + COLS * CELL_W + 32 && this._h5_zombieCastsShadow(dz)) {
              const sh = zombieShadowPlacement((dz && dz.obb && dz.obb.props && dz.obb.props.objdata) || {});
              this._drawGroundShadow(ctx, shadowImg, dz.x + sh.x * BOARD_TO_PX,
                LAWN_Y + (dzVisRow + ZOMBIE_CELL_Y) * CELL_H + sh.y * (CELL_H / 76.0), sh.sx * dzScale, sh.sy * dzScale, fade);
            }
            if (dzTideSub) {
              ctx.save();
              ctx.beginPath();
              ctx.rect(dz.x - 400, dzBaseFootY - 1200, 800, 1200 + 5.0 * (CELL_H / 76.0));
              ctx.clip();
            }
            const dzResolvedAnc = zpam ? this._h5_resolvePamAnchor(zpam, dzCustomAnc) : null;
            const dzChildren = zpam ? this._h5_getZombieAttachedChildRigs(dz, zpam, dz.dieKey || "die", 0) : [];
            for (let dci = 0; dci < dzChildren.length; dci++) {
              const dcr = dzChildren[dci];
              if (dcr.pam) {
                const dcFlt = rigApi ? rigApi.buildZombieLayerFilter(dz, dcr.pam, -1, 0) : null;
                this._drawPamRig(ctx, dcr.pam, dcr.clip, dzAnimTime, dz.x, footY, dzScale * dzPamBaseScaleY, fade, dcFlt, dzPamAnisoX * dzFlipX, dzResolvedAnc, 0, dzTint, { _noRigBlend: true });
              }
            }
            this._drawPamRig(ctx, zpam, dz.dieKey || "die", dzAnimTime, dz.x, footY, dzScale * dzPamBaseScaleY, fade, dieFilter, dzPamAnisoX * dzFlipX, dzCustomAnc, 0, dzTint, dz);
            if (dzTideSub) {
              ctx.restore();
              if (fade > 0.15 && !dz._tideRippleOff) {
                this._h5_drawZombieTideRipple(ctx, dz, dzTideSub, dzBaseFootY, dzScale, dzFlipX);
              }
            }
          }
        }

        // Active, Street-preview (Seed Chooser walk-in), & Setup-preview dinosaurs on their exact single row dn.row
        // StandardLevelIntro places the street zombies and dinos (PlaceStreetZombies) after CONTINUE, not behind the objectives card
        const isPrePlayStreetDino = this.mode === "battle" && ["intro_pan", "chooser", "chooser_outro"].includes(this.battlePhase);
        const dinoRenderList = this.mode === "setup"
          ? (this.setupPreviewDinos || [])
          : (isPrePlayStreetDino ? [...(this.activeDinos || []), ...(this.streetPreviewDinos || [])] : (this.activeDinos || []));
        const dBaseScaleY = (CELL_H / 152.0) / PAM_SCALE;
        const dAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
        for (const dn of dinoRenderList) {
          if (!dn || dn.row !== row) continue;
          if (dn.isStreetPreview && !dn.visible) continue;
          const isMainRow = true;
          const { pam: dPam, rigTarget } = this._h5_resolveDinoSpecAndPam(dn);
          const dFootY = LAWN_Y + (row + ZOMBIE_CELL_Y) * CELL_H - (!dn.isSetupPreview && !dn.isStreetPreview ? Number(dn._flyLiftY || 0) : 0);
          // RealObject::vfunc_14 (0x10b0008) queues the shadow only when vfunc_16 says so: the Tyrannosaurus (0x10e4eb4),
          // Stegosaurus (0x1356e44) and Ankylosaurus (0xc658c0) return false and cast none; the raptor and pterodactyl do
          if (dPam && shadowImg && !/Tyrannosaurus|Stegosaurus|Ankylosaurus/.test(dn.creatureClass || "")) {
            // the dinosaurs' shadow draw (0xd46514): same placement as a zombie, on the ground even while the pterodactyl flies
            const sh = zombieShadowPlacement(dn.sheet || {});
            this._drawGroundShadow(ctx, shadowImg, dn.x + sh.x * BOARD_TO_PX, LAWN_Y + (row + ZOMBIE_CELL_Y) * CELL_H + sh.y * (CELL_H / 76.0), sh.sx, sh.sy);
          }
          if (dPam) {
            const dFilter = rigApi && rigApi.buildDinoLayerFilter ? rigApi.buildDinoLayerFilter(rigTarget, dPam) : null;
            const dAlpha = dn.isSetupPreview ? 0.94 : 1.0;
            const dClip = rigApi && rigApi.selectDinoClip ? rigApi.selectDinoClip(rigTarget, dPam) : (dn.clip || "idle");
            const dAnimT = dn.isSetupPreview
              ? ((this.animTime || 0) + dn.row * 0.37)
              : (typeof dn.phaseElapsed === "number" ? dn.phaseElapsed : (dn.elapsed || 0));
            const dFlipX = (dn.flipX === -1 || (dn.facingRight && !String(dClip || "").includes("right") && !String(dClip || "").includes("lft_to_rt") && !String(dClip || "").includes("rt_to_lft")))
              ? -1.0
              : 1.0;
            const dAnc = this._h5_resolveDinoPamAnchor(rigTarget, dPam, dClip, dFlipX);
            // --- Công tắc gỡ lỗi nháy đầu khủng long (đặt trong console, xóa thuộc tính để tắt) ---
            //   window.DEBUG_DINO_LOG = true      in clip/pha mỗi khi clip của khủng long đổi
            //   window.DEBUG_DINO_SNAP = true     ép thời gian về đúng khung gốc 30fps (không nội suy khung giữa)
            //   window.DEBUG_DINO_NOBLEND = true  tắt trộn clip khi đổi clip (PlayBlend)
            //   window.DEBUG_DINO_NOFILTER = true bỏ bộ lọc ẩn/hiện lớp của rig
            const dDbg = (typeof window !== "undefined") ? window : null;
            if (dDbg && dDbg.DEBUG_DINO_LOG && dn._dbgLastClip !== dClip) {
              console.log("[dino]", dn.id || dn.typeName || dn.dinoType || "?", "row", dn.row, "clip", dn._dbgLastClip, "->", dClip, "phase", dn.phase, "t", Number(dAnimT).toFixed(3));
              dn._dbgLastClip = dClip;
            }
            let dAnimTDraw = dAnimT;
            if (dDbg && dDbg.DEBUG_DINO_SNAP) {
              const dClipObj = this._h5_resolvePamClipWithFallback(dPam, dClip);
              const dFps = (dClipObj && dClipObj.fps) || dPam.fps || 30;
              dAnimTDraw = (Math.floor(Math.max(0, dAnimT) * dFps + 1e-6) + 0.002) / dFps;
            }
            let dHint = dn.isSetupPreview ? { _forceLoopClip: true } : dn;
            if (dDbg && dDbg.DEBUG_DINO_NOBLEND && !dn.isSetupPreview) dHint = Object.assign(Object.create(dn), { _noRigBlend: true });
            const dFilterDraw = (dDbg && dDbg.DEBUG_DINO_NOFILTER) ? null : dFilter;
            this._drawPamRig(ctx, dPam, dClip, dAnimTDraw, dn.x, dFootY, dBaseScaleY, dAlpha, dFilterDraw, dAnisoX * dFlipX, dAnc, 0, null, dHint);
          }
          if (isMainRow && dn.isSetupPreview) {
            ctx.save();
            const tagTxt = `W${dn.waveNum || 1} · ${dn.dinoType || "dino"}`;
            ctx.font = "bold 11px Consolas, monospace";
            const tw = Math.ceil(ctx.measureText(tagTxt).width) + 10;
            const bx = clamp(dn.x - tw * 0.5, LAWN_X + 4, LAWN_X + COLS * CELL_W - tw - 4);
            const by = dFootY - 92;
            ctx.fillStyle = "rgba(20, 24, 28, 0.84)";
            ctx.strokeStyle = "#98c379";
            ctx.lineWidth = 1;
            ctx.beginPath();
            ctx.rect(bx, by, tw, 16);
            ctx.fill();
            ctx.stroke();
            ctx.fillStyle = "#e5f9e0";
            ctx.textAlign = "center";
            ctx.textBaseline = "middle";
            ctx.fillText(tagTxt, bx + tw * 0.5, by + 8.5);
            ctx.restore();
          }
        }

        const isPrePlay = this.mode === "setup" || (this.mode === "battle" && ["objectives_modal", "intro_pan", "chooser", "chooser_outro", "ready"].includes(this.battlePhase));
        const streetZombies = this.battlePhase === "objectives_modal" ? [] : (this.streetPreviewZombies || []);
        const zList = this.mode === "setup"
          ? (this.streetPreviewZombies || [])
          : (isPrePlay ? [...streetZombies, ...(this.zombies || []).filter((zz) => zz.isPreplaced)] : (this.zombies || []));
        const rowZombiesSorted = [];
        for (const z of zList) {
          if (!z || z === hudZombie || z.isUnderDancerPiano || z.row < 0 || z.row >= ROWS) continue;
          const zVisRow = bossLayerRow(z) ?? (typeof z.visualRow === "number" ? z.visualRow : z.row);
          if (clamp(Math.round(zVisRow), 0, ROWS - 1) !== row) continue;
          if (!isPrePlay && typeof z._pamRenderLayer === "number" && z._pamRenderLayer !== 0) continue; // drawn in the layered passes
          rowZombiesSorted.push(z);
        }
        rowZombiesSorted.sort((a, b) => {
          const av = bossLayerRow(a) ?? (typeof a.visualRow === "number" ? a.visualRow : a.row);
          const bv = bossLayerRow(b) ?? (typeof b.visualRow === "number" ? b.visualRow : b.row);
          return (av - bv) || ((a.x || 0) - (b.x || 0));
        });
        // Effects in a row's grid-item layer (sub_abb938(401000, row, off)): under the row's zombies
        for (const sp of this.splats || []) if (sp && sp.behindRow === row && Number.isFinite(sp.x) && Number.isFinite(sp.y)) this._h5_drawSplatPam(ctx, sp, rigApi);
        if (this.mode === "battle") for (const z of zList) if (z && typeof z.cppDrawAttachedEffects === "function") z.cppDrawAttachedEffects(ctx, this, row, rigApi);
        for (let rzi = 0; rzi < rowZombiesSorted.length; rzi++) {
          const z = rowZombiesSorted[rzi];
          this._drawZombieEntity(ctx, z, isPrePlay && !z.isPreplaced, false, { shadowImg, iceZombieFrontPam, iceZombieImg });
        }
        // Native SharkMinion's independently positioned Effect_PopAnim.
        // Motion and clip clocks are advanced by the battle simulation only.
        if(this.mode==="battle")for(const owner of zList)for(const shark of owner.m_sharkMinions||[]) {
          if(isPrePlay&&shark.state!=="SHARKMINION_IntroPan")continue;
          if(shark.row!==row||shark.hidden||!shark.clip||!shark.position)continue;
          const pam=this._getPam("popanim","POPANIM_EFFECTS_ZOMBOSS_SHARK_PROJECTILE");
          const pos=shark.position;
          const filter=globalThis.SolsticeAnimRig?.buildImpactSplatLayerFilter?.(shark,pam);
          this._drawPamRig(ctx,pam,shark.clip,nativeSharkRenderTime(this,shark),this._boardToScreenX(pos.x),
            this._boardToScreenY(pos.y-pos.z),(CELL_H/152)/PAM_SCALE,1,filter,
            (CELL_W/64)/(CELL_H/76),this._h5_resolveCenteredEffectPamAnchor(pam),0,null,
            shark.state==="SHARKMINION_IntroPan"||shark.clip==="walk"?{_forceLoopClip:true}:{_isOneShotSplat:true});
        }
        // editor wave queue: a row with walk-ins past the screen's edge (or past what it stands) says how many
        if (this.mode === "setup") {
          const right = (this.cameraX || 0) + (this.setupViewRight || 0);
          for (const q of this.setupQueueRows || []) {
            if (q.row !== row) continue;
            const hidden = q.xs.filter((x, k) => k >= q.shown || x > right - 20).length;
            if (!hidden) continue;
            const bx = Math.min(right - 24, q.badgeX);
            const by = LAWN_Y + (row + 0.62) * CELL_H;
            ctx.save();
            ctx.fillStyle = "rgba(20, 24, 28, 0.86)";
            ctx.fillRect(bx - 22, by - 12, 44, 24);
            ctx.fillStyle = "#fef08a";
            ctx.font = "bold 16px Consolas, monospace";
            ctx.textAlign = "center";
            ctx.textBaseline = "middle";
            ctx.fillText(`+${hidden}`, bx, by + 1);
            ctx.restore();
          }
        }
        for (let fdi = 0; fdi < rowFrontDraws.length; fdi++) rowFrontDraws[fdi]();
        // An effect on a row's own layer (sub_abb938(412000, row, 0)) covers that row's zombies; the rows below cover it
        for (const sp of this.splats || []) if (sp && sp.layerRow === row && Number.isFinite(sp.x) && Number.isFinite(sp.y)) this._h5_drawSplatPam(ctx, sp, rigApi);
        drawProtectorShields(this, ctx, row, "front");
        drawRevivablePlants(this, ctx, row);
        for (let mdi = 0; mdi < rowMowerDraws.length; mdi++) rowMowerDraws[mdi]();

        // PlantHurrikale::sub_eeb36c (@ 0xeeb36c..0xeeb734): ONE-SHOT (loop = 0) 39-frame front frost wind wave!
        if (Array.isArray(this.hurrikaleWaves) && this.hurrikaleWaves.length > 0) {
          const hkFrontPam = this._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_EFFECT");
          if (hkFrontPam) {
            const hkFrontFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, hkFrontPam) : null;
            const hkAtkClip = hkFrontPam.clips && hkFrontPam.clips.attack;
            const hkClipFps = Math.max(1, Number((hkAtkClip && hkAtkClip.fps) || hkFrontPam.fps || 30));
            const hkClipFrames = Math.max(1, Number((hkAtkClip && hkAtkClip.frameCount) || 39));
            const hkClipDur = hkClipFrames / hkClipFps;
            const hkOneShotOpts = { _isOneShotSplat: true, _noRigBlend: true };
            const hkScaleMul = (CELL_H / 152.0) / PAM_SCALE;
            const hkScaleXMul = (CELL_W / 64.0) / (CELL_H / 76.0);
            const hkOriginY = LAWN_Y + (row - 52.0 / 76.0) * CELL_H;
            for (let hwi = 0; hwi < this.hurrikaleWaves.length; hwi++) {
              const hw = this.hurrikaleWaves[hwi];
              if (!hw || hw.row !== row) continue;
              const hwElapsed = hw.elapsed || 0;
              if (hwElapsed >= hkClipDur) continue;
              const hwCol = Number.isFinite(Number(hw.col)) ? Number(hw.col) : 0;
              const hkOriginX = LAWN_X + hwCol * CELL_W;
              this._drawPamRig(ctx, hkFrontPam, "attack", hwElapsed, hkOriginX, hkOriginY, hkScaleMul, 0.95, hkFrontFilter, hkScaleXMul, [0, 0], 0, null, hkOneShotOpts);
            }
          }
        }
      }

      // 9a. EightiesStage Jam bottom environmental border (pyrotechnics, lasers, arcade equalizer, fog)
      if (this.mode === "battle" && levelLoadsGroup(this, "Eighties_Background_Effects") && (this.activeJam || (this._jamEnvPrevJam && ((this.time || 0) - (this._jamEnvStartTime || 0)) < 1.0))) {
        const envBtmPam = this._getPam("popanim", "POPANIM_BACKGROUNDS_BACKGROUND_EIGHTIES_ENVIRONMENTAL_EFFECTS_BTM");
        if (envBtmPam && rigApi) {
          const jamEl = Math.max(0, (this.time || 0) - (this._jamEnvStartTime || 0));
          const isTrans = jamEl < 1.0;
          const envSpec = { eightiesJamGenre: this.activeJam || "none", prevEightiesJamGenre: isTrans ? (this._jamEnvPrevJam || "") : "" };
          const envBtmFilter = rigApi.buildEffectRigLayerFilter(envSpec, envBtmPam);
          this._drawPamRig(
            ctx,
            envBtmPam,
            isTrans ? "transition" : "animation_loop",
            isTrans ? jamEl : (jamEl - 1.0),
            LAWN_X + ((-470.5 - 200.0) / 64.0) * CELL_W,
            LAWN_Y + ((-61.5 - 160.0) / 76.0) * CELL_H,
            (1.0375 * (CELL_H / 152.0)) / PAM_SCALE,
            1.0,
            envBtmFilter,
            (CELL_W / 64.0) / (CELL_H / 76.0),
            [0, 0],
            0,
            null,
            { _forceLoopClip: !isTrans, _noRigBlend: true }
          );
        }
      }

      for (const lz of layeredZombies) {
        if (lz._pamRenderLayer > 0) this._drawZombieEntity(ctx, lz, false, false, { shadowImg, iceZombieFrontPam, iceZombieImg });
      }

      // DarkStage render key 500000, in the foreground.
      this._drawDarkBrazier(ctx, "POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_BOTTOM", 715, 538);

      // 9b. Full-lane frost wind gusts (FrostWindWaveAction::sub_134a2c8 @ 0x134a2c8):
      // FROSTBITE_CHILL_WIND already sweeps internally across the entire 9-column row (X=[639..2386] -> [-1598..1969] -> [-685..32])!
      // Stationary anchor at col = (fromLeft ? 9 : 0), Mirror = (fromLeft ? -1 : +1), playback speed = 0.8f
      if (this.activeFrostWinds && this.activeFrostWinds.length) {
        const chillWindPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
        const windFilter = rigApi && chillWindPam ? rigApi.buildEffectRigLayerFilter(null, chillWindPam) : null;
        const windScaleMul = (CELL_H / 152.0) / PAM_SCALE;
        const windAnisoBase = (CELL_W / 64.0) / (CELL_H / 76.0);
        for (const fw of (this.activeFrostWinds || [])) {
          if (fw.delay > 0) continue;
          const fromLeft = String(fw.dir || "right").toLowerCase() === "left";
          const anchorCol = fromLeft ? 9 : 0;
          const wx = LAWN_X + (anchorCol + 0.5) * CELL_W;
          const wy = LAWN_Y + (fw.row + 62.0 / 76.0) * CELL_H;
          const flipWind = fromLeft ? -1.0 : 1.0;
          this._drawPamRig(
            ctx,
            chillWindPam,
            "animation",
            (fw.elapsed || 0) * 0.8,
            wx,
            wy,
            windScaleMul,
            0.95,
            windFilter,
            windAnisoBase * flipWind,
            [148.0, 218.0],
            0,
            null,
            { _isOneShotSplat: true, _noRigBlend: true }
          );
        }
      }

      // 10. Projectiles & impact splats
      for (const pr of (this.projectiles || [])) {
        if (pr.invisibleProj || (typeof pr.scale === "number" && pr.scale <= 0)) continue;
        let drawY = pr.y;
        let rotAngle = pr.rot || 0;
        let flipX = 1.0;
        let pamFlipX = 1.0;
        const projScale = typeof pr.scale === "number" && pr.scale > 0 ? pr.scale : 1.0;
        const projAlpha = typeof pr.renderAlpha === "number" ? pr.renderAlpha : 1.0;

        if (!pr.lob) {
          drawY = pr.y;
          const groundShadowY = typeof pr.groundY === "number"
            ? pr.groundY
            : (LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H);
          if (pr.hasShadow !== false && (groundShadowY - drawY) > 4) {
            const shRad = Math.max(6, 10 * clamp(projScale, 0.65, 1.45));
            ctx.fillStyle = "rgba(0,0,0,0.22)";
            ctx.beginPath();
            ctx.ellipse(pr.x, groundShadowY - 2, shRad, shRad * 0.34, 0, 0, Math.PI * 2);
            ctx.fill();
          }
        } else {
          drawY = pr.y - (pr.zHeight || 0);
          if (pr.hasShadow !== false) {
            const shadowRow = typeof pr.visualRow === "number" ? pr.visualRow : pr.row;
            const groundShadowY = LAWN_Y + (shadowRow + ZOMBIE_CELL_Y) * CELL_H - 4;
            const shRad = Math.max(8, 14 * clamp(projScale, 0.7, 1.6));
            ctx.fillStyle = "rgba(0,0,0,0.28)";
            ctx.beginPath();
            ctx.ellipse(pr.x, groundShadowY, shRad, shRad * 0.36, 0, 0, Math.PI * 2);
            ctx.fill();
          }
        }

        const vxScreen = Number(pr.vx || 0);
        const vyScreen = pr.lob
          ? (Number(pr.vy || 0) - Number(pr.dzDt || 0))
          : (Number(pr.vy || 0) - Number(pr.skyStrike ? (pr.dzDt || 0) : (pr.vz || 0)));
        const hasSpin = Math.abs(pr.spin || 0) > 0.01 || Boolean(pr.internalSpin) || Boolean(pr.bloomerang);
        if (hasSpin) {
          flipX = 1.0;
          pamFlipX = 1.0;
          rotAngle = pr.rot || 0;
        } else if (pr.noFlipX || pr.akeeBounce) { // the A.K.E.E. shots only turn, Plant Food ones too: m_mirrored stays false
          flipX = 1.0;
          pamFlipX = 1.0;
          // RotateToMatchVelocity lobs (A.K.E.E.): Projectile::vfunc_40 tilts by atan2f(vz, vx) only, lane drift vy is ignored.
          // vx keeps its sign (0xc9f010): a shot that bounces back towards the house turns over and flies upside down
          const tiltVy = (pr.lob && pr.rotateToVel) ? -Number(pr.dzDt || 0) : vyScreen;
          const tiltVx = vxScreen;
          rotAngle = (Math.abs(tiltVx) > 0.01 || Math.abs(tiltVy) > 0.01)
            ? Math.atan2(tiltVy, tiltVx)
            : (pr.rot || 0);
        } else {
          const baseR = Number(pr.baseRot || 0);
          const authoredBack = Math.cos(baseR) < -0.85;
          const extraRot = authoredBack ? ((pr.rot || 0) - baseR) : (pr.rot || 0);
          const goingLeft = vxScreen < -0.01 || (Math.abs(vxScreen) <= 0.01 && Boolean(pr.mirrored));
          const has2DTilt = Boolean(pr.rotateToVel) || (!pr.lob && !pr.skyStrike && Math.abs(vxScreen) > 0.5 && Math.abs(vyScreen) > 0.5);
          const isLeftAuthoredPam = Boolean(
            pr.authoredLeft ||
            pr.pamId === "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE" ||
            pr.pamId === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE"
          );
          if (goingLeft) {
            flipX = isLeftAuthoredPam ? 1.0 : -1.0;
            pamFlipX = isLeftAuthoredPam ? 1.0 : -1.0;
            rotAngle = has2DTilt ? Math.atan2(-vyScreen, -vxScreen) : extraRot;
          } else {
            flipX = isLeftAuthoredPam ? -1.0 : 1.0;
            pamFlipX = isLeftAuthoredPam ? -1.0 : 1.0;
            rotAngle = (has2DTilt && (Math.abs(vxScreen) > 0.01 || Math.abs(vyScreen) > 0.01))
              ? Math.atan2(vyScreen, vxScreen)
              : extraRot;
          }
        }

        let drewProj = false;
        if (pr.plantPamId) {
          const ppam = this._getPam("plant", pr.plantPamId);
          if (ppam) {
            const pLowPr = String(pr.plantPamId).toLowerCase();
            const pCatPr = this.plantMap ? this.plantMap.get(pLowPr) : null;
            const pPropsPr = (pCatPr && pCatPr.obb && pCatPr.obb.props && pCatPr.obb.props.objdata) || {};
            const artCPr = pPropsPr.ArtCenter || null;
            const customAncPr = (
              !ppam.rawAnchor &&
              artCPr &&
              Number.isFinite(Number(artCPr.x)) &&
              Number.isFinite(Number(artCPr.y))
            )
              ? [Number(artCPr.x) * 2.0, Number(artCPr.y) * 2.0]
              : null;
            const pFilterPr = rigApi
              ? rigApi.buildPlantLayerFilter(
                {
                  id: pr.plantPamId,
                  animRigClass: pCatPr && pCatPr.animRigClass,
                  hp: 1,
                  maxHp: 1,
                  heads: 1,
                  costumeTag: (this.plantCostumes && this.plantCostumes[pLowPr]) || 0,
                },
                ppam
              )
              : null;
            const footYPr = pr.groundY ?? (LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H);
            drewProj = this._drawPamRig(
              ctx,
              ppam,
              pr.clipName || "attack_run",
              pr.age,
              pr.x,
              footYPr,
              Number(pPropsPr.BaseScale || 1.0) * projScale,
              projAlpha,
              pFilterPr,
              pamFlipX,
              customAncPr,
              0,
              pr.renderTint || null,
              { _isProjectileClip: true, _noRigBlend: true, _forceLoopClip: true }
            );
          }
        }
        if (!drewProj && pr.pamId) {
          const ppam = this._getPam("popanim", pr.pamId);
          if (ppam) {
            const pFilter = rigApi ? rigApi.buildEffectRigLayerFilter(pr, ppam) : null;
            const projClipMeta = ppam && ppam.clips
              ? (rigApi && rigApi.resolveClip ? rigApi.resolveClip(ppam, pr.clipName || "animation") : (ppam.clips[pr.clipName || "animation"] || ppam.clips.animation))
              : null;
            if (Math.abs(pr.spin || 0) > 0.01 && !pr.spinPivotPam) {
              const lazyVC = (projClipMeta && Array.isArray(projClipMeta.visualCenter))
                ? [projClipMeta.visualCenter[0], projClipMeta.visualCenter[1]]
                : (Array.isArray(ppam.pamVisualCenter)
                  ? [ppam.pamVisualCenter[0], ppam.pamVisualCenter[1]]
                  : (Array.isArray(ppam.size) ? [ppam.size[0] * 0.5, ppam.size[1] * 0.5] : null));
              if (lazyVC) {
                pr.spinPivotPam = lazyVC;
                pr.pamAnchor = lazyVC;
                pr.pamAnchorInPamUnits = true;
              }
            }
            const effAnc = this._h5_computeEffectCustomAnchor(
              ppam,
              pr.pamAnchor || null,
              pr.effectOffset || null,
              Boolean(pr.pamAnchorInPamUnits)
            );
            const projBlendOpts = {
              _isProjectileClip: true,
              _noRigBlend: true,
              _forceLoopClip: !Boolean(pr._nativeInferno?.dissipating||pr._nativeIceweed?.ending||pr._nativeCoconutFuse||pr._nativeCoconutExplosion||pr.holdProjectileEnd || (projClipMeta && projClipMeta._projHoldEnd)),
              _forceOneShot: Boolean(pr._nativeInferno?.dissipating||pr._nativeIceweed?.ending||pr._nativeCoconutFuse||pr._nativeCoconutExplosion),
              _spinPivotPam: Math.abs(pr.spin || 0) > 0.01 ? (pr.spinPivotPam || null) : null,
            };
            drewProj = this._drawPamRig(
              ctx,
              ppam,
              pr.clipName || "animation",
              pr._nativeInferno?.dissipating?Math.max(0,this.time-pr._nativeInferno.stopStarted):(pr._nativeGuacRush?.time??pr._nativeIceweedClipElapsed??pr.age),
              pr.x,
              drawY,
              projScale,
              projAlpha,
              pFilter,
              pamFlipX,
              effAnc,
              rotAngle,
              pr.renderTint || null,
              pr._nativeGuacRush?pr:projBlendOpts
            );
          }
        }
        if (!drewProj && pr.renderImg) {
          const rImg = this._getImg(`/api/asset/sprite/${pr.renderImg}.png`);
          if (rImg) {
            ctx.save();
            ctx.globalAlpha = projAlpha;
            ctx.translate(pr.x, drawY);
            ctx.rotate(rotAngle);
            if (flipX < 0) ctx.scale(-1, 1);
            const rw = rImg.width * projScale * stageZoom;
            const rh = rImg.height * projScale * stageZoom;
            if (pr.renderTint && rigApi && rigApi.getTintedSubSprite) {
              const tinted = rigApi.getTintedSubSprite(rImg, 0, 0, rImg.width, rImg.height, pr.renderTint);
              if (tinted) {
                ctx.drawImage(tinted, -rw * 0.5, -rh * 0.5, rw, rh);
              } else {
                ctx.drawImage(rImg, -rw * 0.5, -rh * 0.5, rw, rh);
              }
            } else {
              ctx.drawImage(rImg, -rw * 0.5, -rh * 0.5, rw, rh);
            }
            ctx.restore();
            drewProj = true;
          }
        }
        if (!drewProj && !pr.noPeaFallback && !pr.pamId && !pr.renderImg) {
          const peaImg = this._getImg("/api/asset/ui/IMAGE_PROJECTILEPEA.png");
          if (peaImg) {
            const d = Math.round(28 * projScale);
            ctx.save();
            ctx.globalAlpha = projAlpha;
            ctx.translate(pr.x, drawY);
            ctx.rotate(rotAngle);
            if (flipX < 0) ctx.scale(-1, 1);
            ctx.drawImage(peaImg, -d * 0.5, -d * 0.5, d, d);
            ctx.restore();
          }
        }
      }

      // Native ElectricBoltEffect weak-linked actor, not a detached
      // projectile impact sprite. f4cb3c updates position/scale while
      // the source projectile and target remain live.
      for(const pr of this.projectiles||[])for(const slot of pr._nativeElectricBolts||[]){
        const pose=nativeElectricBoltPose(this,slot);
        if(!pose)continue;
        const pam=this._getPam("popanim","POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS");
        if(pam)this._drawPamRig(ctx,pam,"animation",pose.elapsed,
          this._boardToScreenX(pose.x),this._boardToScreenY(pose.y),1,1,null,pose.scaleX,null,pose.rotation,null,{_forceLoopClip:true,_noRigBlend:true});
      }

      for (const sp of (this.splats || [])) {
        if (!sp || sp.ground || sp.layerRow != null || sp.behindRow != null || sp._nativeGridWaveEffect || !Number.isFinite(sp.x) || !Number.isFinite(sp.y)) continue;
        if (sp.bombeSeedArc) {
          const durArc = Math.max(0.06, Number(sp.dur || 0.18));
          const uArc = clamp((sp.elapsed || 0) / durArc, 0, 1);
          const arcPeak = Number(sp.arcH || 42);
          const curX = sp.sx + (sp.tx - sp.sx) * uArc;
          const curY = sp.sy + (sp.ty - sp.sy) * uArc - (arcPeak * 4.0 * uArc * (1.0 - uArc));
          const vxArc = (sp.tx - sp.sx) / durArc;
          const vyArc = ((sp.ty - sp.sy) - arcPeak * 4.0 * (1.0 - 2.0 * uArc)) / durArc;
          const angArc = Math.atan2(vyArc, vxArc);
          const bombePam = this._getPam("plant", "bombegranate");
          let drewRealSeed = false;
          if (bombePam && Array.isArray(bombePam.images) && this._isPamAtlasReady(bombePam)) {
            const kIdx = sp.seedImgIdx || 37;
            const kIm = bombePam.images[kIdx] || bombePam.images[37];
            const hIm = bombePam.images[36];
            const kTex = kIm && kIm.atlas ? this._getImg(`/api/atlas/${kIm.atlas}.png`) : null;
            if (kIm && kTex && kTex.width > 1) {
              ctx.save();
              ctx.translate(curX, curY);
              if (hIm && hIm.atlas === kIm.atlas) {
                const hDw = (hIm.aw || 23) * PAM_SCALE * 1.05;
                const hDh = (hIm.ah || 21) * PAM_SCALE * 1.05;
                ctx.globalAlpha = 0.72;
                ctx.drawImage(kTex, hIm.sx ?? hIm.ax, hIm.sy ?? hIm.ay, hIm.sw ?? hIm.aw, hIm.sh ?? hIm.ah, -hDw * 0.5, -hDh * 0.5, hDw, hDh);
              }
              ctx.globalAlpha = 1.0;
              ctx.rotate(angArc + Math.PI * 0.5);
              const kDw = (kIm.aw || 26) * PAM_SCALE * 1.05;
              const kDh = (kIm.ah || 25) * PAM_SCALE * 1.05;
              ctx.drawImage(kTex, kIm.sx ?? kIm.ax, kIm.sy ?? kIm.ay, kIm.sw ?? kIm.aw, kIm.sh ?? kIm.ah, -kDw * 0.5, -kDh * 0.5, kDw, kDh);
              ctx.restore();
              drewRealSeed = true;
            }
          }
          if (!drewRealSeed) {
            ctx.save();
            ctx.translate(curX, curY);
            ctx.rotate(angArc);
            ctx.fillStyle = "#dc2626";
            ctx.strokeStyle = "#450a0a";
            ctx.lineWidth = 2.0;
            ctx.beginPath();
            ctx.ellipse(0, 0, 10.5, 8.0, 0, 0, Math.PI * 2);
            ctx.fill();
            ctx.stroke();
            ctx.fillStyle = "#fde047";
            ctx.beginPath();
            ctx.ellipse(1.8, -1.4, 4.5, 3.0, 0, 0, Math.PI * 2);
            ctx.fill();
            ctx.restore();
          }
          continue;
        }
        if (sp.rayBolt && sp.pam) {
          // RayEntity::vfunc_27 (0x134ddc0), vfunc_50 (0x134e2e8), sub_134eb7c (0x134eb7c) & sub_afea5c (0xafea5c):
          // tile POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT ("animation" + "animation2"/"animation3") from wizard_staff_ball
          // to target plant with anchor [130, 200] (-65, -100 BU) and 10 BU overlap (64 BU step)
          const rPam = this._getPam("popanim", sp.pam);
          if (rPam && rPam.clips) {
            const dxR = Number(sp.tx || 0) - Number(sp.sx || 0);
            const dyR = Number(sp.ty || 0) - Number(sp.sy || 0);
            const distR = Math.hypot(dxR, dyR);
            if (distR > 2) {
              const angR = Math.atan2(dyR, dxR);
              const rScaleY = (CELL_H / 152.0) / PAM_SCALE;
              const segStepPx = 64.0 * BOARD_TO_PX;
              const segClips = Array.isArray(sp.segClips) && sp.segClips.length ? sp.segClips : ["animation", "animation2", "animation3"];
              const rFilter = rigApi ? rigApi.buildImpactSplatLayerFilter(sp, rPam) : null;
              const rTime = Math.max(0, Number(sp.elapsed || 0));
              const rHint = { _isOneShotSplat: true, _noRigBlend: true };
              const cosA = Math.cos(angR);
              const sinA = Math.sin(angR);
              ctx.save();
              ctx.beginPath();
              const padL = 10, halfH = 140;
              const x0 = sp.sx + (this._renderOffsetX || 0) - cosA * padL, y0 = sp.sy - sinA * padL;
              const x1 = sp.tx + (this._renderOffsetX || 0) + cosA * padL, y1 = sp.ty + sinA * padL;
              const nx = -sinA * halfH, ny = cosA * halfH;
              ctx.moveTo(x0 + nx, y0 + ny);
              ctx.lineTo(x1 + nx, y1 + ny);
              ctx.lineTo(x1 - nx, y1 - ny);
              ctx.lineTo(x0 - nx, y0 - ny);
              ctx.closePath();
              ctx.clip();
              const segCount = Math.max(1, Math.ceil(distR / Math.max(16, segStepPx)));
              for (let si = 0; si < segCount; si++) {
                const segClip = si === 0 ? "animation" : segClips[si % segClips.length];
                const useClip = rPam.clips[segClip] ? segClip : "animation";
                const segX = sp.sx + cosA * (si * segStepPx);
                const segY = sp.sy + sinA * (si * segStepPx);
                this._drawPamRig(ctx, rPam, useClip, rTime, segX, segY, rScaleY, 1.0, rFilter, 1.0, [130.0, 200.0], angR, null, rHint);
              }
              ctx.restore();
            }
          }
          continue;
        }
        if (!sp.pam && !sp.plantPamId) continue;
        const drewSplatNow = this._h5_drawSplatPam(ctx, sp, rigApi);
        // POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION and POPANIM_EFFECTS_POTATOMINE_EXPLOSION already contain
        // their native PvZ2 comic word-art sprites (giant arched SPUDOW! on Primal); only draw fallback text if PAM not yet loaded!
        if (sp.spudow && !drewSplatNow && !sp._drewFrameOnce) {
          const se = sp.elapsed || 0;
          if (se >= 0.05 && se < 1.17) {
            const spAlpha = se < 0.72 ? 1.0 : clamp((1.17 - se) / 0.45, 0, 1);
            const fontPx = sp.isPrimalSpudow ? 58 : 42;
            ctx.save();
            ctx.globalAlpha = spAlpha;
            ctx.translate(sp.x, sp.y - (sp.isPrimalSpudow ? 66 : 52));
            ctx.font = `${fontPx}px 'PvZTerror', Impact, sans-serif`;
            ctx.textAlign = "center";
            ctx.textBaseline = "middle";
            ctx.lineJoin = "round";
            ctx.strokeStyle = "#180a03";
            ctx.lineWidth = 6;
            ctx.strokeText("SPUDOW!", 0, 0);
            ctx.fillStyle = "#fa1501";
            ctx.fillText("SPUDOW!", 0, 0);
            ctx.restore();
          }
        }
      }

      // 10b. PlantMagnifyingGrass Plant Food beam (render layer 412000, over every row)
      for (const p of (this.plants || [])) {
        if (p && p._mgBeam) this._h5_drawPrismBeam(ctx, p, p._mgBeam);
      }

      // 10a. ZombieGargantuarMech::vfunc_14 (0xb4ae00) -> sub_b4aea4 (0xb4aea4): during state 19, at each eye ("head_top"
      // + rodata 0x1bcf730 {6,12} / {28,11} board units) the BEAM is drawn to the tracker point while the tracker runs
      // (sub_b4caf0 0xb4caf0), then the BASE effect, both turned by the beam angle (not turned when the tracker is idle)
      if (this.zombies && this.zombies.length) {
        for (let gi = 0; gi < this.zombies.length; gi++) {
          const gz = this.zombies[gi];
          if (!gz || !(gz.hp > 0)) continue;
          const ls = gz._gargMechLaserState && gz._gargMechLaserState.active ? gz._gargMechLaserState : null;
          const baseClip = gz.m_cppState === 19 ? (gz._laserBaseClip || "") : (ls ? "laser_idle" : "");
          if (!ls && !baseClip) continue;
          const basePamG = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE");
          const beamPamG = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM");
          const scorchPamG = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH");
          const gScaleVis = (gz.shrunk ? (gz.shrunkenScale || 0.5) : 1.0) * (Number(gz.artScale) > 0 ? Number(gz.artScale) : 1.0);
          const gFlipVis = (gz.hypnotized || gz.walkingRight) ? -1.0 : 1.0;
          const gVisRow = typeof gz.visualRow === "number" ? gz.visualRow : gz.row;
          const gFootY = LAWN_Y + (gVisRow + ZOMBIE_CELL_Y) * CELL_H;
          const bpxXG = CELL_W / 64.0;
          const bpxYG = CELL_H / 76.0;
          // head_top is the origin of the "head_top" sprite, found through the image that sprite holds
          const gPamZ = this._getPam("zombie", gz.assetId || gz.id);
          const htIdx = gPamZ && Array.isArray(gPamZ.sprites) ? gPamZ.sprites.findIndex((sp) => sp && sp.name === "head_top") : -1;
          if (htIdx < 0 || !rigApi || !rigApi.selectZombieClipAndTime) continue;
          const gSel = rigApi.selectZombieClipAndTime(this, gz, gPamZ);
          const gPoses = gSel && this._h5_evalPamClipPoses60(gPamZ, gSel.clip, gSel.t || 0, null, gz);
          const htCall = gPoses && gPoses.find((c) => {
            const chain = gPamZ.chains && gPamZ.chains[c[8]];
            return chain && chain.length === 1 && chain[0] === htIdx;
          });
          const htIm = htCall && gPamZ.images[htCall[0]];
          if (!htIm || !htIm.m) continue;
          const htU = htIm.pamUnitsPerAtlasPixel || [1, 1];
          const htLx = -htIm.m[4] / htU[0];
          const htLy = -htIm.m[5] / htU[1];
          const htX = htCall[1] * htLx + htCall[3] * htLy + htCall[5];
          const htY = htCall[2] * htLx + htCall[4] * htLy + htCall[6];
          const gAnc = this._h5_resolvePamAnchor(gPamZ, this._h5_resolveZombiePamAnchor(gz, gPamZ));
          // two PAM units per board unit; the offset's y is depth on the lawn, so it also moves the eye's ground point
          const eyes = [[6, 12], [28, 11]].map(([ox, oy]) => ({
            x: gz.x + (CELL_W / 128.0) * gScaleVis * gFlipVis * (htX + ox * 2 - gAnc[0]),
            y: gFootY + (CELL_H / 152.0) * gScaleVis * (htY + oy * 2 - gAnc[1]),
            groundY: gFootY + oy * bpxYG * gScaleVis,
          }));
          const fxUnitScale = (CELL_H / 152.0) / PAM_SCALE;
          const fxTime = Number(gz._laserFxTime || 0);
          // vfunc_29 (0xb4b444) shows the SCORCH only while the tracker sweeps (phase 2)
          if (scorchPamG && ls && ls.sweeping) {
            const scFilter = rigApi.buildEffectRigLayerFilter(null, scorchPamG);
            this._drawPamRig(ctx, scorchPamG, "laser_hit", fxTime, ls.curX, ls.curY, fxUnitScale, 1.0, scFilter, 1.0, [195.0, 214.5], 0, null, { _forceLoopClip: true, _noRigBlend: true });
          }
          const beamNativeLenPx = 390.0 * (CELL_H / 152.0);
          const beamFilterG = beamPamG ? rigApi.buildEffectRigLayerFilter(null, beamPamG) : null;
          const baseFilterG = basePamG ? rigApi.buildEffectRigLayerFilter(null, basePamG) : null;
          const baseMode = baseClip === "laser_idle" ? { _forceLoopClip: true, _noRigBlend: true } : { _rigPlayOneShot: true, _noRigBlend: true };
          for (const eye of eyes) {
            let angB = 0;
            if (ls) {
              // the tracker's length limit is measured in 3D board units from the eye
              const dist3 = Math.hypot((ls.curX - eye.x) / bpxXG, (ls.curY - eye.groundY) / bpxYG, (eye.groundY - eye.y) / bpxYG);
              const reach = clamp(Number(ls.reachBu ?? 1000) / Math.max(1.0, dist3), 0.0, 1.0);
              const distB = Math.hypot(ls.curX - eye.x, ls.curY - eye.y) * reach;
              // the laser art points left, so it is turned by the direction to the target + PI (sub_b4caf0)
              angB = Math.atan2(ls.curY - eye.y, ls.curX - eye.x) + Math.PI;
              if (beamPamG && distB > 4.0) {
                const stretchX = Math.max(0.05, distB / Math.max(1.0, beamNativeLenPx));
                this._drawPamRig(ctx, beamPamG, "laser_beam", fxTime, eye.x, eye.y, fxUnitScale, 0.96, beamFilterG, stretchX, [390.0, 195.0], angB, null, { _forceLoopClip: true, _noRigBlend: true });
              }
            }
            if (basePamG && baseClip) {
              this._drawPamRig(ctx, basePamG, baseClip, Number(gz._laserBaseTime || 0), eye.x, eye.y, fxUnitScale, 1.0, baseFilterG, 1.0, [195.0, 195.0], angB, null, baseMode);
            }
          }
        }
      }

      // 10b. Detached tumbling zombie part drops
      if (this.partDrops && this.partDrops.length) {
        for (const pd of (this.partDrops || [])) {
          const pAlpha = pd._magnetPull
            ? (typeof pd._magnetAlpha === "number" ? pd._magnetAlpha : 1.0)
            : (pd.settled ? clamp(1.0 - ((pd.restTime || 0) - 2.0) / 0.5, 0, 1) : 1.0);
          if (pd.pieces && pd.pieces.length) {
            const bs = pd.baseScale || PAM_SCALE;
            ctx.save();
            ctx.translate(pd.x, pd.y);
            ctx.rotate(pd.rot || 0);
            ctx.scale((pd.flipX || 1) * bs, bs);
            for (const pc of pd.pieces) {
              if (!pc.atlas) continue;
              const atlasImg = this._getImg(`/api/atlas/${pc.atlas}.png`);
              if (!atlasImg) continue;
              ctx.save();
              ctx.globalAlpha = pAlpha * (pc.alpha ?? 1.0);
              ctx.globalCompositeOperation = pc.additive ? "lighter" : "source-over";
              ctx.transform(pc.m0, pc.m1, pc.m2, pc.m3, pc.dx, pc.dy);
              ctx.drawImage(atlasImg, pc.sx ?? pc.ax, pc.sy ?? pc.ay, pc.sw ?? pc.aw, pc.sh ?? pc.ah, 0, 0, pc.aw, pc.ah);
              ctx.restore();
            }
            ctx.restore();
            continue;
          }
          if (!pd.atlas) continue;
          const atlasImg = this._getImg(`/api/atlas/${pd.atlas}.png`);
          if (!atlasImg) continue;
          ctx.save();
          ctx.globalAlpha = pAlpha;
          ctx.translate(pd.x, pd.y);
          ctx.rotate(pd.rot || 0);
          const dw = pd.aw * pd.scale;
          const dh = pd.ah * pd.scale;
          ctx.drawImage(atlasImg, pd.sx ?? pd.ax, pd.sy ?? pd.ay, pd.sw ?? pd.aw, pd.sh ?? pd.ah, -dw * 0.5, -dh * 0.5, dw, dh);
          ctx.restore();
        }
      }

      // 11. Explosions & collectables
      const expPam = this._getPam("popanim", "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
      const expImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_GENERIC_EXPLOSION_FRONT_GENERIC_EXPLOSION_FRONT_236X223.png");
      const expFilter = rigApi && expPam ? rigApi.buildEffectRigLayerFilter(null, expPam) : null;
      for (const ex of (this.explosions || [])) {
        const elapsed = 0.6 - ex.t;
        if (!this._drawPamRig(ctx, expPam, "animation", Math.max(0, elapsed), ex.x, ex.y, ex.scale || 1.0, 1.0, expFilter, 1.0, [195.0, 250.0], 0, null, { _isOneShotSplat: true, _noRigBlend: true }) && expImg) {
          const sz = 185 * (ex.scale || 1);
          ctx.save(); ctx.globalAlpha = clamp(ex.t * 2.2, 0, 1); ctx.drawImage(expImg, ex.x - sz / 2, ex.y - sz / 2, sz, sz); ctx.restore();
        }
      }

      // Wave banner drawn below collectable pickups
      ctx.restore();
      this._renderOffsetX = 0;
      if (this.mode === "battle") {
        for (const clock of this.zombies || []) {
          if (clock.m_clockRemaining === undefined || clock.hp <= 0) continue;
          const pam = this._getPam("zombie", clock.assetId || clock.id);
          const pose = clock.cppLevelClockPose?.();
          const label = pose?.label;
          const clip = pam?.clips?.[label];
          if (!clip) continue;
          // The clock is drawn where every zombie is drawn: on its own ground line (Zombie::vfunc_27, row + 62/76),
          // anchored by its ZombieProperties ArtCenter ({ x: -107, y: 508 } in ZombieTimerAttack, ZOMBIEPROPERTIES.json),
          // which is the same anchor rule the zombie pass applies to any other zombie
          const clockMeta = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(clock) : null;
          const clockArt = (clockMeta && clockMeta.props && clockMeta.props.ArtCenter) || null;
          // Zombie::vfunc_27 draws the art with its origin at the zombie's board position minus its ArtCenter. The
          // clock zombie is dropped by TimerAttackSetupSpawn (SpawnGridYDelta -1) under the setup zombie that the
          // spawner at (0, 11) created: 600p position x = 232, y = 160 + 62 + 10 * 76 = 982, so the origin is
          // (232 + 107, 982 - 508) = (339, 474) in 600p board units
          const clockArtX = clockArt && Number.isFinite(Number(clockArt.x)) ? Number(clockArt.x) : 0;
          const clockArtY = clockArt && Number.isFinite(Number(clockArt.y)) ? Number(clockArt.y) : 0;
          // same board-to-screen conversion, PAM origin anchor and unit scale as _drawDarkBrazier (ArtScale 1, not 0.618)
          const clockSx = CELL_W / BOARD_SPACE.CELL_W;
          const clockSy = CELL_H / BOARD_SPACE.CELL_H;
          const clockX = LAWN_X + (232 - clockArtX - BOARD_SPACE.LAWN_X) * clockSx;
          const clockY = LAWN_Y + (982 - clockArtY - BOARD_SPACE.LAWN_Y) * clockSy;
          this._drawPamRig(ctx, pam, label, pose.time, clockX, clockY,
            (1.0 * clockSy / BOARD_SPACE.PAM_UNITS_PER_BOARD_UNIT) / PAM_SCALE, 1, null, clockSx / clockSy, pam.origin,
            0, null, { _noRigBlend: true, _isOneShotSplat: true });
        }
      }
      if (this.mode === "battle" && !this.outcome && this.bannerTimer > 0 && this.bannerText && this.bannerKind !== "advice") {
        this._renderPvz2WaveBanner(ctx, W, H);
      }
      ctx.save();
      ctx.translate(-camX + shakeX, shakeY);
      this._renderOffsetX = -camX + shakeX;

      const pamBaseScaleY = (CELL_H / 152.0) / PAM_SCALE;
      const pamAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
      const sunPam = this._getPam("popanim", "POPANIM_EFFECTS_SUN");
      const sunBombPam = this._getPam("popanim", "POPANIM_EFFECTS_SUN_BOMB");
      const sunBombBeamPam = this._getPam("popanim", "POPANIM_EFFECTS_SUN_BOMB_BEAM");
      const hudSunIcon = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN.png");
      const sunBlueIn = rigApi && sunPam ? rigApi.getClipDuration(sunPam, "transition_blue", 0) : 0;
      const sunFilter = rigApi && sunPam ? rigApi.buildEffectRigLayerFilter(null, sunPam) : null;
      const sunBombFilter = rigApi && sunBombPam ? rigApi.buildEffectRigLayerFilter(null, sunBombPam) : null;
      const sunBombBeamFilter = rigApi && sunBombBeamPam ? rigApi.buildEffectRigLayerFilter(null, sunBombBeamPam) : null;
      for (const s of (this.mode === "setup" ? [] : (this.suns || []))) {
        const sunAlpha = (!s.collecting && s.life < 0.30) ? clamp(s.life / 0.30, 0, 1) : 1.0;
        if (s.isBomb) {
          if (sunBombBeamPam) {
            const bClip = s.age < 0.36 ? "animation" : "animation2";
            this._drawPamRig(ctx, sunBombBeamPam, bClip, s.age, s.x, s.y - 72, pamBaseScaleY * 0.90, sunAlpha * 0.92, sunBombBeamFilter, pamAnisoX);
          }
          const sunEffectBase = pamBaseScaleY; // solstice-pam/2 1200p POPANIM_EFFECTS_SUN (83.8px @ Scale=1.0) & SUN_BOMB
          if (!this._drawPamRig(ctx, sunBombPam, "animation", s.age, s.x, s.y, sunEffectBase, sunAlpha, sunBombFilter, pamAnisoX)) {
            this._drawPamRig(ctx, sunPam, "animation", s.age, s.x, s.y, sunEffectBase, sunAlpha, sunFilter, pamAnisoX, null, 0, "#a855f7");
          }
        } else if (s._wasSunBomb && sunBombPam) {
          const sunEffectBase = pamBaseScaleY;
          const defT = Number(s._defuseElapsed || 0);
          if (!s.collecting && defT < 0.45 && sunBombBeamPam) {
            this._drawPamRig(ctx, sunBombBeamPam, "animation3", defT, s.x, s.y - 52, sunEffectBase * 0.90, sunAlpha * (1 - defT / 0.45), sunBombBeamFilter, pamAnisoX, null, 0, null, { _isOneShotSplat: true });
          }
          const collectProgB = s.collecting ? clamp(Number(s.collectProgress || 0), 0, 1) : 0;
          const effBombSunRatio = s.collecting ? (1.0 + (0.84 - 1.0) * collectProgB) : 1.0;
          const arriveFadeB = (s.collecting && collectProgB > 0.88) ? clamp((1.0 - collectProgB) / 0.12, 0.25, 1.0) : 1.0;
          const defClip = (!s.collecting && defT < 0.53) ? "transition" : "normalSunIdle";
          const defElapsed = (!s.collecting && defT < 0.53) ? defT : Math.max(0, defT - 0.53);
          if (!this._drawPamRig(ctx, sunBombPam, defClip, defElapsed, s.x, s.y, sunEffectBase * effBombSunRatio, sunAlpha * arriveFadeB, sunBombFilter, pamAnisoX, null, 0, null, (!s.collecting && defT < 0.53) ? { _isOneShotSplat: true } : { _forceLoopClip: true })) {
            this._drawPamRig(ctx, sunPam, "animation", s.age, s.x, s.y, sunEffectBase * effBombSunRatio, sunAlpha * arriveFadeB, sunFilter, pamAnisoX);
          }
        } else {
          // OBB COLLECTABLETYPES sun Scale in 1200p solstice-pam/2 space (pamBaseScaleY): sun_small 0.45, sun_medium 0.78, sun 1.0 (83.8px), sun_large 1.3
          // Collectable::vfunc_54 (0x650fc0): interpolates scale smoothly from lawn Scale -> 0.84 (70.0 / 83.8 = exact 70x71 IMAGE_UI_HUD_INGAME_SUN!) during flight!
          const lawnSunRatio = s.scale || (s.val <= 10 ? 0.45 : s.val <= 25 ? 0.78 : s.val >= 75 ? 1.30 : 1.0);
          const collectProg = s.collecting ? clamp(Number(s.collectProgress || 0), 0, 1) : 0;
          const targetHudRatio = 0.84;
          const effSunRatio = s.collecting
            ? (lawnSunRatio + (targetHudRatio - lawnSunRatio) * collectProg)
            : lawnSunRatio;
          const arriveFade = (s.collecting && collectProg > 0.88) ? clamp((1.0 - collectProg) / 0.12, 0.25, 1.0) : 1.0;
          const sunScale = effSunRatio * pamBaseScaleY;
          const own = sunClip(s, sunBlueIn);
          const sClip = (s.raStealTime || 0) > 0.5 ? "red" : (s.raStealTime || 0) > 0 ? "transition_red" : own.clip;
          if (!this._drawPamRig(ctx, sunPam, sClip, own.time, s.x, s.y, sunScale, sunAlpha * arriveFade, sunFilter, pamAnisoX)) {
            if (hudSunIcon) {
              const d = Math.round(70 * effSunRatio);
              ctx.save();
              ctx.globalAlpha = sunAlpha * arriveFade;
              ctx.drawImage(hudSunIcon, s.x - d / 2, s.y - d / 2, d, d);
              ctx.restore();
            }
          }
        }
      }

      // 11a. Coins, gems, sprouts and money bags on the lawn (they have no shadow)
      drawLawnItems(this, ctx);

      if (this.seedDrops && this.seedDrops.length) {
        const emptyPktImg = this._getImg("/api/asset/ui/IMAGE_UI_PACKETS_EMPTY_PACKET.png");
        for (const sd of this.seedDrops) {
          if (!sd || !sd.plantId) continue;
          const bob = Math.sin((this.animTime || 0) * 4.5 + (sd.x * 0.03)) * 3;
          const dx = sd.x;
          const dy = sd.y + bob;
          const isSelDrop = Boolean(sd.vasePacketRef && this.selectedSeedIdx >= 0 && this.seedPackets[this.selectedSeedIdx] === sd.vasePacketRef);
          if (typeof this._drawPacketCard === "function") {
            const pCatDrop = this.plantMap ? this.plantMap.get(String(sd.plantId).toLowerCase()) : null;
            this._drawPacketCard(
              ctx,
              { x: dx - 38, y: dy - 24, w: 76, h: 48 },
              {
                id: sd.plantId,
                premium: Boolean(pCatDrop && pCatDrop.premium),
                homeWorld: (pCatDrop && pCatDrop.homeWorld) || "",
                tier: sd.tier || 1,
                cost: 0,
              },
              {
                isSetup: true,
                hideTier: !sd.tier,
                showCost: false,
                selected: isSelDrop,
              }
            );
          } else {
            ctx.save();
            if (isSelDrop) {
              ctx.strokeStyle = "#38bdf8";
              ctx.lineWidth = 3;
              ctx.strokeRect(dx - 35, dy - 25, 70, 50);
              ctx.lineWidth = 1;
            }
            if (emptyPktImg && emptyPktImg.width > 1) {
              ctx.drawImage(emptyPktImg, dx - 33, dy - 23, 66, 46);
            }
            const pImg = this._getImg(`/api/asset/plant/${sd.plantId}.png`);
            if (pImg && pImg.width > 1) {
              ctx.drawImage(pImg, dx - 22, dy - 20, 44, 38);
            }
            ctx.restore();
          }
        }
      }

      drawPlantfoodPickups(this,ctx);

      // 11b. The reward of a won level
      if (this.endLevelBag && !this.winObjectivesResult) {
        drawRewardBag(this, ctx);
      }

      drawNativeSproutOverlay(this,ctx);
      ctx.restore();
      this._renderOffsetX = 0;

      // Screen flash (sub_71aae8 0x71aae8, updated by 0x71ac28): PlantEmpowermint::vfunc_86 (0xf59884) fades the plant's
      // BoardFlashColor into the same colour with mAlpha 0 over 0.75 s on curve 3 (2u - u^2, sub_7ca638), so a colour
      // that already has mAlpha 0 (the mod's Ice-shroom) shows nothing
      const flash = this.screenFlash;
      if (flash) {
        const fc = flash.color;
        const left = 1 - clamp(1 - flash.rem / flash.dur, 0, 1);
        ctx.save();
        ctx.fillStyle = `rgba(${fc.mRed || 0}, ${fc.mGreen || 0}, ${fc.mBlue || 0}, ${((Number(fc.mAlpha) / 255) * left * left).toFixed(3)})`;
        this._fillView(ctx);
        ctx.restore();
      }

      // 12. In-game HUD
      const bagNow = this.endLevelBag;
      const fadedOut = Boolean(bagNow && bagNow.collected && bagNow.collectElapsed >= bagNow.fadeStart + 1.0);
      if (this.mode === "setup" || (!this.winObjectivesResult && !fadedOut)) {
        this._renderPvz2Hud(ctx);
      }

      // Collected coins, gems and Plant Food fly to their banks in front of the HUD
      if (hasFlyingItems(this)) {
        ctx.save();
        ctx.translate(-camX, 0);
        this._renderOffsetX = -camX;
        drawFlyingItems(this, ctx);
        ctx.restore();
        this._renderOffsetX = 0;
      }

      // 12b. Pre-battle setup start button
      if (this.mode === "battle" && this.battlePhase === "last_stand_setup" && !this.paused && !this.outcome) {
        this._drawPvz2Button(ctx, { x: 1064, y: 692, w: 234, h: 64 }, "green", "LET'S ROCK!");
      }

      // 12c. Seed chooser overlay
      if (this.mode === "battle" && (this.battlePhase === "chooser" || (this.battlePhase === "chooser_outro" && (this.chooserSlide || 0) > 0.01))) {
        this._renderSeedChooser(ctx, W, H);
      }

      // Level description ("E  C  L  I  S  E", "{PLAYER}'s Trip to ..."): the intro shows it as a message of style 18
      // (0x9e63b4 -> 0x74770c -> 0x142ec4c): 5 s from the start of the intro, linear fade over the last 0.5 s
      // (0x142f91c, ease type 1), on top of the camera pan and the chooser. Font fbUsv8C5eI; size, baseline and outline
      // measured on a real-game screenshot.
      const titleT = this.levelTitleElapsed;
      if (this.mode === "battle" && titleT != null && titleT < 5) {
        let title = (this.state && this.state.meta && this.state.meta.description) || "";
        const locKey = /^\[(.+)\]$/.exec(title);
        if (locKey) title = ((this.catalog && this.catalog.strings) || {})[locKey[1]] || title;
        title = title.replace("{PLAYER}", "Player"); // the sandbox has no player profile
        if (title) {
          ctx.save();
          ctx.globalAlpha *= titleT > 4.5 ? Math.max(0, (5 - titleT) / 0.5) : 1;
          ctx.font = "51px 'PvZCafeteria', sans-serif";
          ctx.textAlign = "center";
          ctx.textBaseline = "alphabetic";
          ctx.lineJoin = "round";
          ctx.lineWidth = 2;
          ctx.strokeStyle = ctx.fillStyle = "rgba(0, 0, 0, 0.6)"; // soft drop, 2px down
          ctx.strokeText(title, W * 0.5 + 0.5, 723);
          ctx.fillText(title, W * 0.5 + 0.5, 723);
          ctx.strokeStyle = "#000000";
          ctx.fillStyle = "#ffffff";
          ctx.strokeText(title, W * 0.5, 721);
          ctx.fillText(title, W * 0.5, 721);
          ctx.restore();
        }
      }

      // 12d. Pre-intro objectives modal
      if (this.mode === "battle" && this.battlePhase === "objectives_modal") {
        this._renderLevelSummaryIntro(ctx, W, H, this.objectivesFadeElapsed || 0, 1.40);
      }

      // 13. Floating cursor tool
      this._renderCursorFloatingTool(ctx);

      // 14. Ready/Set/Plant, advice bar & outcome overlays
      if (this.mode === "battle" && this.outcome) {
        this._renderOutcomeOverlay(ctx, W, H, camX);
      } else if (this.mode === "battle" && this.battlePhase === "ready") {
        this._renderReadySetPlant(ctx, W, H);
      } else if (this.bannerTimer > 0 && this.bannerText && this.bannerKind === "advice") {
        this._renderPvz2WaveBanner(ctx, W, H);
      }

      // 15. Pause modal & Almanac overlay
      if (this.mode === "battle" && this.paused) {
        this._renderPauseModal(ctx, W, H);
      }
      if (this.chooserAlmanacOpen && typeof this._renderChooserAlmanacOverlay === "function") {
        const almLow = String(this.almanacSelectedPlantId || this.chooserInspectedId || this._defaultChooserPlantId || "").toLowerCase();
        const almCat = (this.plantMap && this.plantMap.get(almLow)) || (this.chooserPool && this.chooserPool[0]) || null;
        this._renderChooserAlmanacOverlay(ctx, W, H, almCat);
      }

      // 16. Fast-forward toggle flash
      if (this._turboFlashStart) {
        const tf = (performance.now() - this._turboFlashStart) / 1000;
        if (tf >= 0.35 || tf < 0) {
          this._turboFlashStart = 0;
        } else {
          const fa = tf < 0.16 ? 0.30 * (tf / 0.16) : 0.30 * ((0.35 - tf) / 0.19);
          ctx.save();
          ctx.setTransform(1, 0, 0, 1, 0, 0);
          ctx.fillStyle = `rgba(137, 236, 248, ${fa.toFixed(3)})`;
          this._fillView(ctx);
          ctx.restore();
        }
      }
      this._uiBtnRects = this._uiBtnRectsNext;
      const nowRenderMs = (typeof performance !== "undefined" && performance.now) ? performance.now() : Date.now();
      const dtRenderSec = this._lastShovelRenderMs ? Math.min(0.08, Math.max(0, (nowRenderMs - this._lastShovelRenderMs) / 1000.0)) : 0.016;
      this._lastShovelRenderMs = nowRenderMs;
      if ((this._shovelScoopTimer || 0) > 0) {
        this._shovelScoopTimer = Math.max(0, this._shovelScoopTimer - dtRenderSec);
      }
      this._h5_syncCanvasCursorRole();
      ctx.textAlign = "left";
    },

    _h5_syncCanvasCursorRole() {
      const cvs = this.canvas;
      if (!cvs || !cvs.classList || typeof cvs.classList.toggle !== "function") return;
      let role = "normal";
      const mx = this.mousePos ? this.mousePos.x : -999;
      const my = this.mousePos ? this.mousePos.y : -999;
      const hc = this.hoverCell;
      const drag = this.dragInteraction;
      const br = (this.hooks && typeof this.hooks.getActiveBrush === "function") ? this.hooks.getActiveBrush() : null;
      const isPickGrav = Boolean(this.hooks && typeof this.hooks.isPickingGravestone === "function" && this.hooks.isPickingGravestone());
      const shConst = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const hit = (r) => Boolean(r && typeof this._hitRect === "function" && mx >= 0 && my >= 0 && this._hitRect(mx, my, r));

      if (drag && (drag.kind === "cart_slide" || drag.kind === "move_plant" || drag.kind === "pan_swipe" || drag.kind === "escape_swap" || drag.kind === "beghouled_drag")) {
        role = "move";
      } else if (this.chooserZenGardenOpen || this.loseZenGardenOpen) {
        if (hit(this._zenGardenBackRect())) role = "pointer";
      } else if (this.chooserAlmanacOpen && typeof this._getAlmanacLayout === "function") {
        const lay = this._getAlmanacLayout();
        if (hit(lay.closeBtn) || hit(lay.tabPlants) || hit(lay.tabZombies) || hit(lay.tabUpgrades)) {
          role = "pointer";
        } else if (this.almanacTab === "upgrades") {
          for (let ti = 0; ti < 3; ti++) {
            if (typeof this._getAlmanacTierCardRect === "function" && hit(this._getAlmanacTierCardRect(ti))) {
              role = (typeof this._isChooserPlantTierLocked === "function" && this._isChooserPlantTierLocked("")) ? "not-allowed" : "pointer";
              break;
            }
          }
        } else if (this.almanacTab === "zombies") {
          if (hit(lay.gridWell) && typeof this._getAlmanacZombiePool === "function") {
            const zPool = this._getAlmanacZombiePool();
            const scrollX = this.almanacZombieScroll || 0;
            for (let i = 0; i < zPool.length; i++) {
              const rx = Math.round(lay.zGridX0 + i * lay.zPitchX - scrollX);
              if (hit({ x: rx, y: lay.zGridY0, w: lay.zCardW, h: lay.zCardH })) {
                role = "pointer";
                break;
              }
            }
          }
        } else {
          const pPool = typeof this._getAlmanacPlantPool === "function" ? this._getAlmanacPlantPool() : [];
          const pLow = String(this.almanacSelectedPlantId || this.chooserInspectedId || (pPool[0] && pPool[0].id) || "").toLowerCase();
          const pCat = (this.plantMap && this.plantMap.get(pLow)) || pPool[0] || null;
          const hasCostumes = Boolean(pLow && !(pCat && pCat.isImitater) && typeof this.getPlantCostumeOptions === "function" && this.getPlantCostumeOptions(pLow).length > 0);
          if (hit(lay.switchTierBtn) || (hasCostumes && hit(lay.previewBox))) {
            role = "pointer";
          } else if (hit(lay.gridWell)) {
            const scrollX = this.almanacGridScroll || 0;
            for (let i = 0; i < pPool.length; i++) {
              const col = Math.floor(i / lay.gridRows);
              const row = i % lay.gridRows;
              const rx = Math.round(lay.gridX0 + col * lay.pitchX - scrollX);
              const ry = lay.gridY0 + row * lay.pitchY;
              if (hit({ x: rx, y: ry, w: lay.cardW, h: lay.cardH })) {
                role = "pointer";
                break;
              }
            }
          }
        }
      } else if (this.mode === "battle" && this.paused) {
        if (this.restartConfirmOpen || this.exitConfirmOpen) {
          const cSpec = this._getPauseConfirmSpec();
          if (cSpec && (hit(cSpec.cancelRect) || hit(cSpec.confirmRect))) role = "pointer";
        } else if (
          hit(shConst.PAUSE_EXIT_RECT) ||
          hit(shConst.PAUSE_RESTART_RECT) ||
          hit(shConst.PAUSE_RESUME_RECT) ||
          hit(shConst.PAUSE_MUSIC_TRACK) ||
          hit(shConst.PAUSE_SFX_TRACK) ||
          hit(shConst.HUD_PAUSE_RECT) ||
          (Array.isArray(this._uiBtnRects) && this._uiBtnRects.some((r) => hit(r)))
        ) {
          role = "pointer";
        }
      } else if (this.mode === "battle" && this.outcome) {
        if (this.outcome === "win") {
          if (this.winTravelLogOpen) {
            if (hit({ x: 1054, y: 10, w: 61, h: 61 }) || hit({ x: 320, y: 16, w: 196, h: 50 }) || hit({ x: 528, y: 16, w: 196, h: 50 }) || hit({ x: 736, y: 16, w: 196, h: 50 })) {
              role = "pointer";
            }
          } else if (hit(shConst.OBJ_WIN_LOG_RECT) || hit(shConst.OBJ_WIN_CONT_RECT) || (Array.isArray(this._uiBtnRects) && this._uiBtnRects.some((r) => hit(r)))) {
            role = "pointer";
          }
        } else {
          const isBrainsLose = !(!this.loseZombie && this.challengeFailedReason);
          const minBtnT = isBrainsLose ? 9.63 : 5.90;
          if ((this.loseElapsed || 0) >= minBtnT && (hit({ x: 634, y: 654, w: 75, h: 72 }) || hit({ x: 754, y: 653, w: 198, h: 85 }) || hit({ x: 412, y: 662, w: 177, h: 62 }) || hit(shConst.LOSE_EXIT_RECT) || hit(shConst.LOSE_RESTART_RECT))) {
            role = "pointer";
          }
        }
      } else if (this.mode === "battle" && this.battlePhase === "objectives_modal") {
        if (hit(shConst.OBJ_CONT_RECT) || (Array.isArray(this._uiBtnRects) && this._uiBtnRects.some((r) => hit(r)))) {
          role = "pointer";
        }
      } else if (this.mode === "battle" && this.battlePhase === "chooser") {
        // Pre-Battle Seed Chooser Tray, Selected Seed Slots & "LET'S ROCK!" Button
        const cSlide = Math.max(0, Math.min(1, Number(this.chooserSlide ?? 1)));
        const cEase = 1 - Math.pow(1 - cSlide, 3);
        const panelOffY = Math.round((1 - cEase) * 740);
        const btnOffY = this.chooserViewingLawn ? 0 : Math.round((1 - cEase) * 112);
        const rockR = shConst.CHOOSER_ROCK_RECT ? { x: shConst.CHOOSER_ROCK_RECT.x, y: shConst.CHOOSER_ROCK_RECT.y + btnOffY, w: shConst.CHOOSER_ROCK_RECT.w, h: shConst.CHOOSER_ROCK_RECT.h } : null;
        const reloadR = shConst.CHOOSER_RELOAD_RECT ? { x: shConst.CHOOSER_RELOAD_RECT.x, y: shConst.CHOOSER_RELOAD_RECT.y + btnOffY, w: shConst.CHOOSER_RELOAD_RECT.w, h: shConst.CHOOSER_RELOAD_RECT.h } : null;

        if (this.tierUpgradeModal) {
          if (hit(this._tierModalLayout(this.tierUpgradeModal).cont) || hit(shConst.CHOOSER_SWITCH_TIER_RECT)) {
            role = "pointer";
          }
        } else if (hit(rockR) || hit(shConst.CHOOSER_ROCK_RECT)) {
          role = (typeof this._canStartRockChooser === "function" && this._canStartRockChooser()) ? "pointer" : "not-allowed";
        } else if ((!this.chooserViewingLawn && (hit(reloadR) || hit(shConst.CHOOSER_RELOAD_RECT))) || hit(shConst.HUD_ZG_RECT) || hit(shConst.HUD_ALMANAC_RECT) || hit(shConst.HUD_PAUSE_RECT) || hit(shConst.HUD_VIEW_ZOMBIES_RECT)) {
          role = "pointer";
        } else {
          // 1) Left-hand chosen Seed Bank tray slots
          let matchedLeftSlot = false;
          if (!this.chooserViewingLawn && Array.isArray(this.seedPackets) && typeof this._getSeedPacketRect === "function") {
            for (let i = 0; i < this.seedPackets.length; i++) {
              const pkt = this.seedPackets[i];
              if (pkt && hit(this._getSeedPacketRect(i, pkt))) {
                role = pkt.locked ? "not-allowed" : "pointer";
                matchedLeftSlot = true;
                break;
              }
            }
          }
          // 2) Main Seed Chooser Panel controls & plant packet grid tray
          if (!matchedLeftSlot && !this.chooserViewingLawn && cSlide >= 0.35 && mx >= 0 && my >= 0) {
            const py = my - panelOffY;
            const hitPanel = (r) => Boolean(r && typeof this._hitRect === "function" && this._hitRect(mx, py, r));
            const insp = String(this.chooserInspectedId || this._defaultChooserPlantId || "").toLowerCase();
            const inspCat = (this.plantMap && this.plantMap.get(insp)) || null;
            const boostsDisabled = Boolean(this.state && this.state.meta && this.state.meta.disablePlantBoosts);
            const hasCostumes = Boolean(insp && !(inspCat && inspCat.isImitater) && typeof this.getPlantCostumeOptions === "function" && this.getPlantCostumeOptions(insp).length > 0);

            if (hitPanel(shConst.CHOOSER_FAV_RECT) || hitPanel(shConst.CHOOSER_SORT_RECT)) {
              role = "pointer";
            } else if (hitPanel(shConst.CHOOSER_SWITCH_TIER_RECT)) {
              const tierLocked = (inspCat && inspCat.isImitater)
                ? (typeof this._isChooserPlantTierLocked === "function" && this._isChooserPlantTierLocked(""))
                : (!insp || (typeof this._isChooserPlantTierLocked === "function" && this._isChooserPlantTierLocked(insp)));
              role = tierLocked ? "not-allowed" : "pointer";
            } else if (!boostsDisabled && !(inspCat && inspCat.isImitater) && insp && hitPanel(shConst.CHOOSER_BOOST_RECT)) {
              role = "pointer";
            } else if (hasCostumes && (hitPanel(shConst.CHOOSER_PREVIEW_RECT) || hitPanel(shConst.CHOOSER_COSTUME_RECT))) {
              role = "pointer";
            } else if (typeof this._hitChooserGridPlant === "function") {
              const gp = this._hitChooserGridPlant(mx, py);
              if (gp) {
                const gLow = String(gp.id || "").toLowerCase();
                if (gp.isBanned) {
                  role = "not-allowed";
                } else if (gp.isImitater) {
                  const existingIm = Array.isArray(this.seedPackets) ? this.seedPackets.findIndex((s) => !s.locked && Boolean(s.imitaterOf)) : -1;
                  if (existingIm !== -1) {
                    role = "pointer";
                  } else if (Array.isArray(this.seedPackets) && this.seedPackets.length > 0 && this.seedPackets.length < (this.maxSeedSlots || 7)) {
                    const prev = this.seedPackets[this.seedPackets.length - 1];
                    const copyTarget = prev.imitaterOf || prev.id;
                    const copyCat = this.plantMap && this.plantMap.get(String(copyTarget).toLowerCase());
                    role = (copyCat && copyCat.cannotBeImitated) ? "not-allowed" : "pointer";
                  } else {
                    role = "not-allowed";
                  }
                } else {
                  const existingIdx = Array.isArray(this.seedPackets) ? this.seedPackets.findIndex((s) => !s.imitaterOf && String(s.id || "").toLowerCase() === gLow) : -1;
                  if (existingIdx !== -1) {
                    role = this.seedPackets[existingIdx].locked ? "not-allowed" : "pointer";
                  } else if (Array.isArray(this.seedPackets) && this.seedPackets.length < (this.maxSeedSlots || 7)) {
                    role = "pointer";
                  } else {
                    role = "not-allowed";
                  }
                }
              }
            }
          }
        }
      } else if (
        this.mode === "battle" &&
        (this.toolMode === "shovel" || (drag && (drag.kind === "shovel" || drag.kind === "shovel_sweep")) || (this._rightClickSweep && this._rightClickSweep.mode === "battle"))
      ) {
        if (hc && hc.valid) {
          const hasAnyP = Array.isArray(this.plants) && this.plants.some((p) => p && p.hp > 0 && p.col === hc.col && p.row === hc.row);
          if (hasAnyP && typeof this._canShovelPlantAt === "function" && !this._canShovelPlantAt(hc.col, hc.row)) {
            role = "not-allowed";
          } else {
            role = "crosshair";
          }
        } else {
          role = "crosshair";
        }
      } else if (this.mode === "battle" && (this.toolMode === "pf" || (drag && drag.kind === "pf"))) {
        if (hc && hc.valid) {
          const hasAnyP = Array.isArray(this.plants) && this.plants.some((p) => p && p.hp > 0 && p.col === hc.col && p.row === hc.row);
          if (hasAnyP && typeof this._canApplyPlantFoodAt === "function" && !this._canApplyPlantFoodAt(hc.col, hc.row)) {
            role = "not-allowed";
          } else {
            role = "crosshair";
          }
        } else {
          role = "crosshair";
        }
      } else if (this.mode === "battle" && this.selectedSeedIdx >= 0 && this.selectedSeedIdx < (this.seedPackets ? this.seedPackets.length : 0)) {
        const pkt = this.seedPackets[this.selectedSeedIdx];
        if (hc && hc.valid && pkt && typeof this._w6c_canBattlePlantAtCell === "function" && !this._w6c_canBattlePlantAtCell(pkt.imitaterOf || pkt.id, hc.col, hc.row)) {
          role = "not-allowed";
        } else {
          role = "crosshair";
        }
      } else if (this.aimingArtilleryPlant || isPickGrav || (br && (this.mode === "setup" || this.godSandbox))) {
        role = "crosshair";
      } else if (mx >= 0 && my >= 0) {
        const wx = mx + (this.cameraX || 0);
        const wy = my;
        const overCart = typeof this._hitMinecartWorld === "function" && this._hitMinecartWorld(wx, wy);
        const overSetupPlant = this.mode === "setup" && hc && hc.valid && this.editorRef && this.editorRef.lawn && Array.isArray(this.editorRef.lawn.plants) &&
          this.editorRef.lawn.plants.some((p) => p && p.col === hc.col && p.row === hc.row);
        if (overCart || overSetupPlant) {
          role = "move";
        } else if (typeof this._hitRect === "function") {
          const overLastStandRock = this.mode === "battle" && this.battlePhase === "last_stand_setup" &&
            (hit({ x: 1064, y: 692, w: 234, h: 64 }) || hit(shConst.CHOOSER_ROCK_RECT));
          const overUiBtn = Array.isArray(this._uiBtnRects) && this._uiBtnRects.some((r) => hit(r));
          const overTopRightHud = this.mode === "battle" && (hit(shConst.HUD_PAUSE_RECT) || hit(shConst.HUD_FAST_RECT));
          const overShovelHud = Boolean(this.mode === "battle" && !this.isWhackAZombie && !this.isBeghouled && hit(shConst.HUD_SHOVEL_RECT));
          const overPfHud = Boolean(this.mode === "battle" && !this.isBeghouled && this.pfUnlocked !== false && hit(shConst.HUD_PF_RECT));
          let seedSlotRole = null;
          if (this.mode === "battle" && !this.isWhackAZombie && !this.isBeghouled && Array.isArray(this.seedPackets) && typeof this._getSeedPacketRect === "function") {
            for (let i = 0; i < this.seedPackets.length; i++) {
              const pkt = this.seedPackets[i];
              if (pkt && hit(this._getSeedPacketRect(i, pkt))) {
                if (this.seedMode === "conveyor" || this._isBeltPacket(pkt)) {
                  seedSlotRole = "pointer";
                } else {
                  const cdRem = Number(pkt.cooldownRem || 0);
                  const cost = Number(pkt.cost || 0);
                  const enoughSun = Boolean(this.infSun || (Number(this.sun || 0) >= cost));
                  seedSlotRole = (cdRem <= 0.01 && enoughSun && !pkt.disabledInLevel) ? "pointer" : "not-allowed";
                }
                break;
              }
            }
          }
          const overManualMower = Boolean(
            this.mode === "battle" &&
            this.battlePhase === "playing" &&
            this.manualMowersEnabled &&
            (this.mowerUnlimited || this.infSun || (this.manualMowerLaunchesRem ?? 0) > 0) &&
            typeof this._hitIdleLawnMower === "function" &&
            this._hitIdleLawnMower(wx, wy)
          );
          const overEndBag = this.mode === "battle" && isOnRewardBag(this, wx, wy);
          const overSunOrDrop = this.mode === "battle" && (
            (Array.isArray(this.suns) && this.suns.some((s) => s && !s.collected && !s.collecting && Math.hypot(s.x - wx, s.y - wy) < 50)) ||
            Boolean(lawnItemAt(this, wx, wy)) ||
            (Array.isArray(this.pfDrops) && this.pfDrops.some((pf) => pf && !pf.collecting && Math.hypot(pf.x - wx, pf.y - wy) < 56))
          );
          if (seedSlotRole) {
            role = seedSlotRole;
          } else if (overLastStandRock || overUiBtn || overTopRightHud || overShovelHud || overPfHud || overManualMower || overEndBag || overSunOrDrop) {
            role = "pointer";
          }
        }
      }

      if (this._lastCanvasCurRole !== role) {
        this._lastCanvasCurRole = role;
        cvs.classList.toggle("sol-canvas-pointer", role === "pointer");
        cvs.classList.toggle("sol-canvas-crosshair", role === "crosshair");
        cvs.classList.toggle("sol-canvas-move", role === "move");
        cvs.classList.toggle("sol-canvas-not-allowed", role === "not-allowed");
      }
    },

    _h5_hasZombieCondEnum(z, enumVal) {
      if (!z || typeof this._r4_hasZombieConditionEnum !== "function") return false;
      return Boolean(this._r4_hasZombieConditionEnum(z, enumVal));
    },

    _h5_computeZombieConditionVisualState(z, forceIdle = false) {
      // Exact ZombieConditionTracker::sub_679190 @ 0x679190 + sub_679994 @ 0x679994 + libSnowie condition visual hook
      let scaleMul = 1.0;
      if (Number.isFinite(z._cppShrinkScale)) {
        // C++ core (?engine=cpp): an Imp marked by condition 43 shrinks to nothing (sub_67a040, ZombieConditionTracker.mjs)
        scaleMul *= Math.max(0, z._cppShrinkScale);
      } else if (z.shrunk) {
        const remSh = Number(z.shrinkFxTimer || 0);
        if (remSh > 0.15 && !forceIdle) {
          // sub_67a040 (0x67a040): 0.5s ease-out transition 1.0 -> 0.5
          const elapsedSh = clamp(0.65 - remSh, 0, 0.5) / 0.5;
          const easeSh = 1.0 - (1.0 - elapsedSh) * (1.0 - elapsedSh);
          scaleMul *= 1.0 - 0.5 * easeSh;
        } else {
          scaleMul *= 0.5;
        }
      }

      let potionTier = 0;
      let potionKind = 0; // 1=speed (orange), 2=toughness (purple), 3=super (magenta-gold)
      if (this._h5_hasZombieCondEnum(z, 22)) { potionTier = 3; potionKind = 3; }
      else if (this._h5_hasZombieCondEnum(z, 21)) { potionTier = 2; potionKind = 3; }
      else if (this._h5_hasZombieCondEnum(z, 20)) { potionTier = 1; potionKind = 3; }
      else if (this._h5_hasZombieCondEnum(z, 19)) { potionTier = 3; potionKind = 2; }
      else if (this._h5_hasZombieCondEnum(z, 18)) { potionTier = 2; potionKind = 2; }
      else if (this._h5_hasZombieCondEnum(z, 17)) { potionTier = 1; potionKind = 2; }
      else if (this._h5_hasZombieCondEnum(z, 16)) { potionTier = 3; potionKind = 1; }
      else if (this._h5_hasZombieCondEnum(z, 15)) { potionTier = 2; potionKind = 1; }
      else if (this._h5_hasZombieCondEnum(z, 14)) { potionTier = 1; potionKind = 1; }
      if (potionTier > 0) {
        scaleMul *= 1.0 + 0.1 * potionTier;
      }

      let mr = 255;
      let mg = 255;
      let mb = 255;
      let hasMult = false;
      let cr = 0;
      let cg = 0;
      let cb = 0;
      let ca = 0;

      const curT = typeof this.animTime === "number" ? this.animTime : 0;

      if (potionTier > 0 && !forceIdle) {
        const pulse = 0.5 + 0.5 * Math.sin(curT * Math.PI * 2.0);
        if (potionKind === 1) {
          mg = ((200 + 45 * pulse) | 0);
          mb = ((120 + 60 * pulse) | 0);
        } else if (potionKind === 2) {
          mr = ((215 + 35 * pulse) | 0);
          mg = ((150 + 45 * pulse) | 0);
        } else {
          mr = ((245 + 35 * pulse) | 0);
          mg = ((170 + 40 * pulse) | 0);
          mb = ((225 + 30 * pulse) | 0);
        }
        hasMult = true;
      }

      if (z.hypnotized) {
        // ZombieConditionTracker.cpp:268-303 & 441-443: 2.0s smooth 3-color cycle
        // C0=(243,112,210), C1=(156,200,221), C2=(184,72,231)
        const palette = [
          [243, 112, 210],
          [156, 200, 221],
          [184, 72, 231],
        ];
        if (forceIdle) {
          mr = 243;
          mg = 112;
          mb = 210;
        } else {
          const dtHyp = Math.max(0, curT - Number(z.hypnoStartTime || 0));
          const cyc = (dtHyp % 2.0) * 1.5; // 0..3 over 2.0s
          const idx0 = Math.floor(cyc) % 3;
          const idx1 = (idx0 + 1) % 3;
          const u = cyc - Math.floor(cyc);
          // sub_7ca638(4): smoothstep applied twice, quantized to 12 steps per segment for cache stability
          const qU = Math.round(u * 12) / 12;
          const s1 = qU * qU * (3.0 - 2.0 * qU);
          const s = s1 * s1 * (3.0 - 2.0 * s1);
          const c0 = palette[idx0];
          const c1 = palette[idx1];
          mr = Math.round(c0[0] + (c1[0] - c0[0]) * s);
          mg = Math.round(c0[1] + (c1[1] - c0[1]) * s);
          mb = Math.round(c0[2] + (c1[2] - c0[2]) * s);
        }
        hasMult = true;
      }

      const zShowsPf = z.hasPf && this._plantFoodUnlocked();
      if ((zShowsPf || (z.sunBeanRem || 0) > 0 || (z.sunFxTimer || 0) > 0) && !forceIdle) {
        // ZombieConditionTracker.cpp:359-370: 1.0s triangle wave (0..50..0)
        const csMod = Math.floor(curT * 100.0) % 100;
        const tri = csMod < 50 ? csMod : (100 - csMod);
        const qFrac = Math.round((tri / 50.0) * 8) / 8;
        if (zShowsPf && !((z.sunBeanRem || 0) > 0 || (z.sunFxTimer || 0) > 0)) {
          const boostR = Math.round(255 + 40 * qFrac);
          const boostG = Math.round(255 + 255 * qFrac);
          const boostB = Math.round(255 + 40 * qFrac);
          mr = ((mr * boostR + 127) / 255) | 0;
          mg = ((mg * boostG + 127) / 255) | 0;
          mb = ((mb * boostB + 127) / 255) | 0;
          hasMult = true;
        } else if ((z.sunBeanRem || 0) > 0) {
          const boostRG = Math.round(255 + 150 * qFrac);
          const boostB = Math.round(255 + 30 * qFrac);
          mr = ((mr * boostRG + 127) / 255) | 0;
          mg = ((mg * boostRG + 127) / 255) | 0;
          mb = ((mb * boostB + 127) / 255) | 0;
          hasMult = true;
        }
      }

      if ((z.hitFlashTimer || 0) > 0 && !forceIdle) {
        // sub_dc463c @ 0xdc463c: multiplicative flash boost (1 + flFrac) * 255
        const uFl = clamp(Number(z.hitFlashTimer || 0) / 0.25, 0, 1);
        const qLvl = clamp(Math.ceil(uFl * uFl * 4), 1, 4);
        const boost = 255 + qLvl * 60;
        mr = ((mr * boost + 127) / 255) | 0;
        mg = ((mg * boost + 127) / 255) | 0;
        mb = ((mb * boost + 127) / 255) | 0;
        hasMult = true;
      }

      if ((z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || (z.iceBlockTimer || 0) > 0) {
        // ZombieConditionTracker.cpp:396: sub_153bc10(&local_30, 0, 300, 0x200)
        const flashR = ((z.hitFlashTimer || 0) > 0 && !forceIdle) ? 110 : 0;
        mr = flashR;
        mg = ((mg * 300 + 127) / 255) | 0;
        mb = ((mb * 512 + 127) / 255) | 0;
        hasMult = true;
      }

      if ((z.stallTimer || 0) > 0 || (z.stallFxTimer || 0) > 0 || this._h5_hasZombieCondEnum(z, 52)) {
        // ZombieConditionTracker.cpp:408: sub_153bc10(&local_30, 251, 90, 250)
        mr = ((mr * 251 + 127) / 255) | 0;
        mg = ((mg * 90 + 127) / 255) | 0;
        mb = ((mb * 250 + 127) / 255) | 0;
        hasMult = true;
      }

      // Solstice libSnowie condition hooks on ZombieConditionTracker::sub_679190 (0x679190): weaken1..4 (72..75), speeddown2 (37), sapped (32)
      if (this._h5_hasZombieCondEnum(z, 72)) {
        mr = ((mr * 218 + 127) / 255) | 0;
        mg = ((mg * 217 + 127) / 255) | 0;
        mb = ((mb * 78 + 127) / 255) | 0;
        hasMult = true;
      }
      if (this._h5_hasZombieCondEnum(z, 73)) {
        mr = ((mr * 196 + 127) / 255) | 0;
        mg = ((mg * 195 + 127) / 255) | 0;
        mb = ((mb * 70 + 127) / 255) | 0;
        hasMult = true;
      }
      if (this._h5_hasZombieCondEnum(z, 74)) {
        mr = ((mr * 174 + 127) / 255) | 0;
        mg = ((mg * 174 + 127) / 255) | 0;
        mb = ((mb * 62 + 127) / 255) | 0;
        hasMult = true;
      }
      if (this._h5_hasZombieCondEnum(z, 75)) {
        mr = ((mr * 152 + 127) / 255) | 0;
        mg = ((mg * 151 + 127) / 255) | 0;
        mb = ((mb * 54 + 127) / 255) | 0;
        hasMult = true;
      }
      if (this._h5_hasZombieCondEnum(z, 37)) {
        mb = ((mb * 127 + 127) / 255) | 0;
        hasMult = true;
      }
      if (z._onSap || (z.sapTimer || 0) > 0) {
        mg = ((mg * 134 + 127) / 255) | 0;
        mb = ((mb * 44 + 127) / 255) | 0;
        hasMult = true;
      }

      // PlantChilibeanSubSystem 0x9b3134: multiply white toward RGB(145,255,130).
      if (!forceIdle && z._chiliFlatulence) {
        const cfVis = z._chiliFlatulence;
        const uChili=cfVis.state>=1?1:clamp(cfVis.elapsed/2,0,1);
        mr = Math.round(mr*(255-110*uChili)/255);
        mb = Math.round(mb*(255-125*uChili)/255);
        hasMult = true;
      }

      // Slot +0x83 COLORIZE_OVERLAY (this + 104): poisoned/decaypoison (45, 47) & invincible Power of Love (40)
      const isPoisonActive = (z.poisonTimer || 0) > 0 || ((z._poisonRem || 0) > 0 && (z._poisonStacks || 0) > 0);
      if (isPoisonActive) {
        // ZombieConditionTracker.cpp:419: sub_153bc20(&local_30, 44, 2, 80, 128)
        cr = 44;
        cg = 2;
        cb = 80;
        ca = 128;
      }
      if (!forceIdle && ((typeof z._glitterProtectedUntil === "number" && z._glitterProtectedUntil >= (this.time || 0)) || this._h5_hasZombieCondEnum(z, 40))) {
        // ZombieConditionTracker.cpp:427: sub_153bc20(&local_30, 255, 20, 147, 215)
        // Rendered as translucent glowing pink shimmer (sub_b33258 @ 0xb33258) so protected zombie art remains crisp
        mr = 255;
        mg = 205;
        mb = 242;
        hasMult = true;
        cr = 255;
        cg = 45;
        cb = 175;
        ca = 84;
      }

      if (!forceIdle && z.warpInTimer > 0) {
        const warpLook = getWarpInLook(z, this.time);
        scaleMul *= warpLook.scale;
        cr = 255;
        cg = 255;
        cb = 255;
        ca = warpLook.whiteAlpha;
      }

      let tintKey = null;
      if (hasMult || ca > 0) {
        tintKey = ca > 0
          ? `ZCOND_${mr}_${mg}_${mb}_${cr}_${cg}_${cb}_${ca}`
          : `ZCOND_${mr}_${mg}_${mb}`;
      }
      return { scaleMul, tintKey, isPoisonActive };
    },

    // The drawn top and bottom of a clip's first frame, in PAM units
    _h5_getPamClipBox(pam, clipName) {
      if (!pam || !pam.images) return null;
      if (!pam._clipBoxes) pam._clipBoxes = {};
      if (pam._clipBoxes[clipName] !== undefined) return pam._clipBoxes[clipName];
      const clip = this._h5_resolvePamClipWithFallback(pam, clipName);
      const calls = clip ? this._h5_resolvePamClipFrameCalls(pam, clip, 0) || [] : [];
      let top = Infinity;
      let bottom = -Infinity;
      for (const call of calls) {
        const img = call && call[7] > 0.02 ? pam.images[call[0]] : null;
        if (!img || this._h5_isDummyPamImage(img)) continue;
        const w = Number(img.aw || img.w || 0);
        const h = Number(img.ah || img.h || 0);
        const [, , b, , d, , ty] = call;
        for (const y of [ty, b * w + ty, d * h + ty, b * w + d * h + ty]) {
          top = Math.min(top, y);
          bottom = Math.max(bottom, y);
        }
      }
      if (!Number.isFinite(top) || !Number.isFinite(bottom)) return null;
      return (pam._clipBoxes[clipName] = { top, bottom });
    },

    // sub_e5258c @ 0xe5258c (PlantMagnifyingGrass's beam): the BEAM animation is turned toward the tip and stretched along
    // that axis so PlantFoodBeamStartArtOffset lands on the start and PlantFoodBeamEndArtOffset on the tip, with fading
    // copies toward the two previously drawn tips (alpha 0x4c and 0x19 of 255). On top: the ORIGIN glow (pivot 100,96,
    // g_data_0x2586608) and, while the tip is on a target, the HIT effect at the tip (sub_e54e18). The art offsets are
    // board units, i.e. two PopAnim units each.
    _h5_drawPrismBeam(ctx, p, mg) {
      const rigApi = window.SolsticeAnimRig;
      const beamPam = this._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM");
      const originPam = this._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN");
      const hitPam = this._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT");
      if (!beamPam) return;
      const sx = (x) => LAWN_X + (x - 200) * (CELL_W / 64);
      const sy = (y) => LAWN_Y + (y - 160) * (CELL_H / 76);
      const ox = sx(mg.ox), oy = sy(mg.oy), tx = sx(mg.x), ty = sy(mg.y);
      const unit = CELL_H / 152.0; // screen px per PopAnim unit
      const mul = unit / PAM_SCALE;
      const t = Math.max(0, mg.now - mg.since);
      const loop = { _forceLoopClip: true, _noRigBlend: true };
      const artLen = 2 * Math.hypot(mg.endArt.mX - mg.startArt.mX, mg.endArt.mY - mg.startArt.mY) * unit;
      const drawBeam = (ex, ey, alpha) => {
        const len = Math.hypot(ex - ox, ey - oy);
        if (!(len > 1) || !(artLen > 0)) return;
        this._drawPamRig(ctx, beamPam, "idle", t, ox, oy, mul, alpha, null, len / artLen,
          [2 * mg.startArt.mX, 2 * mg.startArt.mY], Math.atan2(ey - oy, ex - ox), null, loop);
      };
      const trail = p._mgTrail || [];
      drawBeam(tx, ty, 1.0);
      if (trail[0] && (trail[0][0] !== tx || trail[0][1] !== ty)) drawBeam(trail[0][0], trail[0][1], 0x4c / 255);
      if (trail[1] && (trail[1][0] !== tx || trail[1][1] !== ty)) drawBeam(trail[1][0], trail[1][1], 0x19 / 255);
      if (p._mgTrailAt !== mg.now) {
        p._mgTrail = [[tx, ty], trail[0]];
        p._mgTrailAt = mg.now;
      }
      const ang = Math.atan2(ty - oy, tx - ox);
      if (originPam) {
        // sub_e51710: "start" once, then "idle" loops
        const startDur = rigApi ? rigApi.getClipDuration(originPam, "start", 0.6) : 0.6;
        const starting = t < startDur;
        this._drawPamRig(ctx, originPam, starting ? "start" : "idle", starting ? t : t - startDur, ox, oy, mul, 1.0, null, 1.0,
          [200, 192], ang, null, starting ? { _isOneShotSplat: true, _noRigBlend: true } : loop);
      }
      if (mg.hit && hitPam) {
        this._drawPamRig(ctx, hitPam, "idle", t, tx, ty, mul, 1.0, null, 1.0,
          [2 * mg.hitPivot.mX, 2 * mg.hitPivot.mY], ang, null, loop);
      }
    },

    _h5_drawSplatPam(ctx, sp, rigApi) {
      if (sp && (sp.delay || 0) > 0) return false;
      const isPlantSplat = Boolean(sp && sp.plantPamId);
      const spam = isPlantSplat
        ? this._getPam("plant", sp.plantPamId)
        : this._getPam("popanim", sp.pam);
      if (!spam) return false;
      const baseSpFilter = rigApi
        ? (isPlantSplat && typeof rigApi.buildPlantLayerFilter === "function"
            ? rigApi.buildPlantLayerFilter({
                id: sp.plantPamId,
                pfTimer: sp._allowPfSprites ? 1.0 : 0,
                costumeTag: sp.costumeTag || 0,
              }, spam)
            : rigApi.buildImpactSplatLayerFilter(sp, spam))
        : null;
      const spFilter = (sp && sp._cleanGarlicStream && Array.isArray(spam.images))
        ? (chI, spI, imI, callArr) => {
            if (baseSpFilter && !baseSpFilter(chI, spI, imI, callArr)) return false;
            if (callArr && typeof imI === "number" && spam.images[imI]) {
              const gim = spam.images[imI];
              const gaw = Number(gim.aw || gim.w || 64);
              const gah = Number(gim.ah || gim.h || 44);
              const sxSpan = Math.hypot(callArr[1], callArr[3]) * gaw + 1e-3;
              const sySpan = Math.hypot(callArr[2], callArr[4]) * gah + 1e-3;
              // Reject rotated/squashed perpendicular thin sliver artifacts (e.g. 15x233 vertical stripe or 154x3 horizontal line)
              if (Math.abs(callArr[2]) > Math.abs(callArr[1]) * 0.85) return false;
              if (sySpan > sxSpan * 1.45 || sxSpan > sySpan * 4.5) return false;
            }
            return true;
          }
        : baseSpFilter;
      let rawClipName = sp.clip || "animation";
      let evalTimeSec = (Number(sp.timeOffset || 0)) + (sp.elapsed || 0) * Number(sp.animRate || 1.0);
      if (Array.isArray(sp.clipSeq) && sp.clipSeq.length > 0) {
        let remSeq = Math.max(0, sp.elapsed || 0);
        for (let si = 0; si < sp.clipSeq.length; si++) {
          const seg = sp.clipSeq[si];
          const segDur = Math.max(0.05, Number(seg.dur || 0.5));
          if (remSeq < segDur || si === sp.clipSeq.length - 1) {
            rawClipName = seg.clip || rawClipName;
            if (seg.loop) {
              // A looping segment repeats its own clip (native length) for as long as the segment lasts
              const segClipDur = (rigApi && typeof rigApi.getClipDuration === "function")
                ? rigApi.getClipDuration(spam, rawClipName, segDur)
                : segDur;
              evalTimeSec = remSeq % Math.max(1.0 / 60.0, Number(segClipDur) || segDur);
            } else {
              evalTimeSec = sp.loopLastClip && si === sp.clipSeq.length - 1
                ? (remSeq % segDur)
                : Math.min(remSeq, Math.max(0, segDur - 1.0 / 60.0));
            }
            break;
          }
          remSeq -= segDur;
        }
      }
      const spClip = (rigApi && typeof rigApi.firstExistingClip === "function")
        ? (rigApi.firstExistingClip(spam, [rawClipName, "animation", "idle"]) || rawClipName)
        : rawClipName;
      if (sp.clampToEnd && rigApi && typeof rigApi.getClipDuration === "function") {
        const nativeClipDur = rigApi.getClipDuration(spam, spClip, 1.0);
        evalTimeSec = Math.min(evalTimeSec, Math.max(0, nativeClipDur - 1.0 / 60.0));
      }
      let fallbackPlantAnc = null;
      if (isPlantSplat && !Array.isArray(sp.pamAnchor) && !spam.rawAnchor && this.plantMap) {
        const spCat = this.plantMap.get(String(sp.plantPamId || "").toLowerCase());
        const spArt = spCat && ((spCat.obb && spCat.obb.props && spCat.obb.props.objdata && spCat.obb.props.objdata.ArtCenter) || (spCat.obb && spCat.obb.type && spCat.obb.type.objdata && spCat.obb.type.objdata.ArtCenter));
        if (spArt && Number.isFinite(Number(spArt.x)) && Number.isFinite(Number(spArt.y))) {
          fallbackPlantAnc = [Number(spArt.x) * 2.0, Number(spArt.y) * 2.0];
        }
      }
      const spAnc = Array.isArray(sp.pamAnchor)
        ? (sp.pamAnchorInPamUnits ? [sp.pamAnchor[0], sp.pamAnchor[1]] : [sp.pamAnchor[0] * 2.0, sp.pamAnchor[1] * 2.0])
        : (isPlantSplat
            ? fallbackPlantAnc
            : this._h5_resolveCenteredEffectPamAnchor(
                spam,
                null,
                sp.effectOffset || null,
                false,
                spClip
              ));
      const spScale = typeof sp.scale === "number" && sp.scale > 0 ? sp.scale : 1.0;
      let spAlpha = typeof sp.alpha === "number" ? sp.alpha : 1.0;
      if (typeof sp.maxRightX === "number" && sp.x > sp.maxRightX - 75.0) {
        spAlpha *= clamp((sp.maxRightX - sp.x) / 75.0, 0, 1);
      }
      const spFlipX = typeof sp.flipX === "number" && sp.flipX !== 0 ? sp.flipX : 1.0;
      const spRot = (typeof sp.rot === "number" ? sp.rot : 0)
        + (typeof sp.spinSpeed === "number" ? (sp.elapsed || 0) * sp.spinSpeed : 0);
      const spBlendHint = sp.loop === true ? { _forceLoopClip: true } : { _isOneShotSplat: true };
      if (sp._tombSoftBeam) spBlendHint._tombSoftBeam = true;
      if (sp._centerSpinPivot && Math.abs(spRot) > 0.002 && spam && spam.images) {
        if (!spam._clipSpinCenters) spam._clipSpinCenters = {};
        if (!spam._clipSpinCenters[spClip]) {
          const cObjSp = this._h5_resolvePamClipWithFallback(spam, spClip);
          const fCallsSp = cObjSp ? (this._h5_resolvePamClipFrameCalls(spam, cObjSp, 0) || []) : [];
          let sxMin = Infinity, sxMax = -Infinity, syMin = Infinity, syMax = -Infinity;
          for (let ci = 0; ci < fCallsSp.length; ci++) {
            const fc = fCallsSp[ci];
            if (!fc || fc[7] <= 0.02) continue;
            const imSp = spam.images[fc[0]];
            if (!imSp || this._h5_isDummyPamImage(imSp)) continue;
            const aw = Number(imSp.aw || imSp.w || 0);
            const ah = Number(imSp.ah || imSp.h || 0);
            const a = fc[1], b = fc[2], c = fc[3], d = fc[4], tx = fc[5], ty = fc[6];
            const xs = [tx, a * aw + tx, c * ah + tx, a * aw + c * ah + tx];
            const ys = [ty, b * aw + ty, d * ah + ty, b * aw + d * ah + ty];
            for (let pi = 0; pi < 4; pi++) {
              if (xs[pi] < sxMin) sxMin = xs[pi];
              if (xs[pi] > sxMax) sxMax = xs[pi];
              if (ys[pi] < syMin) syMin = ys[pi];
              if (ys[pi] > syMax) syMax = ys[pi];
            }
          }
          spam._clipSpinCenters[spClip] = (Number.isFinite(sxMin) && Number.isFinite(syMin))
            ? [(sxMin + sxMax) * 0.5, (syMin + syMax) * 0.5]
            : [198.0, 206.0];
        }
        spBlendHint._spinPivotPam = spam._clipSpinCenters[spClip];
      }
      let drawSpX = sp.x;
      let drawSpY = sp.y;
      if (sp._parabolicArc) {
        const arcObj = sp._parabolicArc;
        const uArc = clamp((sp.elapsed || 0) / Math.max(0.05, Number(arcObj.dur || sp.dur || 0.5)), 0, 1);
        drawSpX = arcObj.startX + (arcObj.endX - arcObj.startX) * uArc;
        const baseArcY = arcObj.startY + (arcObj.endY - arcObj.startY) * uArc;
        drawSpY = baseArcY - 4.0 * Number(arcObj.apexPx || 100) * uArc * (1.0 - uArc);
      }
      const spFilterFinal = (sp && sp._hideRockDirtLayers && Array.isArray(spam.layers))
        ? (chI, spI, imI, callArr) => {
            if (spFilter && !spFilter(chI, spI, imI, callArr)) return false;
            const lNm = String(spam.layers[spI] || "").toLowerCase();
            if (lNm.includes("dirt") || lNm.includes("rock") || lNm.includes("hole")) return false;
            return true;
          }
        : spFilter;
      if (
        sp &&
        sp._stepPamSfx !== false &&
        ctx === this.ctx &&
        this.mode === "battle" &&
        this.battlePhase === "playing" &&
        !this.paused
      ) {
        this._h5_stepPamPlaySampleEvents(sp, spam, spClip, evalTimeSec, drawSpX);
      }
      const wet = sp.tide; // death remains of a wading zombie: cut at the water surface, with its ripple
      if (wet) {
        ctx.save();
        ctx.beginPath();
        ctx.rect(drawSpX - 400, wet.waterY - 1200, 800, 1200 + 5.0 * (CELL_H / 76.0));
        ctx.clip();
      }
      const drewSplat = this._drawPamRig(
        ctx,
        spam,
        spClip,
        evalTimeSec,
        drawSpX,
        drawSpY,
        spScale,
        spAlpha,
        spFilterFinal,
        spFlipX,
        spAnc,
        spRot,
        sp.tint || null,
        spBlendHint
      );
      if (wet) {
        ctx.restore();
        this._h5_drawZombieTideRipple(ctx, wet, wet.sub, wet.waterY, wet.artScale, wet.flip);
      }
      if (drewSplat) {
        sp._drewFrameOnce = true;
      }
      return drewSplat;
    },

    // PlantThymeWarp sub_e389c0 (0xe389c0): Effect_PopAnim placed at board (zombie.x, zombie.y - 40, 0), centered by half the
    // 390x390 PAM stage (sub_12325f8(fx, 1)), render order = zombie order - 1 -> drawn right behind the zombie body
    _h5_drawThymeWarpFx(ctx, z) {
      const fx = z._thymeWarpFx;
      const pam = fx ? this._getPam("popanim", fx.pam) : null;
      if (!pam) return;
      const rigApi = window.SolsticeAnimRig;
      const fxFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, pam) : null;
      const visRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
      const pivotY = LAWN_Y + (visRow + (62.0 - 40.0) / 76.0) * CELL_H;
      const fxAnc = this._h5_resolveCenteredEffectPamAnchor(pam);
      this._drawPamRig(
        ctx,
        pam,
        fx.clip,
        fx.elapsed,
        z.x,
        pivotY,
        (CELL_H / 152.0) / PAM_SCALE,
        1.0,
        fxFilter,
        (CELL_W / 64.0) / (CELL_H / 76.0),
        fxAnc,
        0,
        null,
        { _isOneShotSplat: true }
      );
    },

    _h5_getScoreTileTierSpec(mult, rawId) {
      const m = Number(mult) || 2;
      const lowId = String(rawId || "").toLowerCase();
      if (m >= 5) return { tint: "#f43f5e", txt: "#fef08a", lbl: "5x" };
      if (m >= 3) return { tint: "#fb923c", txt: "#fffbeb", lbl: "3x" };
      if (lowId.indexOf("score_100") !== -1) return { tint: "#38bdf8", txt: "#e0f2fe", lbl: "+100%" };
      if (lowId.indexOf("score_50") !== -1) return { tint: "#38bdf8", txt: "#e0f2fe", lbl: "+50%" };
      if (lowId.indexOf("score_20") !== -1) return { tint: "#38bdf8", txt: "#e0f2fe", lbl: "+20%" };
      return { tint: "#fde047", txt: "#fef9c3", lbl: "2x" };
    },

    _h5_drawObbScoreTile(ctx, x, y, w, h, mult, rawId, skipMarkerBase = false) {
      const spec = this._h5_getScoreTileTierSpec(mult, rawId);
      const markerPam = this._getPam("popanim", "POPANIM_BACKGROUNDS_MARKERTILE") || this._getPam("grid", "markertile");
      const moarImg = this._getImg("/api/asset/ui/IMAGE_UI_PERKS_RIFT_ICON_MOARSCORE.png");
      if (markerPam && Array.isArray(markerPam.images)) {
        for (let ii = 0; ii < markerPam.images.length; ii++) {
          const imM = markerPam.images[ii];
          if (imM && imM.atlas && !this._h5_isDummyPamImage(imM)) this._getImg(`/api/atlas/${imM.atlas}.png`);
        }
      }
      const prevOff = this._renderOffsetX;
      this._renderOffsetX = 0;
      let drewBase = false;
      if (!skipMarkerBase && markerPam && this._isPamAtlasReady(markerPam)) {
        const scY = (h / 152.0) / PAM_SCALE;
        const scXMul = (w / 64.0) / (h / 76.0);
        const pivotX = x + w * 0.5;
        const pivotY = y + (62.0 / 76.0) * h;
        drewBase = this._drawPamRig(
          ctx, markerPam, "active_idle", (this.animTime || 0),
          pivotX, pivotY, scY, 0.96, null, scXMul, [192.0, 278.0], 0, spec.tint, { _forceLoopClip: true }
        );
      }
      this._renderOffsetX = prevOff;
      if (!skipMarkerBase && !drewBase) {
        const mImg = this._getImg("/api/asset/grid/markertile.png");
        if (mImg) {
          ctx.save();
          ctx.globalAlpha = 0.92;
          ctx.drawImage(mImg, x + 2, y + 2, w - 4, h - 4);
          ctx.restore();
        }
      }
      if (moarImg) {
        const iconH = Math.round(h * 0.50);
        const iconW = Math.round(iconH * (90.0 / 128.0));
        ctx.save();
        ctx.drawImage(moarImg, x + (w - iconW) * 0.5, y + h * 0.14, iconW, iconH);
        ctx.restore();
      }
      if (drewBase || skipMarkerBase || moarImg) {
        const fontPx = Math.max(16, Math.round(h * 0.24));
        ctx.save();
        ctx.font = `900 ${fontPx}px PvZTerror, PvZCafeteria, Trebuchet MS, sans-serif`;
        ctx.textAlign = "center";
        ctx.textBaseline = "middle";
        ctx.lineJoin = "round";
        ctx.lineWidth = Math.max(3.5, fontPx * 0.22);
        ctx.strokeStyle = "rgba(15, 18, 28, 0.92)";
        const ty = moarImg ? (y + h * 0.74) : (y + h * 0.52);
        ctx.strokeText(spec.lbl, x + w * 0.5, ty);
        ctx.fillStyle = spec.txt;
        ctx.fillText(spec.lbl, x + w * 0.5, ty);
        ctx.restore();
      }
      return Boolean(drewBase && moarImg);
    },

    _h5_getCowboyGravestonePlankCalls(cwPam, hpRatio = 1.0) {
      if (!cwPam || !Array.isArray(cwPam.frames) || cwPam.frames.length < 106) return null;
      const stageIndices = [105];
      if (hpRatio > 0.25) stageIndices.push(70);
      if (hpRatio > 0.50) stageIndices.push(30);
      if (hpRatio > 0.75) stageIndices.push(0);
      const calls = [];
      for (let si = 0; si < stageIndices.length; si++) {
        const fCalls = cwPam.frames[stageIndices[si]];
        if (!Array.isArray(fCalls)) continue;
        for (let ci = 0; ci < fCalls.length; ci++) {
          const dc = fCalls[ci];
          const imIdx = dc[0];
          // Exclude flying splinter (0) and dust/burst effects (1, 2, 10); keep the 10 intact wooden RIP planks
          if (imIdx === 0 || imIdx === 1 || imIdx === 2 || imIdx === 10) continue;
          calls.push(dc);
        }
      }
      return calls.length > 0 ? calls : null;
    },

    // GridItemGravestone::vfunc_62 (0x1267934), GridItemBreakableTarget and GridItemLilyPad answer a hit with
    // vfunc_64(0.25f) (unless the DamageInfo is no_flash); the colour is sub_dc463c's multiplicative boost, the one
    // zombies use. Grid damage is applied at many places, so the hit is read off the HP that went down
    _h5_gridFlashTint(g, meta) {
      if (!g || !meta) return null;
      const flashes = meta.isGravestone || meta.isEntityTargeting || meta.isZombieCondTarget || meta.isPlantCondTarget
        || meta.isArcade || meta.isProtectorShield || String(g.id || "").toLowerCase() === "lilypad";
      if (!flashes) return null;
      const now = Number(this.time || 0);
      const hp = Number(g.hp);
      if (hp < g._flashHp) g._flashUntil = now + 0.25;
      g._flashHp = hp;
      const rem = Number(g._flashUntil || 0) - now;
      if (!(rem > 0)) return null;
      const u = Math.min(1, rem / 0.25);
      const v = 255 + Math.min(4, Math.max(1, Math.ceil(u * u * 4))) * 60;
      return `ZCOND_${v}_${v}_${v}`;
    },

    _h5_drawCowboyGravestoneRig(ctx, posX, posY, scaleMul = 1.0, alphaMul = 1.0, scaleXMul = 1.0, hpRatio = 1.0, customAnchor = null, tint = null) {
      const cwPam = this._getPam("popanim", "POPANIM_EFFECTS_TOMBSTONE_COWBOY_DAMAGE");
      if (!cwPam || !Array.isArray(cwPam.images) || !cwPam.images.length) return false;
      for (let ii = 0; ii < cwPam.images.length; ii++) {
        const imC = cwPam.images[ii];
        if (imC && imC.atlas && !this._h5_isDummyPamImage(imC)) {
          this._getImg(`/api/atlas/${imC.atlas}.png`);
        }
      }
      if (!this._isPamAtlasReady(cwPam)) return false;
      const calls = this._h5_getCowboyGravestonePlankCalls(cwPam, hpRatio);
      if (!calls) return false;
      const anc = Array.isArray(customAnchor) && customAnchor.length >= 2 ? customAnchor : [196.0, 254.0];
      const ancX = Number(anc[0]);
      let ancY = Number(anc[1]);
      // UNVERIFIED: the mod ships no POPANIM_GRAVESTONES_COWBOY_GRAVESTONE, only the break effect; its planks are
      // authored around their middle, so they are stood on the anchor like every other grave (egypt's art ends there)
      let foot = -Infinity;
      for (const dc of this._h5_getCowboyGravestonePlankCalls(cwPam, 1.0) || []) {
        const im = cwPam.images[dc[0]];
        if (!im) continue;
        for (const [u, v] of [[0, 0], [im.aw, 0], [0, im.ah], [im.aw, im.ah]]) foot = Math.max(foot, dc[2] * u + dc[4] * v + dc[6]);
      }
      if (Number.isFinite(foot)) ancY = foot;
      const sy = PAM_SCALE * (scaleMul || 1.0);
      const sx = sy * (scaleXMul || 1.0);
      const pivotX = posX + (this._renderOffsetX || 0);
      const pivotY = posY;
      let drewAny = false;
      ctx.save();
      for (let i = 0; i < calls.length; i++) {
        const dc = calls[i];
        const im = cwPam.images[dc[0]];
        if (!im || this._h5_isDummyPamImage(im)) continue;
        const atlasImg = im.atlas ? this._getImg(`/api/atlas/${im.atlas}.png`) : null;
        if (!atlasImg) continue;
        ctx.globalCompositeOperation = dc[9] ? "lighter" : "source-over";
        ctx.globalAlpha = Math.max(0, Math.min(1, (dc[7] ?? 1.0) * alphaMul));
        ctx.setTransform(
          sx * dc[1],
          sy * dc[2],
          sx * dc[3],
          sy * dc[4],
          sx * (dc[5] - ancX) + pivotX,
          sy * (dc[6] - ancY) + pivotY
        );
        const rect = [im.sx ?? im.ax, im.sy ?? im.ay, im.sw ?? im.aw, im.sh ?? im.ah];
        const tinted = tint && window.SolsticeAnimRig ? window.SolsticeAnimRig.getTintedSubSprite(atlasImg, ...rect, tint) : null;
        if (tinted) ctx.drawImage(tinted, 0, 0, im.aw, im.ah);
        else ctx.drawImage(atlasImg, ...rect, 0, 0, im.aw, im.ah);
        drewAny = true;
      }
      ctx.restore();
      return drewAny;
    },

    // the pieces of one clip frame around the PAM's anchor, in the units of _getPamPlantVisualBounds
    _h5_pamFrameBounds(pam, clipName, frame) {
      const clip = this._h5_resolvePamClipWithFallback(pam, clipName);
      const [ancX, ancY] = this._h5_resolvePamAnchor(pam, null);
      let minX = Infinity, minY = Infinity, maxX = -Infinity, maxY = -Infinity;
      for (const c of (clip && this._h5_resolvePamClipFrameCalls(pam, clip, frame)) || []) {
        const im = pam.images[c[0]];
        if (c[7] < 0.5 || this._h5_isDummyPamImage(im)) continue;
        for (const [u, v] of [[0, 0], [im.aw, 0], [0, im.ah], [im.aw, im.ah]]) {
          const x = c[1] * u + c[3] * v + c[5] - ancX, y = c[2] * u + c[4] * v + c[6] - ancY;
          minX = Math.min(minX, x);
          maxX = Math.max(maxX, x);
          minY = Math.min(minY, y);
          maxY = Math.max(maxY, y);
        }
      }
      return Number.isFinite(minX) ? { minX, minY, maxX, maxY } : null;
    },

    getGridItemPortraitDataUrl(gridId, w = 88, h = 88) {
      if (!gridId || typeof document === "undefined") return "";
      const low = String(gridId).toLowerCase();
      if (!this._gridPortraitDataUrls) this._gridPortraitDataUrls = new Map();
      const cacheKey = `${low}:${w}x${h}`;
      if (this._gridPortraitDataUrls.has(cacheKey)) return this._gridPortraitDataUrls.get(cacheKey);
      const lk = this._h5_ensureRenderLookups();
      const meta = lk && lk.gridMetaById ? lk.gridMetaById.get(low) : null;
      if (!meta) return "";
      const gEntity = { id: gridId, hp: 1000, maxHp: 1000, spawnElapsed: 99 };
      this._h5_enrichGridEntity(gEntity, meta);
      const cvs = document.createElement("canvas");
      cvs.width = w * 2;
      cvs.height = h * 2;
      const octx = cvs.getContext("2d");
      if (!octx) return "";
      if (meta.isScoreTile) {
        const ready = this._h5_drawObbScoreTile(octx, 10, 10, cvs.width - 20, cvs.height - 20, meta.scoreMultiplier || 2, gridId, false);
        if (!ready) return "";
        const out = cvs.toDataURL("image/png");
        if (out) this._gridPortraitDataUrls.set(cacheKey, out);
        return out;
      }
      if (meta.isProtectorShield) {
        const ready = drawProtectorShieldPortrait(this, octx, low, cvs.width, cvs.height);
        if (!ready) return "";
        const out = cvs.toDataURL("image/png");
        if (out) this._gridPortraitDataUrls.set(cacheKey, out);
        return out;
      }
      if (low === "gravestone_cowboy") {
        const cwPam = this._getPam("popanim", "POPANIM_EFFECTS_TOMBSTONE_COWBOY_DAMAGE");
        if (!cwPam) return "";
        const calls = this._h5_getCowboyGravestonePlankCalls(cwPam, 1.0);
        if (!calls) return "";
        let minX = Infinity, minY = Infinity, maxX = -Infinity, maxY = -Infinity;
        for (let ci = 0; ci < calls.length; ci++) {
          const dc = calls[ci];
          const im = cwPam.images[dc[0]];
          if (!im || this._h5_isDummyPamImage(im)) continue;
          const iw = im.aw || 1, ih = im.ah || 1;
          const pts = [
            [dc[5], dc[6]],
            [dc[1] * iw + dc[5], dc[2] * iw + dc[6]],
            [dc[3] * ih + dc[5], dc[4] * ih + dc[6]],
            [dc[1] * iw + dc[3] * ih + dc[5], dc[2] * iw + dc[4] * ih + dc[6]],
          ];
          for (let pk = 0; pk < 4; pk++) {
            if (pts[pk][0] < minX) minX = pts[pk][0];
            if (pts[pk][0] > maxX) maxX = pts[pk][0];
            if (pts[pk][1] < minY) minY = pts[pk][1];
            if (pts[pk][1] > maxY) maxY = pts[pk][1];
          }
        }
        if (!Number.isFinite(minX)) return "";
        const visW = Math.max(20, maxX - minX) * PAM_SCALE;
        const visH = Math.max(20, maxY - minY) * PAM_SCALE;
        const pad = Math.round(cvs.width * 0.09);
        const sc = Math.min(2.35, (cvs.width - pad * 2) / visW, (cvs.height - pad * 2) / visH);
        const prevOff = this._renderOffsetX;
        this._renderOffsetX = 0;
        // the rig stands the planks' foot on the point given (not their middle), so the foot goes half a height low
        const drewCw = this._h5_drawCowboyGravestoneRig(
          octx,
          cvs.width * 0.5,
          cvs.height * 0.5 + (visH * sc) / 2,
          sc,
          1.0,
          1.0,
          1.0,
          [(minX + maxX) * 0.5, (minY + maxY) * 0.5]
        );
        this._renderOffsetX = prevOff;
        if (!drewCw) return "";
        const out = cvs.toDataURL("image/png");
        if (out) this._gridPortraitDataUrls.set(cacheKey, out);
        return out;
      }
      if (meta.isRailcart) {
        const pref = meta.imagePrefix || "IMAGE_RAILCART_COWBOY";
        const trackMid = this._getImg(`/api/asset/ui/${pref}_MID.png`);
        const cImg = this._h5_getRailcartCartSprite(pref);
        if (!cImg) return "";
        if (trackMid) {
          const tw = Math.round(cvs.width * 0.62);
          const th = Math.round(cvs.height * 0.84);
          octx.save();
          octx.globalAlpha = 0.88;
          octx.drawImage(trackMid, (cvs.width - tw) * 0.5, (cvs.height - th) * 0.5, tw, th);
          octx.restore();
        }
        const cNw = Number(cImg.naturalWidth || cImg.width || 73);
        const cNh = Number(cImg.naturalHeight || cImg.height || 94);
        const scCart = Math.min((cvs.width - 34) / Math.max(1, cNw), (cvs.height - 24) / Math.max(1, cNh));
        const dw = Math.round(cNw * scCart);
        const dh = Math.round(cNh * scCart);
        octx.drawImage(cImg, (cvs.width - dw) * 0.5, (cvs.height - dh) * 0.5, dw, dh);
        const out = cvs.toDataURL("image/png");
        if (out) this._gridPortraitDataUrls.set(cacheKey, out);
        return out;
      }
      if (meta.isPlank) {
        const pImg = this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK.png");
        if (!pImg) return "";
        const pNw = Number(pImg.naturalWidth || pImg.width || 370);
        const pNh = Number(pImg.naturalHeight || pImg.height || 156);
        const scPlank = Math.min((cvs.width - 16) / Math.max(1, pNw), (cvs.height - 24) / Math.max(1, pNh));
        const dw = Math.round(pNw * scPlank);
        const dh = Math.round(pNh * scPlank);
        octx.drawImage(pImg, (cvs.width - dw) * 0.5, (cvs.height - dh) * 0.5, dw, dh);
        const out = cvs.toDataURL("image/png");
        if (out) this._gridPortraitDataUrls.set(cacheKey, out);
        return out;
      }
      const isHatStandConePortrait = low === "hatstand_cone";
      const isHatStandBucketPortrait = low === "hatstand_bucket";
      let pamId = (isHatStandConePortrait || isHatStandBucketPortrait)
        ? "POPANIM_BACKGROUNDS_HATSTAND"
        : (gEntity.popAnim || meta.popAnim || "");
      let gpam = (pamId ? this._getPam("popanim", pamId) : null) || this._getPam("grid", gridId);
      let portraitTint = null;
      if (!gpam && meta.isGravestone && pamId) {
        const pe = this._pamCache ? this._pamCache.get(`popanim:${String(pamId).toUpperCase()}`) : null;
        if (pe && !pe.loading && !pe.ok) {
          gpam = this._getPam("popanim", "POPANIM_GRAVESTONES_DARK_NOOP") || this._getPam("popanim", "POPANIM_GRAVESTONES_TUTORIAL_GRAVESTONE") || this._getPam("popanim", "POPANIM_GRAVESTONES_EGYPT_HIEROGLYPH");
        }
      }
      if (!gpam) return "";
      if (Array.isArray(gpam.images)) {
        for (let ii = 0; ii < gpam.images.length; ii++) {
          const imG = gpam.images[ii];
          if (imG && imG.atlas && !this._h5_isDummyPamImage(imG)) {
            this._getImg(`/api/atlas/${imG.atlas}.png`);
          }
        }
      }
      if (!this._isPamAtlasReady(gpam)) return "";
      if (meta.isPortal) gEntity._isPortalEntity = true;
      const rigApi = window.SolsticeAnimRig;
      const gClip = (isHatStandConePortrait || isHatStandBucketPortrait)
        ? "bouldertile_up"
        : meta.isDusklobberFlower
          ? "animation2" // its grow-and-burst clip (sub_e9b4f8), sampled below on the open flower
          : (rigApi ? rigApi.selectGridItemClip(gEntity, gpam, false) : "idle");
      const rawFilter = rigApi ? rigApi.buildGridItemLayerFilter(gEntity, gpam) : null;
      let gFilter = this._h5_wrapPortraitFilterForPam(gpam, rawFilter);
      if (isHatStandConePortrait || isHatStandBucketPortrait) {
        const hiddenHatImg = isHatStandConePortrait ? 2 : 3;
        const prevFilter = gFilter;
        gFilter = (chIdx, spIdx, imIdx, callArr) => {
          if (imIdx === hiddenHatImg) return false;
          return prevFilter ? prevFilter(chIdx, spIdx, imIdx, callArr) : true;
        };
      }
      const sampleTime = meta.isPortal ? 1.7 : (meta.isBoostTile ? 0.45 : (meta.isDusklobberFlower ? 29 / 30 : 0.25));
      // the flower is framed on the one frame shown: its whole clip's bounds take in the burst ring and shrink it to a speck
      const bnd = meta.isDusklobberFlower
        ? this._h5_pamFrameBounds(gpam, gClip, 29)
        : this._getPamPlantVisualBounds(gpam, `grid_thumb_v283:${low}:${gClip}:${gEntity.portalWorld || ""}`, gFilter, gClip);
      if (!bnd) return "";
      const visW = Math.max(20, bnd.maxX - bnd.minX) * PAM_SCALE;
      const visH = Math.max(20, bnd.maxY - bnd.minY) * PAM_SCALE;
      const pad = Math.round(cvs.width * 0.08);
      const sc = Math.min(2.35, (cvs.width - pad * 2) / visW, (cvs.height - pad * 2) / visH);
      const effS = PAM_SCALE * sc;
      const dx = cvs.width * 0.5 - ((bnd.minX + bnd.maxX) * 0.5) * effS;
      const dy = cvs.height * 0.52 - ((bnd.minY + bnd.maxY) * 0.5) * effS;
      const prevOff = this._renderOffsetX;
      this._renderOffsetX = 0;
      const drew = this._drawPamRig(octx, gpam, gClip, sampleTime, dx, dy, sc, 1.0, gFilter, 1.0, null, 0, portraitTint, { _forceLoopClip: true });
      this._renderOffsetX = prevOff;
      if (!drew) return "";
      const out = cvs.toDataURL("image/png");
      if (out) this._gridPortraitDataUrls.set(cacheKey, out);
      return out;
    },

    // Ground shadow. The engine draws IMAGE_PLANTSHADOW (110x46 px in the 768p art, black, peak alpha 89/255) centred on
    // the object's ground position and never fades it on its own: the softness is in the image. 768p art is 1.28 px per
    // board unit and a cell is 64 units wide, so one art pixel is CELL_W / 64 / 1.28 screen pixels.
    _drawGroundShadow(ctx, img, cx, cy, scaleX, scaleY, alpha = 1) {
      if (!img || !(scaleX > 0) || !(scaleY > 0) || !(alpha > 0)) return;
      const artPx = (CELL_W / 64.0) / 1.28;
      const w = 110 * artPx * scaleX;
      const h = 46 * artPx * scaleY;
      ctx.save();
      ctx.globalAlpha = alpha;
      ctx.drawImage(img, cx - w * 0.5, cy - h * 0.5, w, h);
      ctx.restore();
    },

    // Plant::vfunc_28 (0x1274c20) centres the shadow on the plant position plus PlantFramework::v72 (board units) and
    // scales it by PlantFramework::v73. Every framework not listed returns (0, 0) and 1.0.
    _plantShadowSpec(p) {
      const chain = p.frameworkChain || [];
      const spec = { x: 0, y: 0, scale: 1.0 };
      for (let i = 0; i < chain.length; i++) {
        const hit = PLANT_SHADOW_BY_FRAMEWORK[chain[i]];
        if (hit) return { ...spec, ...hit };
      }
      return spec;
    },

    // Invisible helper zombies (ZombieProperties ArtCenter moved 9999+ away from the art: ra_projectile, dummy2,
    // ra_caketank...) and ShadowScaling 0 have no shadow (user-confirmed 2026-12-11: the mod's Ra projectile is invisible
    // and casts no shadow)
    _h5_zombieCastsShadow(z) {
      const od = (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
      const ac = od.ArtCenter;
      if (ac && (Math.abs(Number(ac.x) || 0) >= 9999 || Math.abs(Number(ac.y) || 0) >= 9999)) return false;
      const ss = od.ShadowScaling;
      if (ss && (Number(ss.x) === 0 || Number(ss.y) === 0)) return false;
      // ZOMBIEPROPERTIES.json ZombiePharaohDOT HitRect {mWidth 0, mHeight 0, mX 99999, mY 99999}: effect-only helper
      // zombies (POPANIM_EFFECTS_* art) have no body and no ground shadow
      const hr = od.HitRect;
      if (hr && ((Number(hr.mWidth) === 0 && Number(hr.mHeight) === 0) || Math.abs(Number(hr.mX) || 0) >= 9999)) return false;
      if (String((z && z.popAnim) || "").toUpperCase().startsWith("POPANIM_EFFECTS_")) return false;
      // RealObject::vfunc_14 (0x10b0008) asks vfunc_16 first: the Frostbite (0xc0b70c) and Neon (Eighties) Zombots answer false
      if (z && z.isZombossMech && /_(?:IceAge|Eighties)$/.test(String(z.zombieClass || ""))) return false;
      return true;
    },

    _drawZombieEntity(ctx, z, isPreviewZombies = false, forceIdle = false, assets = null) {
      if (!isPreviewZombies && z && z._thymeWarpFx) {
        this._h5_drawThymeWarpFx(ctx, z);
      }
      if (!isPreviewZombies && z && ((z._thymeWarp && z._thymeWarp.phase === "gone") || z._pamInvisible || z._parrotHiddenInSky || (z._warpState && z._warpState.phase === "gone"))) {
        return;
      }
      // The timer uses the HUD pass, independent of its spawner row.
      if (z && z.m_clockRemaining !== undefined) return;
      // an ArtCenter far off the screen (10000 on S-11's under-dancer piano, 99999 on the mod's wave-lock and
      // music-trigger zombies) means the zombie is never seen
      const artCenter = z && ((z.rawProps && z.rawProps.ArtCenter) || (z.obb && z.obb.props && z.obb.props.objdata && z.obb.props.objdata.ArtCenter));
      if (artCenter && (Math.abs(Number(artCenter.x)) >= 5000 || Math.abs(Number(artCenter.y)) >= 5000)) return;
      const rigApi = window.SolsticeAnimRig;
      const lk = this._h5_ensureRenderLookups();
      const shadowImg = (assets && assets.shadowImg) || this._getImg("/api/asset/ui/IMAGE_PLANTSHADOW.png");
      const iceTrapImg = this._getImg("/api/asset/sprite/IMAGE_ICETRAP.png");
      const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
      let zAlpha = typeof z.loseAlpha === "number" ? z.loseAlpha : 1.0;
      if (!isPreviewZombies && z && z._thymeWarp) {
        const tw = z._thymeWarp;
        const twDur = Math.max(0.1, Number(tw.dur || 2.5));
        if (tw.phase === "warp_out") {
          zAlpha *= clamp(Number(tw.rem || 0) / twDur, 0, 1);
        } else if (tw.phase === "warp_in") {
          zAlpha *= clamp(1.0 - Number(tw.rem || 0) / twDur, 0, 1);
        }
      }
      if (!isPreviewZombies && z && z._warpState && z._warpState.phase === "warp_in") {
        const wiDur = Math.max(0.1, Number(z._warpState.dur || 1.0));
        zAlpha *= clamp(1.0 - Number(z._warpState.rem || 0) / wiDur, 0, 1);
      }
      if (zAlpha <= 0.01) return;
      // ZombiePirateParrot::vfunc_205 (0xbcd8bc) & ZOMBIEPROPERTIES.json ZombiePirateCaptainParrotDefault ArtCenter ({x:55, y:90}):
      // Parrot's flying height is already baked into ArtCenter.y = 90 and flies to m_pos.z = 0 over target plants without an extra 28px lift
      // Zombie::vfunc_27 (0xc4e098): IsSpawnedFlying PAMs author hover/flight directly inside PAM matrices at m_position.z = 0 (flyLiftPx = 0);
      // dynamic 3D altitude shifts strictly by m_position.z (zHeightBoard / launchLiftY), including ZombieRainSpawner sub_5e2444 (0x5e2444) z(u) = 600*(1 - u^2)
      const isFlying = !!(z.flying || z.isSpawnedFlying);
      const bpxY = CELL_H / 76.0;
      const zPamBaseScaleY = (CELL_H / 152.0) / PAM_SCALE;
      const zPamAnisoX = (CELL_W / 64.0) / bpxY;
      const dynamicElevPx = (!isPreviewZombies && !forceIdle && !z.swingState && !z.parachutePhase && !(z.airDropTimer && z.airDropTimer > 0))
        ? ((typeof z.zHeightBoard === "number" && z.zHeightBoard !== 0) ? (z.zHeightBoard * bpxY) : Number(z.launchLiftY || 0))
        : 0;
      const groundFootY = LAWN_Y + (zVisRow + ZOMBIE_CELL_Y) * CELL_H;
      const baseFootY = groundFootY - dynamicElevPx;
      let footY = baseFootY;
      const kelpSinkProg = !isPreviewZombies ? clamp(Number(z._kelpSinkProg || 0), 0, 1) : 0;
      const tideSub = forceIdle ? null : this._h5_zombieTideSubmersion(z, isFlying);
      if (z.airDropTimer && z.airDropTimer > 0) {
        const adTotDur = Math.max(0.2, Number(z.airDropDur || z._airDropTotalDur || 1.5));
        const uDrop = clamp(1.0 - (z.airDropTimer / adTotDur), 0, 1);
        const dropZBu = Number(z.airDropStartZBu || 600.0) * (1.0 - uDrop * uDrop);
        footY = groundFootY - dropZBu * bpxY;
      } else if (z.riseTimer && z.riseTimer > 0) {
        if (z.riseTimer > (z.riseDur || 0.60)) return;
        const emergeFrac = clamp((z.riseTimer || 0) / Math.max(0.1, z.riseDur || 0.60), 0, 1);
        // riseDepthBu: state 9's z = -120 * (1 - t)^2, t the fraction of its second done
        footY = baseFootY + (z.riseDepthBu ? z.riseDepthBu * bpxY * emergeFrac * emergeFrac : (tideSub ? 56 : 76) * emergeFrac);
      }
      if (tideSub) footY += tideSub.lowerPx;
      if (kelpSinkProg > 0) {
        footY += 108.0 * Math.pow(kelpSinkProg, 1.32);
        zAlpha *= clamp(1.12 - 0.88 * kelpSinkProg, 0.06, 1.0);
      }
      const condVis = this._h5_computeZombieConditionVisualState(z, forceIdle);
      const rawArtScale = (typeof z.artScale === "number" && z.artScale > 0) ? z.artScale : 1.0;
      // Preserve 1:1 stature on street preview zombies (never shrink Gargantuars by 0.84x, which pulled their head down to water chin-level!)
      const effArtScale = (isPreviewZombies && rawArtScale > 1.65) ? (1.45 + (rawArtScale - 1.65) * 0.25) : rawArtScale;
      const zScale = condVis.scaleMul * effArtScale;

      // Mowed-down zombie in this.zombies: headless & armless, rotated horizontally, pinned low at (z.x, footY - 10)
      if (z.mowedDown && !isPreviewZombies && !forceIdle) {
        const zpam = this._getPam("zombie", zombiePamId(this, z));
        const mowedState = { ...z, mowedDown: true, headDropped: true, armDropped: true };
        const mowedFilter = rigApi && zpam ? rigApi.buildZombieLayerFilter(mowedState, zpam, -1, 0) : null;
        const mowedAnc = this._h5_resolveZombiePamAnchor(z, zpam);
        const drewMowed = this._drawPamRig(
          ctx,
          zpam,
          "walk",
          z.animClock || 0,
          z.x,
          footY - 10,
          zScale * zPamBaseScaleY,
          zAlpha,
          mowedFilter,
          zPamAnisoX * ((z.hypnotized || z.walkingRight) ? -1.0 : 1.0),
          mowedAnc,
          -Math.PI * 0.5,
          null,
          z
        );
        if (!drewMowed) {
          const zImg = this._getImg(`/api/asset/zombie/${z.assetId || z.id}.png`);
          if (zImg) {
            ctx.save();
            ctx.globalAlpha = zAlpha;
            ctx.translate(z.x, footY - 10);
            ctx.rotate(-Math.PI * 0.5);
            ctx.drawImage(zImg, -44 * zScale, -114 * zScale, 88 * zScale, 122 * zScale);
            ctx.restore();
          }
        }
        return;
      }

      if (shadowImg && !forceIdle && !z._impPitchFinishing && !tideSub && (isPreviewZombies || z.x < LAWN_X + COLS * CELL_W + 32) && this._h5_zombieCastsShadow(z)) {
        // Zombie::vfunc_28 (0xc4f814): centred on the ground position plus ShadowOffset (x, y; not mirrored with the
        // facing), scaled by ShadowOffset.z (default 1.2), ShadowScaling and the zombie's own scale; no height shrink
        const sh = zombieShadowPlacement((z && z.obb && z.obb.props && z.obb.props.objdata) || {});
        this._drawGroundShadow(ctx, shadowImg, z.x + sh.x * BOARD_TO_PX, groundFootY + sh.y * bpxY, sh.sx * zScale, sh.sy * zScale, zAlpha);
      }
      if (z.stormKind) {
        const isSnowSt = z.stormKind === "snowstorm";
        const rearId = isSnowSt ? "POPANIM_EFFECTS_SNOWSTORM_REAR" : "POPANIM_EFFECTS_SANDSTORM_REAR";
        const rearPam = this._getPam("popanim", rearId);
        const rearFilter = rigApi && rearPam ? rigApi.buildEffectRigLayerFilter(null, rearPam) : null;
        const segDur = isSnowSt ? (20.0 / 30.0) : (20.0 / 60.0);
        const isOutroSt = z.targetX === null || z.targetX === undefined;
        const sClip = isOutroSt ? "outro" : ((z.stormElapsed || 0) < segDur ? "intro" : "loop");
        const sTime = isOutroSt ? Math.max(0, segDur - (z.stormOutroTimer || 0)) : (sClip === "loop" ? Math.max(0, (z.stormElapsed || 0) - segDur) : (z.stormElapsed || 0));
        const rearStormAnc = [137.5, 160.0];
        this._drawPamRig(
          ctx,
          rearPam,
          sClip,
          sTime,
          z.x,
          baseFootY - 50.0 * bpxY,
          zPamBaseScaleY,
          0.96,
          rearFilter,
          zPamAnisoX,
          rearStormAnc,
          0,
          null,
          sClip === "loop" ? { _forceLoopClip: true } : { _isOneShotSplat: true }
        );
      }

      const zpam = z.isGumObstacle
        ? (this._getPam("zombie", "gum") || this._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE"))
        : this._getPam("zombie", zombiePamId(this, z));
      let zClip, zTime;
      if (forceIdle) {
        zClip = "idle";
        zTime = z.animClock || 0;
      } else if (z.isPreplaced && this.battlePhase !== "playing") {
        zClip = (rigApi && zpam && rigApi.firstExistingClip(zpam, ["walk", "walk2", "idle"])) || "walk";
        zTime = z.animClock || this.animTime;
      } else {
        if (z && z.isZombossMech) z._activeBoardJam = this.activeJam || "";
        const zSel = rigApi && zpam
          ? rigApi.selectZombieClipAndTime(this, z, zpam)
          : {
              clip: this.mode === "battle" && this.battlePhase === "playing"
                ? ((z.bleedingOut || z.dyingHeadless) ? "walk" : (z.eating ? "eat" : "walk"))
                : "idle",
              t: this.animTime + (z.animOffset || 0),
              forceLoop: true,
            };
        zClip = zSel.clip;
        zTime = zSel.t;
        z._selForceLoop = Boolean(zSel.forceLoop);
        z._selForceOneShot = Boolean(zSel.forceOneShot);
      }

      const activeArmorTag = this._getZombieActiveArmorTag(z);
      const hpRatio = z.maxHp > 0 ? z.hp / z.maxHp : 1.0;

      if (z.riseTimer && z.riseTimer > 0) {
        ctx.save();
        ctx.beginPath();
        ctx.rect(z.x - 180, baseFootY - 320, 360, 320 + 5.0 * bpxY);
        ctx.clip();
      }
      const clipAtWaterSurface = Boolean(tideSub || kelpSinkProg > 0);
      if (clipAtWaterSurface) {
        // RealObject::vfunc_30 (0x10b0198): wading water clip rect bottom sits at m_position.y + 5.0f BU (baseFootY + 5.0 * bpxY),
        // wrapping seamlessly inside the WATER_*_RIPPLE inner ring at m_position.y
        ctx.save();
        ctx.beginPath();
        ctx.rect(z.x - 450, baseFootY - 1200, 900, 1200 + 5.0 * bpxY);
        ctx.clip();
      }
      const zTint = condVis.tintKey;
      // ZombieTreasureYeti::vfunc_204 (0xb68fac) only plays "walk_backwards": the retreating yeti moves right without turning round
      const yetiRetreats = Boolean(z.isTreasureYeti && (z.m_cppState === 16 || z._yetiEscaping));
      const bullRearing = Boolean(z.isBull && z.smashClip === "bull jump back" && !z.walkingRight);
      const zFlipX = (!isPreviewZombies && !forceIdle && ((z.isParrot || z.isDove || yetiRetreats) ? Boolean(z.hypnotized) : Boolean((z.hypnotized && !bullRearing) || z.walkingRight))) ? -1.0 : 1.0;
      const zLayerState = condVis.isPoisonActive && !((z.poisonTimer || 0) > 0)
        ? { ...z, poisonTimer: 1.0 }
        : z;
      const gumDefaultPhases = {
        Phases: [
          { Layers: ["gum_block_damage00"], StartAtHealthPercent: 0.67 },
          { Layers: ["gum_block_damage01"], StartAtHealthPercent: 0.33 },
          { Layers: ["gum_block_damage02"], StartAtHealthPercent: 0 },
        ],
      };
      const zLayerFilter = rigApi && zpam
        ? (z.isGumObstacle
            ? rigApi.buildEffectRigLayerFilter(
                {
                  hp: Math.max(0, Number(z.hp || 0)),
                  maxHp: Math.max(1, Number(z.maxHp || z.hp || 3000)),
                  animRigClass: "ZombieAnimRig_Gum",
                  damagePhases: z.statueDamagePhases || gumDefaultPhases,
                },
                zpam
              )
            : rigApi.buildZombieLayerFilter(zLayerState, zpam, activeArmorTag, hpRatio))
        : null;
      const pamElevPx = (!isPreviewZombies && !forceIdle && (z.swingState || z.parachutePhase))
        ? (Number(z.zHeightBoard || 0) * (CELL_H / 76.0))
        : 0;
      if (z.hasPf && this._plantFoodUnlocked() && !forceIdle && !z._impPitchFinishing) {
        const pfBlink = 0.60 + 0.40 * Math.sin((this.animTime || 0) * 7.5);
        const auraY = (z.isGumObstacle ? baseFootY : (footY - pamElevPx)) - 44 * zScale;
        const auraR = 46 * zScale;
        ctx.save();
        ctx.globalCompositeOperation = "lighter";
        const pfGrad = ctx.createRadialGradient(z.x, auraY, 4, z.x, auraY, auraR);
        pfGrad.addColorStop(0.0, `rgba(74, 222, 128, ${(0.36 * pfBlink * zAlpha).toFixed(3)})`);
        pfGrad.addColorStop(0.55, `rgba(34, 197, 94, ${(0.18 * pfBlink * zAlpha).toFixed(3)})`);
        pfGrad.addColorStop(1.0, "rgba(34, 197, 94, 0)");
        ctx.fillStyle = pfGrad;
        ctx.beginPath();
        ctx.arc(z.x, auraY, auraR, 0, Math.PI * 2);
        ctx.fill();
        ctx.restore();
      }
      const zCustomAnc = this._h5_resolveZombiePamAnchor(z, zpam);
      const pamDrawX = (!isPreviewZombies && !forceIdle && z.swingState && typeof z.swingState.landingX === "number")
        ? z.swingState.landingX
        : z.x;
      // ZombieEightiesGlitter::vfunc_29 (0xb33198) -> sub_b33258 (0xb33258) & sub_c3e43c (0xc3e43c): active while jamActive, not hypno, not bleedingOut, not tossed
      const isGlitterJamming = Boolean(
        !isPreviewZombies &&
        !forceIdle &&
        z.jamActive &&
        !z.risingFromGrave &&
        !z.m_isStreetZombie &&
        !z.hypnotized &&
        !z.bleedingOut &&
        !z.mowedDown &&
        !z.launchArc &&
        (z.zombieClass === "ZombieEightiesGlitter" || (Array.isArray(z.classChain) && z.classChain.includes("ZombieEightiesGlitter")))
      );
      // InvisighoulMinigame (0x10c39b8): hide living zombies unless hit-flashing, chilled/frozen/buttered/stunned, dying, or previewing
      const isInvisiHidden = Boolean(
        this.isInvisighoul &&
        !isPreviewZombies &&
        !forceIdle &&
        !z._isDyingZombie &&
        (z.hitFlashTimer || 0) <= 0 &&
        (z.chillTimer || 0) <= 0 &&
        (z.freezeTimer || 0) <= 0 &&
        (z.butterTimer || 0) <= 0 &&
        (z.stunTimer || 0) <= 0 &&
        !z.eating
      );
      if (isInvisiHidden) {
        zAlpha = 0.0;
      }
      // ZombieBeachSnorkel::vfunc_32 (0xacea94) & sub_acd9c4 (0xacd9c4): -33.0 BU vertical dive while submerged, smoothly emerging over 0.5s (vfunc_208 @ 0xace41c)
      const snorkelDiveBu = (z.isSnorkel || (Array.isArray(z.classChain) && z.classChain.includes("ZombieBeachSnorkel"))) && !isPreviewZombies && !forceIdle
        ? (typeof z.updateSubmergedDepthOffset === "function"
            ? -z.updateSubmergedDepthOffset(this)
            : (typeof z._snorkelSubmergeRatio === "number" ? z._snorkelSubmergeRatio * 33.0 : 0.0))
        : 0.0;
      const snorkelDivePx = snorkelDiveBu * (CELL_H / 76.0);
      if (snorkelDivePx > 0.1) {
        footY += snorkelDivePx;
      }
      if (!isGlitterJamming && z) {
        z._glitterJamStartTime = null;
      } else if (isGlitterJamming && z && typeof z._glitterJamStartTime !== "number") {
        z._glitterJamStartTime = Number(this.time || this.animTime || 0);
      }
      const glitterJamEl = (isGlitterJamming && z && typeof z._glitterJamStartTime === "number")
        ? Math.max(0, Number(this.time || this.animTime || 0) - z._glitterJamStartTime)
        : 0;
      const glitterIntroDur = 15.0 / 30.0;
      const glitterClip = glitterJamEl < glitterIntroDur ? "intro" : "animation";
      const glitterClipT = glitterJamEl < glitterIntroDur ? glitterJamEl : (glitterJamEl - glitterIntroDur);
      // Clip PAM gốc chạy 30fps không nội suy. Renderer vẽ 60fps và nội suy giữa 2 khung, nếu ghép nhầm các dải cầu vồng
      // thì khung ở giữa bị to nhỏ theo chiều dọc. Ép thời gian về đúng khung gốc (frac = 0) để chỉ vẽ khung chuẩn.
      // Gõ window.GLITTER_RAINBOW_SMOOTH = true trong console để bật lại nội suy (so sánh).
      let glTBack = glitterClipT;
      let glTFront = glitterClipT;
      if (isGlitterJamming && !(typeof window !== "undefined" && window.GLITTER_RAINBOW_SMOOTH)) {
        const glSnapT = (pamX, t) => {
          if (!pamX) return t;
          const clipX = this._h5_resolvePamClipWithFallback(pamX, glitterClip);
          const fpsX = (clipX && clipX.fps) || pamX.fps || 30;
          return (Math.floor(Math.max(0, t) * fpsX + 1e-6) + 0.002) / fpsX;
        };
        glTBack = glSnapT(this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK"), glitterClipT);
        glTFront = glSnapT(this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT"), glitterClipT);
      }
      const glitterDrawX = pamDrawX + zFlipX * 285.0 * (CELL_W / 64.0) * zScale;
      const glitterDrawY = footY + 78.0 * bpxY * zScale;
      if (isGlitterJamming && !isInvisiHidden) {
        const glBackPam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK");
        if (glBackPam) {
          const glBackFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, glBackPam) : null;
          this._drawPamRig(
            ctx,
            glBackPam,
            glitterClip,
            glTBack,
            glitterDrawX,
            glitterDrawY,
            zScale * zPamBaseScaleY,
            zAlpha,
            glBackFilter,
            zPamAnisoX * zFlipX,
            [310.425, 275.55],
            0,
            null,
            glitterClip === "intro" ? { _isOneShotSplat: true, _noRigBlend: true } : { _forceLoopClip: true, _noRigBlend: true }
          );
        }
      }
      if (z._pamInvisible) {
        if (clipAtWaterSurface) ctx.restore();
        if (z.riseTimer && z.riseTimer > 0) ctx.restore();
        return;
      }
      const zPropsPreview = (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
      const isCamelPreviewTrain = (isPreviewZombies || (this.mode === "setup" && z.isPreplaced)) &&
        this._h5_isMultiCamelPreviewTarget(z);
      let drewZ = false;
      if (isCamelPreviewTrain && rigApi) {
        const trainPam = (String(z.popAnim || "") === "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL_ALMANAC" && this._getPam("popanim", "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL")) || zpam;
        const trainAnc = zCustomAnc;
        const camelRoles = this._h5_resolveMultiCamelRoles(z);
        const segOffBu = Number(zPropsPreview.CamelSegmentOffset) > 0
          ? Number(zPropsPreview.CamelSegmentOffset)
          : (String(z.zombieClass || "") === "ZombieRomanShield" ? 35 : (String(z.zombieClass || "") === "ZombieCamelTouch" ? 55 : 50));
        const segStep = segOffBu * BOARD_TO_PX * zScale * 0.92;
        // Fixed street positions like the battle train: a camera-relative clamp made the train slide with the intro pan
        const trainShift = 0;
        for (let ci = camelRoles.length - 1; ci >= 0; ci--) {
          const segState = { ...z, _camelSegmentRole: camelRoles[ci], _forceLoopClip: true };
          const segFilter = rigApi.buildZombieLayerFilter(segState, trainPam, activeArmorTag, hpRatio);
          const segX = pamDrawX + trainShift + ci * segStep;
          if (this._drawPamRig(ctx, trainPam, zClip, zTime + ci * 0.12, segX, footY, zScale * 0.92 * zPamBaseScaleY, zAlpha, segFilter, zPamAnisoX * zFlipX, trainAnc, 0, zTint, segState)) {
            drewZ = true;
          }
        }
      } else {
        const resolvedParentAnc = zpam ? this._h5_resolvePamAnchor(zpam, zCustomAnc) : null;
        const drawYActual = z.isGumObstacle ? groundFootY : footY;
        const childRigs = zpam ? this._h5_getZombieAttachedChildRigs(z, zpam, zClip, hpRatio) : [];
        for (let cri = 0; cri < childRigs.length; cri++) {
          const cr = childRigs[cri];
          if (cr.pam) {
            const cFilter = rigApi ? rigApi.buildZombieLayerFilter(zLayerState, cr.pam, activeArmorTag, hpRatio) : null;
            let crHandle = { _forceLoopClip: true };
            if (z && typeof z === "object") {
              if (!z._childRigBlendHandles) z._childRigBlendHandles = Object.create(null);
              const crKey = String(cr.pam._pamUid || cr.pam.popAnim || cri);
              if (!z._childRigBlendHandles[crKey]) {
                z._childRigBlendHandles[crKey] = { _rigPlayLoop: true };
              }
              crHandle = z._childRigBlendHandles[crKey];
              crHandle._noRigBlend = Boolean(z._noRigBlend);
            }
            if (this._drawPamRig(ctx, cr.pam, cr.clip, zTime, pamDrawX, drawYActual, zScale * zPamBaseScaleY, zAlpha, cFilter, zPamAnisoX * zFlipX, resolvedParentAnc, 0, zTint, crHandle)) {
              drewZ = true;
            }
          }
        }
        const wantForceLoop = !forceIdle && z && !z._selForceOneShot && (Boolean(z._selForceLoop) || zClip === "idle" || zClip === "idle2");
        const wantForceOneShot = !forceIdle && z && Boolean(z._selForceOneShot);
        if (z) {
          z._rigPlayOneShot = Boolean(wantForceOneShot);
          z._rigPlayLoop = Boolean(!wantForceOneShot && wantForceLoop);
        }
        // Zombie::vfunc_27 (0xc4e218): a zombie thrown off the lawn spins around the middle of its hit rectangle
        let drawXSpin = pamDrawX;
        let drawYSpin = drawYActual;
        let ancSpin = zCustomAnc;
        let spinRad = 0;
        if (z._flick && !isPreviewZombies && resolvedParentAnc) {
          const hr = z.hitRect || { mX: 0, mY: 0, mHeight: 125 };
          const offX = Number(hr.mX || 0) * (CELL_W / 64);
          const offY = (Number(hr.mY || 0) - Number(hr.mHeight || 0) / 2) * bpxY;
          const pamPxY = PAM_SCALE * zScale * zPamBaseScaleY;
          drawXSpin += offX;
          drawYSpin += offY;
          ancSpin = [resolvedParentAnc[0] + offX / (pamPxY * zPamAnisoX * zFlipX), resolvedParentAnc[1] + offY / pamPxY];
          spinRad = -z._flick.angleDeg * Math.PI / 180;
        }
        if (this._drawPamRig(ctx, zpam, zClip, zTime, drawXSpin, drawYSpin, zScale * zPamBaseScaleY, zAlpha, zLayerFilter, zPamAnisoX * zFlipX, ancSpin, spinRad, zTint, z)) {
          drewZ = true;
        }
      }
      if (isGlitterJamming && !isInvisiHidden) {
        const glFrontPam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT");
        if (glFrontPam) {
          const glFrontFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, glFrontPam) : null;
          this._drawPamRig(
            ctx,
            glFrontPam,
            glitterClip,
            glTFront,
            glitterDrawX,
            glitterDrawY,
            zScale * zPamBaseScaleY,
            zAlpha,
            glFrontFilter,
            zPamAnisoX * zFlipX,
            [310.425, 275.55],
            0,
            null,
            glitterClip === "intro" ? { _isOneShotSplat: true, _noRigBlend: true } : { _forceLoopClip: true, _noRigBlend: true }
          );
        }
      }

      const zPamPending = !drewZ && typeof this._isAlmanacPreviewPending === "function" && this._isAlmanacPreviewPending("zombie", z.assetId || z.id);
      if (!drewZ && !zPamPending) {
        const zImg = this._getImg(`/api/asset/zombie/${z.assetId || z.id}.png`);
        if (zImg && zImg.width > 1 && zImg.height > 1) {
          ctx.save();
          ctx.globalAlpha = zAlpha;
          ctx.translate(z.x, footY);
          ctx.scale(zFlipX, 1);
          ctx.drawImage(zImg, -44 * zScale, -114 * zScale, 88 * zScale, 122 * zScale);
          ctx.restore();
        }
      }
      if (clipAtWaterSurface) {
        ctx.restore();
        if (tideSub) {
          this._h5_drawZombieTideRipple(ctx, z, tideSub, baseFootY, zScale, zFlipX);
        }
      }
      if (z.riseTimer && z.riseTimer > 0) {
        ctx.restore();
      }
      if (forceIdle || z._impPitchFinishing) return;
      // ZombieBeachFisherman::vfunc_27 (0xac86a4): render taut fishing line from rod tip to active POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK
      // Live PopAnim "line_tag" rod-tip eyelet -> right eyelet ring of POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK
      if (!isPreviewZombies && z.fishermanHookState) {
        if (typeof z.drawBody === "function") z.drawBody(ctx);
        let rodX = z.x - 42 * zScale * zFlipX;
        let rodY = footY - 82 * zScale;
        if (zpam && Array.isArray(zpam.sprites) && Array.isArray(zpam.images)) {
          let lineTagSpIdx = -1;
          let loop1SpIdx = -1;
          for (let sIdx = 0; sIdx < zpam.sprites.length; sIdx++) {
            const snLow = String((zpam.sprites[sIdx] && zpam.sprites[sIdx].name) || "").toLowerCase();
            if (snLow === "line_tag") lineTagSpIdx = sIdx;
            else if (snLow === "zombie_fishingpole_loop1") loop1SpIdx = sIdx;
          }
          const fishPoses = this._h5_evalPamClipPoses60(zpam, zClip, zTime, null, z);
          if (fishPoses && fishPoses.length) {
            let tagCall = null;
            for (let piF = 0; piF < fishPoses.length; piF++) {
              const fc = fishPoses[piF];
              const fcSp = fc && fc.length > 10 ? fc[10] : -1;
              if (lineTagSpIdx >= 0 && fcSp === lineTagSpIdx) {
                tagCall = fc;
                break;
              }
              if (!tagCall && loop1SpIdx >= 0 && fcSp === loop1SpIdx) {
                tagCall = fc;
              }
            }
            if (tagCall) {
              const imF = zpam.images[tagCall[0]];
              const awF = Number((imF && imF.aw) || 0);
              const ahF = Number((imF && imF.ah) || 0);
              const cxPam = tagCall[1] * (awF * 0.5) + tagCall[3] * (ahF * 0.5) + tagCall[5];
              const cyPam = tagCall[2] * (awF * 0.5) + tagCall[4] * (ahF * 0.5) + tagCall[6];
              const fishAnc = this._h5_resolvePamAnchor(zpam, zCustomAnc);
              const syF = (CELL_H / 152.0) * (zScale || 1.0);
              const sxF = (CELL_W / 128.0) * (zScale || 1.0) * zFlipX;
              const drawYFish = z.isGumObstacle ? groundFootY : footY;
              rodX = pamDrawX + sxF * (cxPam - fishAnc[0]);
              rodY = drawYFish + syF * (cyPam - fishAnc[1]);
            }
          }
        }
        z._fishermanRodTipX = rodX;
        z._fishermanRodTipY = rodY;
        if (z.fishermanHookState.hookSpawned) {
          const fhTp = z.fishermanHookState.targetPlant;
          const hookSplat = (z.fishermanHookState.hookSplatRef && Array.isArray(this.splats) && this.splats.includes(z.fishermanHookState.hookSplatRef))
            ? z.fishermanHookState.hookSplatRef
            : (Array.isArray(this.splats)
                ? this.splats.find((sp) => sp && sp.pam === "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK" && Math.abs((sp.y || 0) - baseFootY) < CELL_H * 0.75)
                : null);
          const hkSc = hookSplat && typeof hookSplat.scale === "number" ? hookSplat.scale : 0.95;
          const hx = hookSplat
            ? (hookSplat.x + 18.2 * hkSc * zFlipX)
            : (fhTp ? ((fhTp.worldX ?? (LAWN_X + (fhTp.col + 0.5) * CELL_W)) + 18.2 * 0.95 * zFlipX) : null);
          const hy = hookSplat
            ? (hookSplat.y + 1.6 * hkSc)
            : (fhTp ? (LAWN_Y + (fhTp.row + PLANT_CELL_Y) * CELL_H - 12.4) : null);
          if (typeof hx === "number" && typeof hy === "number") {
            const midX = (rodX + hx) * 0.5;
            const sagY = (rodY + hy) * 0.5 + (z.fishermanHookState.phase === "reel" ? 2 : 9);
            ctx.save();
            ctx.strokeStyle = "rgba(226, 232, 240, 0.90)";
            ctx.lineWidth = 1.6;
            ctx.beginPath();
            ctx.moveTo(rodX, rodY);
            ctx.quadraticCurveTo(midX, sagY, hx, hy);
            ctx.stroke();
            ctx.restore();
          }
        }
      }
      if (pamElevPx > 0) {
        footY -= pamElevPx;
      }

      const loopHint = { _forceLoopClip: true };
      const bpxRender = CELL_W / 64.0;
      const bpxYRender = CELL_H / 76.0;
      const zBodyMul = z.isGarg ? 1.45 : z.isImp ? 0.65 : 1.0;
      const zCat = this.zombieMap && z.id ? this.zombieMap.get(String(z.recordKey || z.id).toLowerCase()) : null;
      const zOd = (zCat && zCat.obb && zCat.obb.props && zCat.obb.props.objdata) || {};
      const hypOff = zOd.HypnoshroomEffectOffset || null;
      const suppressHeadFx = Boolean(hypOff && (Math.abs(Number(hypOff.x || 0)) >= 2000 || Math.abs(Number(hypOff.y || 0)) >= 2000));
      const rawHeadOffX = (!suppressHeadFx && hypOff && typeof hypOff.x === "number") ? hypOff.x : 0.0;
      const headOffX = rawHeadOffX * zFlipX;
      const headOffZ = (!suppressHeadFx && hypOff && typeof hypOff.y === "number") ? hypOff.y : (63.0 * zBodyMul);

      const hasNativeButter = !!(rigApi && zpam && rigApi.hasZombieStatusLayer && rigApi.hasZombieStatusLayer(z, zpam, 64));
      if ((z.butterTimer || 0) > 0 && !hasNativeButter && !z.headDropped && !z.bleedingOut && (z.hp === undefined || z.hp > 0)) {
        const bPat = this._getImg("/api/asset/sprite/IMAGE_EFFECTS_KERNELPULT_PROJECTILE_BUTTER.png")
          || this._getImg("/api/asset/ui/IMAGE_EFFECTS_KERNELPULT_PROJECTILE_BUTTER.png");
        if (bPat) {
          const bScale = PAM_SCALE * 2.0 * zScale;
          const bw = (bPat.naturalWidth || 42) * bScale;
          const bh = (bPat.naturalHeight || 46) * bScale;
          const bx = z.x + headOffX * bpxRender * zScale - bw * 0.5;
          const by = footY - (headOffZ + 12.0) * bpxYRender * zScale - bh * 0.5;
          ctx.drawImage(bPat, bx, by, bw, bh);
        }
      }

      if ((z.sunFxTimer || 0) > 0 || (z.sunBeanRem || 0) > 0) {
        const sunFxPam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
        const sunFxFilter = rigApi && sunFxPam ? rigApi.buildEffectRigLayerFilter(null, sunFxPam) : null;
        const sunFxAnc = this._h5_resolveCenteredEffectPamAnchor(sunFxPam);
        const sunFxY = footY - 50.0 * bpxYRender * zBodyMul * zScale;
        this._drawPamRig(
          ctx,
          sunFxPam,
          "animation",
          this.animTime + (z.animOffset || 0),
          z.x,
          sunFxY,
          zScale,
          0.98,
          sunFxFilter,
          1.0,
          sunFxAnc,
          0,
          null,
          loopHint
        );
      }
      if ((z.stallTimer || 0) > 0 || (z.stallFxTimer || 0) > 0 || this._h5_hasZombieCondEnum(z, 52)) {
        const stallPam = this._getPam("popanim", "POPANIM_EFFECTS_STALLIA_ZOMBIE_EFFECT");
        const stallFilter = rigApi && stallPam ? rigApi.buildEffectRigLayerFilter(null, stallPam) : null;
        const stallAnc = this._h5_resolveCenteredEffectPamAnchor(stallPam);
        this._drawPamRig(ctx, stallPam, "idle", this.animTime + (z.animOffset || 0), z.x, footY, zScale, 0.94, stallFilter, 1.0, stallAnc, 0, null, loopHint);
      }
      if ((z.contagionPoisonTimer || 0) > 0 || this._h5_hasZombieCondEnum(z, 46)) {
        // Zombie::OnConditionAdded @ 0xc49d8c -> 0xc4ace0: POPANIM_EFFECTS_SHADOWSHROOM_CONTAGION_EFFECT at HypnoshroomEffectOffset
        const contPam = this._getPam("popanim", "POPANIM_EFFECTS_SHADOWSHROOM_CONTAGION_EFFECT");
        const contFilter = rigApi && contPam ? rigApi.buildEffectRigLayerFilter(null, contPam) : null;
        const contAnc = this._h5_resolveCenteredEffectPamAnchor(contPam);
        this._drawPamRig(
          ctx,
          contPam,
          "animation",
          this.animTime + (z.animOffset || 0),
          z.x + headOffX * bpxRender * zScale,
          footY - headOffZ * bpxYRender * zScale,
          zScale,
          0.94,
          contFilter,
          1.0,
          contAnc,
          0,
          null,
          loopHint
        );
      }
      if ((z._heartStacks || 0) > 0 || this._h5_hasZombieCondEnum(z, 48)) {
        // Zombie::OnConditionAdded @ 0xc49a74 -> 0xc4a790: POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT ("animation_sm" < 5, "animation_lrg" >= 5)
        const heartPam = this._getPam("popanim", "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT");
        const heartFilter = rigApi && heartPam ? rigApi.buildEffectRigLayerFilter(null, heartPam) : null;
        const heartAnc = this._h5_resolveCenteredEffectPamAnchor(heartPam);
        const heartClip = (z._heartStacks || 1) < 5 ? "animation_sm" : "animation_lrg";
        this._drawPamRig(
          ctx,
          heartPam,
          heartClip,
          this.animTime + (z.animOffset || 0),
          z.x + headOffX * bpxRender * zScale,
          footY - headOffZ * bpxYRender * zScale,
          zScale,
          0.95,
          heartFilter,
          1.0,
          heartAnc,
          0,
          null,
          loopHint
        );
      }
      if ((z.hotDateAttractedTimer || 0) > 0 || this._h5_hasZombieCondEnum(z, 49)) {
        // Zombie::OnConditionAdded @ 0xc49e90: POPANIM_EFFECTS_ZOMBIE_LOVE_STUFF at (0, 0, 20.0f)
        const lovePam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_LOVE_STUFF");
        const loveFilter = rigApi && lovePam ? rigApi.buildEffectRigLayerFilter(null, lovePam) : null;
        const loveAnc = this._h5_resolveCenteredEffectPamAnchor(lovePam);
        this._drawPamRig(
          ctx,
          lovePam,
          "animation",
          this.animTime + (z.animOffset || 0),
          z.x,
          footY - 20.0 * bpxYRender * zScale,
          zScale,
          0.95,
          loveFilter,
          1.0,
          loveAnc,
          0,
          null,
          loopHint
        );
      }
      // sub_c4987c @ 0xc4987c (sub_7bf03c @ 0x7bf03c, layer 2, offset (0, 0, 20)), removed by name in sub_c4bc48:
      //   5 lightning: "lightningaura", POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK "animation", looping;
      //   64 / 65 concealmint damage scale: "concealmint" / "poweredconcealmint", POPANIM_EFFECTS_NOCTARINE_CLOUD_EFFECT
      //   "animation2" / "animation5", looping; 66 corpse explosion: "corpseExplosion",
      //   POPANIM_EFFECTS_NOCTARINE_CORPSE_EXPLOSION "animation", played once from the moment the condition starts.
      {
        const auraFx = [];
        if (this._h5_hasZombieCondEnum(z, 5)) auraFx.push(["POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK", "animation", false]);
        if (this._h5_hasZombieCondEnum(z, 64)) auraFx.push(["POPANIM_EFFECTS_NOCTARINE_CLOUD_EFFECT", "animation2", false]);
        if (this._h5_hasZombieCondEnum(z, 65)) auraFx.push(["POPANIM_EFFECTS_NOCTARINE_CLOUD_EFFECT", "animation5", false]);
        if (this._h5_hasZombieCondEnum(z, 66)) {
          if (z._corpseExplosionFxStart == null) z._corpseExplosionFxStart = this.animTime;
          auraFx.push(["POPANIM_EFFECTS_NOCTARINE_CORPSE_EXPLOSION", "animation", true]);
        } else {
          z._corpseExplosionFxStart = null;
        }
        for (const [fxPamId, fxClip, once] of auraFx) {
          const fxPam = this._getPam("popanim", fxPamId);
          if (!fxPam) continue;
          const fxFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, fxPam) : null;
          const fxAnc = this._h5_resolveCenteredEffectPamAnchor(fxPam);
          const fxTime = once ? this.animTime - z._corpseExplosionFxStart : this.animTime + (z.animOffset || 0);
          this._drawPamRig(
            ctx,
            fxPam,
            fxClip,
            fxTime,
            z.x,
            footY - 20.0 * bpxYRender * zScale,
            zScale,
            0.95,
            fxFilter,
            1.0,
            fxAnc,
            0,
            null,
            once ? { _isOneShotSplat: true } : loopHint
          );
        }
      }
      if (!suppressHeadFx && ((z.hauntedTimer || 0) > 0 || this._h5_hasZombieCondEnum(z, 30))) {
        // sub_c4987c @ 0xc4987c & sub_c4bc48 @ 0xc4bc48: condition 30 ("haunted") attaches centered
        // POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS looping "animation" at (10, 0, 80) BU for Size==1 (gargantuar)
        // or (-10, 0, 60) BU otherwise, scaled and flipped with the host zombie.
        const hauntPam = this._getPam("popanim", "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
        const hauntFilter = rigApi && hauntPam ? rigApi.buildEffectRigLayerFilter(null, hauntPam) : null;
        const hauntAnc = this._h5_resolveCenteredEffectPamAnchor(hauntPam);
        const hauntOffX = (z.isGarg ? 10.0 : -10.0) * zFlipX;
        const hauntOffZ = z.isGarg ? 80.0 : 60.0;
        const hauntElapsed = Math.max(0, (this.animTime || 0) - Number(z.hauntedStartTime || 0));
        this._drawPamRig(
          ctx,
          hauntPam,
          "animation",
          hauntElapsed,
          z.x + hauntOffX * bpxRender * zScale,
          footY - hauntOffZ * bpxYRender * zScale,
          zScale,
          0.96,
          hauntFilter,
          zFlipX,
          hauntAnc,
          0,
          null,
          loopHint
        );
      }
      if ((z.shrinkFxTimer || 0) > 0) {
        // Zombie::OnConditionAdded @ 0xc49e48 -> 0xc4b5b4 / 0xc4b6a0: POPANIM_EFFECTS_SHRINKING_VIOLET_[GARGANTUAR_]ZOMBIE_EFFECT
        const shrinkPamId = z.isGarg
          ? "POPANIM_EFFECTS_SHRINKING_VIOLET_GARGANTUAR_EFFECT"
          : "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT";
        const shrinkPam = this._getPam("popanim", shrinkPamId);
        const shrinkFilter = rigApi && shrinkPam ? rigApi.buildEffectRigLayerFilter(null, shrinkPam) : null;
        const shrinkAnc = this._h5_resolveCenteredEffectPamAnchor(shrinkPam);
        const shrinkOffX = z.isGarg ? 10.0 : -10.0;
        const shrinkOffZ = z.isGarg ? 80.0 : 60.0;
        this._drawPamRig(
          ctx,
          shrinkPam,
          "animation",
          clamp(0.65 - (z.shrinkFxTimer || 0), 0, 0.65),
          z.x + shrinkOffX * bpxRender,
          footY - shrinkOffZ * bpxYRender,
          1.0,
          0.96,
          shrinkFilter,
          1.0,
          shrinkAnc
        );
      }
      if ((z.headStunFxTimer || 0) > 0 && (z.butterTimer || 0) <= 0 && (z.freezeTimer || 0) <= 0) {
        const stunPam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_STUN_EFFECT");
        const stFilter = rigApi && stunPam ? rigApi.buildEffectRigLayerFilter(null, stunPam) : null;
        const stunAnc = this._h5_resolveCenteredEffectPamAnchor(stunPam);
        const stunSizeZOff = z.isGarg ? 34.0 : z.isImp ? -22.0 : 0.0;
        this._drawPamRig(
          ctx,
          stunPam,
          "stun_fx",
          this.animTime,
          z.x - 10.0 * bpxRender * zScale,
          footY - stunSizeZOff * bpxYRender * zScale,
          zScale,
          0.95,
          stFilter,
          1.0,
          stunAnc,
          0,
          null,
          loopHint
        );
      }
      if (
        z._hasStunGasFx &&
        (z.stunTimer || 0) > 0 &&
        (z.headStunFxTimer || 0) <= 0 &&
        (z.stallFxTimer || 0) <= 0 &&
        (z.butterTimer || 0) <= 0 &&
        (z.freezeTimer || 0) <= 0
      ) {
        const zChStun = z.classChain || (zCat && zCat.classChain) || [];
        const isMechStunZ = Boolean(
          z.isZombossMech ||
          zChStun.includes("ZombieMech") ||
          zChStun.includes("ZombieZombossMech") ||
          zChStun.includes("ZombieFutureJetpack") ||
          zChStun.includes("ZombieDiscoMech") ||
          zChStun.includes("ZombieGargantuarMech")
        );
        if (!isMechStunZ) {
          const gasPam = this._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
          const gasFilter = rigApi && gasPam ? rigApi.buildEffectRigLayerFilter(null, gasPam) : null;
          const gasAnc = this._h5_resolveCenteredEffectPamAnchor(gasPam);
          const gasRem = Number(z.stunTimer || 0);
          const gasTotalDur = Math.max(gasRem, Number(z._stunGasTotalDur || gasRem));
          const gasElapsed = Math.max(0, gasTotalDur - gasRem);
          const oneShotHint = { _isOneShotSplat: true };
          let gasClip = "animation2";
          let gasClipTime = 0;
          let gasHint = loopHint;
          if (gasTotalDur < 2.0) {
            if (gasRem <= 0.35) {
              gasClip = "animation4";
              gasClipTime = clamp((1.0 - gasRem / 0.35) * 1.5, 0, 1.5);
              gasHint = oneShotHint;
            } else {
              gasClip = "animation2";
              gasClipTime = gasElapsed;
              gasHint = loopHint;
            }
          } else if (gasRem <= 1.5) {
            gasClip = "animation4";
            gasClipTime = clamp(1.5 - gasRem, 0, 1.5);
            gasHint = oneShotHint;
          } else if (gasElapsed < 1.0) {
            gasClip = "animation";
            gasClipTime = gasElapsed;
            gasHint = oneShotHint;
          } else {
            const loopElapsed = gasElapsed - 1.0;
            gasClip = (Math.floor(loopElapsed) % 2 === 0) ? "animation2" : "animation3";
            gasClipTime = loopElapsed % 1.0;
            gasHint = loopHint;
          }
          // Stun gas cloud rises from the zombie's lower body/pelvis (z.x, footY - 36 * bpxY * zBodyMul)
          // matching ChiliBean burst origin (BoardUpdate.js:8957), NOT HypnoshroomEffectOffset headOffZ (63.0).
          this._drawPamRig(
            ctx,
            gasPam,
            gasClip,
            gasClipTime,
            z.x,
            footY - 36.0 * bpxYRender * zBodyMul * zScale,
            zScale,
            0.96,
            gasFilter,
            1.0,
            gasAnc,
            0,
            null,
            gasHint
          );
        }
      } else if ((z.stunTimer || 0) <= 0 && z._hasStunGasFx) {
        z._hasStunGasFx = false;
      }
      if (z.hypnotized && !suppressHeadFx) {
        const hypPam = this._getPam("popanim", "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT");
        const hypFilter = rigApi && hypPam ? rigApi.buildEffectRigLayerFilter(null, hypPam) : null;
        // PAM_POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT_v44 swirl base center is [229.4, 200.0] in 390x390 PAM space
        const hypAnc = (hypPam && !hypPam.rawAnchor) ? [229.4, 200.0] : this._h5_resolveCenteredEffectPamAnchor(hypPam);
        const hypElapsed = Math.max(0, (this.animTime || 0) - Number(z.hypnoStartTime || 0));
        if (!this._drawPamRig(
          ctx,
          hypPam,
          "animation",
          hypElapsed,
          z.x + headOffX * bpxRender * zScale,
          footY - headOffZ * bpxYRender * zScale,
          zScale,
          0.96,
          hypFilter,
          1.0,
          hypAnc,
          0,
          null,
          loopHint
        )) {
          // Crisp fallback swirl while POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT finishes async fetch
          const hx = z.x + headOffX * bpxRender * zScale;
          const hy = footY - headOffZ * bpxYRender * zScale - 8 * zScale;
          ctx.save();
          ctx.strokeStyle = "rgba(232, 121, 249, 0.92)";
          ctx.lineWidth = 2.6;
          ctx.beginPath();
          ctx.ellipse(hx, hy, 16 * zScale, 7 * zScale, 0, 0, Math.PI * 2);
          ctx.stroke();
          ctx.restore();
        }
      }
      if (Array.isArray(z._stickyBombs) && z._stickyBombs.length > 0) {
        const bomb=z._stickyBombs.find(b=>b&&!b.detonated);
        if(bomb){
          const stickyPam=this._getPam("popanim","POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
          const pose=nativeStickybombVisualPose(bomb,stickyPam,this.time);
          if(pose){
            const stickyFilter=rigApi&&stickyPam?rigApi.buildEffectRigLayerFilter(null,stickyPam):null;
            const {component}=nativeStickybombPositions(this,z);
            this._drawPamRig(ctx,stickyPam,pose.clip,pose.t,this._boardToScreenX(component.x),this._boardToScreenY(component.y),
              1,1,stickyFilter,1,[0,0],0,null,
              pose.forceOneShot?{_isOneShotSplat:true,_rigNativeWorkArea:true}:loopHint);
          }
        }
      }
      if ((z.gumHp || 0) > 0 && !z.isGumObstacle && !(z._gumEntity && Array.isArray(this.zombies) && this.zombies.includes(z._gumEntity))) {
        // ZombieGum (POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE) anchored under zombie's exact feet (z.x, baseFootY) with ArtCenter [70, 125] -> [140, 250]
        const gumPam = this._getPam("zombie", "gum") || this._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE");
        const gumMax = Math.max(1, Number(z.maxGumHp || z.gumHp || 3000));
        const gumSpec = {
          hp: Math.max(0, Number(z.gumHp || 0)),
          maxHp: gumMax,
          animRigClass: "ZombieAnimRig_Gum",
          damagePhases: gumDefaultPhases,
        };
        const gumFilter = rigApi && gumPam ? rigApi.buildEffectRigLayerFilter(gumSpec, gumPam) : null;
        const gumClip = (rigApi && gumPam && rigApi.firstExistingClip && rigApi.firstExistingClip(gumPam, ["idle", "animation"])) || "idle";
        const gumScale = (CELL_W / 64.0) / 1.540625;
        const drewGum = this._drawPamRig(ctx, gumPam, gumClip, this.animTime + (z.animOffset || 0), z.x, baseFootY, gumScale, 0.98, gumFilter, 1.0, [140.0, 250.0], 0, null, loopHint);
        if (!drewGum) {
          const gumImg = this._getImg("/api/asset/zombie/gum.png");
          if (gumImg && gumImg.width > 1 && gumImg.height > 1) {
            const gw = Math.round(gumImg.width * 1.15);
            const gh = Math.round(gumImg.height * 1.15);
            ctx.save();
            ctx.globalAlpha = 0.98;
            ctx.drawImage(gumImg, z.x - gw * 0.5, baseFootY + 8 - gh, gw, gh);
            ctx.restore();
          }
        }
      }
      if (z.stormKind) {
        const isSnowSt = z.stormKind === "snowstorm";
        const topId = isSnowSt ? "POPANIM_EFFECTS_SNOWSTORM_TOP" : "POPANIM_EFFECTS_SANDSTORM_TOP";
        const topPam = this._getPam("popanim", topId);
        const topFilter = rigApi && topPam ? rigApi.buildEffectRigLayerFilter(null, topPam) : null;
        const segDur = isSnowSt ? (20.0 / 30.0) : (20.0 / 60.0);
        const isOutroSt = z.targetX === null || z.targetX === undefined;
        const sClip = isOutroSt ? "outro" : ((z.stormElapsed || 0) < segDur ? "intro" : "loop");
        const sTime = isOutroSt ? Math.max(0, segDur - (z.stormOutroTimer || 0)) : (sClip === "loop" ? Math.max(0, (z.stormElapsed || 0) - segDur) : (z.stormElapsed || 0));
        const topStormAnc = [137.5, 160.0];
        this._drawPamRig(
          ctx,
          topPam,
          sClip,
          sTime,
          z.x,
          baseFootY - 50.0 * bpxY,
          zPamBaseScaleY,
          0.96,
          topFilter,
          zPamAnisoX,
          topStormAnc,
          0,
          null,
          sClip === "loop" ? { _forceLoopClip: true } : { _isOneShotSplat: true }
        );
      }
      // C++ core: an ice cube (31) is its own grid item (zombietarget_iceblock), which draws the ice
      const iceIsGridItem = z.iceBlockCondId !== 57 && Boolean(z._cppConditionTargets && z._cppConditionTargets.icecubed);
      if ((z.iceBlockTimer || 0) > 0 && !iceIsGridItem) {
        // Cond 31 (POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE) or Cond 57 (POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE)
        const iceBlockPamId = z.iceBlockCondId === 57
          ? "POPANIM_EFFECTS_ICEBLOOM_ICE_BLOCK_ZOMBIE"
          : "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE";
        const iceBlockPam = (z.iceBlockCondId !== 57 && assets && assets.iceZombieFrontPam)
          || this._getPam("popanim", iceBlockPamId);
        const zIceSpec = { hp: 1, maxHp: 1, damagePhases: (lk && lk.zombieIcePhases) || null };
        const zIceFilter = rigApi && iceBlockPam ? rigApi.buildEffectRigLayerFilter(zIceSpec, iceBlockPam) : null;
        const zIceClip = rigApi && iceBlockPam && rigApi.hasClip(iceBlockPam, "freeze_idle") ? "freeze_idle" : "idle";
        this._drawPamRig(ctx, iceBlockPam, zIceClip, 0, z.x, footY, 0.96 * zScale, 0.86, zIceFilter, 1.0, [198.0, 230.0]);
      } else if ((z.freezeTimer || 0) > 0 && !isFlying && !(iceIsGridItem && !this._h5_hasZombieCondEnum(z, 1))) {
        // Zombie::vfunc_27 @ 0xc4e098 (L853-873): authentic freeze sprite IMAGE_ICETRAP at zombie feet (+10.0f, -6.0f)
        if (iceTrapImg) {
          const trapScale = PAM_SCALE * 2.0 * zScale;
          const iw = (iceTrapImg.naturalWidth || 81) * trapScale;
          const ih = (iceTrapImg.naturalHeight || 36) * trapScale;
          const cxTrap = z.x + 10.0 * bpxRender * zScale;
          const cyTrap = footY - 6.0 * bpxYRender * zScale;
          ctx.save();
          ctx.globalAlpha = zAlpha;
          ctx.drawImage(iceTrapImg, cxTrap - iw * 0.5, cyTrap - ih * 0.5, iw, ih);
          ctx.restore();
        }
      }
      if (this.mode === "setup" && z.delay > 0) {
        ctx.fillStyle = "rgba(10, 14, 20, 0.90)";
        ctx.fillRect(z.x - 22, footY - 118, 44, 16);
        ctx.strokeStyle = "#d69d2a";
        ctx.strokeRect(z.x - 22, footY - 118, 44, 16);
        ctx.fillStyle = "#fde047";
        ctx.font = "bold 11px Consolas";
        ctx.textAlign = "center";
        ctx.fillText(`+${z.delay}s`, z.x, footY - 106);
        ctx.textAlign = "left";
      }
      if (this.showHpBars && this.mode === "battle" && !z.bleedingOut) {
        let armorMax = z.invincible ? 0 : Number(z.maxArmorHp || 0);
        let armorCur = z.invincible ? 0 : Math.max(0, Number(z.armorHp || 0));
        if (!armorMax && Array.isArray(z.armors) && z.armors.length) {
          for (let i = 0; i < z.armors.length; i++) {
            const ar = z.armors[i];
            if (ar && !ar.invincible) {
              armorMax += Number(ar.maxHp || 0);
              armorCur += Math.max(0, Number(ar.hp || 0));
            }
          }
        }
        const totMax = z.maxHp + armorMax;
        const totCur = Math.max(0, z.hp) + armorCur;
        if (totCur < totMax) {
          const barY = footY - (z.isGarg ? 182 : 122) * zScale;
          ctx.fillStyle = "rgba(0,0,0,0.75)";
          ctx.fillRect(z.x - 26, barY, 52, 5);
          ctx.fillStyle = armorCur > 0 ? "#fb923c" : "#ef4444";
          ctx.fillRect(z.x - 26, barY, 52 * clamp(totCur / Math.max(1, totMax), 0, 1), 5);
        }
      }
    },

    _h5_canSwapEscapeRootAtCell(erPlant, dstCol, dstRow) {
      if(!this.plants.includes(erPlant)||!nativeEscapeRootCanSelect(this,erPlant))return false;
      if (dstCol < 0 || dstCol >= COLS || dstRow < 0 || dstRow >= ROWS) return false;
      if (dstCol === erPlant.col && dstRow === erPlant.row) return false;
      if ((this.time || 0) < (erPlant.swapCooldownUntil || 0)) return false;
      if (this.mold && this.mold[dstRow] && this.mold[dstRow][dstCol]) return false;
      if (this.stageInfo && this.stageInfo.isPirateStage && dstCol >= 5 && Array.isArray(this.plankRows) && !this.plankRows.includes(dstRow)) {
        return false;
      }
      const erProps = getPlantTierProps(this, erPlant) || {};
      const unswapSpec = erProps.UnswappablePlants || null;
      const target = this.plants.find((tp) => {
        if (!tp || tp === erPlant || tp.col !== dstCol || tp.row !== dstRow || tp.hp <= 0) return false;
        if(typeof erPlant.m_framework?.cppCanSwapEscapeTarget==="function")
          return Boolean(erPlant.m_framework.cppCanSwapEscapeTarget(tp,this,erProps));
        if (tp.endangered || tp.isPad || tp.isVine || tp.isArmorPlant || tp.isMint || tp.isInstant || tp.invulnerable) return false;
        if ((tp.frostStage || 0) >= 3 || tp.sheepedBy) return false;
        if (unswapSpec && typeof this._h2_evalListSpec === "function" && this._h2_evalListSpec(unswapSpec, [tp.id], tp.frameworkChain || [])) {
          return false;
        }
        return true;
      });
      if (!target) return false;
      const srcInWater = erPlant.col >= (this.tideCol ?? 99) && !this.plants.some((p) => p.col === erPlant.col && p.row === erPlant.row && p.isPad);
      const dstInWater = dstCol >= (this.tideCol ?? 99) && !this.plants.some((p) => p.col === dstCol && p.row === dstRow && p.isPad);
      if (dstInWater) return false;
      if (srcInWater && !target.canLiveOnWaves) return false;
      return true;
    },

    _getActivePlacementGhost() {
      if (this.mode === "setup") {
        const br = (this.hooks && this.hooks.getActiveBrush) ? this.hooks.getActiveBrush() : null;
        if (this.dragInteraction && this.dragInteraction.kind === "move_plant" && this.dragInteraction.moved) {
          return { plantId: this.dragInteraction.plant.id, isErase: false };
        }
        if (!br) return null;
        if (br.kind === "plant") return { plantId: br.id, isErase: false };
        if (br.kind === "eraser") return { plantId: null, isErase: true };
        // a zombie joins its row's lane of the wave, so only the row matters
        return { plantId: null, isErase: false, rowOnly: br.kind === "zombie" };
      }

      if (this.battlePhase !== "playing" && this.battlePhase !== "last_stand_setup") return null;
      if (this.swappingEscapeRoot && this.plants.includes(this.swappingEscapeRoot)) {
        return { plantId: this.swappingEscapeRoot.id, isErase: false, isEscapeSwap: true };
      }
      if (this.toolMode === "shovel" || (this._rightClickSweep && this._rightClickSweep.mode === "battle")) return { plantId: null, isErase: true };
      if (this.toolMode === "pf") return { plantId: null, isErase: false };
      if (this.selectedSeedIdx >= 0 && this.selectedSeedIdx < this.seedPackets.length) {
        const pkt = this.seedPackets[this.selectedSeedIdx];
        return { plantId: pkt.imitaterOf || pkt.id, isErase: false };
      }
      if (this.godSandbox && this.hooks.getActiveBrush) {
        const br = this.hooks.getActiveBrush();
        if (br && br.kind === "plant") return { plantId: br.id, isErase: false, isGodBrush: true };
        if (br && br.kind === "eraser") return { plantId: null, isErase: true };
      }
      return null;
    },

    _drawTacticalReticle(ctx, tx, ty, themeColor, radiusPx, pamId, clipName, elapsedSec) {
      const rigApi = window.SolsticeAnimRig;
      let drewPam = false;
      if (pamId) {
        const rPam = this._getPam("popanim", pamId);
        if (rPam && rPam.clips) {
          const rFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, rPam) : null;
          const rClip = (rigApi && rigApi.firstExistingClip && rigApi.firstExistingClip(rPam, [clipName || "banana_lock_recticle", "animation", "idle", "loop"])) || clipName || "animation";
          const rAnc = this._h5_resolveCenteredEffectPamAnchor(rPam, null, null, false, rClip);
          drewPam = this._drawPamRig(ctx, rPam, rClip, elapsedSec ?? this.animTime, tx, ty, 1.0, 1.0, rFilter, 1.0, rAnc, 0, null, null);
        }
      }
      if (!drewPam) {
        ctx.save();
        const pulse = 1.0 + 0.06 * Math.sin((elapsedSec || this.animTime) * 10.0);
        ctx.globalAlpha = 0.94;
        ctx.strokeStyle = "#090d16";
        ctx.lineWidth = 5;
        ctx.beginPath();
        ctx.arc(tx, ty, 22 * pulse, 0, Math.PI * 2);
        ctx.stroke();
        ctx.strokeStyle = themeColor || "#facc15";
        ctx.lineWidth = 2.6;
        ctx.beginPath();
        ctx.arc(tx, ty, 22 * pulse, 0, Math.PI * 2);
        ctx.moveTo(tx - 32, ty);
        ctx.lineTo(tx - 10, ty);
        ctx.moveTo(tx + 10, ty);
        ctx.lineTo(tx + 32, ty);
        ctx.moveTo(tx, ty - 32);
        ctx.lineTo(tx, ty - 10);
        ctx.moveTo(tx, ty + 10);
        ctx.lineTo(tx, ty + 32);
        ctx.stroke();
        ctx.fillStyle = themeColor || "#facc15";
        ctx.beginPath();
        ctx.arc(tx, ty, 3.5, 0, Math.PI * 2);
        ctx.fill();
        ctx.restore();
      }
    },

    _renderCursorFloatingTool(ctx) {
      const rigApi = window.SolsticeAnimRig;
      if (this.mode === "battle" && Array.isArray(this.pendingAmbushActions) && this.pendingAmbushActions.length) {
        const camOff = this.cameraX || 0;
        for (let i = 0; i < this.pendingAmbushActions.length; i++) {
          const pa = this.pendingAmbushActions[i];
          if (!pa || !pa.isArtilleryReticle) continue;
          this._drawTacticalReticle(
            ctx,
            pa.targetX - camOff,
            pa.targetY,
            pa.reticleColor || "#facc15",
            pa.splashRadiusPx || 0,
            pa.reticlePam || null,
            pa.reticleClip || "banana_lock_recticle",
            pa.elapsed || this.animTime
          );
        }
      }

      if (!this.mousePos) return;
      const mx = this.mousePos.x;
      const my = this.mousePos.y;
      if (mx < 0 || my < 0) return;

      if (this.mode === "battle" && (this.battlePhase === "playing" || this.battlePhase === "last_stand_setup")) {
        if (this.aimingArtilleryPlant && this.plants.includes(this.aimingArtilleryPlant)) {
          const artP = this.aimingArtilleryPlant;
          const fw = artP.frameworkChain || [];
          const isFrost = Array.isArray(fw) && fw.includes("PlantMissileToe");
          const isBarrier = Array.isArray(fw) && fw.includes("PlantHollyKnight");
          const rPam = isBarrier
            ? "POPANIM_EFFECTS_HOLLY_RETICLE"
            : (isFrost ? "POPANIM_EFFECTS_MISSILE_TOE_RETICLE" : "POPANIM_EFFECTS_BANANA_RETICLE");
          const rClip = isBarrier ? "animation" : "banana_lock_recticle";
          const rColor = isBarrier ? "#4ade80" : (isFrost ? "#38bdf8" : "#facc15");
          const spec = artP.projectileSpec;
          const splashTiles = isBarrier ? 0.55 : Number((spec && spec.splashRadius) || 2.1);
          const reticleRadPx = isBarrier
            ? (splashTiles * CELL_W)
            : ((splashTiles >= 10 ? splashTiles : Math.sqrt(splashTiles)) * CELL_W);
          const artPropsOd = (artP.obb && artP.obb.props && artP.obb.props.objdata) || {};
          // dd736c..dd75d0 centers MissileToe's reticle sprite on the
          // tool position. TargetOffset belongs solely to projectile spawn.
          const tOff = !isBarrier&&!isFrost ? (artPropsOd.TargetOffset || { x: 0, y: -20 }) : { x: 0, y: 0 };
          let drawX = mx + Number(tOff.x || 0) * ((this.CELL_W || 76) / 64.0);
          let drawY = my + Number(tOff.y ?? 0) * (CELL_H / 76.0);
          if (isBarrier && this.hoverCell && this.hoverCell.valid) {
            drawX = LAWN_X + (this.hoverCell.col + 0.5) * CELL_W - (this.cameraX || 0);
            drawY = LAWN_Y + (this.hoverCell.row + 0.5) * CELL_H;
            ctx.save();
            ctx.strokeStyle = "rgba(74, 222, 128, 0.85)";
            ctx.fillStyle = "rgba(74, 222, 128, 0.16)";
            ctx.lineWidth = 2.5;
            ctx.fillRect(drawX - CELL_W * 0.48, drawY - CELL_H * 0.48, CELL_W * 0.96, CELL_H * 0.96);
            ctx.strokeRect(drawX - CELL_W * 0.48, drawY - CELL_H * 0.48, CELL_W * 0.96, CELL_H * 0.96);
            ctx.restore();
          }
          this._drawTacticalReticle(ctx, drawX, drawY, rColor, reticleRadPx, rPam, rClip, isFrost?Math.max(0,this.animTime-(artP._mtAimStart??this.animTime)):this.animTime);
          return;
        }
        if (this.swappingEscapeRoot && this.plants.includes(this.swappingEscapeRoot)) {
          this._drawHeldCursorPlant(ctx, this.swappingEscapeRoot.id, mx, my, false);
          return;
        }
        const isBattleEraserBrush = Boolean(this.godSandbox && this.hooks && this.hooks.getActiveBrush && this.hooks.getActiveBrush() && this.hooks.getActiveBrush().kind === "eraser" && mx >= LAWN_X - 40);
        const isBattleRightSweep = Boolean(this._rightClickSweep && this._rightClickSweep.mode === "battle");
        if (this.toolMode === "shovel" || isBattleEraserBrush || isBattleRightSweep) {
          const shIcon = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_ICON.png");
          if (shIcon) {
            const scoopU = clamp((this._shovelScoopTimer || 0) / 0.18, 0, 1);
            const scoopPulse = Math.sin(scoopU * Math.PI);
            const heldTilt = (this._ptrHeld || isBattleRightSweep) ? -0.14 : 0;
            const rot = heldTilt - 0.38 * scoopPulse;
            const thrustX = -8 * scoopPulse;
            const thrustY = 7 * scoopPulse;
            ctx.save();
            ctx.translate(mx + thrustX, my + thrustY);
            ctx.rotate(rot);
            ctx.drawImage(shIcon, -22, -42, 98, 56);
            ctx.restore();
          }
          return;
        }
        if (this.toolMode === "pf") {
          // PlantfoodCursor renders purely the Plant Food leaf sprite (no pickup ring/bubble orb and no green circle under the plant;
          // valid plant cells highlight row + column coordinates via isBattlePfAim just like planting).
          const pfLeafImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png");
          ctx.save();
          ctx.translate(mx, my);
          if (pfLeafImg && pfLeafImg.width > 1) {
            ctx.drawImage(pfLeafImg, -26.5, -28, 53, 56);
          } else {
            ctx.fillStyle = "#22c55e";
            ctx.beginPath();
            ctx.ellipse(0, 0, 18, 12, -0.4, 0, Math.PI * 2);
            ctx.fill();
          }
          ctx.restore();
          return;
        }
        if (this.selectedSeedIdx >= 0 && this.selectedSeedIdx < this.seedPackets.length) {
          const pkt = this.seedPackets[this.selectedSeedIdx];
          const pid = pkt.imitaterOf || pkt.id;
          this._drawHeldCursorPlant(ctx, pid, mx, my, Boolean(pkt.imitaterOf));
          return;
        }
        if (this.godSandbox && this.hooks && this.hooks.getActiveBrush) {
          const sBr = this.hooks.getActiveBrush();
          if (sBr && sBr.kind === "plant" && sBr.id && mx >= LAWN_X - 40) {
            this._drawHeldCursorPlant(ctx, sBr.id, mx, my, false);
            return;
          }
        }
        if (this.isWhackAZombie && this.selectedSeedIdx === -1 && this.toolMode === null && mx > 134) {
          const swingProg = this.whackSwingAnim ? clamp(this.whackSwingAnim.elapsed / Math.max(0.01, this.whackSwingAnim.dur), 0, 1) : 0;
          const rotRad = swingProg > 0 ? (-0.75 * Math.sin(swingProg * Math.PI)) : -0.22;
          ctx.save();
          ctx.translate(mx + 14, my + 10);
          ctx.rotate(rotRad);
          ctx.fillStyle = "#92400e";
          ctx.fillRect(-5, -6, 10, 42);
          ctx.fillStyle = "#b45309";
          ctx.strokeStyle = "#fde68a";
          ctx.lineWidth = 2;
          ctx.fillRect(-24, -26, 48, 24);
          ctx.strokeRect(-24, -26, 48, 24);
          ctx.restore();
        }
      } else if (this.dragInteraction && this.dragInteraction.kind === "move_plant" && this.dragInteraction.moved) {
        const pid = this.dragInteraction.plant.id;
        this._drawHeldCursorPlant(ctx, pid, mx, my, false);
      } else if (this.mode === "setup" && this.hooks && this.hooks.getActiveBrush) {
        const br = this.hooks.getActiveBrush();
        if (br && br.kind === "plant" && br.id && mx >= LAWN_X - 40) {
          this._drawHeldCursorPlant(ctx, br.id, mx, my, false);
        }
      }
    },

    _drawHeldCursorPlant(ctx, pid, mx, my, isImitated = false) {
      if (!pid) return;
      const rigApi = window.SolsticeAnimRig;
      const pLow = String(pid).toLowerCase();
      const pCat = this.plantMap && this.plantMap.get(pLow);
      const pam = this._getPam("plant", pid);
      const propsOd = (pCat && pCat.obb && pCat.obb.props && pCat.obb.props.objdata) || {};
      const artC = propsOd.ArtCenter || null;
      const cpo = propsOd.CursorPreviewOffset || null;
      const hasValidArtC = Boolean(
        artC &&
        Number.isFinite(Number(artC.x)) &&
        Number.isFinite(Number(artC.y)) &&
        Math.abs(Number(artC.x)) < 2000 &&
        Math.abs(Number(artC.y)) < 2000
      );
      const cpoX = (cpo && Number.isFinite(Number(cpo.x))) ? Number(cpo.x) : 0;
      const cpoY = (cpo && Number.isFinite(Number(cpo.y))) ? Number(cpo.y) : 0;
      const cursorAnc = (pam && !pam.rawAnchor && hasValidArtC)
        ? [(Number(artC.x) + cpoX) * 2.0, (Number(artC.y) + cpoY) * 2.0]
        : null;
      const cursorClip = (rigApi && pam && typeof rigApi.resolvePreviewIdleClip === "function")
        ? rigApi.resolvePreviewIdleClip(pCat || pid, pam)
        : "idle";
      const baseScale = Number(propsOd.BaseScale || 1.0);
      const cFilter = rigApi && pam
        ? rigApi.buildPlantLayerFilter(
          {
            id: pid,
            _isPreviewGhost: true,
            animRigClass: pCat && pCat.animRigClass,
            hp: 300,
            maxHp: 300,
            heads: 1,
            costumeTag: (this.plantCostumes && this.plantCostumes[pLow]) || 0,
          },
          pam
        )
        : null;
      const tint = null;
      const isHpCursor = pLow === "hotpotato" || Boolean(pCat && this._h5_hasExactInList(pCat.frameworkChain || [], "PlantHotPotato"));
      const isGbCursor = pLow === "gravebuster" || Boolean(pCat && this._h5_hasExactInList(pCat.frameworkChain || [], "PlantGraveBuster"));
      const cursorPlantOffY = 0;
      const cursorScale = (isGbCursor ? 1.18 : 1.0) * baseScale;
      if (!this._drawPamRig(ctx, pam, cursorClip, this.animTime, mx, my + 20 + cursorPlantOffY, cursorScale, 0.88, cFilter, 1.0, cursorAnc, 0, tint)) {
        const pImg = this._getImg(`/api/asset/plant/${pid}.png`);
        if (pImg) {
          ctx.save();
          ctx.globalAlpha = 0.88;
          ctx.drawImage(pImg, mx - 32 * baseScale, my - 32 * baseScale, 64 * baseScale, 54 * baseScale);
          ctx.restore();
        }
      }
    },
  });
  // _drawPamRig đọc this._pamInterpScratch trực tiếp; trước đây do lõi cũ khởi tạo lười trên Board.
  window.PvZ2Apk.Board.prototype._pamInterpScratch = PAM_EVAL._pamInterpScratch;
}
export default installBoardRender;
