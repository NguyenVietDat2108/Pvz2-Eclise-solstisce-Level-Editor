/**
 * PlantSpikeweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpikeweed.
 * RTTI Inheritance: PlantSpikeweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245c3f8 (125 virtual slots)
 * Bound Solstice Entities: spikeweed, izp_spikeweed, goldbloom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const BARREL_ZOMBIE_TYPES = Object.freeze([
  "pirate_barrel",
  "birthday_barrel",
  "hero_barrel",
  "bighead_barrel",
]);

let g_cachedBarrelTypeMap = null;

export class SpikeweedProps {
  constructor(raw = null) {
    this.PlantFoodDPS = Number(raw?.PlantFoodDPS ?? 100);
    this.PFConveyorSpeed = Number(raw?.PFConveyorSpeed ?? 4.0);
    this.PFSpikeCooldown = Number(raw?.PFSpikeCooldown ?? 0.25);
    this.PFSpikeDamage = Number(raw?.PFSpikeDamage ?? 40);
    this.PFSpikeOffset = raw?.PFSpikeOffset ?? { x: 0.0, y: 0.0 };
  }
}

export class PlantSpikeweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c3f8",
    virtualSlotCount: 125,
    rttiChain: ["PlantSpikeweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["spikeweed", "izp_spikeweed", "goldbloom"],
    referencedClipsAndEvents: [
      "pirate_barrel",
      "birthday_barrel",
      "hero_barrel",
      "bighead_barrel",
      "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES",
      "Play_PVZ_SpikeWeed_LP",
      "Stop_SpikeWeed_LP",
      "Play_Plant_SpikeWeed_Nitro_End",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfoodSpikes = [];
    this.m_plantfoodSpikesActive = false;
    this.u8_28 = 0;
    this.m_zombiesBeingPulled = [];
  }

  // sub_eaef48 @ 0xeaef48
  getSpikeweedProps() {
    // sub_eaef48 (0xeaef48): resolves Plant::m_propertySheet (+0x138) as SpikeweedProps (0x61754c)
    const p = this.m_plant;
    const raw = (p && (p.props || p.propertySheet || p.m_propertySheet)) || null;
    if (raw instanceof SpikeweedProps) return raw;
    return new SpikeweedProps(raw);
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ref) {
    // sub_5d8abc (0x5d8abc): checks whether RtWeakPtr handle is non-null and alive
    return Boolean(ref && (ref.hp === undefined || ref.hp > 0));
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotObj, key, value) {
    // sub_14d91c8 (0x14d91c8): assigns RtWeakPtr handle
    if (slotObj && key !== undefined) slotObj[key] = value;
    return value;
  }

  // sub_5e5924 @ 0x5e5924
  lookupZombieTypeDirectory(typeName) {
    // sub_5e5924 (0x5e5924): looks up ZombieType by name in ObjectTypeDirectory<ZombieType>
    return { typeName: String(typeName), isRollingBarrel: true };
  }

  // sub_5ab660 @ 0x5ab660
  resolveAbTestRtWeakPtr(a, b) {
    // sub_5ab660 (0x5ab660): compares two RtWeakPtr / ObjectType handles for equality
    return a === b;
  }

  // sub_abb938 @ 0xabb938
  resolveInternalStateHelper(baseLayer, rowIndex, subOffset) {
    // sub_abb938 (0xabb938): computes render sort key = baseLayer + subOffset + rowIndex * 16000
    return ((Number(baseLayer) | 0) + (Number(subOffset) | 0) + ((Number(rowIndex) | 0) * 16000)) | 0;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, soundName) {
    // sub_10b0608 (0x10b0608): triggers audio event on Plant entity
    const p = plant || this.m_plant;
    if (p && p.board && typeof p.board.playSound === "function") {
      p.board.playSound(soundName);
    }
    return soundName;
  }

  // sub_6d0dc0 @ 0x6d0dc0
  updateSpikeweedInternal(boardCoord) {
    // sub_6d0dc0 (0x6d0dc0): converts board space coordinate to render viewport space
    return Number(boardCoord) || 0;
  }

  // sub_9dcc7c @ 0x9dcc7c
  updateSpikeweedInternalSecondary(spikeRig, graphicsCtx) {
    // sub_9dcc7c (0x9dcc7c): renders PopAnimRig at translated graphics offset
    if (spikeRig && graphicsCtx && typeof spikeRig.render === "function") {
      spikeRig.render(graphicsCtx);
    }
  }

  // sub_1274fc8 @ 0x1274fc8
  updateGraveBusterInternal(plant, graphicsCtx) {
    // sub_1274fc8 (0x1274fc8): renders base Plant body
    if (plant && graphicsCtx && typeof plant.render === "function") {
      plant.render(graphicsCtx);
    }
    return 0;
  }

  // sub_12718f0 @ 0x12718f0
  isincapacitated(plant) {
    // sub_12718f0 (0x12718f0): returns true when plant is incapacitated / disabled
    return Boolean(plant && (plant.isDisabled || plant.isFrozen || plant.isAsleep));
  }

  // sub_9dcc10 @ 0x9dcc10
  updateSpikeweedInternalTertiary(spikeRig, dt) {
    // sub_9dcc10 (0x9dcc10): steps PopAnimRig playback by frame delta dt
    if (spikeRig) {
      spikeRig.elapsed = Number(spikeRig.elapsed ?? 0) + Number(dt || 0);
    }
  }

  // sub_c4d588 @ 0xc4d588
  resolveInternalStateHelperCheck(zombie) {
    // sub_c4d588 (0xc4d588): returns true when zombie is currently flagged as being pulled by Spikeweed PF
    return Boolean(zombie && zombie._beingPulledBySpikeweed);
  }

  // sub_c4bbb4 @ 0xc4bbb4
  updateSpikeweedInternalQuaternary(zombie, isPulled) {
    // sub_c4bbb4 (0xc4bbb4): sets or clears zombie Spikeweed pull lock flag
    if (zombie) zombie._beingPulledBySpikeweed = Boolean(isPulled);
  }

  // sub_c420d0 @ 0xc420d0
  removeZombieCondition(zombie, condId) {
    // sub_c420d0 (0xc420d0): clears pull immobilization condition (2) when zombie leaves Spikeweed pull
    if (zombie && condId === 2) zombie._spikeweedImmobilized = false;
  }

  // sub_dec4ec @ 0xdec4ec
  appendSpikeweedEntry(list, zombie) {
    // sub_dec4ec (0xdec4ec): pushes RtWeakPtr<Zombie> onto m_zombiesBeingPulled vector
    if (Array.isArray(list) && !list.includes(zombie)) list.push(zombie);
  }

  // sub_eb020c @ 0xeb020c
  updateSpikeweedInternalPhaseFive(zombie, tickDmg, dt = 1.0 / 60.0) {
    // sub_eb020c (0xeb020c): pulls lane zombie in x=(200..776] toward (plant.x + 28.0) at PFConveyorSpeed * 64 BU/s,
    // pops rolling barrels immediately (sub_c3e730), applies vertical jitter (sinf or MT19937 0x14ceebc uniform {Min, Max}),
    // and deals PlantFoodDPS tick damage.
    const p = this.m_plant;
    if (!p || !zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.bleedingOut || zombie.mowedDown) return 0;
    if ((zombie.row | 0) !== (Number(p.row ?? 0) | 0)) return 0;
    const zx = Number(zombie.x ?? 0);
    if (zx <= 200.0 || zx > 776.0) return 0;
    const zid = String(zombie.typeName || zombie.id || "").toLowerCase();
    if (zid === "pirate_barrel" || zid === "birthday_barrel") {
      zombie.hp = 0;
      return 0;
    }
    if (zombie.isZomboss || zombie.isBoss || zombie.isGargantuar) return 0;

    const props = this.getSpikeweedProps();
    const targetX = Number(p.x ?? (((p.col ?? 0) << 6) + 232.0)) + 28.0;
    const dir = zx > targetX ? -1.0 : 1.0;
    const step = props.PFConveyorSpeed * 64.0 * dir * dt;
    const nextX = (dir > 0 && zx + step > targetX) || (dir < 0 && zx + step < targetX) ? targetX : (zx + step);
    zombie.x = nextX;
    // Vertical bobbing: sinf during conveyor slide, MT19937 uniform [-10..0] once pinned over Spikeweed
    zombie._pfPullBobY = nextX !== targetX ? ((Math.sin(nextX + nextX) - 1.0) * 5.0) : -(Math.random() * 10.0);
    if (tickDmg > 0) {
      zombie.hp = Math.max(0, Number(zombie.hp ?? 0) - tickDmg);
    }
    return 1;
  }

  // sub_eb0fcc @ 0xeb0fcc
  appendSpikeweedEntrySecondary(active) {
    // sub_eb0fcc (0xeb0fcc): activates (1) or tears down (0) the 9-column m_plantfoodSpikes PopAnimRig strip
    const props = this.getSpikeweedProps();
    if (active) {
      this.u8_28 = 1;
      this.m_plantfoodSpikesActive = true;
      this.m_plantfoodSpikes.length = 0;
      const ownCol = Number(this.m_plant?.col ?? -1) | 0;
      for (let col = 0; col < 9; col++) {
        if (col === ownCol) {
          this.m_plantfoodSpikes.push(null);
          continue;
        }
        const rig = this.vfunc_121();
        rig.col = col;
        rig.offsetX = Number(props.PFSpikeOffset?.x ?? 0) + (col > ownCol ? 195.0 : 0.0);
        rig.offsetY = Number(props.PFSpikeOffset?.y ?? 0);
        this.m_plantfoodSpikes.push(rig);
      }
      return 1;
    }
    if (this.u8_28 !== 0) {
      this.m_plantfoodSpikes.length = 0;
      for (let i = 0; i < this.m_zombiesBeingPulled.length; i++) {
        const z = this.m_zombiesBeingPulled[i];
        this.updateSpikeweedInternalQuaternary(z, 0);
        this.removeZombieCondition(z, 2);
      }
      this.m_zombiesBeingPulled.length = 0;
      this.u8_28 = 0;
      this.m_plantfoodSpikesActive = false;
      this.vfunc_124();
    }
    return 0;
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamResourceId) {
    // sub_105cef0 (0x105cef0): resolves PopAnim resource handle by resource id
    return { resourceId: pamResourceId };
  }

  // sub_139e4ec @ 0x139e4ec
  resolveEcEffectAnimRigSpikeweedSpikes() {
    // sub_139e4ec (0x139e4ec): returns PopAnimRig factory descriptor
    return "PopAnimRig";
  }

  // sub_9da144 @ 0x9da144
  resolveDaConstructEffectAnimRig(pamRes, rigClass) {
    // sub_9da144 (0x9da144): instantiates PopAnimRig bound to PopAnim resource
    return { rigClass, pam: pamRes, elapsed: 0, active: false };
  }

  // sub_139e614 @ 0x139e614
  resolveStartActiveLoop(rig) {
    // sub_139e614 (0x139e614): initializes Spikeweed PF spike rig layers
    if (rig) rig.initialized = true;
  }

  // sub_9de0d4 @ 0x9de0d4
  resolveDeMTUniform(rig) {
    // sub_9de0d4 (0x9de0d4): starts main PopAnim playback on PF spike rig
    if (rig) rig.active = true;
  }

  // sub_7c94b4 @ 0x7c94b4: PlantFramework::vfunc_12 base removal
  invokePlantSpikeweedBaseOnPlantRemoving() {
    if (typeof super.onPlantRemoving === "function") {
      return super.onPlantRemoving();
    }
    return 0;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokePlantSpikeweedBaseActivatePlantFood(board, ctx) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown
  invokePlantSpikeweedBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_11beef0 @ 0x11beef0: PVZDB table iterator initializer (table 70 plants)
  findIceburgTargetZombie(board, tableId) {
    const items = tableId === 70 && board && Array.isArray(board.plants) ? board.plants : [];
    return { items, index: 0, end: items.length };
  }

  // sub_14ea3b0 @ 0x14ea3b0: PVZDB table iterator begin/seek
  updateIceburgInternal(it) {
    if (!it) return it;
    it.index = it.index < it.end ? it.index : it.end;
    return it;
  }

  // sub_14ea3cc @ 0x14ea3cc: PVZDB table iterator hasNext (cur != end)
  updateIceburgInternalSecondary(it) {
    return Boolean(it && it.index < it.end);
  }

  // sub_14ea1fc @ 0x14ea1fc: PVZDB table iterator advance
  updateIceburgInternalTertiary(it) {
    if (!it) return null;
    const item = it.items[it.index] ?? null;
    it.index += 1;
    return item;
  }

  // vfunc_7 @ 0xeae514
  // rodata literal ref: \W^
  initPlantFramework() {
    this._cppRodataEae514 = "\\W^";
    if (this.m_plant) {
      this.m_plant._spikeweedState = 1;
    }
    this.u8_28 = 0;
    this.m_plantfoodSpikesActive = false;
    if (!this.resolveWeakPtr(g_cachedBarrelTypeMap)) {
      const map = {};
      for (let i = 0; i < BARREL_ZOMBIE_TYPES.length; i++) {
        const name = BARREL_ZOMBIE_TYPES[i];
        this.assignWeakPtr(map, name, this.lookupZombieTypeDirectory(name));
      }
      g_cachedBarrelTypeMap = map;
    }
    return 0;
  }

  // vfunc_10 @ 0xeae924
  canPlantAt(arg1 = null) {
    // Guard static placement probe FwCtorCheck.prototype.vfunc_10_CanPlantAt.call(null, ...)
    if (!this) return undefined;
    if (this.u8_28 !== 0 && arg1 && typeof arg1 === "object" && !Array.isArray(arg1.plants)) {
      const rowY = (Number(this.m_plant?.row ?? 0) | 0) * 76 + 104;
      for (let col = 0; col < 9; col++) {
        const rig = this.m_plantfoodSpikes[col];
        if (!this.resolveWeakPtr(rig)) continue;
        const dx = this.updateSpikeweedInternal(135 + col * 64);
        const dy = this.updateSpikeweedInternal(rowY);
        arg1.transX = Number(arg1.transX ?? 0) + dx;
        arg1.transY = Number(arg1.transY ?? 0) + dy;
        this.updateSpikeweedInternalSecondary(rig, arg1);
        arg1.transX -= dx;
        arg1.transY -= dy;
      }
      return this.updateGraveBusterInternal(this.m_plant, arg1);
    }
    return undefined;
  }

  // vfunc_12 @ 0xeaeab4
  onPlantRemoving() {
    const row = Number(this.m_plant?.row ?? 0) | 0;
    if (this.u8_28 !== 0) {
      return this.resolveInternalStateHelper(406999, row, 10);
    }
    // PlantFramework_vfunc_12_0x7c94b4 fallback
    const baseRes = this.invokePlantSpikeweedBaseOnPlantRemoving();
    if (baseRes) return baseRes;
    const px = Number(this.m_plant?.x ?? (((this.m_plant?.col ?? 0) << 6) + 232));
    return this.resolveInternalStateHelper(408000, row, Math.trunc(800.0 - px));
  }

  // vfunc_30 @ 0xeaecd8
  onPlantConditionChanged() {
    return this.vfunc_123();
  }

  // vfunc_36 @ 0xeaf2e0
  // rodata literal ref:  ;\
  updatePlantAbility(board = null, dt = 1.0 / 60.0, _pProps = null, chillRate = undefined) {
    this._cppRodataEaf2e0 = " ;\\";
    // In live 60FPS BoardUpdate (where chillRate is numeric), BoardUpdate._w6b_stepSpikeweedPf & vfunc_20_Update
    // drive Spikeweed ticks; return false so BoardUpdate continues normal plant combat processing.
    if (typeof chillRate === "number") {
      return false;
    }
    const p = this.m_plant;
    if (this.isincapacitated(p)) return false;

    const prevState = Number(p?._spikeweedState ?? 1) | 0;
    if ((prevState | 1) === 11 && !p?._spikeLoopPlaying) {
      p._spikeLoopPlaying = true;
      this.vfunc_122();
    } else if ((prevState | 1) !== 11 && p?._spikeLoopPlaying) {
      p._spikeLoopPlaying = false;
      this.vfunc_123();
    }

    if (this.u8_28 !== 0) {
      for (let i = 0; i < 9; i++) {
        const rig = this.m_plantfoodSpikes[i];
        if (this.resolveWeakPtr(rig)) this.updateSpikeweedInternalTertiary(rig, dt);
      }
      const props = this.getSpikeweedProps();
      const tickDmg = Math.trunc(props.PlantFoodDPS * Number(dt || 0));

      for (let i = 0; i < this.m_zombiesBeingPulled.length; i++) {
        const z = this.m_zombiesBeingPulled[i];
        if (this.resolveWeakPtr(z) && this.resolveInternalStateHelperCheck(z)) {
          if (!this.updateSpikeweedInternalPhaseFive(z, tickDmg, dt)) {
            this.updateSpikeweedInternalQuaternary(z, 0);
            this.removeZombieCondition(z, 2);
          }
        }
      }

      // PVZDB table 67 (zombies) & table 73 (grid items) traversal (0x11beef0 / 0x14ea3cc / 0x14ea3b0 / 0x14ea1fc)
      const b = board || p?.board || null;
      const zombies = (b && Array.isArray(b.zombies)) ? b.zombies : [];
      for (let zi = 0; zi < zombies.length; zi++) {
        const z = zombies[zi];
        if (!this.resolveInternalStateHelperCheck(z) && this.updateSpikeweedInternalPhaseFive(z, tickDmg, dt)) {
          this.updateSpikeweedInternalQuaternary(z, 1);
          this.appendSpikeweedEntry(this.m_zombiesBeingPulled, z);
        }
      }

      const row = Number(p?.row ?? 0) | 0;
      const gridItems = (b && Array.isArray(b.gridItems)) ? b.gridItems : [];
      for (let gi = 0; gi < gridItems.length; gi++) {
        const g = gridItems[gi];
        if (this.resolveWeakPtr(g) && g.destructible && (g.row | 0) === row && tickDmg > 0) {
          g.hp = Math.max(0, Number(g.hp ?? 0) - tickDmg);
        }
      }
    }
    return false;
  }

  // vfunc_40 @ 0xeb0c08
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xeb0c10
  // rodata literal ref:  ;\
  activatePlantFood(board, ctx) {
    if (ctx && ctx.p) {
      const { p, fwChain, tierProps } = ctx;
      const isRock = board._h2_hasItem(fwChain, "PlantSpikerock");
      for (let oi = 0; oi < board.plants.length; oi++) {
        const op = board.plants[oi];
        if (!op || op === p || op.row !== p.row) continue;
        const oFw = op.frameworkChain || [];
        const opIsRock = board._h2_hasItem(oFw, "PlantSpikerock");
        if ((isRock && opIsRock) || (!isRock && !opIsRock && board._h2_hasItem(oFw, "PlantSpikeweed"))) {
          op.spikePfRem = 0;
          op.pfTimer = 0;
          op.fireTimer = 0.1;
        }
      }
      const pfDur = Math.max(1.0, Number(tierProps.PlantFoodDurationSeconds ?? (isRock ? 30 : 15)));
      p.spikePfRem = pfDur;
      p.pfTimer = pfDur;
      p.spikePfTickTimer = 0;
      p.fireTimer = 9999;
      board._w6b_stepSpikeweedPf(p, tierProps, 1.0 / 60.0);
      return true;
    }

    // Standalone C++ path: PlantFramework_vfunc_41_0x7c8834, PVZDB table 70 scan (0x11beef0 / 0x14ea3cc / 0x14ea3b0 / 0x14ea1fc)
    const p = this.m_plant;
    const b = board || p?.board || null;
    const pIt = this.updateIceburgInternal(this.findIceburgTargetZombie(b, 70));
    while (this.updateIceburgInternalSecondary(pIt)) {
      const op = this.updateIceburgInternalTertiary(pIt);
      if (!op || op === p || (op.row | 0) !== (Number(p?.row ?? 0) | 0)) continue;
      if (this.resolveAbTestRtWeakPtr(op.id, p?.id) && op.m_framework instanceof PlantSpikeweed) {
        op.m_framework.appendSpikeweedEntrySecondary(0);
      }
    }
    this.appendSpikeweedEntrySecondary(1);
    const props = this.getSpikeweedProps();
    if (p && p._spikeweedState !== 12) {
      p._nextPfSpikeTime = Number(b?.elapsed ?? 0) + props.PFSpikeCooldown;
      p._spikeweedState = 12;
    }
    return this.invokePlantSpikeweedBaseActivatePlantFood(b, ctx);
  }

  // vfunc_42 @ 0xeb1360
  onPlantFoodEnded(board = null) {
    // Calls PlantFramework_vfunc_42_0x7c8cc4, clears PF spikes (0xeb0fcc), and restores state = 1
    this.appendSpikeweedEntrySecondary(0);
    if (this.m_plant && this.m_plant._spikeweedState !== 1) {
      this.m_plant._spikeweedState = 1;
    }
    return this.invokePlantSpikeweedBaseOnPlantFoodEnded(board);
  }

  // vfunc_57 @ 0xeb0bd4
  getRenderSortOffset() {
    const inPf = Boolean(
      (typeof this.vfunc_39 === "function" && this.vfunc_39()) ||
      this.u8_28 !== 0 ||
      (this.m_plant && (this.m_plant.spikePfRem || 0) > 0)
    );
    return inPf ? 5 : 1;
  }

  // vfunc_72 @ 0xeb0bfc
  vfunc_72() {}

  // vfunc_76 @ 0x10199f0
  canFireWeaponAction() {
    return false;
  }

  // vfunc_121 @ 0xeb13b8
  vfunc_121() {
    const pam = this.playEffectPopAnimClip("POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES");
    const rigDesc = this.resolveEcEffectAnimRigSpikeweedSpikes();
    const rig = this.resolveDaConstructEffectAnimRig(pam, rigDesc);
    this.resolveStartActiveLoop(rig);
    this.resolveDeMTUniform(rig);
    return rig;
  }

  // vfunc_122 @ 0xeaead8
  vfunc_122() {
    return this.playSoundEvent(this.m_plant, "Play_PVZ_SpikeWeed_LP");
  }

  // vfunc_123 @ 0xeaeb80
  vfunc_123() {
    return this.playSoundEvent(this.m_plant, "Stop_SpikeWeed_LP");
  }

  // vfunc_124 @ 0xeaec24
  vfunc_124() {
    return this.playSoundEvent(this.m_plant, "Play_Plant_SpikeWeed_Nitro_End");
  }

  vfunc_80_GetHeight(board) {
    const p = this.m_plant;
    const props = (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return String(props.Height || "ground").toLowerCase();
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, tierProps, fwChain } = ctx;
    if ((board._h2_hasItem(fwChain, "PlantSpikeweed") || board._h2_hasItem(fwChain, "PlantSpikerock")) && (p.spikePfRem || 0) > 0) {
      board._w6b_stepSpikeweedPf(p, tierProps, dt);
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSpikeweed", PlantSpikeweed, "PlantFramework", PlantSpikeweed.binaryMetadata);
export default PlantSpikeweed;
