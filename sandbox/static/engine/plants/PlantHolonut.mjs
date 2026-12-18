/**
 * PlantHolonut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHolonut.
 * RTTI Inheritance: PlantHolonut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24521b8 (121 virtual slots)
 * Bound Solstice Entities: holonut
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHolonut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24521b8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHolonut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["holonut"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Holonut",
      "Play_Chomp_Soft",
      "holoshield",
      "HolonutProps",
      "GridItemPlantShield",
      "POPANIM_EFFECTS_INFINUT_PLANTFOOD_SHIELD",
    ],
  });

  constructor(plant) {
    super(plant);
    this.f32_10 = 3.4028235e38; // +0x10: m_lastTookDamageTime (0x7f7fffff = FLT_MAX)
    this.f32_14 = 3.4028235e38; // +0x14: m_hideStartTime
    this.i32_18 = 0; // +0x18: m_regenerateAfterDeathCount
  }

  // sub_e4d8cc @ 0xe4d8cc: resolve HolonutProps property sheet (sub_619938)
  resolveResolveHolonutPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_127323c @ 0x127323c: check whether Plant is placed on board (+0xc0)
  isOwningPlantOnBoard(plant = this.m_plant) {
    return Boolean(plant && !plant.isPreview);
  }

  // sub_10b0608 @ 0x10b0608: post Wwise audio event from plant via AudioMgr
  playSoundEvent(eventName, board = null) {
    if (!eventName) return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._postAudioEvent === "function") {
      b._postAudioEvent(eventName);
      return true;
    }
    return false;
  }

  // sub_1274648 @ 0x1274648: restore Plant health (+0xa4) back to maxHp (+0xa8 / vfunc_29)
  updateAloeInternal(plant = this.m_plant) {
    if (!plant) return 0;
    const maxHp = Math.max(1, Number(plant.maxHp || 2000));
    plant.hp = Math.max(Number(plant.hp || 0), maxHp);
    plant.downed = false;
    return plant.hp;
  }

  // sub_e4dc94 @ 0xe4dc94: toggle Holonut projector hidden/downed state (state 10 vs state 4) and PlantAnimRig_Holonut +0x424 flag
  resolveToggleHolonutProjector(isHidden, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    if (isHidden) {
      p.m_holonutState = 10;
      p.downed = true;
      this.f32_14 = Number((b && b.simTime) || 0.0);
    } else {
      p.m_holonutState = 4;
      p.downed = false;
      this.f32_10 = 3.4028235e38;
      this.f32_14 = 3.4028235e38;
    }
    p._animRigClass = "PlantAnimRig_Holonut";
    p._holonutHiddenFlag = Boolean(isHidden);
    return true;
  }

  // sub_e4e0fc @ 0xe4e0fc: recover Holonut from downed state 10 -> restore full HP (sub_1274648), play "plant" clip (sub_9dbce4),
  // play SoundOnRegen (sub_e4d8cc + 472, sub_10b0608), and increment m_regenerateAfterDeathCount (+0x18)
  resolveIncrementRegenerateAfterDeathCount(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    this.updateAloeInternal(p);
    this.resolveToggleHolonutProjector(false, b);
    const props = this.resolveResolveHolonutPropsProperty(b);
    if (props && props.SoundOnRegen) {
      this.playSoundEvent(String(props.SoundOnRegen), b);
    }
    this.i32_18 += 1;
    return this.i32_18;
  }

  // sub_aa20dc @ 0xaa20dc: collect grid items at (col, row)
  resolveCollectGridItems(board, col, row) {
    if (!board || !Array.isArray(board.gridItems)) return [];
    return board.gridItems.filter((g) => g && g.col === col && g.row === row);
  }

  // sub_ce75f4 @ 0xce75f4: check if GridItem is a GridItemPlantShield ("holoshield")
  resolveCheckGridItemGridItemPlantShield(gridItem, board = null) {
    if (!gridItem) return false;
    if (String(gridItem.id || "").toLowerCase() === "holoshield") return true;
    const gCat = board && board.gridMap ? board.gridMap.get(String(gridItem.id || "").toLowerCase()) : null;
    return Boolean(
      gCat &&
        (gCat.gridClass === "GridItemPlantShield" ||
          (Array.isArray(gCat.classChain) && gCat.classChain.includes("GridItemPlantShield"))),
    );
  }

  // sub_e4e8e0 @ 0xe4e8e0: check whether an intact full-HP GridItemPlantShield (sub_1329c14: hp >= maxHp) already exists in column
  resolveCheckWhetherIntact(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return false;
    const { ROWS } = getApkShared();
    for (let r = 0; r < ROWS; r++) {
      const items = this.resolveCollectGridItems(b, p.col, r);
      for (let i = 0; i < items.length; i++) {
        const g = items[i];
        if (g && this.resolveAbTestRtWeakPtr(g.ownerPlant || this.m_plant, this.m_plant)) {
          this.releaseEffectHandle(g, b);
          removed++;
          continue;
        }
        if (this.resolveCheckGridItemGridItemPlantShield(g, b) && Number(g.hp || 0) >= Number(g.maxHp || 1)) {
          return true;
        }
      }
    }
    return false;
  }

  // vfunc_7 @ 0xe4d62c
  // Initializes m_lastTookDamageTime (FLT_MAX) and m_regenerateAfterDeathCount (0); when placed on board (sub_127323c),
  // plays "plant" clip on "PlantAnimRig_Holonut" (sub_9dbce4) and triggers SoundOnRegen (sub_e4d8cc, sub_10b0608).
  // sub_9dbce4 @ 0x9dbce4: play clip on PlantAnimRig_Holonut via vfunc_13
  playAnimRigClip(animRig, clipName, loopMode = 0) {
    if (!animRig) return -1;
    if (typeof animRig.playClip === "function") return animRig.playClip(clipName, loopMode);
    animRig._activeClip = String(clipName || "");
    return 0;
  }

  // sub_5ab660 @ 0x5ab660: test whether two RtWeakPtr handles reference the same object
  resolveAbTestRtWeakPtr(a, b) {
    return Boolean(a && b && a === b);
  }

  // sub_8aeb28 @ 0x8aeb28: destroy/remove board entity or gridItem handle
  releaseEffectHandle(entity, board = null) {
    if (!entity) return false;
    entity.removed = true;
    if (board && Array.isArray(board.gridItems)) {
      const idx = board.gridItems.indexOf(entity);
      if (idx !== -1) {
        board.gridItems.splice(idx, 1);
        return true;
      }
    }
    return true;
  }

  // PlantFramework::vfunc_41 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : null;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // sub_1035244 @ 0x1035244: append handle to vector array
  resolveAppendHandleTo(vec, item) {
    if (Array.isArray(vec) && item != null) {
      vec.push(item);
      return vec.length;
    }
    return 0;
  }

  // sub_11da6e0 @ 0x11da6e0: collect active GridItem shield references from list
  resolveDaCollectActive(list) {
    if (!Array.isArray(list)) return [];
    return list.filter((it) => it && !it.removed);
  }

  // sub_aa230c @ 0xaa230c: spawn/lookup GridItem on board at (col, row)
  resolveSpawnLookupGridItem(board, typeName, col, row) {
    if (!board || typeof board.spawnGridItem !== "function") return null;
    return board.spawnGridItem(typeName, col, row);
  }

  // sub_7ca164 @ 0x7ca164: clone DamageInfo struct
  clonePlantStateSnapshot(info) {
    if (!info || typeof info !== "object") return { damage: 0 };
    return Object.assign({}, info);
  }

  // vfunc_7 @ 0xe4d62c
  initPlantFramework(board = null) {
    this.f32_10 = 3.4028235e38;
    this.i32_18 = 0;
    const p = this.m_plant;
    if (p && this.isOwningPlantOnBoard(p)) {
      p.m_holonutState = 4;
      p._animRigClass = "PlantAnimRig_Holonut";
      this.playAnimRigClip(p.m_animRig, "plant", 0);
      const props = this.resolveResolveHolonutPropsProperty(board);
      if (props && props.SoundOnRegen) {
        this.playSoundEvent(String(props.SoundOnRegen), board);
      }
      return 1;
    }
    return 0;
  }

  // vfunc_15 @ 0xe4e524
  // Plays "Play_Chomp_Soft" via sub_10b0608 when chewed by a zombie.
  playBeingEatenSound(board = null) {
    return this.playSoundEvent("Play_Chomp_Soft", board);
  }

  // vfunc_31 @ 0xe4e5c8
  // On removal from board: scans all rows in m_plant->m_col (sub_aa20dc) and destroys any GridItemPlantShield (sub_ce75f4)
  // owned by this Holonut (sub_5ab660 -> sub_8aeb28).
  stopPlantLoopingAudio(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.gridItems)) return 0;
    const { ROWS } = getApkShared();
    let removed = 0;
    for (let r = 0; r < ROWS; r++) {
      const items = this.resolveCollectGridItems(b, p.col, r);
      for (let i = 0; i < items.length; i++) {
        const g = items[i];
        if (this.resolveCheckGridItemGridItemPlantShield(g, b) && (!g._ownerPlant || g._ownerPlant === p)) {
          const idx = b.gridItems.indexOf(g);
          if (idx !== -1) {
            b.gridItems.splice(idx, 1);
            removed++;
          }
        }
      }
    }
    return removed;
  }

  // vfunc_36 @ 0xe4de98
  // Evaluates HolonutProps (sub_e4d8cc): when downed (state 10) and RegenAfterDeath (+0x1cc), revives after DelayBeforeRecoverFromDeath (+0x1d0)
  // via sub_e4e0fc; when damaged (f32_10 < FLT_MAX) and RegenAfterDamage (+0x1c4), restores HP after DelayBeforeRegenFromDamage (+0x1c8)
  // via sub_1274648 and plays regen clip on "PlantAnimRig_Holonut" (sub_9dbce4). Returns false for live 60FPS compatibility.
  updatePlantAbility(board, dt = 0, pProps = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const props = pProps || this.resolveResolveHolonutPropsProperty(b);
    const curTime = Number((b && b.simTime) ?? ((this._simClock = (this._simClock || 0) + Number(dt || 0))));
    if (p.m_holonutState === 10) {
      if (props.RegenAfterDeath !== false) {
        const recoverDelay = Number(props.DelayBeforeRecoverFromDeath ?? 15.0);
        if (curTime > this.f32_14 + recoverDelay) {
          this.resolveIncrementRegenerateAfterDeathCount(b);
        }
      }
    } else if (this.f32_10 < 3.4028235e38 && props.RegenAfterDamage !== false) {
      const regenDelay = Number(props.DelayBeforeRegenFromDamage ?? 5.0);
      if (curTime - this.f32_10 > regenDelay) {
        this.f32_10 = 3.4028235e38;
        this.updateAloeInternal(p);
        p._animRigClass = "PlantAnimRig_Holonut";
      }
    }
    return false;
  }

  // vfunc_40 @ 0xe4e790
  // Blocks PlantFood when Holonut is already at max health, not downed (state != 10), and already projects a full-HP shield (sub_e4e8e0).
  isInstantOrSingleUsePlant(board = null) {
    const p = this.m_plant;
    if (!p) return 1;
    if (Number(p.hp || 0) >= Number(p.maxHp || 2000) && p.m_holonutState !== 10 && !p.downed) {
      if (this.resolveCheckWhetherIntact(board)) {
        return 0;
      }
    }
    return 1;
  }

  // vfunc_41 @ 0xe4ea30
  // Restores full health (sub_1274648), exits downed state 10 on "PlantAnimRig_Holonut", chains PlantFramework::vfunc_41 (0x7c8834),
  // and runs live 60FPS full-column "holoshield" projection when ctx is provided.
  activatePlantFood(board, ctx = null) {
    this.invokeBaseActivatePlantFood(board, ctx);
    const p = (ctx && ctx.p) || this.m_plant;
    if (p) {
      this.updateAloeInternal(p);
      if (p.m_holonutState === 10) {
        this.resolveToggleHolonutProjector(false, board);
      }
      p.m_holonutState = 5;
      p._animRigClass = "PlantAnimRig_Holonut";
    }
    if (!ctx) return true;
    const { ROWS } = getApkShared();
    const { pam, rigApi } = ctx;
    p.hp = p.maxHp;
    p.downed = false;
    p.regenTimer = 0;
    p._holonutDieTimer = 0;
    p._holonutDieElapsed = 0;
    p._holonutRecoverTimer = 0;
    p._holonutRecoverElapsed = 0;
    const pfDurHn = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 38.0 / 30.0)
      : (38.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurHn, loop: false }];
    p.pfTimer = pfDurHn;
    p.pfElapsed = 0;
    let shieldGridId = "";
    if (board.gridMap) {
      if (board.gridMap.has("holoshield")) {
        const hc = board.gridMap.get("holoshield");
        shieldGridId = (hc && hc.id) || "holoshield";
      } else {
        board.gridMap.forEach((gCat, gKey) => {
          if (!shieldGridId && gCat && board._h2_hasItem(gCat.classChain || [], "GridItemInfinutShieldSegment")) {
            shieldGridId = gCat.id || gKey;
          }
        });
        board.gridMap.forEach((gCat, gKey) => {
          if (!shieldGridId && gCat && (gCat.gridClass === "GridItemPlantShield" || board._h2_hasItem(gCat.classChain || [], "GridItemPlantShield"))) {
            shieldGridId = gCat.id || gKey;
          }
        });
      }
    }
    if (shieldGridId) {
      board._getPam("popanim", "POPANIM_EFFECTS_INFINUT_PLANTFOOD_SHIELD");
      const shieldCat = board.gridMap ? board.gridMap.get(String(shieldGridId).toLowerCase()) : null;
      const shieldMaxHp = Math.max(1000, Number((shieldCat && shieldCat.hp) || 20000));
      const linkedPool = {
        hp: shieldMaxHp,
        maxHp: shieldMaxHp,
        col: p.col,
        createdAtAnimTime: board.animTime || 0,
        segments: [],
      };
      for (let rr = 0; rr < ROWS; rr++) {
        for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
          const eg = board.gridItems[gi];
          if (!eg || eg.col !== p.col || eg.row !== rr) continue;
          const egCat = board.gridMap.get(String(eg.id || "").toLowerCase());
          if (
            String(eg.id || "").toLowerCase() === "holoshield" ||
            (egCat && (egCat.gridClass === "GridItemPlantShield" || board._h2_hasItem(egCat.classChain || [], "GridItemPlantShield") || board._h2_hasItem(egCat.classChain || [], "GridItemInfinutShieldSegment")))
          ) {
            board.gridItems.splice(gi, 1);
          }
        }
        const seg = board.spawnGridItem(shieldGridId, p.col, rr);
        const spawnedSeg = seg || board.gridItems.find((gg) => gg && gg.col === p.col && gg.row === rr && String(gg.id || "").toLowerCase() === String(shieldGridId).toLowerCase());
        if (spawnedSeg) {
          spawnedSeg.hp = shieldMaxHp;
          spawnedSeg.maxHp = shieldMaxHp;
          spawnedSeg.spawnElapsed = 0;
          spawnedSeg.animOffset = 0;
          spawnedSeg._ownerPlant = p;
          spawnedSeg._linkedShieldPool = linkedPool;
          linkedPool.segments.push(spawnedSeg);
        }
      }
    }
    return true;
  }

  // vfunc_42 @ 0xe4eb0c
  // Chains PlantFramework::vfunc_42 (0x7c8cc4), replaces existing column shields (sub_aa20dc, sub_ce75f4, sub_8aeb28),
  // spawns "holoshield" across every row in m_plant->m_col (sub_aa230c, sub_1035244), cross-links sibling shield segments (sub_11da6e0),
  // and returns plant state (+0x9c) to 4.
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    const p = this.m_plant;
    if (p && Array.isArray(this.m_shields)) {
      const alive = this.resolveDaCollectActive(this.m_shields);
      for (let i = 0; i < alive.length; i++) {
        this.releaseEffectHandle(alive[i], board || p.m_board);
      }
      this.m_shields = [];
    }
    const b = board || (p && p.m_board);
    if (!p) return 0;
    p.m_holonutState = 4;
    if (!b || typeof b.spawnGridItem !== "function") return 0;
    const pfBarrier = this.resolveSpawnLookupGridItem(b, "holonut_barrier", p.col, p.row);
    if (pfBarrier) {
      if (!Array.isArray(this.m_shields)) this.m_shields = [];
      this.resolveAppendHandleTo(this.m_shields, pfBarrier);
    }
    const { ROWS } = getApkShared();
    const spawned = [];
    for (let r = 0; r < ROWS; r++) {
      const items = this.resolveCollectGridItems(b, p.col, r);
      for (let i = 0; i < items.length; i++) {
        if (this.resolveCheckGridItemGridItemPlantShield(items[i], b)) {
          const idx = b.gridItems.indexOf(items[i]);
          if (idx !== -1) b.gridItems.splice(idx, 1);
        }
      }
      const seg = b.spawnGridItem("holoshield", p.col, r);
      if (seg) {
        seg._ownerPlant = p;
        spawned.push(seg);
      }
    }
    for (let i = 0; i < spawned.length; i++) {
      spawned[i]._siblingShields = spawned.filter((s) => s !== spawned[i]);
    }
    return spawned.length;
  }

  // vfunc_56 @ 0xe4e4ec
  // External heal notification: if downed in state 10 and health exceeds 1.0f, triggers immediate recovery via sub_e4e0fc.
  vfunc_56(board = null) {
    const p = this.m_plant;
    if (p && (p.m_holonutState === 10 || p.downed) && Number(p.hp || 0) > 1.0) {
      this.resolveIncrementRegenerateAfterDeathCount(board);
    }
    return 0;
  }

  // vfunc_61 @ 0xe4d9e0
  // Returns true only when Holonut is NOT in downed projector state 10.
  canBeDamagedByZombies() {
    const p = this.m_plant;
    if (!p) return true;
    return p.m_holonutState !== 10 && !p.downed;
  }

  // vfunc_77 @ 0xe4da08
  // OnTakeDamage: clones DamageInfo (sub_7ca164), updates m_lastTookDamageTime, and if lethal (hp <= damage), clamps hp = 1.0f,
  // zeroes outgoing damage, enters downed state 10 (sub_e4dc94), and plays hide anim on "PlantAnimRig_Holonut" (sub_9dbce4).
  getWeaponSpawnOffset(damageInfo, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const outInfo = this.clonePlantStateSnapshot(damageInfo);
    this.f32_10 = Number((b && b.simTime) || 0.0);
    if (p && Number(p.hp || 0) <= Number(outInfo.damage || 0)) {
      p.hp = 1.0;
      outInfo.damage = 0;
      this.resolveToggleHolonutProjector(true, b);
      if (p) this.playAnimRigClip(p.m_animRig, "hide", 0);
    }
    return outInfo;
  }
}

RtClassRegistry.registerOopClass("PlantHolonut", PlantHolonut, "PlantFramework", PlantHolonut.binaryMetadata);
export default PlantHolonut;
