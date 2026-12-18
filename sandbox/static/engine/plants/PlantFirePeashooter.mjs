/**
 * PlantFirePeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFirePeashooter.
 * RTTI Inheritance: PlantFirePeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245f428 (121 virtual slots)
 * Bound Solstice Entities: firepeashooter
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantFirePeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245f428",
    virtualSlotCount: 121,
    rttiChain: ["PlantFirePeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["firepeashooter"],
    referencedClipsAndEvents: [
      "WarmingRadius",
      "Play_Plant_FirePeaShooter_PlantFood_End",
      "use_action",
      "FirePeashooterProps",
      "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE",
    ],
  });

  constructor(plant) {
    super(plant);
    this.f32_10 = -1.0; // +0x10: m_plantfoodDamageEndTime (next PF flame damage tick timestamp)
    this.m_warmingRadius = null; // +0x18: RtWeakPtr<ComponentWarmingRadius> ("WarmingRadius")
  }

  // sub_ec122c @ 0xec122c: resolve FirePeashooterProps property sheet
  resolveResolveFirePeashooterPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr<ComponentWarmingRadius> resolves to a live component
  resolveWeakPtr(weakRef = this.m_warmingRadius) {
    return Boolean(weakRef && weakRef.active !== false);
  }

  // sub_77d090 @ 0x77d090: apply ComponentWarmingRadiusProps (+0x1d0 NormalWarmingRadius or +0x350 PlantfoodWarmingRadius)
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(comp, radiusProps, mode = "normal") {
    if (!comp) return null;
    comp.mode = mode;
    comp.props = radiusProps || comp.props || {};
    return comp;
  }

  // sub_14a4318 @ 0x14a4318: sample MT19937 uniform integer in [minVal, maxVal) (sub_14ceebc / sub_5ccfd0)
  resolveSampleMTUniform(minVal = 0, maxVal = 100) {
    const lo = Math.trunc(Number(minVal) || 0);
    const hi = Math.max(lo + 1, Math.trunc(Number(maxVal) || 100));
    return lo + Math.floor(Math.random() * (hi - lo));
  }

  // sub_1276144 @ 0x1276144: spawn projectile for m_plant's selected weapon action (+0x108: 0=firepea, 2=plasmapea)
  firePlantProjectileAt(plant, targetEntity, weaponIdx = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const idx = p.m_activeWeaponIdx >= 0 ? p.m_activeWeaponIdx : weaponIdx;
    const act = (p.actions && p.actions[idx]) || (p.actions && p.actions[0]) || null;
    const spec = (act && act.projSpec) || p.projectileSpec || null;
    if (b && spec && typeof b._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y, BOARD_TO_PX } = getApkShared();
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
      const so = (act && act.SpawnOffset) ? [Number(act.SpawnOffset.x ?? 24), Number(act.SpawnOffset.y ?? -42)] : [24, -42];
      const pr = b._makeProjectileFromPlant(
        p,
        cx + so[0] * BOARD_TO_PX,
        footY + so[1] * (CELL_H / 76.0),
        p.row,
        460,
        0,
        1.0,
        spec,
        targetEntity || null,
      );
      if (pr && Array.isArray(b.projectiles)) {
        b.projectiles.push(pr);
      }
      return pr;
    }
    return { ownerPlant: p, weaponIdx: idx, targetEntity: targetEntity || null };
  }

  // sub_a38d18 @ 0xa38d18: dispatch Wwise audio event on global AudioMgr
  invokePostEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._postAudioEvent === "function") {
      b._postAudioEvent(eventName);
      return true;
    }
    return false;
  }

  // sub_ec16c8 @ 0xec16c8: schedule next PlantFood flamethrower damage tick at TimeMgr::m_curTime + Actions[1].CooldownTime (+0xa0)
  invokeCurTime(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.simTime) || 0.0);
    const pfAct = (p && p.actions && p.actions[1]) || null;
    const cooldown = Math.max(0.05, Number((pfAct && (pfAct.CooldownTimeMax || pfAct.CooldownTimeMin)) || 0.05));
    this.f32_10 = curTime + cooldown;
    return this.f32_10;
  }

  // sub_ec180c @ 0xec180c: deal Actions[1] flamethrower damage along lane from plant center to min(8 - col, FlameThrowerLengthInNumTiles)
  resolveDealActionsFlamethrower(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return 0;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const props = this.resolveResolveFirePeashooterPropsProperty(b);
    const maxAhead = Math.max(1, COLS - 1 - (p.col ?? 0));
    const numTiles = Math.max(1, Math.min(maxAhead, Math.trunc(Number(props.FlameThrowerLengthInNumTiles ?? 7))));
    const pfAct = (p.actions && p.actions[1]) || null;
    const tickDmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? p.pfDamage ?? 225);
    const minX = LAWN_X + (p.col + 0.5) * CELL_W - 10;
    const maxX = LAWN_X + (p.col + numTiles + 1.0) * CELL_W;
    let hits = 0;
    if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        if (z.row === p.row && z.x >= minX && z.x <= maxX) {
          b._damageZombie(z, tickDmg, true, [], true, {
            damageFlags: ["fire", "ash_death", "bypass_shield", "plantfood_effect"],
          });
          hits++;
        }
      }
    }
    return hits;
  }

  // sub_ec1e20 @ 0xec1e20: spawn PlantAnimRig_FirePeashooter flame square effects ("POPANIM_EFFECTS_FIREPEASHOOTER_FIRE")
  resolveSpawnPlantAnimRigFirePeashooter(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return 0;
    if (Array.isArray(p._pfClipSeq) && p._pfClipSeq.length > 0) return p._pfClipSeq.length;
    const { COLS } = getApkShared();
    const props = this.resolveResolveFirePeashooterPropsProperty(b);
    const maxAhead = Math.max(1, COLS - 1 - (p.col ?? 0));
    const numTiles = Math.max(1, Math.min(maxAhead, Math.trunc(Number(props.FlameThrowerLengthInNumTiles ?? 7))));
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE");
    }
    return numTiles;
  }

  // vfunc_7 @ 0xec1020
  // Attaches ComponentWarmingRadius ("WarmingRadius") via ComponentMgr (sub_b9285c, sub_e7231c, sub_14d90fc, sub_14d91c8)
  // and initializes it from FirePeashooterProps::NormalWarmingRadius (+0x1d0) via sub_ec122c / sub_77d090.
  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init raw handle
  wrapWeakPtr(val) {
    return val ?? null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign
  assignWeakPtr(slot, key, nextVal) {
    slot[key] = nextVal ?? null;
    return slot[key];
  }

  // sub_b9285c @ 0xb9285c: resolve RtWeakPtr (+112) via RtObjectIdMgr
  resolveObjectWeakPtr(handle) {
    if (!handle) return null;
    return typeof handle === "object" && "target" in handle ? handle.target : handle;
  }

  // sub_e7231c @ 0xe7231c: create WarmingRadius component (type 65)
  resolveCreateWarmingRadiusComponent(normalProps) {
    return {
      typeId: 65,
      componentName: "WarmingRadius",
      active: true,
      mode: "normal",
      props: this.wrapWeakPtr(normalProps),
    };
  }

  // PlantFramework::vfunc_41 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : null;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // vfunc_7 @ 0xec1020
  initPlantFramework(board, prof = null, tierProps = null) {
    const props = tierProps || (prof && prof.tierProps) || this.resolveResolveFirePeashooterPropsProperty(board);
    const resolved = this.resolveObjectWeakPtr(props.NormalWarmingRadius || null);
    const comp = this.resolveCreateWarmingRadiusComponent(resolved);
    this.assignWeakPtr(this, "m_warmingRadius", comp);
    return this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, resolved, "normal");
  }

  // vfunc_18 @ 0xec1440
  // Spawns normal firepea (action 0) or plasma pea (action 2) when MT19937 roll sub_14a4318(0, 100) < PercentChanceOfPlasmaPea
  // (sub_ec122c +0x1c8), delegating projectile creation to sub_1276144.
  onPlantDying(targetEntity, weaponIdx = 0, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    if (p.pfTimer && p.pfTimer > 0) return 0;
    const props = this.resolveResolveFirePeashooterPropsProperty(board);
    const roll = this.resolveSampleMTUniform(0, 100);
    const plasmaChance = Number(props.PercentChanceOfPlasmaPea ?? 0.0);
    const chosenIdx = plasmaChance > roll ? 2 : 0;
    p.m_activeWeaponIdx = chosenIdx;
    const pr = this.firePlantProjectileAt(p, targetEntity, chosenIdx, board);
    p.m_activeWeaponIdx = -1;
    return pr;
  }

  // vfunc_30 @ 0xec1388
  // Plays "Play_Plant_FirePeaShooter_PlantFood_End" via AudioMgr::PostEvent (sub_a38d18).
  onPlantConditionChanged(board = null) {
    return this.invokePostEvent(board, "Play_Plant_FirePeaShooter_PlantFood_End");
  }

  // vfunc_38 @ 0xec15b4
  // In live 60FPS shooter context (ctx provided), delegates directly to super.fireAttack(board, ctx);
  // during C++ PlantFood loop (f32_10 > 0), triggers sub_ec16c8 + sub_ec180c whenever TimeMgr::m_curTime > f32_10.
  fireAttack(board, ctx = null) {
    if (ctx && typeof super.fireAttack === "function") {
      return super.fireAttack(board, ctx);
    }
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (this.f32_10 > 0.0) {
      const curTime = Number((b && b.simTime) || 0.0);
      if (curTime > this.f32_10) {
        this.invokeCurTime(b);
        return this.resolveDealActionsFlamethrower(b);
      }
    }
    return false;
  }

  // vfunc_40 @ 0xec1018
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xec14d4
  // Chains PlantFramework::vfunc_41 (0x7c8834), switches WarmingRadius (sub_5d8abc) to PlantfoodWarmingRadius (+0x350)
  // via sub_ec122c / sub_77d090, and executes live 60FPS PlantFood flamethrower sequence when ctx is provided.
  activatePlantFood(board, ctx = null) {
    const props = (ctx && ctx.tierProps) || this.resolveResolveFirePeashooterPropsProperty(board);
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.PlantfoodWarmingRadius || null, "plantfood");
    }
    if (!ctx) {
      if (board && board.p) {
        return this.invokeBaseActivatePlantFood(board.board || null, board) ?? true;
      }
      return true;
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    const startDurF = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 21.0 / 30.0) : (21.0 / 30.0);
    const startFireAtF = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 17.0 / 30.0)
      : (17.0 / 30.0);
    const loopDurF = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 4.0));
    const endDurF = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 17.0 / 30.0) : (17.0 / 30.0);
    const pfEndAtF = startDurF + loopDurF;
    const maxAheadCols = Math.max(1, COLS - 1 - p.col);
    const numTilesF = Math.max(1, Math.min(maxAheadCols, Number(tierProps.FlameThrowerLengthInNumTiles || 7)));
    const oneLoopClipDurF = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 21.0 / 30.0) : (21.0 / 30.0);
    const pfActF = (p.actions && p.actions[1]) || null;
    const tickIvF = Math.max(0.05, Number((pfActF && (pfActF.CooldownTimeMax || pfActF.CooldownTimeMin)) || 0.05));
    const tickDmgF = Number((pfActF && (pfActF.DamagePF ?? pfActF.Damage)) ?? p.pfDamage ?? 225);
    p._pfClipSeq = [
      { clip: "plantfood", dur: startDurF, loop: false },
      { clip: "plantfood_loop", dur: loopDurF, loop: true, oneLoopDur: oneLoopClipDurF },
      { clip: "plantfood_end", dur: endDurF, loop: false },
    ];
    p.pfTimer = pfEndAtF + endDurF;
    const fxPamF = board._getPam("popanim", "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE");
    const igniteDurF = (rigApi && fxPamF && rigApi.getClipDuration) ? rigApi.getClipDuration(fxPamF, "idle", 20.0 / 30.0) : (20.0 / 30.0);
    const burnOutDurF = (rigApi && fxPamF && rigApi.getClipDuration) ? rigApi.getClipDuration(fxPamF, "idle3", 20.0 / 30.0) : (20.0 / 30.0);
    const squareStaggerF = 0.098;
    const bpxYF = CELL_H / 76.0;
    const fRowF = ((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row);
    const fGroundY = LAWN_Y + (fRowF + 62.0 / 76.0) * CELL_H;
    for (let k = 0; k < numTilesF; k++) {
      const tileX = LAWN_X + (p.col + 1 + k + 0.5) * CELL_W;
      const onAtF = startFireAtF + k * squareStaggerF;
      const burnDurF = Math.max(0.05, pfEndAtF + k * squareStaggerF - onAtF - igniteDurF);
      board.pendingAmbushActions.push({
        rem: onAtF,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          board.splats.push({
            pam: "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE",
            clip: "idle",
            clipSeq: [
              { clip: "idle", dur: igniteDurF },
              { clip: "idle2", dur: burnDurF, loop: true },
              { clip: "idle3", dur: burnOutDurF },
            ],
            pamAnchor: [0, 0],
            pamAnchorInPamUnits: true,
            x: tileX - 98.0 * BOARD_TO_PX,
            y: fGroundY - 120.0 * bpxYF,
            scale: 1.0,
            elapsed: 0,
            dur: igniteDurF + burnDurF + burnOutDurF,
            _fixedDuration: true,
          });
        },
      });
    }
    const totalFlameTicks = Math.max(1, Math.floor((pfEndAtF - startFireAtF) / tickIvF - 1e-6));
    const maxFlameX = LAWN_X + (p.col + numTilesF + 1.0) * CELL_W;
    for (let ti = 1; ti <= totalFlameTicks; ti++) {
      board.pendingAmbushActions.push({
        rem: startFireAtF + ti * tickIvF,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const fz = board.zombies[zi];
            if (!fz || fz.hp <= 0 || fz.hypnotized || fz.isUnderDancerPiano || fz.bleedingOut || fz.mowedDown) continue;
            if (fz.row === p.row && fz.x >= cx - 10 && fz.x <= maxFlameX) {
              board._damageZombie(fz, tickDmgF, true, [], true, {
                damageFlags: ["fire", "ash_death", "bypass_shield", "plantfood_effect"],
              });
            }
          }
          for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
            const fg = board.gridItems[gi];
            if (!fg || !fg.destructible || fg.hp <= 0 || fg.row !== p.row) continue;
            if (fg.col >= p.col && fg.col <= p.col + numTilesF) {
              fg.hp -= tickDmgF;
              if (fg.hp <= 0) {
                const gridIdxF = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
                const gmF = gridIdxF && gridIdxF.byId.get(String(fg.id || "").toLowerCase());
                if (gmF && (gmF.isFreezeEncase || gmF.isZombieCondTarget)) board._shatterIceBlockItem(gi, true);
                else {
                  board._recordDestroyedGridItem(fg.id);
                  board.gridItems.splice(gi, 1);
                }
              }
            }
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xec1958
  // Chains PlantFramework::vfunc_42 (0x7c8cc4), resets m_plantfoodDamageEndTime (-1.0f), and restores NormalWarmingRadius (+0x1d0)
  // via sub_5d8abc / sub_ec122c / sub_77d090.
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.f32_10 = -1.0;
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const props = this.resolveResolveFirePeashooterPropsProperty(board);
      this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius || null, "normal");
    }
    return true;
  }

  // vfunc_86 @ 0xec1d98
  // On PopAnim command "use_action" while PlantFood is active (vfunc_39), arms PF flame tick timer (sub_ec16c8)
  // and spawns flame square effects (sub_ec1e20).
  onPlantAnimEvent(boardOrCmd, cmdName = null) {
    const evt = typeof boardOrCmd === "string" ? boardOrCmd : String(cmdName || "");
    const b = typeof boardOrCmd === "object" ? boardOrCmd : (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    const isPf = Boolean(p && (p.m_isPlantFoodActive || (p.pfTimer && p.pfTimer > 0)));
    if (evt === "use_action" && isPf) {
      this.invokeCurTime(b);
      this.resolveSpawnPlantAnimRigFirePeashooter(b);
      return true;
    }
    return false;
  }

  // vfunc_116 @ 0xec1f6c
  // Re-applies NormalWarmingRadius (+0x1d0) on property/tier refresh (sub_5d8abc, sub_ec122c, sub_77d090).
  resetAttackAndReloadState(board = null) {
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const props = this.resolveResolveFirePeashooterPropsProperty(board);
      return this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius || null, "normal");
    }
    return null;
  }
}

RtClassRegistry.registerOopClass("PlantFirePeashooter", PlantFirePeashooter, "PlantFramework", PlantFirePeashooter.binaryMetadata);
export default PlantFirePeashooter;
