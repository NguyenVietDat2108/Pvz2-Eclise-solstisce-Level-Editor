/* APK Board::Draw Stage, Grid & PopAnimRig Renderer (engine/boardAndCore/BoardRender.mjs) */
import {
  getGridMeta,
  getPlantTierProps,
  getZombieMeta,
  zombiePamId,
} from "../core/UpdateCaches.mjs";
import { syncMoldVisualState } from "../levelModules/ChallengeSystem.mjs";
let _installBoardRender_done = false;
export function installBoardRender() {
  if (_installBoardRender_done) return;
  _installBoardRender_done = true;

  const { COLS, ROWS, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, STAGE_DRAW_X, BOARD_TO_PX, STAGE_DRAW_Y } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; STAGE_DRAW_X = vp.STAGE_DRAW_X; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; STAGE_DRAW_Y = vp.STAGE_DRAW_Y; }); }


  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Board, "apk_classes/boardAndCore/BoardRender.js", {
    _h5_resolvePamClipFrameCount(clip) {
      if (!clip) return 0;
      if (Array.isArray(clip.frames)) return clip.frames.length;
      if (typeof clip.frameCount === "number" && clip.frameCount > 0) return clip.frameCount;
      if (typeof clip.start === "number" && typeof clip.end === "number" && clip.end >= clip.start) {
        return clip.end - clip.start + 1;
      }
      return 0;
    },

    _h5_resolvePamClipFrameCalls(pam, clip, fi) {
      if (!clip || fi < 0) return null;
      if (Array.isArray(clip.frames)) return clip.frames[fi] || null;
      if (pam && Array.isArray(pam.frames)) {
        const start = typeof clip.start === "number" ? clip.start : 0;
        return pam.frames[start + fi] || null;
      }
      return null;
    },

    _h5_resolvePamClipWithFallback(pam, clipName) {
      if (!pam) return null;
      const rigApi = window.SolsticeAnimRig;
      let clip = null;
      if (pam.clips) {
        clip = rigApi
          ? rigApi.resolveClip(pam, clipName)
          : (pam.clips[clipName] || pam.clips.idle || pam.clips.animation || pam.clips[Object.keys(pam.clips)[0]]);
      }
      if (this._h5_resolvePamClipFrameCount(clip) > 0) {
        return clip;
      }
      if (Array.isArray(pam.frames) && pam.frames.length > 0) {
        if (!pam._h5DefaultMainClip || pam._h5DefaultMainClip.frameCount !== pam.frames.length) {
          pam._h5DefaultMainClip = {
            start: 0,
            end: pam.frames.length - 1,
            frameCount: pam.frames.length,
            fps: Number(pam.mainSpriteFps || pam.fps || 30),
            frames: pam.frames,
          };
        }
        return pam._h5DefaultMainClip;
      }
      return null;
    },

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

    _h5_isDummyPamImage(im) {
      if (!im || !im.atlas || !(im.aw > 0) || !(im.ah > 0)) return true;
      if (im.aw <= 2 && im.ah <= 2) return true;
      const tag = String(im.id || im.name || "");
      return /(?:^|_)1X1(?:_\d+)?(?:\||$)/i.test(tag);
    },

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
        if (pClipLow.startsWith("die") || pClipLow.startsWith("death")) {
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
      if (this._h5_renderLookupsCat === cat && this._h5_renderLookups) {
        return this._h5_renderLookups;
      }

      const gridMetaById = new Map();
      const portalGridIdByWorld = new Map();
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

      for (let i = 0; i < gridList.length; i++) {
        const g = gridList[i];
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
        if (isPortal && g.portalWorld && !portalGridIdByWorld.has(String(g.portalWorld).toLowerCase())) {
          portalGridIdByWorld.set(String(g.portalWorld).toLowerCase(), g.id);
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
      this._h5_renderLookups = {
        gridMetaById,
        portalGridIdByWorld,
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

      const tideCol = typeof this.tideCol === "number" ? this.tideCol : COLS;
      if (col >= tideCol) {
        const hasPad = (this.plants || []).some((p) => p && p.col === col && p.row === row && p.isPad);
        const aquaticOk = isLilyPad || Boolean(pcat && pcat.canLiveOnWaves);
        if (!hasPad && !aquaticOk) return false;
        if (hasPad && isLilyPad) return false;
      } else if (isTangleKelp) {
        return false;
      }

      if (this.railMask && this.railMask[col] && this.railMask[col][row] && !(pcat && pcat.isInstant)) {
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

    _h5_resolvePortalPam(pt) {
      if (pt && pt.popAnim) {
        const explicitPam = this._getPam("popanim", pt.popAnim);
        if (explicitPam) return explicitPam;
      }
      const lk = this._h5_ensureRenderLookups();
      const rawGridId = pt && pt.gridId ? String(pt.gridId).toLowerCase() : "";
      const meta = (lk && rawGridId && lk.gridMetaById) ? lk.gridMetaById.get(rawGridId) : null;
      if (meta && meta.popAnim) {
        const metaPam = this._getPam("popanim", meta.popAnim);
        if (metaPam) return metaPam;
      }
      const worldKey = String((pt && (pt.portalWorld || pt.portalType)) || "").toLowerCase();
      const gridId = (pt && pt.gridId) || (lk && worldKey ? lk.portalGridIdByWorld.get(worldKey) : null);
      if (gridId) {
        const gpam = this._getPam("grid", gridId);
        if (gpam) return gpam;
      }
      return this._getPam("popanim", "POPANIM_EFFECTS_MODERN_PORTAL");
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

    _h5_resolveImageLocalPivot(im) {
      if (!im) return [0, 0, 0];
      if (Array.isArray(im._localPivot)) return im._localPivot;
      const aw = Number(im.aw) || 0;
      const ah = Number(im.ah) || 0;
      let px = aw * 0.5;
      let py = ah * 0.5;
      let explicit = 0;
      if (Array.isArray(im.m) && im.m.length >= 6 && aw > 0 && ah > 0) {
        const d4 = Number(im.m[4]) || 0;
        const d5 = Number(im.m[5]) || 0;
        if (Math.abs(d4) > 0.01 || Math.abs(d5) > 0.01) {
          const sxImg = (Number(im.w) || aw) / aw;
          const syImg = (Number(im.h) || ah) / ah;
          const d0 = (Number(im.m[0]) || 0) * sxImg;
          const d1 = (Number(im.m[1]) || 0) * sxImg;
          const d2 = (Number(im.m[2]) || 0) * syImg;
          const d3 = (Number(im.m[3]) || 0) * syImg;
          const detD = d0 * d3 - d1 * d2;
          if (Math.abs(detD) > 1e-8) {
            const rx = (-d3 * d4 + d2 * d5) / detD;
            const ry = (d1 * d4 - d0 * d5) / detD;
            if (rx >= -0.5 * aw && rx <= 1.5 * aw && ry >= -0.5 * ah && ry <= 1.5 * ah) {
              px = rx;
              py = ry;
              explicit = 1;
            }
          }
        }
      }
      im._localPivot = [px, py, explicit];
      return im._localPivot;
    },

    _h5_medianNum(arr) {
      const n = arr ? arr.length : 0;
      if (n === 0) return 0.0;
      const s = arr.slice().sort((a, b) => a - b);
      const mid = n >> 1;
      return (n & 1) ? s[mid] : 0.5 * (s[mid - 1] + s[mid]);
    },

    _h5_calibratePamKinematics(pam) {
      if (!pam || pam._h5KinCalibrated) return;
      pam._h5KinCalibrated = true;
      const images = pam.images;
      const frames = pam.frames;
      const clips = pam.clips;
      if (!Array.isArray(images) || !images.length || !Array.isArray(frames) || !clips) return;

      const nImg = images.length;
      const rxSamples = Array.from({ length: nImg }, () => []);
      const rySamples = Array.from({ length: nImg }, () => []);
      const dThetas = Array.from({ length: nImg }, () => []);

      for (const [clipKeyCal, cl] of Object.entries(clips)) {
        if (!cl) continue;
        // Skip death and detached-particle clips where props (e.g. ra_staff) are tossed spinning in mid-air rather than held at their joint grip
        if (/(?:^|[_\s])(?:die\d*|death\d*|particles|chair_crash)(?:$|[_\s])/i.test(String(clipKeyCal || ""))) continue;
        const nF = this._h5_resolvePamClipFrameCount(cl);
        if (nF <= 1) continue;
        for (let fi = 0; fi < nF - 1; fi++) {
          const f0 = this._h5_resolvePamClipFrameCalls(pam, cl, fi);
          const f1 = this._h5_resolvePamClipFrameCalls(pam, cl, fi + 1);
          if (!f0 || !f1 || !f0.length || !f1.length) continue;
          for (let i = 0; i < f0.length; i++) {
            const c0 = f0[i];
            if (!c0) continue;
            const idx = c0[0];
            const im = images[idx];
            if (!im) continue;
            const aw = Number(im.aw) || 0;
            const ah = Number(im.ah) || 0;
            if (aw <= 1 || ah <= 1) continue;
            const sp0 = c0.length > 10 ? c0[10] : -1;
            let c1 = null;
            let cnt = 0;
            for (let j = 0; j < f1.length; j++) {
              const d = f1[j];
              if (d && d[0] === idx && d[8] === c0[8] && (d.length > 10 ? d[10] : -1) === sp0) {
                c1 = d;
                cnt++;
                if (cnt > 1) break;
              }
            }
            if (cnt !== 1 || !c1) continue;
            const m0 = c0[1], m1 = c0[2], m2 = c0[3], m3 = c0[4], m4 = c0[5], m5 = c0[6];
            const n0 = c1[1], n1 = c1[2], n2 = c1[3], n3 = c1[4], n4 = c1[5], n5 = c1[6];
            const det0 = m0 * m3 - m1 * m2;
            const det1 = n0 * n3 - n1 * n2;
            if (det0 * det1 <= 1e-8) continue;
            const s = det0 < 0.0 ? -1.0 : 1.0;
            const r0 = Math.hypot(m0 + m3 * s, m1 - m2 * s);
            const r1 = Math.hypot(n0 + n3 * s, n1 - n2 * s);
            if (r0 <= 1e-6 || r1 <= 1e-6) continue;
            const ct0 = (m0 + m3 * s) / r0;
            const st0 = (m1 - m2 * s) / r0;
            const ct1 = (n0 + n3 * s) / r1;
            const st1 = (n1 - n2 * s) / r1;
            const dt = Math.atan2(ct0 * st1 - st0 * ct1, ct0 * ct1 + st0 * st1);
            dThetas[idx].push(dt);
            if (Math.abs(dt) >= 0.45) {
              const da = m0 - n0;
              const db = m1 - n1;
              const dc = m2 - n2;
              const dd = m3 - n3;
              const ddet = da * dd - db * dc;
              if (Math.abs(ddet) > 1e-4) {
                const tx = n4 - m4;
                const ty = n5 - m5;
                const rx = (dd * tx - dc * ty) / ddet;
                const ry = (-db * tx + da * ty) / ddet;
                if (rx >= -0.35 * aw && rx <= 1.35 * aw && ry >= -0.35 * ah && ry <= 1.35 * ah) {
                  rxSamples[idx].push(rx);
                  rySamples[idx].push(ry);
                }
              }
            }
          }
        }
      }

      for (let idx = 0; idx < nImg; idx++) {
        const im = images[idx];
        if (!im) continue;
        const dts = dThetas[idx];
        let bigSteps = 0;
        let erraticSteps = 0;
        for (let k = 0; k < dts.length; k++) {
          if (Math.abs(dts[k]) > 1.05) bigSteps++;
          if (k > 0 && Math.abs(dts[k] - dts[k - 1]) > 1.05) erraticSteps++;
        }
        im._isErraticFlicker = (
          dts.length >= 5 &&
          (bigSteps / dts.length) >= 0.40 &&
          (erraticSteps / (dts.length - 1)) >= 0.40
        );
        if (rxSamples[idx].length >= 3) {
          im._calibratedPivot = [
            this._h5_medianNum(rxSamples[idx]),
            this._h5_medianNum(rySamples[idx]),
          ];
        } else {
          im._calibratedPivot = null;
        }
      }
    },

    _h5_polarAngle2D(m0, m1, m2, m3) {
      const s = (m0 * m3 - m1 * m2) < 0 ? -1.0 : 1.0;
      return Math.atan2(m1 - m2 * s, m0 + m3 * s);
    },

    _h5_interpPamMatrix2D(m0, m1, m2, m3, m4, m5, a0, n0, n1, n2, n3, n4, n5, a1, frac, im, prevCall, allowModularUnwrap, spinOmegaHint, outArr) {
      const isCrossClipBlend = !allowModularUnwrap;
      const maxDispLimit = isCrossClipBlend ? 650.0 : 165.0;
      // Sexy::PopAnim::CalcObjectPos (0x1545b70): exact 6-float affine matrix + alpha linear blend fallback
      const _linearFallback = () => {
        const inv = 1.0 - frac;
        outArr[0] = m0 * inv + n0 * frac;
        outArr[1] = m1 * inv + n1 * frac;
        outArr[2] = m2 * inv + n2 * frac;
        outArr[3] = m3 * inv + n3 * frac;
        outArr[4] = m4 * inv + n4 * frac;
        outArr[5] = m5 * inv + n5 * frac;
        outArr[6] = a0 * inv + a1 * frac;
        outArr[7] = 0.0;
        return true;
      };
      const det0 = m0 * m3 - m1 * m2;
      const det1 = n0 * n3 - n1 * n2;
      if (det0 * det1 <= 1e-8) {
        if (!isCrossClipBlend) return false;
        const awF = Number(im && im.aw) || 0;
        const ahF = Number(im && im.ah) || 0;
        const calPivF = im && im._calibratedPivot;
        const pxF = calPivF ? calPivF[0] : (awF * 0.5);
        const pyF = calPivF ? calPivF[1] : (ahF * 0.5);
        const hx0F = m0 * pxF + m2 * pyF + m4;
        const hy0F = m1 * pxF + m3 * pyF + m5;
        const hx1F = n0 * pxF + n2 * pyF + n4;
        const hy1F = n1 * pxF + n3 * pyF + n5;
        if (Math.hypot(hx1F - hx0F, hy1F - hy0F) >= maxDispLimit) return _linearFallback();
        const useDst = frac >= 0.5;
        const km0 = useDst ? n0 : m0;
        const km1 = useDst ? n1 : m1;
        const km2 = useDst ? n2 : m2;
        const km3 = useDst ? n3 : m3;
        const hxF = hx0F + (hx1F - hx0F) * frac;
        const hyF = hy0F + (hy1F - hy0F) * frac;
        outArr[0] = km0;
        outArr[1] = km1;
        outArr[2] = km2;
        outArr[3] = km3;
        outArr[4] = hxF - (km0 * pxF + km2 * pyF);
        outArr[5] = hyF - (km1 * pxF + km3 * pyF);
        outArr[6] = a0 + (a1 - a0) * frac;
        outArr[7] = 0.0;
        return true;
      }

      const aw = Number(im && im.aw) || 0;
      const ah = Number(im && im.ah) || 0;
      const calPiv = im && im._calibratedPivot;

      // Discrete random-orientation flicker sprites (e.g. Coconut Cannon fuse spark jumping +130 / +168 / -171 deg
      // every 1/30s, Electric Currant / Peashooter sparks, Inferno / Pyre Vine embers):
      // Never spin or modular-unwrap by 90 deg; hold crisp authored sparkle rays while translating the true
      // multi-frame median center linearly so the spark stays sub-pixel locked to the moving fuse tip!
      if (im && im._isErraticFlicker && aw > 0 && ah > 0) {
        const cxLocal = calPiv ? calPiv[0] : (aw * 0.5);
        const cyLocal = calPiv ? calPiv[1] : (ah * 0.5);
        const cx0 = m0 * cxLocal + m2 * cyLocal + m4;
        const cy0 = m1 * cxLocal + m3 * cyLocal + m5;
        const cx1 = n0 * cxLocal + n2 * cyLocal + n4;
        const cy1 = n1 * cxLocal + n3 * cyLocal + n5;
        if (Math.hypot(cx1 - cx0, cy1 - cy0) >= maxDispLimit) return isCrossClipBlend ? _linearFallback() : false;
        const useTargetPose = !allowModularUnwrap && frac >= 0.5;
        const km0 = useTargetPose ? n0 : m0;
        const km1 = useTargetPose ? n1 : m1;
        const km2 = useTargetPose ? n2 : m2;
        const km3 = useTargetPose ? n3 : m3;
        const cxInterp = cx0 + (cx1 - cx0) * frac;
        const cyInterp = cy0 + (cy1 - cy0) * frac;
        outArr[0] = km0;
        outArr[1] = km1;
        outArr[2] = km2;
        outArr[3] = km3;
        outArr[4] = cxInterp - (km0 * cxLocal + km2 * cyLocal);
        outArr[5] = cyInterp - (km1 * cxLocal + km3 * cyLocal);
        outArr[6] = a0 + (a1 - a0) * frac;
        outArr[7] = 0.0;
        return true;
      }

      const basePiv = this._h5_resolveImageLocalPivot(im);
      let px = calPiv ? calPiv[0] : basePiv[0];
      let py = calPiv ? calPiv[1] : basePiv[1];

      if (!isCrossClipBlend && !calPiv && !basePiv[2] && aw > 0 && ah > 0) {
        const da = m0 - n0;
        const db = m1 - n1;
        const dc = m2 - n2;
        const dd = m3 - n3;
        const ddet = da * dd - db * dc;
        const d2 = ddet * ddet;
        const wPiv = d2 / (d2 + 0.0025);
        if (wPiv > 1e-4 && Math.abs(ddet) > 1e-5) {
          const tx = n4 - m4;
          const ty = n5 - m5;
          const rawRx = (dd * tx - dc * ty) / ddet;
          const rawRy = (-db * tx + da * ty) / ddet;
          if (rawRx >= -0.25 * aw && rawRx <= 1.25 * aw && rawRy >= -0.25 * ah && rawRy <= 1.25 * ah) {
            px += (rawRx - px) * wPiv;
            py += (rawRy - py) * wPiv;
          }
        }
      }

      const s = det0 < 0.0 ? -1.0 : 1.0;
      const mc0 = m2 * s;
      const md0 = m3 * s;
      const nc0 = n2 * s;
      const nd0 = n3 * s;
      const r0 = Math.hypot(m0 + md0, m1 - mc0);
      const r1 = Math.hypot(n0 + nd0, n1 - nc0);
      if (r0 <= 1e-6 || r1 <= 1e-6) return isCrossClipBlend ? _linearFallback() : false;

      const ct0 = (m0 + md0) / r0;
      const st0 = (m1 - mc0) / r0;
      const ct1 = (n0 + nd0) / r1;
      const st1 = (n1 - nc0) / r1;
      let dTheta = Math.atan2(ct0 * st1 - st0 * ct1, ct0 * ct1 + st0 * st1);

      const iw = Number((im && im.w) || aw);
      const ih = Number((im && im.h) || ah);
      const isSquareSym = iw > 0 && Math.abs(iw - ih) <= Math.max(4, iw * 0.08);
      const halfPi = Math.PI * 0.5;
      let didModularUnwrap = false;

      if (allowModularUnwrap && prevCall) {
        const pDet = prevCall[1] * prevCall[4] - prevCall[2] * prevCall[3];
        if (pDet * det0 > 1e-8) {
          const pmc = prevCall[3] * s;
          const pmd = prevCall[4] * s;
          const pr = Math.hypot(prevCall[1] + pmd, prevCall[2] - pmc);
          if (pr > 1e-6) {
            const pct = (prevCall[1] + pmd) / pr;
            const pst = (prevCall[2] - pmc) / pr;
            const prevDTheta = Math.atan2(pct * st0 - pst * ct0, pct * ct0 + pst * st0);
            if (Math.abs(prevDTheta) > 0.16 && Math.abs(dTheta - prevDTheta) > 0.78) {
              let bestDelta = dTheta;
              let bestErr = Math.abs(dTheta - prevDTheta);
              for (let k = -2; k <= 2; k++) {
                if (k === 0) continue;
                if ((k === 1 || k === -1) && !isSquareSym) continue;
                const candDelta = dTheta + k * halfPi;
                const err = Math.abs(candDelta - prevDTheta);
                if (Math.abs(candDelta) < Math.abs(dTheta) - 0.05 && err < 0.22 && err < bestErr) {
                  bestErr = err;
                  bestDelta = candDelta;
                  didModularUnwrap = true;
                }
              }
              dTheta = bestDelta;
            }
          }
        }
      } else if (!allowModularUnwrap && Math.abs(spinOmegaHint) > 0.22) {
        const spinSign = spinOmegaHint >= 0.0 ? 1.0 : -1.0;
        if (dTheta * spinSign < -0.05) {
          dTheta += spinSign * Math.PI * 2.0;
        }
      }

      if (didModularUnwrap && aw > 0 && ah > 0 && !calPiv) {
        px = aw * 0.5;
        py = ah * 0.5;
      }

      const hx0 = m0 * px + m2 * py + m4;
      const hy0 = m1 * px + m3 * py + m5;
      const hx1 = n0 * px + n2 * py + n4;
      const hy1 = n1 * px + n3 * py + n5;
      if (Math.hypot(hx1 - hx0, hy1 - hy0) >= maxDispLimit) {
        return isCrossClipBlend ? _linearFallback() : false;
      }

      const maxAngleStep = (!allowModularUnwrap && Math.abs(spinOmegaHint) > 0.22) ? (Math.PI * 2.0 + 0.05) : 3.02;
      if (Math.abs(dTheta) > maxAngleStep) {
        return isCrossClipBlend ? _linearFallback() : false;
      }

      const pl0_00 = m0 * ct0 - mc0 * st0;
      const pl0_01 = m0 * st0 + mc0 * ct0;
      const pl0_11 = m1 * st0 + md0 * ct0;
      const pl1_00 = n0 * ct1 - nc0 * st1;
      const pl1_01 = n0 * st1 + nc0 * ct1;
      const pl1_11 = n1 * st1 + nd0 * ct1;
      const dpl00 = pl0_00 - pl1_00;
      const dpl01 = pl0_01 - pl1_01;
      const dpl11 = pl0_11 - pl1_11;
      const errLeft = dpl00 * dpl00 + 2.0 * dpl01 * dpl01 + dpl11 * dpl11;

      const pr0_00 = m0 * ct0 + m1 * st0;
      const pr0_01 = mc0 * ct0 + md0 * st0;
      const pr0_11 = -mc0 * st0 + md0 * ct0;
      const pr1_00 = n0 * ct1 + n1 * st1;
      const pr1_01 = nc0 * ct1 + nd0 * st1;
      const pr1_11 = -nc0 * st1 + nd0 * ct1;
      const dpr00 = pr0_00 - pr1_00;
      const dpr01 = pr0_01 - pr1_01;
      const dpr11 = pr0_11 - pr1_11;
      const errRight = dpr00 * dpr00 + 2.0 * dpr01 * dpr01 + dpr11 * dpr11;

      const theta = Math.atan2(st0, ct0) + dTheta * frac;
      const ct = Math.cos(theta);
      const st = Math.sin(theta);

      let im0, im1, im2, im3;
      if (errLeft <= errRight) {
        const p00 = pl0_00 * (1.0 - frac) + pl1_00 * frac;
        const p01 = pl0_01 * (1.0 - frac) + pl1_01 * frac;
        const p11 = pl0_11 * (1.0 - frac) + pl1_11 * frac;
        im0 = p00 * ct + p01 * st;
        im1 = p01 * ct + p11 * st;
        im2 = (-p00 * st + p01 * ct) * s;
        im3 = (-p01 * st + p11 * ct) * s;
      } else {
        const p00 = pr0_00 * (1.0 - frac) + pr1_00 * frac;
        const p01 = pr0_01 * (1.0 - frac) + pr1_01 * frac;
        const p11 = pr0_11 * (1.0 - frac) + pr1_11 * frac;
        im0 = ct * p00 - st * p01;
        im1 = st * p00 + ct * p01;
        im2 = (ct * p01 - st * p11) * s;
        im3 = (st * p01 + ct * p11) * s;
      }

      const hx = hx0 + (hx1 - hx0) * frac;
      const hy = hy0 + (hy1 - hy0) * frac;

      outArr[0] = im0;
      outArr[1] = im1;
      outArr[2] = im2;
      outArr[3] = im3;
      outArr[4] = hx - (im0 * px + im2 * py);
      outArr[5] = hy - (im1 * px + im3 * py);
      outArr[6] = a0 + (a1 - a0) * frac;
      outArr[7] = dTheta;
      return true;
    },

    _h5_matchCallList1To1(pam, srcCalls, dstCalls, preferOrdinal) {
      const nSrc = srcCalls ? srcCalls.length : 0;
      const nDst = dstCalls ? dstCalls.length : 0;
      if (nSrc === 0 || nDst === 0) return null;
      const matched = new Array(nSrc).fill(null);
      const usedDst = new Uint8Array(nDst);

      if (preferOrdinal && nSrc === nDst) {
        let allDirect = true;
        for (let i = 0; i < nSrc; i++) {
          const c = srcCalls[i];
          const d = dstCalls[i];
          if (
            !c || !d ||
            c[0] !== d[0] ||
            c[8] !== d[8] ||
            (c.length > 10 ? c[10] : -1) !== (d.length > 10 ? d[10] : -1) ||
            (c[1] * c[4] - c[2] * c[3]) * (d[1] * d[4] - d[2] * d[3]) <= 1e-8
          ) {
            allDirect = false;
            break;
          }
        }
        if (allDirect) {
          for (let i = 0; i < nSrc; i++) matched[i] = dstCalls[i];
          return matched;
        }
      }

      const srcOrd = new Int32Array(nSrc);
      const srcTotalByKey = new Map();
      for (let i = 0; i < nSrc; i++) {
        const c = srcCalls[i];
        if (!c) continue;
        const sp = c.length > 10 ? c[10] : -1;
        const detSign = (c[1] * c[4] - c[2] * c[3]) < 0 ? -1 : 1;
        const key = `${c[0]}|${c[8]}|${sp}|${detSign}`;
        const curCnt = srcTotalByKey.get(key) || 0;
        srcOrd[i] = curCnt;
        srcTotalByKey.set(key, curCnt + 1);
      }

      const dstBuckets = new Map();
      for (let j = 0; j < nDst; j++) {
        const d = dstCalls[j];
        if (!d) continue;
        const sp = d.length > 10 ? d[10] : -1;
        const detSign = (d[1] * d[4] - d[2] * d[3]) < 0 ? -1 : 1;
        const key = `${d[0]}|${d[8]}|${sp}|${detSign}`;
        let bucket = dstBuckets.get(key);
        if (!bucket) {
          bucket = [];
          dstBuckets.set(key, bucket);
        }
        bucket.push(j);
      }

      for (let i = 0; i < nSrc; i++) {
        const c = srcCalls[i];
        if (!c) continue;
        const sp = c.length > 10 ? c[10] : -1;
        const detSign = (c[1] * c[4] - c[2] * c[3]) < 0 ? -1 : 1;
        const key = `${c[0]}|${c[8]}|${sp}|${detSign}`;
        const bucket = dstBuckets.get(key);
        if (!bucket || !bucket.length) continue;

        const im = pam.images[c[0]];
        const piv = (im && im._calibratedPivot) ? im._calibratedPivot : this._h5_resolveImageLocalPivot(im);
        const cx0 = c[1] * piv[0] + c[3] * piv[1] + c[5];
        const cy0 = c[2] * piv[0] + c[4] * piv[1] + c[6];

        if (preferOrdinal && bucket.length === srcTotalByKey.get(key)) {
          const ordJ = bucket[srcOrd[i]];
          if (ordJ !== undefined && !usedDst[ordJ]) {
            const dOrd = dstCalls[ordJ];
            const cx1 = dOrd[1] * piv[0] + dOrd[3] * piv[1] + dOrd[5];
            const cy1 = dOrd[2] * piv[0] + dOrd[4] * piv[1] + dOrd[6];
            if (Math.hypot(cx1 - cx0, cy1 - cy0) < 165.0) {
              usedDst[ordJ] = 1;
              matched[i] = dOrd;
              continue;
            }
          }
        }

        const ang0 = this._h5_polarAngle2D(c[1], c[2], c[3], c[4]);
        let bestJ = -1;
        let bestCost = Infinity;
        for (let bi = 0; bi < bucket.length; bi++) {
          const j = bucket[bi];
          if (usedDst[j]) continue;
          const d = dstCalls[j];
          const cx1 = d[1] * piv[0] + d[3] * piv[1] + d[5];
          const cy1 = d[2] * piv[0] + d[4] * piv[1] + d[6];
          const distSq = (cx1 - cx0) * (cx1 - cx0) + (cy1 - cy0) * (cy1 - cy0);
          const maxMatchDistSq = preferOrdinal ? 27225.0 : 422500.0;
          if (distSq >= maxMatchDistSq) continue;
          const ang1 = this._h5_polarAngle2D(d[1], d[2], d[3], d[4]);
          const dAng = Math.atan2(Math.sin(ang1 - ang0), Math.cos(ang1 - ang0));
          const cost = distSq + (preferOrdinal ? 180.0 : 900.0) * (dAng * dAng);
          if (cost < bestCost) {
            bestCost = cost;
            bestJ = j;
          }
        }
        if (bestJ >= 0) {
          usedDst[bestJ] = 1;
          matched[i] = dstCalls[bestJ];
        }
      }
      // Sexy::PopAnim::PlayBlend (0x15454e4): match remaining cross-clip layers by ObjectDef::mName
      // (pam.layers[spriteIdx]), then by shared imgIdx across clip-specific wrapper chains / flips.
      if (!preferOrdinal) {
        const pamLayersCross = pam && Array.isArray(pam.layers) ? pam.layers : null;
        if (pamLayersCross && pamLayersCross.length) {
          const dstByLayerName = new Map();
          for (let j = 0; j < nDst; j++) {
            if (usedDst[j]) continue;
            const d = dstCalls[j];
            if (!d) continue;
            const dsp = d.length > 10 ? d[10] : -1;
            const dName = (dsp >= 0 && dsp < pamLayersCross.length) ? String(pamLayersCross[dsp] || "") : "";
            if (!dName) continue;
            let b = dstByLayerName.get(dName);
            if (!b) {
              b = [];
              dstByLayerName.set(dName, b);
            }
            b.push(j);
          }
          for (let i = 0; i < nSrc; i++) {
            if (matched[i]) continue;
            const c = srcCalls[i];
            if (!c) continue;
            const sp = c.length > 10 ? c[10] : -1;
            const sName = (sp >= 0 && sp < pamLayersCross.length) ? String(pamLayersCross[sp] || "") : "";
            if (!sName) continue;
            const bucket = dstByLayerName.get(sName);
            if (!bucket || !bucket.length) continue;
            const im = pam.images[c[0]];
            const piv = (im && im._calibratedPivot) ? im._calibratedPivot : this._h5_resolveImageLocalPivot(im);
            const cx0 = c[1] * piv[0] + c[3] * piv[1] + c[5];
            const cy0 = c[2] * piv[0] + c[4] * piv[1] + c[6];
            let bestJ = -1;
            let bestDistSq = 422500.0;
            for (let bi = 0; bi < bucket.length; bi++) {
              const j = bucket[bi];
              if (usedDst[j]) continue;
              const d = dstCalls[j];
              const dim = pam.images[d[0]];
              const dpiv = (dim && dim._calibratedPivot) ? dim._calibratedPivot : this._h5_resolveImageLocalPivot(dim);
              const cx1 = d[1] * dpiv[0] + d[3] * dpiv[1] + d[5];
              const cy1 = d[2] * dpiv[0] + d[4] * dpiv[1] + d[6];
              const d2 = (cx1 - cx0) * (cx1 - cx0) + (cy1 - cy0) * (cy1 - cy0);
              if (d2 < bestDistSq) {
                bestDistSq = d2;
                bestJ = j;
              }
            }
            if (bestJ >= 0) {
              usedDst[bestJ] = 1;
              matched[i] = dstCalls[bestJ];
            }
          }
        }
        // Tier 3: same imgIdx across clip-specific chain/sprite wrappers or mirrored detSign flips
        const dstByImg = new Map();
        for (let j = 0; j < nDst; j++) {
          if (usedDst[j]) continue;
          const d = dstCalls[j];
          if (!d) continue;
          let b = dstByImg.get(d[0]);
          if (!b) {
            b = [];
            dstByImg.set(d[0], b);
          }
          b.push(j);
        }
        for (let i = 0; i < nSrc; i++) {
          if (matched[i]) continue;
          const c = srcCalls[i];
          if (!c) continue;
          const bucket = dstByImg.get(c[0]);
          if (!bucket || !bucket.length) continue;
          const im = pam.images[c[0]];
          const piv = (im && im._calibratedPivot) ? im._calibratedPivot : this._h5_resolveImageLocalPivot(im);
          const cx0 = c[1] * piv[0] + c[3] * piv[1] + c[5];
          const cy0 = c[2] * piv[0] + c[4] * piv[1] + c[6];
          let bestJ = -1;
          let bestDistSq = Infinity;
          for (let bi = 0; bi < bucket.length; bi++) {
            const j = bucket[bi];
            if (usedDst[j]) continue;
            const d = dstCalls[j];
            const sameChain = c[8] === d[8];
            const capSq = sameChain ? 202500.0 : 12100.0;
            const cx1 = d[1] * piv[0] + d[3] * piv[1] + d[5];
            const cy1 = d[2] * piv[0] + d[4] * piv[1] + d[6];
            const d2 = (cx1 - cx0) * (cx1 - cx0) + (cy1 - cy0) * (cy1 - cy0);
            if (d2 < capSq && d2 < bestDistSq) {
              bestDistSq = d2;
              bestJ = j;
            }
          }
          if (bestJ >= 0) {
            usedDst[bestJ] = 1;
            matched[i] = dstCalls[bestJ];
          }
        }
      }
      // Bug #1 Torchlight (POPANIM_ZOMBIE_ZOMBIE_EGYPT_VET_EGYPTOLOGIST): torch_fire_frame_01..04 / torch_fire_fire_frame_01
      // cycle across 5 distinct chain/image IDs every 2 frames; match unmatched torch_fire* calls by spatial proximity
      // so flame transforms track the swaying torch smoothly at 60fps without 15Hz stutter.
      const pamLayers = pam && Array.isArray(pam.layers) ? pam.layers : null;
      if (preferOrdinal && pamLayers && pamLayers.length) {
        const isTorchFireLayer = (spIdx) => {
          if (spIdx < 0 || spIdx >= pamLayers.length) return false;
          const ln = String(pamLayers[spIdx] || "").toLowerCase();
          return ln.indexOf("torch_fire") === 0;
        };
        for (let i = 0; i < nSrc; i++) {
          if (matched[i]) continue;
          const c = srcCalls[i];
          if (!c) continue;
          const sp = c.length > 10 ? c[10] : -1;
          if (!isTorchFireLayer(sp)) continue;
          const imS = pam.images[c[0]];
          if (imS && (imS.w || 0) <= 2 && (imS.h || 0) <= 2) continue;
          let bestJ = -1;
          let bestD2 = 2500.0;
          for (let j = 0; j < nDst; j++) {
            if (usedDst[j]) continue;
            const d = dstCalls[j];
            if (!d) continue;
            const dsp = d.length > 10 ? d[10] : -1;
            if (!isTorchFireLayer(dsp)) continue;
            const imD = pam.images[d[0]];
            if (imD && (imD.w || 0) <= 2 && (imD.h || 0) <= 2) continue;
            const d2 = (d[5] - c[5]) * (d[5] - c[5]) + (d[6] - c[6]) * (d[6] - c[6]);
            if (d2 < bestD2) {
              bestD2 = d2;
              bestJ = j;
            }
          }
          if (bestJ >= 0) {
            usedDst[bestJ] = 1;
            matched[i] = dstCalls[bestJ];
          }
        }
      }
      return matched;
    },

    _h5_evalPamClipPoses60(pam, clipName, elapsedSec, tagFilterFn, _blendEntity, modeOverride = null) {
      if (pam && !pam._h5KinCalibrated) this._h5_calibratePamKinematics(pam);
      if (pam && !pam._clipSeamCalibrated && window.SolsticeAnimRig && typeof window.SolsticeAnimRig._ensureClipTimelineMeta === "function") {
        window.SolsticeAnimRig._ensureClipTimelineMeta(pam);
      }
      const clip = this._h5_resolvePamClipWithFallback(pam, clipName);
      const nFrames = this._h5_resolvePamClipFrameCount(clip);
      if (!clip || nFrames <= 0) return null;

      const fps = clip.fps || pam.fps || 30;
      const safeElapsedSec = (typeof elapsedSec === "number" && Number.isFinite(elapsedSec)) ? elapsedSec : 0;
      const exactF = Math.max(0, safeElapsedSec) * fps;
      const rawIdx = Math.floor(exactF);
      const lowClipName = String(clipName || "").toLowerCase();
      const forceOneShot = modeOverride
        ? Boolean(modeOverride.forceOneShot)
        : Boolean(_blendEntity && (_blendEntity._isOneShotSplat || _blendEntity._rigPlayOneShot));
      // A dying zombie entry is a { ...z } copy of the live zombie and inherits its _rigPlayLoop / _forceLoopClip (walk/idle loops).
      // The die clip must never loop: wrapping past its last frame shows frame 0 (headless standing pose) during the alpha fade-out.
      const isDyingEntityState = Boolean(_blendEntity && _blendEntity._isDyingZombie && !_blendEntity.sporeShrinkDeath);
      const forceLoop = modeOverride
        ? Boolean(modeOverride.forceLoop)
        : Boolean(_blendEntity && !isDyingEntityState && (_blendEntity._forceLoopClip || _blendEntity._rigPlayLoop));
      const isPermanentPfIdleEntity = Boolean(
        _blendEntity &&
        !((_blendEntity.pfTimer || 0) > 0) &&
        (
          (_blendEntity.pfTorchBoosted && (lowClipName === "plantfood" || lowClipName === "plantfood_t2")) ||
          (_blendEntity.pfHypnoGarg && lowClipName === "plantfood") ||
          ((_blendEntity.pfArmor || (_blendEntity.pfArmorHp || 0) > 0) && lowClipName === "plantfood3")
        )
      );
      let isActiveLoopingPfEntity = false;
      if (_blendEntity && (_blendEntity.pfTimer || 0) > 0 && !forceOneShot) {
        if (Array.isArray(_blendEntity._pfClipSeq) && _blendEntity._pfClipSeq.length > 0) {
          let remPf = Math.max(0, Number(_blendEntity.pfElapsed || 0));
          for (let si = 0; si < _blendEntity._pfClipSeq.length; si++) {
            const seg = _blendEntity._pfClipSeq[si];
            const d = Math.max(0.02, Number(seg.dur || 0.5));
            if (remPf < d || si === _blendEntity._pfClipSeq.length - 1) {
              isActiveLoopingPfEntity = Boolean(seg.loop);
              break;
            }
            remPf -= d;
          }
        } else if (
          !_blendEntity._repeaterGiantPhase &&
          !/^(?:plantfood_on(?:_t2)?|plantfood_off|plantfood_start|plantfood_end|plantfood_pop|plantfood_burp(?:_end)?|plantfood_stage\d+|pf_burrow|plant_active_burrow|recover)$/.test(lowClipName) &&
          /^(?:plantfood\d*|plantfood_t2|plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|attack_plantfood)$/.test(lowClipName)
        ) {
          isActiveLoopingPfEntity = true;
        }
      }
      const isReloadLoopRecover = Boolean(
        _blendEntity &&
        (_blendEntity.reloadTimer || 0) > 0 &&
        !((_blendEntity.pfTimer || 0) > 0) &&
        !((_blendEntity._potatomineRecoverTimer || 0) > 0) &&
        !((_blendEntity._erRecoverTimer || 0) > 0) &&
        !_blendEntity._erArmState &&
        typeof _blendEntity._sbState !== "number" &&
        lowClipName === "recover"
      );
      const isCyclicRole = lowClipName !== "idle_stage4" && (
        isPermanentPfIdleEntity ||
        isActiveLoopingPfEntity ||
        isReloadLoopRecover ||
        lowClipName === "idle" || lowClipName === "idle2" || lowClipName === "idle3" ||
        lowClipName === "idle4" || lowClipName === "idle5" ||
        lowClipName === "idle_above" || lowClipName === "idle_above2" ||
        lowClipName === "special_idle" || lowClipName === "ready_idle" ||
        lowClipName === "plant_idle" || lowClipName === "burrow_idle" || lowClipName === "projector_idle" ||
        lowClipName === "reload_idle" || lowClipName === "reload_loop" ||
        lowClipName === "plant_active_loop" || lowClipName === "active_loop" ||
        lowClipName === "burrow_loop" || lowClipName === "head_fire_pf_loop" || lowClipName === "plantfood_shield_loop" ||
        lowClipName === "walk" || lowClipName === "walk2" || lowClipName === "eat" || lowClipName === "water" ||
        lowClipName === "stun_fx" || lowClipName === "banana_lock_recticle" ||
        /^(?:idle_down\d*|down_idle(?:_plantfood\d*)?|idle_plantfood\d*)$/.test(lowClipName) ||
        /^idle_nocharge\d*$/.test(lowClipName) ||
        /^attack_idle_leaves\d*$/.test(lowClipName) ||
        /^idle\d*(?:_stage\d+(?:_\d*)?|_leaves\d+)?$/.test(lowClipName) ||
        /^idle\d+_\d+$/.test(lowClipName) ||
        /^idle\d+_dmg\d+_\d+$/.test(lowClipName) ||
        /^(?:damage\d*|idle2?_damage\d*)$/.test(lowClipName) ||
        /^(?:lvl|stage)\d+_idle\d*$/.test(lowClipName) ||
        /^(?:attack_loop(?:_damage\d*)?|attack\d+loop|loop)$/.test(lowClipName) ||
        /^(?:plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|plantfood_shieldidle(?:_damage\d+)?)$/.test(lowClipName) ||
        /^(?:idle_left|idle_right|walk_left|walk_right|idle_left_charmed|idle_right_charmed|walk_left_charmed|walk_right_charmed|idle_charmed\d*|idle_charmed_offscreen|idle_\d*|idle_\d+_charmed|idle_head\d*|head_idle_charmed|tail_idle|tail_idle_charmed|fly|fly_charmed|charm_fly_up|grab_idle)$/.test(lowClipName) ||
        // ZombieAnimRig::vfunc_58, ZombieAnimRig::vfunc_59, ZombieAnimRig::vfunc_61: cyclic locomotion, eating, and idle clips carry stopFrame in PopCap PAMs
        // ZombieAnimRig_TombRaiser::vfunc_67 (0xb24c90): "power" is one-shot on Tomb Raiser and loops only on Boombox
        /^(?:idle_newspaper|walk_newspaper|eat_newspaper|idle_norm|walk_norm|eat_norm|walk_board|fly_loop|up_idle|tree_idle|tree_walk|tree_eat|walk with chickens|idle_no_shovel|walk_no_shovel|eat_shovel|chair_idle|chair_walk|laptop_idle|laptop_walk|laptop_eat|surf_idle|bull idle|bull walk|bull run|bull eat|zombie idle|zombie walk|zombie eat|roll|hover_idle|swim_idle|swim|hang_idle|hang_eat|idle_fly|walk_fly|eat_fly|push|carry|spin|spin_walk|play|stun_idle|stun_loop|shield_idle|dance_idle|dance loop|laser_idle|jam_idle|jam_walk|jam_spin|idle_jam|walk_jam|walk_backwards|walk_forward|walk_up|walk_down|eat_loop|eat2|walk2|idle2|fly_back|fly back|idle_powered|active_idle|freeze_idle|inactive_unused|inactive_used|undamaged)$/.test(lowClipName) ||
        (lowClipName === "power" && Boolean(_blendEntity && _blendEntity.isBoombox)) ||
        /^stilt_zombie_(?:idle|walk|eat)_stage[12]$/.test(lowClipName) ||
        /^idle_(?:punk|metal|newwave|hiphop|8bit|\d+)$/.test(lowClipName) ||
        /^lvl[123]_tiger_attack$/.test(lowClipName) ||
        lowClipName === "almanac_idle" ||
        lowClipName === "seed_idle" ||
        (lowClipName === "run" && !(_blendEntity && (_blendEntity._isOneShotSplat || _blendEntity._rigPlayOneShot))) ||
        (lowClipName === "attack1" && String((pam && pam.popAnim) || "").toUpperCase() === "POPANIM_PLANT_GRAVEBUSTER")
      );
      const isEntityOneShotState = Boolean(
        _blendEntity && (
          (_blendEntity._powerLilyState && lowClipName === "animation") ||
          (_blendEntity.isFootballMech && lowClipName === "eat") ||
          (_blendEntity.isZCorpImp && lowClipName === "eat") ||
          (_blendEntity._mineSwellState && lowClipName === "attack") ||
          (_blendEntity._hotPotatoMelting && lowClipName === "attack") ||
          (_blendEntity._guacRushState && lowClipName === "special2") ||
          (_blendEntity._repeaterGiantPhase && lowClipName === "plantfood2") ||
          (!isActiveLoopingPfEntity && (_blendEntity.pfTimer || 0) > 0 && /^(?:plantfood_stage\d+|plantfood[1234]|pf_burrow|plant_active_burrow)$/.test(lowClipName))
        )
      );
      const isDeathClipVariant = /(?:^|[_\s])(?:die\d*|death\d*|chair_crash|imp\s*fall)(?:$|[_\s])/.test(lowClipName);
      const isOneShotRole = (
        forceOneShot ||
        isEntityOneShotState ||
        isDyingEntityState ||
        isDeathClipVariant ||
        lowClipName === "die" || lowClipName === "death" || lowClipName === "charred" ||
        lowClipName === "electrocuted" || lowClipName === "spawn" || lowClipName === "rise" ||
        lowClipName === "emerge" || lowClipName === "grow" || lowClipName === "plant" || lowClipName === "intro" ||
        lowClipName === "outro" || lowClipName === "transition" || lowClipName === "transition2" ||
        (!isReloadLoopRecover && lowClipName === "recover") || lowClipName === "recover2" || lowClipName === "recovery" ||
        lowClipName === "down" || lowClipName === "up" || lowClipName === "turn" || lowClipName === "size_up" ||
        lowClipName === "bite" || lowClipName === "bite_end" || lowClipName === "special_end" ||
        lowClipName === "attack_submerge" || lowClipName === "attack_emerge" ||
        lowClipName === "burrow_start" || lowClipName === "burrow_return_chewing" ||
        lowClipName === "head_fire_pf_start" || lowClipName === "head_fire_pf_end" ||
        lowClipName === "plantfood_shield_start" || lowClipName === "plantfood_shield_end" ||
        lowClipName === "special2" || lowClipName === "attack_pop" || lowClipName === "drop" ||
        lowClipName === "plantfood_on" || lowClipName === "plantfood_off" ||
        lowClipName === "plantfood_on_t2" ||
        lowClipName === "plantfoodon" || lowClipName === "plantfoodoff" ||
        lowClipName === "plantfood_start" || lowClipName === "plantfood_end" ||
        lowClipName === "plantfood_pop" || lowClipName === "plantfood_burp" || lowClipName === "plantfood_burp_end" ||
        /^end_plantfood\d*$/.test(lowClipName) ||
        /^growth_stage\d+$/.test(lowClipName) ||
        /^grow\d+$/.test(lowClipName) ||
        lowClipName === "plant_active_start" || lowClipName === "plant_active_burrow" || lowClipName === "active_start" ||
        /^attack_start(?:_damage\d*)?$/.test(lowClipName) ||
        /^attack_end(?:_damage\d*)?$/.test(lowClipName) ||
        /^attack\d+end$/.test(lowClipName) ||
        /^attack_(?:flip_)?leaves\d+$/.test(lowClipName) ||
        lowClipName === "warning" ||
        lowClipName === "idle_stage4" ||
        lowClipName === "close" || lowClipName === "end" || lowClipName === "attack_end" ||
        lowClipName === "explosion" || lowClipName === "splat" || /^hit\d*$/.test(lowClipName) ||
        lowClipName === "reload" || lowClipName === "reload2" || lowClipName === "reload3" || lowClipName === "reload_end"
      );
      const isProjHold = Boolean(_blendEntity && _blendEntity._isProjectileClip && clip._projHoldEnd);
      const shouldHold = !forceLoop && (
        forceOneShot ||
        isProjHold ||
        (!isCyclicRole && (isOneShotRole || clip.loop === false || clip.stopFrame === true))
      );
      const stopIdx = (typeof clip.stopFrame === "number" && typeof clip.start === "number")
        ? clamp(clip.stopFrame - clip.start, 0, nFrames - 1)
        : (nFrames - 1);
      // Sexy::PopAnim (0x1545b70): skip duplicated wrap frame on closed Flash loops (_loopClosesOnF0). A one-shot clip
      // holds its stop frame: Sexy::PopAnim::Update ends it there, and the PAM label after clip.end is not the clip the
      // rig plays next (west_bull "bull run lead in" -> "bull die", "bull jump back" -> "imp fly"), so interpolating
      // into clip.end + 1 drew a stray pose of another clip (user-reported 2026-12-18)
      const loopSpan = (!shouldHold && clip._loopClosesOnF0 && nFrames >= 4) ? (nFrames - 1) : nFrames;
      const fi = shouldHold ? (rawIdx > stopIdx ? stopIdx : rawIdx) : (rawIdx % loopSpan);
      const calls = this._h5_resolvePamClipFrameCalls(pam, clip, fi);
      if (!calls || !calls.length) return null;

      const frac = shouldHold && rawIdx >= stopIdx ? 0.0 : (exactF - rawIdx);
      const nextStepIdx = fi + 1;
      const nextIdx = nextStepIdx < nFrames ? nextStepIdx : (!shouldHold && nFrames > 1 ? 0 : -1);
      const prevIdx = fi > 0 ? (fi - 1) : (!shouldHold && loopSpan > 1 ? (loopSpan - 1) : -1);
      const nextCalls = (nextIdx >= 0 && nextIdx !== fi) ? this._h5_resolvePamClipFrameCalls(pam, clip, nextIdx) : null;
      const prevCalls = (prevIdx >= 0 && prevIdx !== fi) ? this._h5_resolvePamClipFrameCalls(pam, clip, prevIdx) : null;

      const matchedNext = nextCalls ? this._h5_matchCallList1To1(pam, calls, nextCalls, true) : null;
      const matchedPrev = prevCalls ? this._h5_matchCallList1To1(pam, calls, prevCalls, true) : null;

      if (!this._pamInterpScratch) this._pamInterpScratch = new Float64Array(8);
      const scratch = this._pamInterpScratch;
      const poses = [];

      for (let i = 0; i < calls.length; i++) {
        const c = calls[i];
        const chainIdx = c[8];
        const spriteIdx = c.length > 10 ? c[10] : -1;
        if (typeof tagFilterFn === "function" && !tagFilterFn(chainIdx, spriteIdx, c[0], c)) {
          continue;
        }
        if (_blendEntity && _blendEntity._kelpAttackState) {
          const ksPhase = _blendEntity._kelpAttackState.phase;
          if (
            (ksPhase === "submerge" && lowClipName === "attack_submerge" && c[0] >= 86 && c[0] <= 93) ||
            (ksPhase === "emerge" && lowClipName === "attack_emerge" && c[0] >= 86 && c[0] <= 107) ||
            (ksPhase === "grab" && _blendEntity._kelpAttackState.drowned && lowClipName === "attack" && c[0] >= 94 && c[0] <= 107)
          ) {
            continue;
          }
        }
        const nc = matchedNext ? matchedNext[i] : null;
        let aBase = c[7];
        if (aBase <= 0.001 && (!nc || nc[7] <= 0.001)) {
          continue;
        }
        const im = pam.images[c[0]];
        if (this._h5_isDummyPamImage(im)) continue;

        let m0 = c[1], m1 = c[2], m2 = c[3], m3 = c[4], m4 = c[5], m5 = c[6];
        let stepOmega = 0.0;
        const pc = matchedPrev ? matchedPrev[i] : null;
        if (nc) {
          if (this._h5_interpPamMatrix2D(m0, m1, m2, m3, m4, m5, aBase, nc[1], nc[2], nc[3], nc[4], nc[5], nc[6], nc[7], frac, im, pc, true, 0.0, scratch)) {
            stepOmega = scratch[7];
            if (frac > 1e-4) {
              m0 = scratch[0];
              m1 = scratch[1];
              m2 = scratch[2];
              m3 = scratch[3];
              m4 = scratch[4];
              m5 = scratch[5];
              aBase = scratch[6];
            }
          }
        } else if (pc) {
          if (this._h5_interpPamMatrix2D(pc[1], pc[2], pc[3], pc[4], pc[5], pc[6], pc[7], m0, m1, m2, m3, m4, m5, aBase, 1.0, im, null, true, 0.0, scratch)) {
            stepOmega = scratch[7];
          }
        }
        poses.push([
          c[0], m0, m1, m2, m3, m4, m5, aBase, chainIdx, c[9], spriteIdx,
          c.length > 11 ? c[11] : null,
          stepOmega,
        ]);
      }
      return poses;
    },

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
      const rigApi = window.SolsticeAnimRig;
      const actualKey = (rigApi && rigApi._findActualClipKey ? rigApi._findActualClipKey(pam, clipName) : null) || clipName;
      const cMeta = pam.clips[actualKey];
      if (!cMeta || !Array.isArray(cMeta.events) || !cMeta.events.length) return;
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

      const prevF = st.frame;
      if (curFrame <= prevF) return;
      const panCol = Number.isFinite(posX) ? ((posX - LAWN_X) / CELL_W) : 4.0;
      for (let i = 0; i < cMeta.events.length; i++) {
        const ev = cMeta.events[i];
        if (!Array.isArray(ev) || String(ev[2] || "").toLowerCase() !== "playsample" || !ev[3]) continue;
        const evF = Number(ev[0] || 0);
        if (evF > prevF && evF <= curFrame + 0.05) {
          this._playSfx(String(ev[3]), panCol);
        }
      }
      st.frame = curFrame;
    },

    _drawPamRig(ctx, pam, clipName, elapsedSec, posX, posY, scaleMul, alphaMul, tagFilterFn, scaleXMul = 1.0, customAnchor = null, rotRad = 0, overrideTint = null, _blendEntity = null) {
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
      const rigApi = window.SolsticeAnimRig;
      const targetPoses = this._h5_evalPamClipPoses60(pam, clipName, elapsedSec, tagFilterFn, _blendEntity);
      if (!targetPoses || !targetPoses.length) return false;

      const canTrackRigBlend = Boolean(
        ctx === this.ctx &&
        rigApi &&
        typeof rigApi._resolveBlendState === "function" &&
        _blendEntity &&
        typeof _blendEntity === "object"
      );
      // Sexy::PopAnim::UpdateF (0x7491d0): advance blend using monotonic battle sim clock (this.time)
      // during battle (always stepped in BoardUpdate::step and paused cleanly on pause), falling back to this.animTime in setup/chooser.
      const blendClockNow = (this.mode === "battle" && typeof this.time === "number" && Number.isFinite(this.time) && this.time > 0)
        ? this.time
        : (Number.isFinite(this.animTime) ? this.animTime : 0);
      const blendState = canTrackRigBlend
        ? rigApi._resolveBlendState(_blendEntity, pam, clipName, elapsedSec, blendClockNow)
        : null;
      let matchedFrom = null;
      let blendW = 1.0;
      if (blendState && blendState.weight < 0.999) {
        // Sexy::PopAnim::PlayBlend (0x15454e4): use the exact frozen last-rendered pose snapshot
        // directly (falls back to evaluating fromClip only if no prior frame was rendered).
        const fromPoses = (Array.isArray(blendState.blendSrcPoses) && blendState.blendSrcPoses.length > 0)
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
        if (fromPoses && fromPoses.length > 0) {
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
      const sy = PAM_SCALE * (scaleMul || 1.0);
      const sx = sy * (scaleXMul || 1.0);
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
      if (committedPoses && committedPoses.length > 0) {
        rigApi._commitRenderedPoses(_blendEntity, pam, committedPoses, blendClockNow);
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

    _getPamPlantVisualBounds(pam, cacheKey, filterFn, clipName = "idle") {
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
          if (hasMainStageCluster && (rawMidY > 650 || rawMidY < -650 || Math.abs(c[5]) > 1400)) {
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
          const relative = String(a.changeType || tc.ChangeType || "absolute").toLowerCase() === "relative";
          n = clamp(relative ? n + amt : amt, 0, COLS);
          if (n > high) high = n;
        }
      }
      return high;
    },

    _h5_drawTideWater(ctx) {
      const targetN = COLS - clamp(Number(this.tideCol), 0, COLS);
      const now = Number(this.animTime) || 0;
      // The starting tide is already in place for the seed chooser preview; only TidalChange waves move the sea, gliding
      // ~3 columns per second behind the big wave
      const dtTide = clamp(now - (this._tideVisT ?? now), 0, 0.1);
      if (this.mode !== "battle" || this.battlePhase !== "playing" || typeof this._tideVisN !== "number" ||
        !Number.isFinite(this._tideVisN)) {
        this._tideVisN = targetN;
        this._tideTransition = null;
      } else if (this._tideTransition && this._tideTransition.dur > 0) {
        // TidalChangeWaveAction (0x7c0388 -> sub_80cbb8 @ 0x80cbb8): 4.0f ease-in-out transition
        this._tideTransition.elapsed = (this._tideTransition.elapsed || 0) + dtTide;
        const uT = clamp(this._tideTransition.elapsed / this._tideTransition.dur, 0, 1);
        const easeT = uT * uT * (3 - 2 * uT);
        this._tideVisN = this._tideTransition.startN + (this._tideTransition.endN - this._tideTransition.startN) * easeT;
        if (uT >= 1) {
          this._tideVisN = targetN;
          this._tideTransition = null;
        }
      } else {
        const step = 2.25 * dtTide;
        this._tideVisN = this._tideVisN < targetN
          ? Math.min(targetN, this._tideVisN + step)
          : Math.max(targetN, this._tideVisN - step);
      }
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
      // Device calibration (two BEACH seed-chooser captures): the underlayer's 300-unit feathered edge must finish ~+20 BU
      // past the first wet column, right where the foam ends, which puts its pivot 80 BU left of the (250,276) static
      drawLayer("POPANIM_BACKGROUNDS_WATER_UNDERLAYER", "water", 170 + 576 - 64 * seaN, 276);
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
      const zc = this.zombieMap ? this.zombieMap.get(String(z.id || "").toLowerCase()) : null;
      const od = (z.obb && z.obb.props && z.obb.props.objdata) || (zc && zc.obb && zc.obb.props && zc.obb.props.objdata) || {};
      if (od.IgnoreWaterLine === true) return null;
      const pctRaw = Number(od.MaxTideLoweredPercent);
      const pct = Number.isFinite(pctRaw) && pctRaw > 0 ? pctRaw : 0.4;
      const hBU = Number(od.HitRect && od.HitRect.mHeight) || 95;
      const shrinkMul = z.shrunk ? (Number(z.shrunkenScale) || 0.5) : 1.0;
      const scale = (Number(z.artScale) > 0 ? Number(z.artScale) : 1.0) * shrinkMul;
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

    /* ===================== MASTER 60 FPS RENDER ===================== */
    render() {
      if (typeof this._h2_restoreCrushCappedPlants === "function") {
        this._h2_restoreCrushCappedPlants();
      }
      const ctx = this.ctx;
      const W = this.canvas.width;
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
      this._renderOffsetX = -camX + shakeX;

      ctx.save();
      ctx.translate(-camX + shakeX, shakeY);

      // 1. Panoramic stage background composite scaled by SexyAppBase::Scale stageZoom (2377x924 @ x=-190, y=-140)
      const fallbackStageId = lk ? lk.defaultStageId : "";
      const activeStageId = this.stageId || fallbackStageId;
      let bgImg = activeStageId ? this._getImg(`/api/asset/stage/${activeStageId}.jpg?native=1`) : null;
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

      // 1a. EightiesStage Jam top environmental border (1536p stage panorama origin [STAGE_DRAW_X + 2.0, -142.5])
      if (this.mode === "battle" && (this.activeJam || (this._jamEnvPrevJam && ((this.time || 0) - (this._jamEnvStartTime || 0)) < 1.0))) {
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

      // 1b. PirateStageProperties wooden planks across active plankRows (370x156 @ 768p * stageZoom = 445x188)
      if (this._h5_hasStageClass("PirateStageProperties") && this.plankRows && this.plankRows.length) {
        const plank1 = this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK.png");
        const plank2 = this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK_02.png") || plank1;
        for (const prRow of (this.plankRows || [])) {
          if (prRow >= 0 && prRow < ROWS) {
            const pImg = prRow % 2 === 1 ? plank2 : plank1;
            if (pImg) {
              ctx.drawImage(pImg, STAGE_DRAW_X + 917.0 * stageZoom, LAWN_Y + prRow * CELL_H - 6.6 * stageZoom, 370.0 * stageZoom, 156.0 * stageZoom);
            }
          }
        }
      }

      // 2. TideModule sea + BeachStage foreground, then the surging tidal-change wave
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
          if (this.activeTideWave.mode === "wave_crash") {
            const crashX = waterLeftScreenX + (300.0 / 64.0) * CELL_W;
            this._drawPamRig(ctx, waveBigPam, "wave_crash", this.activeTideWave.elapsed, crashX, waveCenterY, wbScaleMul, 0.96, waveFilter, wbAnisoX, [195.0, 195.0], 0, null, { _isOneShotSplat: true });
          } else {
            const progW = clamp(this.activeTideWave.elapsed / Math.max(0.2, this.activeTideWave.dur), 0, 1);
            const startX = LAWN_X + (COLS + 2.5) * CELL_W;
            const endX = waterLeftScreenX + (180.0 / 64.0) * CELL_W;
            const curWaveX = startX + (endX - startX) * Math.min(1, progW / 0.62);
            const wClip = progW >= 0.62 ? "wave_crash" : "wave";
            const wTime = progW >= 0.62 ? (this.activeTideWave.elapsed - 0.62 * this.activeTideWave.dur) : this.activeTideWave.elapsed;
            this._drawPamRig(ctx, waveBigPam, wClip, wTime, curWaveX, waveCenterY, wbScaleMul, 0.96, waveFilter, wbAnisoX, [195.0, 195.0], 0, null, progW >= 0.62 ? { _isOneShotSplat: true } : { _forceLoopClip: true });
          }
        }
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
        if (Array.isArray(this.setupPreviewZones) && this.setupPreviewZones.length) {
          ctx.save();
          ctx.setLineDash([6, 4]);
          ctx.lineWidth = 1.6;
          ctx.font = "bold 11px Consolas, monospace";
          ctx.textBaseline = "middle";
          for (let zi = 0; zi < this.setupPreviewZones.length; zi++) {
            const zn = this.setupPreviewZones[zi];
            if (!zn) continue;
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
        const stgLowMold = String(this.stageId || "").toLowerCase();
        const wantAltMold = /(dark|night|egypt|west|cowboy|dino)/.test(stgLowMold);
        const moldAltPam = wantAltMold ? this._getPam("popanim", "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD_ALT") : null;
        const moldBasePam = this._getPam("popanim", "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD");
        const moldPam = (moldAltPam && this._isPamAtlasReady(moldAltPam)) ? moldAltPam : moldBasePam;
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
        for (let r = 0; r < ROWS; r++) {
          for (let c = 0; c < COLS; c++) {
            if (this.mold[r] && this.mold[r][c]) {
              const mx = LAWN_X + (c + 0.5) * CELL_W;
              const my = LAWN_Y + (r + 0.5) * CELL_H;
              const tMold = moldOneShot ? moldElapsed : (nowMoldT + (r * 0.25 + c * 0.15));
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
        const fAlpha = this.flowerTrampled && this.flowerFadeTimer > 0 ? clamp(this.flowerFadeTimer / 5.0, 0, 1) : 1.0;
        const fFilter = rigApi && flowerPam ? rigApi.buildEffectRigLayerFilter(null, flowerPam) : null;
        ctx.save();
        ctx.globalAlpha = fAlpha;
        for (let r = 0; r < ROWS; r++) {
          const fy = LAWN_Y + (r + 0.58) * CELL_H;
          const rowTime = isOneShotFlower ? fTime : (fTime + r * 0.2);
          if (!this._drawPamRig(ctx, flowerPam, fClip, rowTime, fx, fy, 0.78, fAlpha, fFilter, 1.0, null, 0, null, isOneShotFlower ? { _isOneShotSplat: true } : null)) {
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

      // 7. Railcart tracks resolved from GridItemRailcartPropertySheet.ImagePrefix
      const { rTop, rMid, rBot, cartImg } = this._h5_getRailSprites();
      const railW = 92;
      const railOffsetX = (CELL_W - railW) * 0.5;
      if (this.railMask) {
        for (let col = 0; col < COLS; col++) {
          const colMask = this.railMask[col];
          if (!colMask) continue;
          for (let rr = 0; rr < ROWS; rr++) {
            if (!colMask[rr]) continue;
            const hasAbove = rr > 0 && colMask[rr - 1];
            const hasBelow = rr < ROWS - 1 && colMask[rr + 1];
            const rx = LAWN_X + col * CELL_W + railOffsetX;
            const ry = LAWN_Y + rr * CELL_H;
            if (!hasAbove && !hasBelow) {
              if (rTop) ctx.drawImage(rTop, 0, 0, rTop.width, rTop.height * 0.55, rx, ry + 4, railW, CELL_H * 0.50);
              if (rBot) ctx.drawImage(rBot, 0, rBot.height * 0.45, rBot.width, rBot.height * 0.55, rx, ry + CELL_H * 0.50, railW, CELL_H * 0.48);
            } else if (!hasAbove) {
              if (rTop) ctx.drawImage(rTop, rx, ry + 7, railW, CELL_H - 5);
            } else if (!hasBelow) {
              if (rBot) ctx.drawImage(rBot, rx, ry - 2, railW, CELL_H - 3);
            } else {
              if (rMid) ctx.drawImage(rMid, rx, ry - 2, railW, CELL_H + 4);
            }
          }
        }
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

      for (const g of (this.gridItems || [])) {
        if (this.mode === "battle" && g.invisibleOnLawn) continue;
        const meta = this._h5_getGridMeta(g);
        if (!meta || !meta.isGroundPass) continue;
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
          if (meta.chainSet && meta.chainSet.has("GridItemSliderTile") && typeof g._sliderActiveAt === "number" && rigApi && gPam.clips) {
            const sEl = Number(this.time || 0) - g._sliderActiveAt;
            const sStartDur = rigApi.getClipDuration(gPam, "active_start", 23.0 / 30.0);
            const sEndDur = rigApi.getClipDuration(gPam, "active_end", 52.0 / 30.0);
            const sHoldUntil = Math.max(sStartDur, 0.65);
            if (sEl >= 0 && sEl < sStartDur) {
              gClip = "active_start";
              gTime = sEl;
              gBlend = { _isOneShotSplat: true, _noRigBlend: true };
            } else if (sEl >= sStartDur && sEl < sHoldUntil) {
              gClip = "active_idle";
              gTime = sEl - sStartDur;
            } else if (sEl >= sHoldUntil && sEl < sHoldUntil + sEndDur) {
              gClip = "active_end";
              gTime = sEl - sHoldUntil;
              gBlend = { _isOneShotSplat: true, _noRigBlend: true };
            }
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
              if (!g._sapIntroDone && gAge < 0.4333 && gPam.clips.animation) {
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
          if (this._drawPamRig(ctx, gPam, gClip, gTime, cx, gPivotY, gScale, 1.0, gFilter, gScaleXMul, gCustomAnc, 0, null, gBlend)) {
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

      // 9. Row-by-row 2.5D depth-sorted pass
      const icePlantFrontPam =this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT");
      const icePlantBackPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT_BEHIND");
      const chillPlantPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
      const iceZombieFrontPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
      const iceZombieBackPam = this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_BEHIND");

      const squishedSource = (Array.isArray(this.squishedPlants) && this.squishedPlants.length > 0)
        ? this.squishedPlants
        : (Array.isArray(this.crushedPlants) ? this.crushedPlants : []);

      this._holoFrameCounter = ((this._holoFrameCounter || 0) + 1) & 0x3fffffff;
      // libSnowie sub_40c18 (0x40c18) "set_render_layer": negative layers (pharaoh_dot_back -10000+row) draw behind every
      // board entity, layers >= 100000 (pharaoh_dot) draw in front of every board entity
      const layeredZombies = this.mode === "battle" ? (this.zombies || []).filter((zz) => zz && typeof zz._pamRenderLayer === "number" && zz._pamRenderLayer !== 0) : [];
      layeredZombies.sort((a, b) => a._pamRenderLayer - b._pamRenderLayer);
      for (const lz of layeredZombies) {
        if (lz._pamRenderLayer < 0) this._drawZombieEntity(ctx, lz, false, false, { shadowImg, iceZombieFrontPam, iceZombieImg });
      }
      for (let row = 0; row < ROWS; row++) {
        const deferredRowHoloShields = [];
        const deferredRowPlantCondTargets = [];
        const flushDeferredPlantCondTarget = (item) => {
          if (!item || item._flushed) return;
          item._flushed = true;
          if (item.applyHpGridMelt) {
            ctx.save();
            ctx.translate(0, item.gFootY);
            ctx.scale(1, item.hpMeltScaleY);
            ctx.translate(0, -item.gFootY);
          }
          const drewOverlay = this._drawPamRig(
            ctx, item.gPam, item.gClip, item.gTime, item.footX, item.gFootY,
            item.drawScale, 1.0, item.gFilter, item.drawScaleX, item.gCustomAnc, 0, null, item.gRowBlend
          );
          if (!drewOverlay) {
            const gImg = this._getImg(`/api/asset/grid/${item.g.id}.png`);
            if (gImg) ctx.drawImage(gImg, item.x + 7, item.y + 4, CELL_W - 14, CELL_H - 4);
          }
          if (item.applyHpGridMelt) {
            ctx.restore();
          }
          if (this.showHpBars && item.g.destructible && item.g.hp < item.g.maxHp) {
            ctx.fillStyle = "rgba(0,0,0,0.75)";
            ctx.fillRect(item.footX - 32, item.y - 2, 64, 5);
            ctx.fillStyle = "#38bdf8";
            ctx.fillRect(item.footX - 32, item.y - 2, 64 * clamp(item.g.hp / item.g.maxHp, 0, 1), 5);
          }
        };
        const mowerSpawnPam = this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        for (const m of (this.mowers || [])) {
          if (m.row !== row || m.used || m.hiddenPreStart) continue;
          const bpxX = (this.CELL_W || 76) / 64.0;
          const bpxY = CELL_H / 76.0;
          const mBoardY = row * 76.0 + 244.0;
          const mPivotX = m.x + 20.0 * bpxX;
          const mPivotY = LAWN_Y + ((mBoardY - 160.0) / 76.0) * CELL_H;
          const mowerAnchor = [236.0, 270.0];
          const showMowerBody = !m.entering || ((m.entryDelay || 0) <= 0 && (m.entryElapsed || 0) >= 0.16);
          if (shadowImg && showMowerBody) {
            ctx.save();
            ctx.globalAlpha = 0.28;
            ctx.drawImage(shadowImg, mPivotX - 46, mPivotY - 18, 92, 24);
            ctx.restore();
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
              }
            }
          }
          if (showMowerBody) {
            if (m.active && m._waterMode) {
              const ripplePam = this._getPam("popanim", "POPANIM_BACKGROUNDS_WATER_ZOMBIE_RIPPLE");
              const ripFilter = rigApi && ripplePam ? rigApi.buildEffectRigLayerFilter(null, ripplePam) : null;
              this._drawPamRig(ctx, ripplePam, "ripple", this.animTime || 0, mPivotX, mPivotY - 6, (CELL_H / 152.0) / PAM_SCALE, 0.90, ripFilter, (CELL_W / 64.0) / (CELL_H / 76.0), [200.0, 156.0]);
            }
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

        // Standing grid items on this row
        for (const g of (this.gridItems || [])) {
          if (this.mode === "battle" && g.invisibleOnLawn) continue;
          if (g.row !== row) continue;
          const meta = this._h5_getGridMeta(g);
          if (meta && meta.isGroundPass) continue;
          this._h5_enrichGridEntity(g, meta);

          const gxCenter = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
          const x = gxCenter - CELL_W * 0.5;
          const y = LAWN_Y + g.row * CELL_H;
          const footX = gxCenter;

          const hpMelterOnCell = (this.mode !== "setup" && Array.isArray(this.plants))
            ? this.plants.find((hpP) => hpP && hpP.col === g.col && hpP.row === g.row && (hpP._hpMeltProgress || 0) > 0 && this._h5_hasExactInList(hpP.frameworkChain || [], "PlantHotPotato"))
            : null;
          const hpMeltScaleY = hpMelterOnCell
            ? Math.max(0.06, 1.0 - 0.92 * clamp(Number(hpMelterOnCell._hpMeltProgress || 0), 0, 1))
            : 1.0;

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
            this._drawPamRig(ctx, iceZombieBackPam, "idle", 0, footX, zBlockY, zIceScaleY, 1.0, backFilter, zIceAnisoX, zCustomAnc);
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
            if (!this._drawPamRig(ctx, gPam, frontClip, frontIceTime, footX, zBlockY, zIceScaleY, 1.0, frontFilter, zIceAnisoX, zCustomAnc, 0, null, frontIceBlend) && iceZombieImg) {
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
            const isPortalGrid = Boolean((meta && meta.isPortal) || g.portalWorld || g._isPortalEntity);
            const resolvedObsPamId = (isStandingHatCone || isStandingHatBucket)
              ? "POPANIM_BACKGROUNDS_HATSTAND"
              : (g.popAnim || (meta && meta.popAnim) || null);
            let gPam = isPortalGrid
              ? (this._h5_resolvePortalPam({ gridId: g.id, portalWorld: g.portalWorld || (meta && meta.portalWorld), popAnim: resolvedObsPamId }) || (resolvedObsPamId ? this._getPam("popanim", resolvedObsPamId) : null) || this._getPam("grid", g.id))
              : ((resolvedObsPamId ? this._getPam("popanim", resolvedObsPamId) : null) || this._getPam("grid", g.id));
            let gPamTint = null;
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
            const gForStandingClip = (isSetupStanding || isPortalGrid)
              ? Object.assign({}, g, {
                  spawnElapsed: isSetupStanding ? 99 : (typeof g.spawnElapsed === "number" ? g.spawnElapsed : 99),
                  _isPortalEntity: isPortalGrid || Boolean(g._isPortalEntity),
                  portalWorld: g.portalWorld || (meta && meta.portalWorld) || null,
                })
              : g;
            const gClip = (isStandingHatCone || isStandingHatBucket)
              ? ((g._triggered && this.mode !== "setup") ? "bouldertile_down" : "bouldertile_up")
              : (rigApi && gPam ? rigApi.selectGridItemClip(gForStandingClip, gPam, false) : (g.popAnimIdleAnim || "idle"));
            const baseStandingFilter = rigApi && gPam ? rigApi.buildGridItemLayerFilter(gForStandingClip, gPam) : null;
            let gFilter = baseStandingFilter;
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
              gLowClip === "opening" ||
              gLowClip === "end"
            );
            const isSeedGrid = Boolean((meta && meta.isSeeds) || String(g.id || "").toLowerCase() === "bombegranateseeds");
            const isGraveGrid = Boolean(meta && meta.isGravestone);
            // GravestoneAnimRig::vfunc_32 @ 0x14966e0: IsAnimated === false calls sub_9dbce4 (w2=0 = PlayOnce, no loop);
            // IsAnimated === true (sheepforce, gravestone_future, tent, backpack, spend_*) and iz_sheepforce call sub_9dbedc (w2=1 = PlayLoop).
            const isStaticOneShotGrave = Boolean(isGraveGrid && !(meta && meta.isAnimatedGravestone) && !isIntroClip && !isActionPulseClip);
            const gTime = isStaticOneShotGrave
              ? 0
              : (isIntroClip
                  ? (g.spawnElapsed || 0)
                  : (gLowClip === "seed_attack"
                      ? (g._seedAttackElapsed || 0)
                      : (gLowClip === "flash"
                          ? Math.max(0, Number(g._speakerFlashElapsed || 0))
                          : (gLowClip === "blast"
                              ? Math.max(0, (7.0 / 30.0) - Number(g._speakerBlastTimer || 0))
                              : (gLowClip === "heal"
                                  ? Math.max(0, (45.0 / 30.0) - Number(g._staffHealTimer || 0))
                                  : (gLowClip === "rattle"
                                      ? Math.max(0, Number(g._spawnerRattleElapsed || 0))
                                      : (gLowClip === "opening"
                                          ? Math.max(0, Number(g._spawnerOpeningElapsed || 0))
                                          : (this.animTime + ((typeof g.animOffset === "number" && Number.isFinite(g.animOffset)) ? g.animOffset : 0)))))))));
            const gRowBlend = (isIntroClip || isActionPulseClip || isStaticOneShotGrave)
              ? { _isOneShotSplat: true, _noRigBlend: true }
              : { _forceLoopClip: true };
            const isOctoGrid = Boolean(meta && meta.isOctoTarget);
            const isSauceGrid = Boolean(meta && meta.isSauceTarget);
            const gRawPropsOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
            const gRawTypeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
            const gArtC = gRawPropsOd.ArtCenter || gRawTypeOd.ArtCenter || null;
            const isVaseGrid = Boolean(meta && meta.isVase);
            const isAmberPortalGrid = Boolean(isPortalGrid && gPam && String(gPam.popAnim || "").toUpperCase().indexOf("PORTAL_AMBER") !== -1);
            const portalWorldLow = String(g.portalWorld || (meta && meta.portalWorld) || "").toLowerCase().trim();
            const rawStandingOff = (isStandingHatCone || isStandingHatBucket)
              ? { x: 86, y: 129 }
              : (isAmberPortalGrid
                  ? null
                  : ((isPortalGrid && (portalWorldLow === "dark" || portalWorldLow === "darkages"))
                      ? { x: 105, y: 115 }
                      : ((meta && meta.popAnimRenderOffset)
                      || gRawPropsOd.PopAnimRenderOffset
                      || gArtC
                      || g.popAnimRenderOffset
                      || (isPortalGrid ? { x: 96, y: 125 } : null)
                      || (isVaseGrid ? { x: 97.5, y: 125 } : null)
                      || (isInfinutShield ? { x: 100, y: 120 } : null)
                      || (isSeedGrid ? { x: 98, y: 122 } : null)
                      || (isPlantIceGrid ? { x: 105, y: 125 } : null)
                      || ((meta && meta.isArcadeCabinet) ? { x: 105, y: 115 } : null)
                      || ((meta && meta.isSpeaker) ? { x: 97, y: 123 } : null)
                      || ((isOctoGrid || isSauceGrid) ? { x: 99, y: 115 } : null)
                      || (isGraveGrid ? { x: 98, y: 127 } : null))));
            const gRenderOff = (rawStandingOff && Math.abs(Number(rawStandingOff.x || 0)) < 50000 && Math.abs(Number(rawStandingOff.y || 0)) < 50000)
              ? rawStandingOff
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
              : (isPortalGrid ? (LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H) : (y + CELL_H * 0.78));
            const gScale = (useExplicitGridAnc || isInfinutShield || isGraveGrid || isPortalGrid || isSeedGrid || isPlantIceGrid || isOctoGrid || isSauceGrid)
              ? ((CELL_H / 152.0) / PAM_SCALE)
              : 0.92;
            const gObsScaleX = (useExplicitGridAnc || isGraveGrid || isPortalGrid || isSeedGrid || isPlantIceGrid || isOctoGrid || isSauceGrid)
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
            // GridItemGravestone::sub_1267240 (0x1267240): Tomb Raiser gravestone rises smoothly from ground over 1.0s (ease-out sub_7ca638(4))
            let tombRiseOffsetY = 0;
            let appliedTombRiseClip = false;
            if (isGraveGrid && g._tombRising && this.mode !== "setup") {
              const riseEl = Math.max(0, Number(g.spawnElapsed || 0));
              if (riseEl < 1.0) {
                const uRise = clamp(riseEl / 1.0, 0, 1);
                const easeRise = 1.0 - Math.pow(1.0 - uRise, 3.0);
                tombRiseOffsetY = (1.0 - easeRise) * (108.0 * PAM_SCALE * gScale);
                ctx.save();
                ctx.beginPath();
                ctx.rect(footX - 95, gFootY - 190, 190, 196);
                ctx.clip();
                appliedTombRiseClip = true;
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
              ? this._h5_drawCowboyGravestoneRig(ctx, footX, gFootY + tombRiseOffsetY, gScale * gRsY, 1.0, gObsScaleX * (gRsX / gRsY), gHpFrac, gCustomAnc)
              : this._drawPamRig(ctx, gPam, gClip, gTime, footX, gFootY + tombRiseOffsetY, gScale * gRsY, 1.0, gFilter, gObsScaleX * (gRsX / gRsY), gCustomAnc, 0, gPamTint, gRowBlend);
            if (!drewGridPam) {
              const railPref = meta && meta.isRailcart ? (meta.imagePrefix || "IMAGE_RAILCART_COWBOY") : null;
              const cartSprite = railPref ? this._h5_getRailcartCartSprite(railPref) : null;
              const plankSprite = (meta && meta.isPlank) ? this._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK.png") : null;
              if (cartSprite) {
                ctx.drawImage(cartSprite, x + 8, y + 8, CELL_W - 16, CELL_H - 12);
              } else if (plankSprite) {
                ctx.drawImage(plankSprite, x, y + 4, CELL_W, CELL_H - 8);
              } else if (meta && meta.isProtectorShield) {
                const isSeg = lowStandingId === "protectorshieldsegment";
                this._h5_drawProtectorShieldCell(ctx, x, y, CELL_W, CELL_H, isSeg);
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
            const cartW = 86;
            const cartH = 110;
            const cx = LAWN_X + ct.col * CELL_W + (CELL_W - cartW) * 0.5;
            const cy = LAWN_Y + cRowPos * CELL_H - 6;
            if (shadowImg) {
              ctx.save(); ctx.globalAlpha = 0.30; ctx.drawImage(shadowImg, cx + 4, cy + cartH - 16, cartW - 8, 20); ctx.restore();
            }
            ctx.drawImage(cartImg, cx, cy, cartW, cartH);
          }
        }

        // Squished plants flattened on lawn (scaleX = 1.25, scaleY = 0.25, fading in final 0.20s of 0.95s)
        if (squishedSource.length > 0) {
          for (const sp of squishedSource) {
            if (!sp) continue;
            const spRow = typeof sp.row === "number"
              ? sp.row
              : clamp(Math.floor(((sp.y ?? LAWN_Y) - LAWN_Y) / CELL_H), 0, ROWS - 1);
            if (spRow !== row) continue;
            const spDur = (typeof sp.dur === "number" && sp.dur > 0)
              ? sp.dur
              : ((typeof sp.maxLife === "number" && sp.maxLife > 0) ? sp.maxLife : 0.95);
            const remLife = typeof sp.elapsed === "number"
              ? Math.max(0, spDur - sp.elapsed)
              : (typeof sp.life === "number" ? sp.life : spDur);
            const sAlpha = remLife < 0.20 ? clamp(remLife / 0.20, 0, 1) : 1.0;
            if (sAlpha <= 0.005) continue;

            const sx = sp.x ?? sp.worldX ?? (LAWN_X + ((sp.col ?? 0) + 0.5) * CELL_W);
            const sy = sp.y ?? sp.worldY ?? (LAWN_Y + (row + PLANT_CELL_Y) * CELL_H);
            const spPam = this._getPam("plant", sp.id);
            const spCat = this.plantMap ? this.plantMap.get(String(sp.id || "").toLowerCase()) : null;
            const spFilter = (rigApi && spPam)
              ? rigApi.buildPlantLayerFilter(
                {
                  id: sp.id,
                  animRigClass: sp.animRigClass || (spCat && spCat.animRigClass),
                  hp: 1,
                  maxHp: 1,
                  heads: sp.heads || 1,
                  costumeTag: sp.costumeTag || 0,
                },
                spPam
              )
              : null;
            const drewSquished = this._drawPamRig(ctx, spPam, "idle", 0, sx, sy, 0.25, sAlpha, spFilter, 5.0, null, 0, null, sp);
            if (!drewSquished) {
              const spImg = this._getImg(`/api/asset/plant/${sp.id}.png`);
              if (spImg) {
                const flatW = 88 * 1.25;
                const flatH = 76 * 0.25;
                ctx.save();
                ctx.globalAlpha = sAlpha;
                ctx.drawImage(spImg, sx - flatW * 0.5, sy - flatH, flatW, flatH);
                ctx.restore();
              }
            }
          }
        }

        const rowPlants = [];
        const mainColsInRow = new Set();
        for (const candP of (this.plants || [])) {
          if (!candP || candP.isVisible === false) continue;
          const pRowPos = (candP.cartRef && typeof candP.cartRef.rowPos === "number") ? candP.cartRef.rowPos : candP.row;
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

        rowPlants.sort((a, b) => {
          if (a.col !== b.col) return a.col - b.col;
          return getPlantLayerRank(a) - getPlantLayerRank(b);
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

        for (let rqi = 0; rqi < renderQueue.length; rqi++) {
          const { p, vinePass } = renderQueue[rqi];
          const isBackVineOnly = vinePass === "back";
          const pRowPos = typeof p._relocRowPos === "number"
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
          const footX = (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) + bgNudgeX;
          const footY = LAWN_Y + (pRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 10 : 0) + bgNudgeY;
          const isHpPlantEarly = this._h5_hasExactInList(p.frameworkChain || [], "PlantHotPotato");
          const fStage = isHpPlantEarly
            ? 0
            : (((p.frozenFlag || p.condition) && this.mode === "setup")
                ? 3
                : (this._isPlantFrozenSolid(p) ? 3 : (p.frostStage || 0)));

          // PROTECT_TILE is now rendered in the ground-tile pass (RenderOrder 300500 + row) underneath plant shadows

          const onBareOceanWater = p.col >= this.tideCol && (p.isPad || !this.plants.some((pad) => pad !== p && pad.col === p.col && pad.row === p.row && pad.isPad));
          const isActivelySheeped = Boolean(p.sheepedBy && p.sheepedBy.hp > 0 && this.zombies.includes(p.sheepedBy) && (typeof p._sheepElapsed !== "number" || p._sheepElapsed >= (8.0 / 30.0)));
          if (!isBackVineOnly && !isHpPlantEarly && !isActivelySheeped && !onBareOceanWater && shadowImg && p.hasShadow !== false && !p.isVine && p.multiPlantLayer !== "ground") {
            const rawOdP = (p.obb && p.obb.props && p.obb.props.objdata) || {};
            const rawTypeOdP = (p.obb && p.obb.type && p.obb.type.objdata) || {};
            const shScaleRaw = Number(p.shadowScale ?? (p.extraProps && p.extraProps.shadowScale) ?? rawOdP.ShadowScale ?? rawTypeOdP.ShadowScale ?? 1.0);
            const shScale = (Number.isFinite(shScaleRaw) && shScaleRaw > 0) ? shScaleRaw : 1.0;
            const shOff = p.shadowOffset || (p.extraProps && p.extraProps.shadowOffset) || rawOdP.ShadowOffset || rawTypeOdP.ShadowOffset || null;
            // Plant::Draw (0x1274fc8): shadow remains projected on ground plane while plant body rises along relocation/abduction Z
            const airDropMul = 1.0 - 0.38 * clamp((relocLiftPx + Math.max(0, parrotLiftPx)) / 180.0, 0, 1);
            const sw = 76 * shScale * airDropMul;
            const sh = 22 * shScale * airDropMul;
            const sx = footX - sw * 0.5 + (shOff ? Number(shOff.x || 0) * BOARD_TO_PX : 0);
            const sy = footY - 6 * shScale * airDropMul + (shOff ? Number(shOff.y || 0) * (CELL_H / 76.0) : 0);
            ctx.save(); ctx.globalAlpha = 0.28 * airDropMul; ctx.drawImage(shadowImg, sx, sy, sw, sh); ctx.restore();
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
            const hpMelterForPlant = (this.mode !== "setup" && Array.isArray(this.plants))
              ? this.plants.find((hpP) => hpP && hpP.col === p.col && hpP.row === p.row && (hpP._hpMeltProgress || 0) > 0 && this._h5_hasExactInList(hpP.frameworkChain || [], "PlantHotPotato"))
              : null;
            pIceSpec._hpMeltScaleY = hpMelterForPlant
              ? Math.max(0.06, 1.0 - 0.92 * clamp(Number(hpMelterForPlant._hpMeltProgress || 0), 0, 1))
              : 1.0;
            const backIceFilter = rigApi && icePlantBackPam ? rigApi.buildEffectRigLayerFilter(pIceSpec, icePlantBackPam) : null;
            const iceEncaseY = LAWN_Y + (row + 62.0 / 76.0) * CELL_H;
            if (pIceSpec._hpMeltScaleY < 0.999) {
              ctx.save();
              ctx.translate(0, iceEncaseY);
              ctx.scale(1, pIceSpec._hpMeltScaleY);
              ctx.translate(0, -iceEncaseY);
            }
            this._drawPamRig(ctx, icePlantBackPam, "idle", 0, footX, iceEncaseY, 0.96, 0.85, backIceFilter, 1.0, [210.0, 250.0]);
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
          if (p.sheepedBy && p.sheepedBy.hp > 0 && this.zombies.includes(p.sheepedBy)) {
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
                const shPivotY = LAWN_Y + (pRowPos + (62.0 / 76.0)) * CELL_H - Number(shOff.mY ?? 20) * (CELL_H / 76.0) - (p.cartRef ? 10 : 0) + bgNudgeY;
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

          // sub_127a0bc (0x127a0bc, loc_127a110 & loc_127a750 "squidify"):
          // hide trapped plant (*(plant + 0x28) |= 4) once covered by planttarget_squid (after 4-frame slam of animation2) or planttarget_sauce,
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
              if (this.mode === "setup") return true;
              const spElC = typeof item.g.spawnElapsed === "number" ? item.g.spawnElapsed : 99;
              return item.meta && item.meta.isSauceTarget ? (spElC >= (24.0 / 30.0)) : (spElC >= (4.0 / 30.0));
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
          const pTint = hasBiteFlash ? "PLANT_BITE_FLASH" : reloadTint;
          const liveCostume = (this.plantCostumes && this.plantCostumes[String(p.id || "").toLowerCase()]) || p.costumeTag || 0;
          if (p.costumeTag !== liveCostume) p.costumeTag = liveCostume;
          let pLayerFilter = null;
          if (rigApi && pam) {
            const pfActNow = (p.pfTimer || 0) > 0 ? 1 : 0;
            const pfArmNow = (p.pfArmor || p.pfHelmet || (p.pfArmorHp || 0) > 0) ? 1 : 0;
            const pfRatioKey = (p.pfArmorMaxHp || 0) > 0 ? Math.floor(((p.pfArmorHp || 0) / p.pfArmorMaxHp) * 6) : 0;
            const hpRatioKey = (p.maxHp || 0) > 0 ? Math.floor((Math.max(0, p.hp || 0) / p.maxHp) * 12) : 12;
            const bulbKey = Array.isArray(p.bowlingBulbs) ? p.bowlingBulbs.join(",") : "";
            const kelpPhKey = p._kelpAttackState ? p._kelpAttackState.phase : "";
            const endAtkKey = ((p._endurianAttackRem || 0) > 0 || (p._endurianPhase && p._endurianPhase !== "idle")) ? 1 : 0;
            const holoRecKey = (p._holonutRecoverTimer || 0) > 0 ? 1 : 0;
            const customPfKey = (p._spawnCustomClip && (p._spawnCustomClip.timer || 0) > 0)
              ? String(p._spawnCustomClip.clip || "")
              : ((p._armorBreakOffTimer || 0) > 0 ? "off" : "");
            const cacheKey = `${vinePass || ""}|${pfActNow}|${pfArmNow}|${pfRatioKey}|${hpRatioKey}|${p.damageStage ?? ""}|${p.shadowPowered ? 1 : 0}|${p.costumeTag || 0}|${p.tier || 1}|${p.heads || 1}|${p.leaves ?? ""}|${p.growthStage || 0}|${p.kiwiStage || 0}|${p.strawburstStage || 0}|${p.pfTorchBoosted ? 1 : 0}|${p.pfHypnoGarg ? 1 : 0}|${p.currantPowered ? 1 : 0}|${p.armed ? 1 : 0}|${p.downed ? 1 : 0}|${p._erMorphType || ""}|${kelpPhKey}|${endAtkKey}|${holoRecKey}|${customPfKey}|${bulbKey}`;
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
          const drawPlantY = (isGbPlant ? gbBaseFootY : footY) + (p.squashLiftY || 0) - relocLiftPx + (typeof p._parrotLiftOffsetY === "number" ? p._parrotLiftOffsetY : 0) + plantOffYPx + gbVerticalOffPx;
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
          let pDrawScale = (isGbPlant ? 1.18 : 1.0) * Number(p.baseScale || 1.0);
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
          const drawPivotX = rotCenterR !== 0 ? (footX + Math.sin(relocRot) * rotCenterR) : footX;
          const drawPivotY = rotCenterR !== 0 ? (drawPlantY - rotCenterR + Math.cos(relocRot) * rotCenterR) : drawPlantY;
          const drewPam = p.hideArtOffscreen
            ? true
            : this._drawPamRig(ctx, pam, clip, t, drawPivotX, drawPivotY, pDrawScale, drawPlantAlpha, pLayerFilter, pScaleXMul, pCustomAnc, relocRot, pTint, p);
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
          if (!isBackVineOnly && !p.hideArtOffscreen && (p._romanNetRem || 0) > 0) {
            const netPam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
            if (netPam) {
              const netFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, netPam) : null;
              const netEl = Number(p._romanNetElapsed || 0);
              const netClip = netEl < 0.30 ? "start" : ((p._romanNetRem || 0) < 0.30 ? "end" : "idle");
              const netT = netClip === "start" ? netEl : (netClip === "end" ? Math.max(0, 0.30 - (p._romanNetRem || 0)) : Math.max(0, netEl - 0.30));
              this._drawPamRig(ctx, netPam, netClip, netT, footX, drawPlantY + 6, 0.96, drawPlantAlpha, netFilter, 1.0, null, 0, null, { _forceLoopClip: netClip === "idle", _noRigBlend: true });
            }
          }
          if (!p.hideArtOffscreen && drewPam && pfFlashAlpha > 0.01) {
            p._forceAdditivePass = true;
            this._drawPamRig(ctx, pam, clip, t, footX, drawPlantY, pDrawScale, drawPlantAlpha * pfFlashAlpha, pLayerFilter, pScaleXMul, pCustomAnc, 0, null, p);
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
              ctx.drawImage(drawImg, footX - dw * 0.5, footY + 4 - dh, dw, dh);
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
            if (!this._drawPamRig(ctx, icePlantFrontPam, pIceClip, pIceTime, footX, frontIceY, 0.96, 0.80, frontIceFilter, 1.0, [210.0, 250.0], 0, null, pIceBlend) && icePlantImg) {
              ctx.save();
              ctx.globalAlpha = 0.72;
              ctx.drawImage(icePlantImg, footX - 48, footY - 88, 96, 98);
              ctx.restore();
            }
            if (pMeltSY < 0.999) {
              ctx.restore();
            }
          }

          if (this.mode === "battle" && !isBackVineOnly && (p._boomboxStunTimer || 0) > 0 && (p.stunTimer || 0) > 0) {
            const lovePam = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            if (lovePam) {
              const loveFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, lovePam) : null;
              // Plant::OnConditionAdded (Plant.cpp:6673..6712): SetCentered [195,195] at Plant::m_position (row + 62/76) + z=+20.0 BU
              const loveY = LAWN_Y + (pRowPos + (62.0 - 20.0) / 76.0) * CELL_H - (p.cartRef ? 10 : 0) + bgNudgeY;
              this._drawPamRig(
                ctx,
                lovePam,
                "animation",
                (this.animTime || 0) + p.col * 0.21 + p.row * 0.13,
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
            const bcAnc = !bCloudPam.rawAnchor ? [200.0, 195.0] : null;
            const bcScaleMul = (CELL_H / 152.0) / PAM_SCALE;
            const bcScaleXMul = (CELL_W / 64.0) / (CELL_H / 76.0);
            for (let bci = 0; bci < this.blueberryClouds.length; bci++) {
              const bc = this.blueberryClouds[bci];
              if (!bc) continue;
              const bcClip = bc.phase === "start" ? "start" : bc.phase === "attack" ? "attack" : bc.phase === "death" ? "death" : "idle";
              const bcLoopOpts = { _noRigBlend: true, _forceLoopClip: bcClip === "idle" || bcClip === "attack" };
              this._drawPamRig(ctx, bCloudPam, bcClip, bc.phaseElapsed || 0, bc.x, bc.y, bcScaleMul, 0.98, bcFilter, bcScaleXMul, bcAnc, 0, null, bcLoopOpts);
            }
          }
        }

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
          const dzFlipX = (dz.hypnotized || dz.walkingRight) ? -1.0 : 1.0;
          const dzCustomAnc = this._h5_resolveZombiePamAnchor(dz, zpam);
          const dzAnimTime = dz.sporeShrinkDeath && typeof dz.freezeTime === "number" ? dz.freezeTime : dzElapsed;
          const dzPamBaseScaleY = (CELL_H / 152.0) / PAM_SCALE;
          const dzPamAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
          if (dzScale > 0.002 && fade > 0.002) {
            if (shadowImg && !dzTideSub && dz.x < LAWN_X + COLS * CELL_W + 32 && this._h5_zombieCastsShadow(dz)) {
              const dzPropsSh = (dz && dz.obb && dz.obb.props && dz.obb.props.objdata) || {};
              const dzShOff = dzPropsSh.ShadowOffset || null;
              const dzShMul = (dzShOff && Number(dzShOff.z) > 0) ? (Number(dzShOff.z) / 1.2) : 1.0;
              const swDz = (dz.isGarg ? 108 : dz.isImp ? 54 : 80) * dzShMul;
              const shDz = 22 * dzShMul;
              const dzShX = dz.x + (dzShOff ? dzFlipX * Number(dzShOff.x || 0) * BOARD_TO_PX * dzScale : 0);
              const dzShY = LAWN_Y + (dzVisRow + ZOMBIE_CELL_Y) * CELL_H + (dzShOff ? Number(dzShOff.y || 0) * (CELL_H / 76.0) * dzScale : 0);
              ctx.save();
              ctx.globalAlpha = 0.28 * fade;
              ctx.drawImage(shadowImg, dzShX - swDz * 0.5 * dzScale, dzShY - 6 * dzScale * dzShMul, swDz * dzScale, shDz * dzScale);
              ctx.restore();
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
              if (fade > 0.15) {
                this._h5_drawZombieTideRipple(ctx, dz, dzTideSub, dzBaseFootY, dzScale, dzFlipX);
              }
            }
          }
        }

        // Active & Setup-preview time-rift portals on this row (600p Board Space PopAnimRenderOffset: dark={105,115}, others={96,125})
        const portalRenderList = this.mode === "setup" ? (this.setupPreviewPortals || []) : (this.activePortals || []);
        const ptBaseScaleY = (CELL_H / 152.0) / PAM_SCALE;
        const ptAnisoX = (CELL_W / 64.0) / (CELL_H / 76.0);
        for (const pt of portalRenderList) {
          if (pt.row !== row) continue;
          const portalPam = this._h5_resolvePortalPam(pt);
          const px = LAWN_X + (pt.col + 0.5) * CELL_W;
          const py = LAWN_Y + (pt.row + 62.0 / 76.0) * CELL_H;
          const isPrevPt = this.mode === "setup";
          const rawPtWorld = String(pt.portalWorld || pt.portalType || "").toLowerCase().trim();
          const isClosingPt = !isPrevPt && Boolean(pt._portalClosing);
          const ptSpawnEl = isPrevPt
            ? (2.0 + (this.animTime || 0))
            : (typeof pt._spawnAnimElapsed === "number" ? pt._spawnAnimElapsed : (pt.elapsed || 0));
          const ptSpec = {
            _isPortalEntity: true,
            _portalClosing: isClosingPt,
            portalWorld: rawPtWorld,
            spawnElapsed: ptSpawnEl,
          };
          const pClip = rigApi && portalPam
            ? rigApi.selectGridItemClip(ptSpec, portalPam, false)
            : (isClosingPt ? "end" : (ptSpawnEl < (38.0 / 30.0) ? "spawn" : "loop"));
          const ptAnimTime = isClosingPt
            ? (pt._closeElapsed || 0)
            : (String(pClip).toLowerCase() === "loop" && !isPrevPt ? Math.max(0, ptSpawnEl - (38.0 / 30.0)) : ptSpawnEl);
          const pFilter = rigApi && portalPam ? rigApi.buildGridItemLayerFilter(ptSpec, portalPam) : null;
          const isAmberPt = portalPam && String(portalPam.popAnim || "").toUpperCase().indexOf("PORTAL_AMBER") !== -1;
          const ptOff = pt.popAnimRenderOffset || (rawPtWorld === "dark" || rawPtWorld === "darkages" ? { x: 105, y: 115 } : (isAmberPt ? null : { x: 96, y: 125 }));
          const ptAnc = (ptOff && Number.isFinite(Number(ptOff.x)) && Number.isFinite(Number(ptOff.y)))
            ? [Number(ptOff.x) * 2.0, Number(ptOff.y) * 2.0]
            : null;
          if (!isPrevPt) {
            pt._stepPamSfx = true;
            pt._rigPlayLoop = String(pClip).toLowerCase() === "loop";
          }
          this._drawPamRig(
            ctx,
            portalPam,
            pClip,
            ptAnimTime,
            px,
            py,
            ptAnc ? ptBaseScaleY : 0.88,
            isPrevPt ? 0.90 : 0.98,
            pFilter,
            ptAnc ? ptAnisoX : 1.0,
            ptAnc,
            0,
            null,
            isPrevPt ? { _forceLoopClip: true } : pt
          );
          if (isPrevPt && pt.label) {
            ctx.save();
            ctx.font = "bold 10.5px Consolas, monospace";
            const tw = Math.ceil(ctx.measureText(pt.label).width) + 10;
            const bx = clamp(px - tw * 0.5, LAWN_X + 4, LAWN_X + COLS * CELL_W - tw - 4);
            const by = py - 58;
            ctx.fillStyle = "rgba(18, 20, 28, 0.88)";
            ctx.strokeStyle = "#c084fc";
            ctx.lineWidth = 1;
            ctx.fillRect(bx, by, tw, 16);
            ctx.strokeRect(bx, by, tw, 16);
            ctx.fillStyle = "#f3e8ff";
            ctx.textAlign = "center";
            ctx.textBaseline = "middle";
            ctx.fillText(pt.label, bx + tw * 0.5, by + 8.5);
            ctx.restore();
          }
        }

        // Active, Street-preview (Seed Chooser walk-in), & Setup-preview dinosaurs on their exact single row dn.row
        const isPrePlayStreetDino = this.mode === "battle" && ["objectives_modal", "intro_pan", "chooser", "chooser_outro"].includes(this.battlePhase);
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
            // Pterodactyl's grabbedZombie inherits Ptero's pivot transform (same pivot, same easing rotation).
            if (!dn.isSetupPreview && !dn.isStreetPreview && dn._carriedZombie && dn._carriedZombie._pteroGrabbedBy === dn && dn._carriedZombie.hp > 0) {
              this._drawZombieEntity(ctx, dn._carriedZombie, false, false, { shadowImg, iceZombieFrontPam, iceZombieImg }, { footY: dFootY, rotationRad: Number(dn._carriedZombie._pteroRotationRad || 0), anchorOverride: [0, 0] });
            }
            const dHint = dn.isSetupPreview ? { _forceLoopClip: true } : dn;
            this._drawPamRig(ctx, dPam, dClip, dAnimT, dn.x, dFootY, dBaseScaleY, dAlpha, dFilter, dAnisoX * dFlipX, dAnc, 0, null, dHint);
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
        const zList = this.mode === "setup"
          ? (this.streetPreviewZombies || [])
          : (isPrePlay ? [...(this.streetPreviewZombies || []), ...(this.zombies || []).filter((zz) => zz.isPreplaced)] : (this.zombies || []));
        const rowZombiesSorted = [];
        for (const z of zList) {
          if (!z || z.isUnderDancerPiano || z._pteroGrabbedBy || z.row < 0 || z.row >= ROWS) continue;
          const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
          if (clamp(Math.round(zVisRow), 0, ROWS - 1) !== row) continue;
          if (!isPrePlay && typeof z._pamRenderLayer === "number" && z._pamRenderLayer !== 0) continue; // drawn in the layered passes
          rowZombiesSorted.push(z);
        }
        rowZombiesSorted.sort((a, b) => {
          const av = typeof a.visualRow === "number" ? a.visualRow : a.row;
          const bv = typeof b.visualRow === "number" ? b.visualRow : b.row;
          return (av - bv) || ((a.x || 0) - (b.x || 0));
        });
        for (let rzi = 0; rzi < rowZombiesSorted.length; rzi++) {
          const z = rowZombiesSorted[rzi];
          this._drawZombieEntity(ctx, z, isPrePlay && !z.isPreplaced, false, { shadowImg, iceZombieFrontPam, iceZombieImg });
        }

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
      if (this.mode === "battle" && (this.activeJam || (this._jamEnvPrevJam && ((this.time || 0) - (this._jamEnvStartTime || 0)) < 1.0))) {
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
        } else if (pr.noFlipX) {
          flipX = 1.0;
          pamFlipX = 1.0;
          // RotateToMatchVelocity lobs (A.K.E.E.): Projectile::vfunc_40 tilts by atan2f(vz, vx) only, lane drift vy is ignored;
          // on near-vertical bounce arcs onto an adjacent walking zombie, keep forward X denominator positive so PAM never flips upside-down
          const tiltVy = (pr.lob && pr.rotateToVel) ? -Number(pr.dzDt || 0) : vyScreen;
          const tiltVx = (pr.lob && pr.rotateToVel && !pr.enemyShot) ? Math.max(Math.abs(vxScreen), 24.0) : vxScreen;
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
              _forceLoopClip: !Boolean(pr.holdProjectileEnd || (projClipMeta && projClipMeta._projHoldEnd)),
              _spinPivotPam: Math.abs(pr.spin || 0) > 0.01 ? (pr.spinPivotPam || null) : null,
            };
            drewProj = this._drawPamRig(
              ctx,
              ppam,
              pr.clipName || "animation",
              pr.age,
              pr.x,
              drawY,
              projScale,
              projAlpha,
              pFilter,
              pamFlipX,
              effAnc,
              rotAngle,
              pr.renderTint || null,
              projBlendOpts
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

      for (const sp of (this.splats || [])) {
        if (!sp || sp.ground || !Number.isFinite(sp.x) || !Number.isFinite(sp.y)) continue;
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

      // 10a. ZombieGargantuarMech::vfunc_14 (0xb4ae00) -> sub_b4aea4 (0xb4aea4) & sub_b4caf0 (0xb4caf0):
      // dual angled eye-laser beams from "head_top" + rodata 0x1bcf730 ({6,12,0}, {28,11,0}) / "eyes_glowing" down to sweeping ground scorch
      if (this.zombies && this.zombies.length) {
        for (let gi = 0; gi < this.zombies.length; gi++) {
          const gz = this.zombies[gi];
          const ls = gz && gz.hp > 0 && gz._gargMechLaserState;
          if (!ls || !ls.active) continue;
          const basePamG = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE");
          const beamPamG = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM");
          const scorchPamG = this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH");
          const gScaleVis = (gz.shrunk ? (gz.shrunkenScale || 0.5) : 1.0) * (Number(gz.artScale) > 0 ? Number(gz.artScale) : 1.0);
          const gFlipVis = (gz.hypnotized || gz.walkingRight) ? -1.0 : 1.0;
          const gVisRow = typeof gz.visualRow === "number" ? gz.visualRow : gz.row;
          const gFootY = LAWN_Y + (gVisRow + ZOMBIE_CELL_Y) * CELL_H;
          const bpxXG = CELL_W / 64.0;
          const bpxYG = CELL_H / 76.0;
          let eyePts = [
            [gz.x - 53.9 * bpxXG * gScaleVis * gFlipVis, gFootY - 143.6 * bpxYG * gScaleVis],
            [gz.x - 38.8 * bpxXG * gScaleVis * gFlipVis, gFootY - 144.2 * bpxYG * gScaleVis],
          ];
          const gPamZ = this._getPam("zombie", gz.assetId || gz.id);
          if (gPamZ && Array.isArray(gPamZ.sprites) && Array.isArray(gPamZ.images)) {
            const eyeSpIdx = gPamZ.sprites.findIndex((sp) => String((sp && sp.name) || "").toLowerCase() === "eyes_glowing");
            if (eyeSpIdx >= 0) {
              const gSel = rigApi && rigApi.selectZombieClipAndTime ? rigApi.selectZombieClipAndTime(this, gz, gPamZ) : { clip: "laser_idle", t: ls.elapsed || 0 };
              const gPoses = this._h5_evalPamClipPoses60(gPamZ, (gSel && gSel.clip) || "laser_idle", (gSel && gSel.t) || 0, null, gz);
              const eyeCall = gPoses && gPoses.find((c) => c && c.length > 10 && c[10] === eyeSpIdx);
              if (eyeCall) {
                const eIm = gPamZ.images[eyeCall[0]];
                const awE = Number((eIm && eIm.aw) || 58);
                const ahE = Number((eIm && eIm.ah) || 28);
                const gAnc = this._h5_resolvePamAnchor(gPamZ, this._h5_resolveZombiePamAnchor(gz, gPamZ));
                const localEyes = [[0.24 * awE, 0.52 * ahE], [0.76 * awE, 0.48 * ahE]];
                eyePts = localEyes.map(([lxE, lyE]) => {
                  const pxPam = eyeCall[1] * lxE + eyeCall[3] * lyE + eyeCall[5];
                  const pyPam = eyeCall[2] * lxE + eyeCall[4] * lyE + eyeCall[6];
                  return [
                    gz.x + (CELL_W / 128.0) * gScaleVis * gFlipVis * (pxPam - gAnc[0]),
                    gFootY + (CELL_H / 152.0) * gScaleVis * (pyPam - gAnc[1]),
                  ];
                });
              }
            }
          }
          const fxUnitScale = (CELL_H / 152.0) / PAM_SCALE;
          const reachF = clamp(Number(ls.reachFrac ?? 1.0), 0.05, 1.0);
          if (scorchPamG && reachF >= 0.90) {
            const scFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, scorchPamG) : null;
            this._drawPamRig(ctx, scorchPamG, "laser_hit", ls.elapsed || 0, ls.curX, ls.curY, fxUnitScale, 1.0, scFilter, 1.0, [195.0, 214.5], 0, null, { _forceLoopClip: true, _noRigBlend: true });
          }
          const beamNativeLenPx = 390.0 * (CELL_H / 152.0);
          const beamFilterG = rigApi && beamPamG ? rigApi.buildEffectRigLayerFilter(null, beamPamG) : null;
          const baseFilterG = rigApi && basePamG ? rigApi.buildEffectRigLayerFilter(null, basePamG) : null;
          for (let ei = 0; ei < eyePts.length; ei++) {
            const [ex0, ey0] = eyePts[ei];
            const tipX = ex0 + (ls.curX - ex0) * reachF;
            const tipY = ey0 + (ls.curY - ey0) * reachF;
            const dxB = tipX - ex0;
            const dyB = tipY - ey0;
            const distB = Math.hypot(dxB, dyB);
            const angB = Math.atan2(dyB, dxB);
            if (beamPamG && distB > 4.0) {
              const stretchX = Math.max(0.05, distB / Math.max(1.0, beamNativeLenPx));
              this._drawPamRig(ctx, beamPamG, "laser_beam", ls.elapsed || 0, ex0, ey0, fxUnitScale, 0.96, beamFilterG, stretchX, [390.0, 195.0], angB + Math.PI, null, { _forceLoopClip: true, _noRigBlend: true });
            }
            if (basePamG) {
              this._drawPamRig(ctx, basePamG, "laser_idle", ls.elapsed || 0, ex0, ey0, fxUnitScale, 1.0, baseFilterG, 1.0, [195.0, 195.0], angB, null, { _forceLoopClip: true, _noRigBlend: true });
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
          const sClip = (s.raStealTime || 0) > 0.5 ? "red" : (s.raStealTime || 0) > 0 ? "transition_red" : "animation";
          if (!this._drawPamRig(ctx, sunPam, sClip, s.age, s.x, s.y, sunScale, sunAlpha * arriveFade, sunFilter, pamAnisoX)) {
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

      // 11a. Collectable coins, gems & sprouts in 1200p solstice-pam/2 space (pamBaseScaleY):
      // silver 0.78 (size=[45,45], anchor=[22.7, 23.6]), gold 0.95, gem_diamond 0.86 (size=[200,200], anchor=[76.5, 79.5])
      if (this.groundCoins && this.groundCoins.length) {
        const coinSilverPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_SILVER");
        const coinGoldPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_GOLD");
        const coinDiamondPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_DIAMOND");
        const fallbackCoinImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_COIN.png");
        const coinEffectBase = pamBaseScaleY;
        for (const gc of (this.groundCoins || [])) {
          if (gc.delay > 0) continue;
          const cAlpha = gc.life < 0.30 ? clamp(gc.life / 0.30, 0, 1) : 1.0;
          const isGem = gc.kind === "gem" || gc.popAnim === "POPANIM_EFFECTS_COIN_DIAMOND";
          const isSprout = gc.kind === "sprout" || gc.popAnim === "POPANIM_ZENGARDEN_SPROUT" || gc.popAnim === "POPANIM_ZEN_GARDEN_SPROUTDOOBER";
          const isGold = !isGem && !isSprout && (gc.kind === "gold" || gc.val >= 50);
          const cPam = gc.popAnim
            ? this._getPam("popanim", gc.popAnim)
            : (isGem ? coinDiamondPam : (isGold ? coinGoldPam : coinSilverPam));
          const obbCoinScale = gc.obbScale || gc.scale || (isSprout ? 2.0 : (isGem ? 0.86 : (isGold ? 0.95 : 0.78)));
          const cScaleMul = obbCoinScale * coinEffectBase;
          const cClip = isGem
            ? "idle"
            : (isSprout && rigApi && cPam && rigApi.hasClip && rigApi.hasClip(cPam, "idle") ? "idle" : "animation");
          const cAnchor = isGem ? [76.5, 79.5] : (isSprout ? [25.0, 25.0] : [22.7, 23.6]);
          const cFilter = rigApi && cPam ? rigApi.buildEffectRigLayerFilter(gc, cPam) : null;
          if (shadowImg) {
            const shW = isGem ? 38 : (isGold ? 32 : 26);
            ctx.save(); ctx.globalAlpha = 0.24 * cAlpha; ctx.drawImage(shadowImg, gc.x - shW * 0.5, gc.targetY + 12, shW, 8); ctx.restore();
          }
          if (!this._drawPamRig(ctx, cPam, cClip, gc.age, gc.x, gc.y, cScaleMul, cAlpha, cFilter, pamAnisoX, cAnchor, 0, null, { _forceLoopClip: true, _noRigBlend: true }) && fallbackCoinImg) {
            const d = isGem ? 54 : (isGold ? 52 : 44);
            ctx.save();
            ctx.globalAlpha = cAlpha;
            ctx.drawImage(fallbackCoinImg, gc.x - d * 0.5, gc.y - d * 0.5, d, d);
            ctx.restore();
          }
        }
      }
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

      if (this.pfDrops && this.pfDrops.length) {
        const pfDropPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_PICKUP");
        const pfBubbleFallbackImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_PLANTFOOD_PICKUP_PLANTFOOD_PICKUP_146X146.png");
        const pfTrueLeafImg = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png");
        const pfFilter = rigApi && pfDropPam ? rigApi.buildEffectRigLayerFilter(null, pfDropPam) : null;
        const pfOrbAnchor = [226.4, 226.5];
        for (const pfd of (this.pfDrops || [])) {
          let pfAlpha = 1.0;
          if (!pfd.collecting) {
            if (pfd.life < 1.0) {
              pfAlpha = clamp(pfd.life / 1.0, 0, 1);
            }
            if (pfd.life < 4.0) {
              const blink = 0.45 + 0.55 * (0.5 + 0.5 * Math.sin((4.0 - pfd.life) * Math.PI * 6.5));
              pfAlpha *= blink;
            }
          }
          const emDur = Math.max(0.15, Number(pfd.emergeDur || 0.44));
          const emPop = pfd.collecting ? 1.0 : (pfd.age < emDur ? (0.42 + 0.58 * (1.0 - Math.pow(1.0 - clamp(pfd.age / emDur, 0, 1), 3))) : 1.0);
          if (shadowImg && !pfd.collecting) {
            const dynShadowY = clamp(pfd.y + 44.0, LAWN_Y + 24.0, LAWN_Y + ROWS * CELL_H - 4.0);
            const liftDist = clamp((dynShadowY - pfd.y) / 96.0, 0, 1.0);
            const shScale = (0.88 - 0.20 * liftDist) * emPop;
            const shW = 58 * shScale;
            const shH = 14 * shScale;
            ctx.save();
            ctx.globalAlpha = (0.22 - 0.06 * liftDist) * pfAlpha;
            ctx.drawImage(shadowImg, pfd.x - shW * 0.5, dynShadowY - 2, shW, shH);
            ctx.restore();
          }
          const glowPulse = 1.0 + 0.08 * Math.sin(pfd.age * 4.2 + (pfd.bobPhase || 0));
          const glowR = 54.0 * emPop * glowPulse;
          ctx.save();
          ctx.globalAlpha = 0.58 * pfAlpha;
          const pfGlow = ctx.createRadialGradient(pfd.x, pfd.y, 4, pfd.x, pfd.y, glowR);
          pfGlow.addColorStop(0.0, "rgba(187, 247, 208, 0.88)");
          pfGlow.addColorStop(0.5, "rgba(74, 222, 128, 0.38)");
          pfGlow.addColorStop(1.0, "rgba(34, 197, 94, 0)");
          ctx.fillStyle = pfGlow;
          ctx.beginPath();
          ctx.arc(pfd.x, pfd.y, glowR, 0, Math.PI * 2);
          ctx.fill();
          ctx.restore();
          // POPANIM_EFFECTS_PLANTFOOD_PICKUP:idle natively contains the glowing green leaf inside its translucent bubble
          // (plantfood_pickup_79x79 on plantfood_nucleus_bubble + 146x146 halo + electric portal arcs).
          // Note: _drawPamRig already multiplies by PAM_SCALE (0.78), so scaleMul=1.08 renders full authentic PvZ2 orb size!
          const drewBubble = this._drawPamRig(ctx, pfDropPam, "idle", pfd.age, pfd.x, pfd.y, 1.08 * emPop, pfAlpha * 0.98, pfFilter, 1.0, pfOrbAnchor, 0, null, { _forceLoopClip: true });
          if (!drewBubble) {
            if (pfBubbleFallbackImg && pfBubbleFallbackImg.width > 1) {
              ctx.save();
              ctx.globalAlpha = 0.82 * pfAlpha;
              const bw = 94 * emPop;
              ctx.drawImage(pfBubbleFallbackImg, pfd.x - bw * 0.5, pfd.y - bw * 0.5, bw, bw);
              ctx.restore();
            } else if (pfTrueLeafImg && pfTrueLeafImg.width > 1) {
              ctx.save();
              ctx.globalAlpha = pfAlpha;
              const lw = 52 * emPop;
              ctx.drawImage(pfTrueLeafImg, pfd.x - lw * 0.5, pfd.y - lw * 0.5, lw, lw);
              ctx.restore();
            }
          }
        }
      }

      // 11b. End-of-level reward bag & flying coin fan
      const coinSpriteWorld = this._getImg("/api/asset/ui/IMAGE_UI_HUD_INGAME_COIN.png");
      if (this.endLevelBag && !this.winObjectivesResult) {
        const bag = this.endLevelBag;
        const bagImg = bag.standaloneImage
          ? this._getImg(`/api/asset/ui/${bag.standaloneImage}.png`)
          : this._getImg("/api/asset/ui/IMAGE_ENDLEVEL_MONEYBAG.png");
        if (!bag.collected) {
          ctx.fillStyle = "rgba(0, 0, 0, 0.28)";
          ctx.beginPath();
          ctx.ellipse(bag.x, bag.groundY + 6, 34, 11, 0, 0, Math.PI * 2);
          ctx.fill();
          const pulseWave = 0.5 + 0.5 * Math.sin(bag.elapsed * Math.PI * 2 / 0.70);
          if (bagImg) {
            const bw = Math.round(bagImg.width * 1.02);
            const bh = Math.round(bagImg.height * 1.02);
            ctx.drawImage(bagImg, bag.x - bw * 0.5, bag.y - bh + 12, bw, bh);
            if (pulseWave > 0.02) {
              ctx.save();
              ctx.globalCompositeOperation = "lighter";
              ctx.globalAlpha = clamp(pulseWave * 0.28, 0, 0.35);
              ctx.drawImage(bagImg, bag.x - bw * 0.5, bag.y - bh + 12, bw, bh);
              ctx.restore();
            }
          }
          const twinklePam = this._getPam("popanim", "POPANIM_EFFECTS_PRIZE_TWINKLE");
          if (twinklePam) {
            const twFilter = rigApi ? rigApi.buildEffectRigLayerFilter(null, twinklePam) : null;
            this._drawPamRig(ctx, twinklePam, "animation", bag.elapsed || 0, bag.x, bag.y - 26, pamBaseScaleY, 0.92, twFilter, pamAnisoX);
          }
        } else if (bag.fancyCollect && typeof this._renderFancyRewardShowcase === "function") {
          this._renderFancyRewardShowcase(ctx, W, H, bag);
        } else {
          if (bagImg && bag.collectElapsed < 0.42) {
            const uS = clamp(bag.collectElapsed / 0.42, 0, 1);
            const sxBag = uS < 0.18 ? 1.15 : Math.max(0.01, 1.15 * (1 - (uS - 0.18) / 0.82));
            const syBag = uS < 0.18 ? 0.82 : Math.max(0.01, 1.0 * (1 - (uS - 0.18) / 0.82));
            const bw = Math.round(bagImg.width * 1.02 * sxBag);
            const bh = Math.round(bagImg.height * 1.02 * syBag);
            ctx.drawImage(bagImg, bag.x - bw * 0.5, bag.y - bh + 12, bw, bh);
          }
          const coinGoldPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_GOLD");
          const cgFilter = rigApi && coinGoldPam ? rigApi.buildEffectRigLayerFilter(null, coinGoldPam) : null;
          const bagGoldScaleMul = 0.95 * pamBaseScaleY;
          for (const cn of bag.coins || []) {
            if (cn.delay > 0 || cn.banked) continue;
            const cxW = cn.x + camX;
            const fpBag = clamp(Number(cn.flyProgress || 0), 0, 1);
            const bagBankPop = fpBag > 0.82 ? (1.0 + 0.16 * Math.sin(Math.PI * ((fpBag - 0.82) / 0.18))) : 1.0;
            if (!this._drawPamRig(ctx, coinGoldPam, "animation", cn.t || 0, cxW, cn.y, bagGoldScaleMul * bagBankPop, 1.0, cgFilter, pamAnisoX, [22.7, 23.6], 0, null, { _forceLoopClip: true, _noRigBlend: true })) {
              if (coinSpriteWorld) {
                ctx.drawImage(coinSpriteWorld, cxW - 26, cn.y - 26, 52, 52);
              }
            }
          }
        }
      }
      if (this.flyingCoins && this.flyingCoins.length) {
        const coinSilverPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_SILVER");
        const coinGoldPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_GOLD");
        const coinDiamondPam = this._getPam("popanim", "POPANIM_EFFECTS_COIN_DIAMOND");
        const coinEffectBase = pamBaseScaleY;
        for (const cn of (this.flyingCoins || [])) {
          if (cn.delay > 0) continue;
          const cxW = cn.x + camX;
          if (cn.mode !== "ground" && (cn.t || 0) < 0.40) {
            ctx.save();
            const wg = ctx.createLinearGradient(0, cn.y + 4, 0, cn.y + 52);
            wg.addColorStop(0, "rgba(255, 255, 255, 0.72)");
            wg.addColorStop(1, "rgba(255, 255, 255, 0)");
            ctx.fillStyle = wg;
            ctx.fillRect(cxW - 7, cn.y + 4, 14, 48);
            ctx.restore();
          }
          const isGem = cn.kind === "gem" || cn.popAnim === "POPANIM_EFFECTS_COIN_DIAMOND";
          const isGold = !isGem && cn.kind === "gold";
          const startScale = cn.obbScale || (isGem ? 0.86 : (isGold ? 0.95 : 0.78));
          const endScale = cn.targetBankScale || (isGem ? 0.68 : 0.82);
          const flyProg = clamp(Number(cn.flyProgress || 0), 0, 1);
          const curObbScale = startScale + (endScale - startScale) * flyProg;
          const popMul = cn.bankPopScale || 1.0;
          const cScaleMul = curObbScale * coinEffectBase * popMul;
          const cAlpha = cn.alpha ?? 1.0;
          const cPam = cn.popAnim
            ? this._getPam("popanim", cn.popAnim)
            : (isGem ? coinDiamondPam : (isGold ? coinGoldPam : coinSilverPam));
          const cClip = isGem ? "idle" : "animation";
          const cAnchor = isGem ? [76.5, 79.5] : [22.7, 23.6];
          const cFilter = rigApi && cPam ? rigApi.buildEffectRigLayerFilter(cn, cPam) : null;
          if (!this._drawPamRig(ctx, cPam, cClip, cn.t || 0, cxW, cn.y, cScaleMul, cAlpha, cFilter, pamAnisoX, cAnchor, 0, null, { _forceLoopClip: true, _noRigBlend: true })) {
            if (coinSpriteWorld) {
              const dw = (isGem ? 54 : (isGold ? 52 : 44)) * popMul;
              ctx.save();
              ctx.globalAlpha = cAlpha;
              ctx.drawImage(coinSpriteWorld, cxW - dw * 0.5, cn.y - dw * 0.5, dw, dw);
              ctx.restore();
            }
          }
        }
      }

      ctx.restore();
      this._renderOffsetX = 0;

      // Full-screen chill flash overlay
      if (this.iceFlashTimer && this.iceFlashTimer > 0) {
        ctx.save();
        ctx.fillStyle = `rgba(186, 230, 253, ${(clamp(this.iceFlashTimer / 0.42, 0, 1) * 0.46).toFixed(3)})`;
        ctx.fillRect(0, 0, W, H);
        ctx.restore();
      }

      // 12. In-game HUD + Live ChallengeUI Progress Trackers
      if (this.mode === "setup" || (!this.winObjectivesResult && !(this.endLevelBag && this.endLevelBag.collected && (this.endLevelBag.collectElapsed || 0) >= 5.6))) {
        this._renderPvz2Hud(ctx);
        if (typeof this._renderLiveChallengeHud === "function") {
          this._renderLiveChallengeHud(ctx);
        }
      }

      // 12a. Intro pan level description
      if (this.mode === "battle" && this.battlePhase === "intro_pan") {
        const introDesc = (this.state && this.state.meta && this.state.meta.description) || "";
        if (introDesc) {
          ctx.save();
          ctx.font = "44px 'PvZCafeteria', sans-serif";
          ctx.textAlign = "center";
          ctx.textBaseline = "middle";
          ctx.lineJoin = "round";
          ctx.strokeStyle = "#000000";
          ctx.lineWidth = 6;
          ctx.strokeText(introDesc, W * 0.5, 704);
          ctx.fillStyle = "#ffffff";
          ctx.fillText(introDesc, W * 0.5, 704);
          ctx.restore();
          ctx.textBaseline = "alphabetic";
        }
      }

      // 12b. Pre-battle setup start button
      if (this.mode === "battle" && this.battlePhase === "last_stand_setup" && !this.paused && !this.outcome) {
        this._drawPvz2Button(ctx, { x: 992, y: 692, w: 234, h: 64 }, "green", "LET'S ROCK!");
      }

      // 12c. Seed chooser overlay
      if (this.mode === "battle" && (this.battlePhase === "chooser" || (this.battlePhase === "chooser_outro" && (this.chooserSlide || 0) > 0.01))) {
        this._renderSeedChooser(ctx, W, H);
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
          ctx.fillRect(0, 0, W, H);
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
        if (hit({ x: 18, y: 14, w: 156, h: 56 })) role = "pointer";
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
        if (this.confirmRestartModal) {
          if (hit(shConst.RESTART_CANCEL_RECT) || hit(shConst.RESTART_CONFIRM_RECT)) role = "pointer";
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
          if (hit(shConst.TIER_MODAL_CONT_RECT) || hit(shConst.CHOOSER_SWITCH_TIER_RECT)) {
            role = "pointer";
          }
        } else if (hit(rockR) || hit(shConst.CHOOSER_ROCK_RECT)) {
          role = (typeof this._canStartRockChooser === "function" && this._canStartRockChooser()) ? "pointer" : "not-allowed";
        } else if (hit(reloadR) || hit(shConst.CHOOSER_RELOAD_RECT) || hit(shConst.HUD_ZG_RECT) || hit(shConst.HUD_ALMANAC_RECT) || hit(shConst.HUD_PAUSE_RECT) || hit(shConst.HUD_VIEW_ZOMBIES_RECT)) {
          role = "pointer";
        } else {
          // 1) Left-hand chosen Seed Bank tray slots
          let matchedLeftSlot = false;
          if (Array.isArray(this.seedPackets) && typeof this._getSeedPacketRect === "function") {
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
            (hit({ x: 992, y: 692, w: 234, h: 64 }) || hit(shConst.CHOOSER_ROCK_RECT));
          const overUiBtn = Array.isArray(this._uiBtnRects) && this._uiBtnRects.some((r) => hit(r));
          const overTopRightHud = this.mode === "battle" && (hit(shConst.HUD_PAUSE_RECT) || hit(shConst.HUD_FAST_RECT));
          const overShovelHud = Boolean(this.mode === "battle" && !this.isWhackAZombie && !this.isBeghouled && hit(shConst.HUD_SHOVEL_RECT));
          const overPfHud = Boolean(this.mode === "battle" && !this.isBeghouled && this.pfUnlocked !== false && hit(shConst.HUD_PF_RECT));
          let seedSlotRole = null;
          if (this.mode === "battle" && !this.isWhackAZombie && !this.isBeghouled && Array.isArray(this.seedPackets) && typeof this._getSeedPacketRect === "function") {
            for (let i = 0; i < this.seedPackets.length; i++) {
              const pkt = this.seedPackets[i];
              if (pkt && hit(this._getSeedPacketRect(i, pkt))) {
                if (this.seedMode === "conveyor") {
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
          const overEndBag = Boolean(this.mode === "battle" && this.endLevelBag && !this.endLevelBag.collected && Math.hypot(this.endLevelBag.x - wx, this.endLevelBag.y - wy) < 62);
          const overSunOrDrop = this.mode === "battle" && (
            (Array.isArray(this.suns) && this.suns.some((s) => s && !s.collected && !s.collecting && Math.hypot(s.x - wx, s.y - wy) < 50)) ||
            (Array.isArray(this.groundCoins) && this.groundCoins.some((gc) => gc && !gc.collecting && Math.hypot(gc.x - wx, gc.y - wy) < 44)) ||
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
      if (z.shrunk) {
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
          // sub_7ca638(4): smoothstep u*u*(3 - 2*u), quantized to 12 steps per segment for cache stability
          const qU = Math.round(u * 12) / 12;
          const s = qU * qU * (3.0 - 2.0 * qU);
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

      // PvZ2 Chili Bean choking & farting gas tint: smoky pea-olive CHILI_GAS_GREEN throughout holding (0..1.40s) and active fart (1.40..3.40s)
      if (!forceIdle && ((z._chiliFlatulence && !z._chiliFlatulence.done) || (z.chiliPoisonTimer || 0) > 0)) {
        const cfVis = z._chiliFlatulence;
        const uChili = (cfVis && cfVis.state >= 1)
          ? 1.0
          : (cfVis
              ? clamp(0.38 + 0.62 * (Number(cfVis.elapsed || 0) / Math.max(0.25, Number(cfVis.holdDur || 1.40))), 0.38, 1.0)
              : clamp(1.0 - ((Number(z.chiliPoisonTimer) - 0.15) / 1.25), 0.38, 1.0));
        mr = ((mr * 172 + 127) / 255) | 0;
        mg = ((mg * 214 + 127) / 255) | 0;
        mb = ((mb * 132 + 127) / 255) | 0;
        hasMult = true;
        cr = 132;
        cg = 168;
        cb = 74;
        ca = Math.round(78 * uChili);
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

      let tintKey = null;
      if (hasMult || ca > 0) {
        tintKey = ca > 0
          ? `ZCOND_${mr}_${mg}_${mb}_${cr}_${cg}_${cb}_${ca}`
          : `ZCOND_${mr}_${mg}_${mb}`;
      }
      return { scaleMul, tintKey, isPoisonActive };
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

    _h5_drawCowboyGravestoneRig(ctx, posX, posY, scaleMul = 1.0, alphaMul = 1.0, scaleXMul = 1.0, hpRatio = 1.0, customAnchor = null) {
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
      const ancY = Number(anc[1]);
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
        ctx.drawImage(atlasImg, im.sx ?? im.ax, im.sy ?? im.ay, im.sw ?? im.aw, im.sh ?? im.ah, 0, 0, im.aw, im.ah);
        drewAny = true;
      }
      ctx.restore();
      return drewAny;
    },

    _h5_drawProtectorShieldCell(ctx, x, y, w, h, isSegment = false, fixedPhaseSec = null) {
      // Exact binary port of libPVZ2.so ProtectorShieldSlice::Render (sub_10d3394 @ 0x10d3394..0x10d3b68):
      // 9 staggered 3D quarter-dome holographic '[' ribs (i = 0..8, period = 5.0s, step = 5/9 = 0.5555556s)
      // sweeping forward & downward along (dx = dxSpan * (1 - easeOut(u)), dy = -dySpan * (1 - easeIn(u)), alpha = 0.1 + 0.9 * easeOut(u))
      const cornerImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_ZOMBIE_PROTECTOR_ENERGY_SHIELD_ENERGY_SHIELD_BOX_CORNER.png");
      const sideImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_ZOMBIE_PROTECTOR_ENERGY_SHIELD_ENERGY_SHIELD_BOX_SIDE.png");
      const botImg = this._getImg("/api/asset/ui/IMAGE_EFFECTS_ZOMBIE_PROTECTOR_ENERGY_SHIELD_ENERGY_SHIELD_BOX_BOTTOM_CORNER.png");
      if (!sideImg || (!isSegment && !cornerImg)) return false;

      const minDim = Math.min(w, h);
      const cs = Math.max(10, Math.round(minDim * (isSegment ? 0.15 : 0.155)));
      const ribH = Math.max(cs * 2 + 4, Math.round(h * (isSegment ? 0.44 : 0.64)));
      const dxSpan = w * (isSegment ? 0.30 : 0.34);
      const dySpan = h * (isSegment ? 0.24 : 0.27);
      // Center the 3D dome bounding box [0 .. dxSpan + cs] x [-dySpan .. ribH] neatly inside (x, y, w, h)
      const totalVisW = dxSpan + cs;
      const totalVisH = ribH + dySpan;
      const baseX = x + (w - totalVisW) * 0.5;
      const baseY = y + dySpan + (h - totalVisH) * 0.5;

      const curT = typeof fixedPhaseSec === "number" ? fixedPhaseSec : Number(this.animTime || 0);
      const ribs = [];
      for (let i = 0; i < 9; i++) {
        const rawMod = ((i * (5.0 / 9.0) + curT) % 5.0 + 5.0) % 5.0;
        ribs.push(rawMod / 5.0);
      }
      ribs.sort((a, b) => a - b); // Back-to-front (u: 0 -> 1) per sub_10d4710 @ 0x10d357c

      const bCorner = botImg || cornerImg;
      ctx.save();
      for (let ri = 0; ri < ribs.length; ri++) {
        const u = ribs[ri];
        const eIn = u * u; // sub_7ca638(1, u) @ 0x7ca658
        const sm = u * u * (3.0 - 2.0 * u);
        const eOut = 1.0 - (1.0 - sm) * (1.0 - sm); // sub_7ca638(3, u)
        const rx = Math.round(baseX + dxSpan * (1.0 - eOut));
        const ry = Math.round(baseY - dySpan * (1.0 - eIn));
        ctx.globalAlpha = Math.max(0.05, Math.min(1.0, 0.10 + 0.90 * eOut));
        if (!isSegment && cornerImg && bCorner) {
          const midH = Math.max(2, ribH - cs * 2);
          ctx.drawImage(cornerImg, rx, ry, cs, cs);
          ctx.drawImage(sideImg, rx, ry + cs, cs, midH);
          ctx.drawImage(bCorner, rx, ry + cs + midH, cs, cs);
        } else {
          // GridItemProtectorShieldSegment (middle row slice in sub_10d3050: hasTopCap=0, hasBottomCap=0)
          ctx.drawImage(sideImg, rx, ry, cs, ribH);
        }
      }
      ctx.restore();
      return true;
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
        const ready = this._h5_drawProtectorShieldCell(octx, 8, 8, cvs.width - 16, cvs.height - 16, low === "protectorshieldsegment", 0.18);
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
        const drewCw = this._h5_drawCowboyGravestoneRig(
          octx,
          cvs.width * 0.5,
          cvs.height * 0.51,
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
      const sampleTime = meta.isPortal ? 1.7 : (meta.isBoostTile ? 0.45 : 0.25);
      const bnd = this._getPamPlantVisualBounds(gpam, `grid_thumb_v283:${low}:${gClip}:${gEntity.portalWorld || ""}`, gFilter, gClip);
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
      return true;
    },

    _drawZombieEntity(ctx, z, isPreviewZombies = false, forceIdle = false, assets = null, drawOptions = null) {
      if (!isPreviewZombies && z && z._thymeWarpFx) {
        this._h5_drawThymeWarpFx(ctx, z);
      }
      if (!isPreviewZombies && z && ((z._thymeWarp && z._thymeWarp.phase === "gone") || z._pamInvisible || z._parrotHiddenInSky || (z._warpState && z._warpState.phase === "gone"))) {
        return;
      }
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
      if (drawOptions && Number.isFinite(drawOptions.footY)) footY = drawOptions.footY;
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
        footY = baseFootY + (tideSub ? 56 : 76) * emergeFrac;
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
          const zImg = this._getImg(`/api/asset/zombie/${z.id}.png`);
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
        // Zombie::vfunc_28 (0xc4f814): project ShadowOffset ({x, y, z}) on ground plane (m_position.x + facingSign*x, m_position.y + y)
        const zPropsSh = (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
        const zShOff = zPropsSh.ShadowOffset || null;
        const zShMul = (zShOff && Number(zShOff.z) > 0) ? (Number(zShOff.z) / 1.2) : 1.0;
        const sw = (z.isGarg ? 108 : z.isImp ? 54 : 80) * zShMul;
        const shH = 22 * zShMul;
        const shFacing = (!isPreviewZombies && (z.hypnotized || z.walkingRight)) ? -1.0 : 1.0;
        const airElevFrac = clamp(Number(z.zHeightBoard || 0) / ((z.airDropTimer && z.airDropTimer > 0) ? 600.0 : 180.0), 0, 1);
        const dropScale = (z.airDropTimer && z.airDropTimer > 0)
          ? (0.35 + 0.65 * (1.0 - airElevFrac))
          : (1.0 - 0.42 * airElevFrac);
        const shCenterX = z.x + (zShOff ? shFacing * Number(zShOff.x || 0) * BOARD_TO_PX * zScale : 0);
        const shGroundY = groundFootY + (zShOff ? Number(zShOff.y || 0) * bpxY * zScale : 0);
        ctx.save();
        ctx.globalAlpha = 0.28 * dropScale * zAlpha;
        ctx.drawImage(shadowImg, shCenterX - sw * 0.5 * zScale * dropScale, shGroundY - 6 * zScale * zShMul * dropScale, sw * zScale * dropScale, shH * zScale * dropScale);
        ctx.restore();
      }
      if (z.stormWaitTimer && z.stormWaitTimer > 0) {
        return;
      }
      if (z.stormKind && z.targetX !== null) {
        const isSnowSt = z.stormKind === "snowstorm";
        const rearId = isSnowSt ? "POPANIM_EFFECTS_SNOWSTORM_REAR" : "POPANIM_EFFECTS_SANDSTORM_REAR";
        const rearPam = this._getPam("popanim", rearId);
        const rearFilter = rigApi && rearPam ? rigApi.buildEffectRigLayerFilter(null, rearPam) : null;
        const segDur = isSnowSt ? (20.0 / 30.0) : (20.0 / 60.0);
        const isOutroSt = typeof z.stormEmergeTimer === "number" && z.x <= z.targetX + 1.5 && z.stormEmergeTimer <= segDur;
        const sClip = isOutroSt ? "outro" : ((z.stormElapsed || 0) < segDur ? "intro" : "loop");
        const sTime = isOutroSt ? Math.max(0, segDur - z.stormEmergeTimer) : (sClip === "loop" ? Math.max(0, (z.stormElapsed || 0) - segDur) : (z.stormElapsed || 0));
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

      // Render ZombieFutureProtector's projected force-field dome (GridItemProtectorShield: cyan when destructible, purple when ShieldHP < 0 as in S-17)
      if (z.isProtector && z.shieldActive && (z.protectorShieldInfinite || (z.protectorShieldHp || 0) > 0) && !z.bleedingOut) {
        const rawSzX = Number(z.protectorShieldSizeX ?? 3.0);
        const szY = Math.max(1, Math.round(Math.abs(Number(z.protectorShieldSizeY ?? 3))));
        const halfR = Math.floor((szY - 1) * 0.5);
        const cRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
        const rTop = clamp(cRow - halfR, 0, ROWS - 1);
        const rBot = clamp(cRow + halfR, 0, ROWS - 1);
        const dirS = ((z.walkingRight || z.hypnotized) ? 1 : -1) * (rawSzX < 0 ? -1 : 1);
        const reachPx = Math.max(0.5, Math.abs(rawSzX) - 0.5) * CELL_W;
        const frontX = z.x + dirS * reachPx + (this._renderOffsetX || 0);
        const yTopPx = LAWN_Y + rTop * CELL_H + 4;
        const yBotPx = LAWN_Y + (rBot + 1) * CELL_H - 4;
        const midYPx = (yTopPx + yBotPx) * 0.5;
        const bowX = frontX - dirS * 22;
        const isPurpleForceField = Boolean(z.protectorShieldInfinite || Number(z.protectorShieldMaxHp || 0) < 0);
        const hpFracSh = isPurpleForceField
          ? 1.0
          : clamp(Number(z.protectorShieldHp || 0) / Math.max(1, Number(z.protectorShieldMaxHp || 900)), 0.15, 1.0);
        const pulseSh = 0.86 + 0.14 * Math.sin((this.animTime || 0) * 7.5);

        ctx.save();
        // Translucent force-field curtain behind rim
        ctx.globalAlpha = (0.18 + 0.10 * hpFracSh) * pulseSh;
        ctx.fillStyle = isPurpleForceField ? "#a855f7" : "#38bdf8";
        ctx.beginPath();
        ctx.moveTo(bowX, yTopPx);
        ctx.quadraticCurveTo(frontX + dirS * 10, midYPx, bowX, yBotPx);
        ctx.lineTo(bowX - dirS * 18, yBotPx - 8);
        ctx.quadraticCurveTo(frontX - dirS * 8, midYPx, bowX - dirS * 18, yTopPx + 8);
        ctx.closePath();
        ctx.fill();

        // Outer glowing plasma arc + inner white-hot core (zero ctx.filter / shadowBlur!)
        ctx.lineCap = "round";
        ctx.strokeStyle = isPurpleForceField ? "#c084fc" : "#0ea5e9";
        ctx.globalAlpha = (0.52 + 0.25 * hpFracSh) * pulseSh;
        ctx.lineWidth = 9;
        ctx.beginPath();
        ctx.moveTo(bowX, yTopPx);
        ctx.quadraticCurveTo(frontX + dirS * 10, midYPx, bowX, yBotPx);
        ctx.stroke();

        ctx.strokeStyle = isPurpleForceField ? "#f3e8ff" : "#e0f2fe";
        ctx.globalAlpha = (0.72 + 0.24 * hpFracSh) * pulseSh;
        ctx.lineWidth = 3;
        ctx.beginPath();
        ctx.moveTo(bowX, yTopPx);
        ctx.quadraticCurveTo(frontX + dirS * 10, midYPx, bowX, yBotPx);
        ctx.stroke();
        ctx.restore();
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
      const zFlipX = (!isPreviewZombies && !forceIdle && ((z.isParrot || z.isDove) ? Boolean(z.hypnotized) : Boolean(z.hypnotized || z.walkingRight))) ? -1.0 : 1.0;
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
        if (this._drawPamRig(ctx, zpam, zClip, zTime, pamDrawX, drawYActual, zScale * zPamBaseScaleY, zAlpha, zLayerFilter, zPamAnisoX * zFlipX, drawOptions && drawOptions.anchorOverride ? drawOptions.anchorOverride : zCustomAnc, drawOptions && Number.isFinite(drawOptions.rotationRad) ? drawOptions.rotationRad : 0, zTint, z)) {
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
        const zImg = this._getImg(`/api/asset/zombie/${z.id}.png`);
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
      const zCat = this.zombieMap && z.id ? this.zombieMap.get(String(z.id).toLowerCase()) : null;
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
        let stickyStacks = 0;
        for (let sbi = 0; sbi < z._stickyBombs.length; sbi++) {
          const sb = z._stickyBombs[sbi];
          if (sb && !sb.detonated) stickyStacks += (sb.stacks || 1);
        }
        if (stickyStacks > 0) {
          const stickyPam = this._getPam("popanim", "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
          const stickyFilter = rigApi && stickyPam ? rigApi.buildEffectRigLayerFilter(null, stickyPam) : null;
          const stickyClip = stickyStacks >= 3 ? "animation4" : (stickyStacks === 2 ? "animation3" : "animation2");
          const stickyAnc = this._h5_resolveCenteredEffectPamAnchor(stickyPam, null, null, false, stickyClip);
          this._drawPamRig(
            ctx,
            stickyPam,
            stickyClip,
            this.animTime,
            z.x,
            footY - 42.0 * bpxYRender * zScale,
            zScale,
            0.98,
            stickyFilter,
            1.0,
            stickyAnc,
            0,
            null,
            loopHint
          );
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
      if (z.stormKind && z.targetX !== null) {
        const isSnowSt = z.stormKind === "snowstorm";
        const topId = isSnowSt ? "POPANIM_EFFECTS_SNOWSTORM_TOP" : "POPANIM_EFFECTS_SANDSTORM_TOP";
        const topPam = this._getPam("popanim", topId);
        const topFilter = rigApi && topPam ? rigApi.buildEffectRigLayerFilter(null, topPam) : null;
        const segDur = isSnowSt ? (20.0 / 30.0) : (20.0 / 60.0);
        const isOutroSt = typeof z.stormEmergeTimer === "number" && z.x <= z.targetX + 1.5 && z.stormEmergeTimer <= segDur;
        const sClip = isOutroSt ? "outro" : ((z.stormElapsed || 0) < segDur ? "intro" : "loop");
        const sTime = isOutroSt ? Math.max(0, segDur - z.stormEmergeTimer) : (sClip === "loop" ? Math.max(0, (z.stormElapsed || 0) - segDur) : (z.stormElapsed || 0));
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
      if ((z.iceBlockTimer || 0) > 0) {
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
      } else if ((z.freezeTimer || 0) > 0 && !isFlying) {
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
      if (!erPlant || !this.plants.includes(erPlant) || erPlant.hp <= 0 || erPlant.armed === false) return false;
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
        return { plantId: null, isErase: false };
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
          drewPam = this._drawPamRig(ctx, rPam, rClip, elapsedSec || this.animTime, tx, ty, 1.0, 1.0, rFilter, 1.0, rAnc, 0, null, null);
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
          const tOff = !isBarrier ? (artPropsOd.TargetOffset || { x: 0, y: -20 }) : { x: 0, y: 0 };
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
          this._drawTacticalReticle(ctx, drawX, drawY, rColor, reticleRadPx, rPam, rClip, this.animTime);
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
}
export default installBoardRender;
