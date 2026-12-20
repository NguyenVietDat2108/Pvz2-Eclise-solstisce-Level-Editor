// PlantSpikeweed.mjs
// Pure ES6 implementation of libPVZ2.so PlantSpikeweed.
// RTTI Inheritance: PlantSpikeweed -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245c3f8 (125 virtual slots)
// Bound Solstice Entities: spikeweed, izp_spikeweed, goldbloom

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const BARREL_CRUSH_TYPES = Object.freeze([
  "pirate_barrel",
  "birthday_barrel",
  "hero_barrel",
  "bighead_barrel",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSpikeweedProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, cols, boardToPx };
}

function cppZombieOverlapsSpikeRect(board, p, z, spkTrigBoard) {
  if (
    typeof board._getZombieCollisionRectBoard === "function" &&
    typeof board._getZombieAttackRectBoard === "function" &&
    typeof board._rectsOverlapStrictBoard === "function"
  ) {
    const zHit = board._getZombieCollisionRectBoard(z);
    const zAtk = board._getZombieAttackRectBoard(z);
    return board._rectsOverlapStrictBoard(spkTrigBoard, zHit) || board._rectsOverlapStrictBoard(spkTrigBoard, zAtk);
  }
  const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
  const cx = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const minX = cx + Number(spkTrigBoard.relX ?? -32) * boardToPx;
  const maxX = minX + Number(spkTrigBoard.mWidth ?? 64) * boardToPx;
  return Number(z.x || 0) >= minX - 8.0 && Number(z.x || 0) <= maxX + 8.0;
}

function cppTryBreakRollingObject(self, board, p, z, zi) {
  // sub_eaf05c (0xeaf05c): pops rolling barrels (pirate_barrel, birthday_barrel, hero_barrel, bighead_barrel),
  // hamster balls, and pianist zombies; destroys Spikeweed only when NOT in Plant Food (m_pfActive == 0).
  const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  const zProps = (zm && zm.props) || {};
  const breakSpec = zProps.PlantsWhichBreakBarrelOnCollision || z.breakBarrelPlants || null;
  const breaksOnPlant = Boolean(
    breakSpec &&
    typeof board._h4_evalRestrictionSet === "function" &&
    board._h4_evalRestrictionSet(breakSpec, [p.id, p.typeName])
  );
  const lowId = String(z.id || "").toLowerCase();
  const lowType = String(z.typeName || "").toLowerCase();
  const isNamedBarrel = self.m_barrelZombieTypes.includes(lowId) || self.m_barrelZombieTypes.includes(lowType);
  const hasCls = (cls) => Array.isArray(zChain) && zChain.includes(cls);

  if (breaksOnPlant && (z.isHamsterBall || z.isBarrelAir || hasCls("ZombieHamsterBall"))) {
    z.ballBroken = true;
    z.hp = 0;
    z._vaporizeImmediate = true;
    if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(z);
    board.zombies.splice(zi, 1);
    return true;
  }
  if (isNamedBarrel || z.isStandaloneBarrel || hasCls("ZombiePirateBarrel") || lowId === "piano" || hasCls("ZombieWestPiano")) {
    z.hp = 0;
    z._vaporizeImmediate = true;
    if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(z);
    board.zombies.splice(zi, 1);
    return true;
  }
  if ((z.isBarrelRoller || hasCls("ZombiePirateBarrelPusher")) && !z.barrelBroken) {
    z.barrelBroken = true;
    if (typeof board._popPirateBarrelImps === "function") board._popPirateBarrelImps(z);
    return true;
  }
  return false;
}

export class PlantSpikeweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c3f8",
    virtualSlotCount: 125,
    rttiChain: ["PlantSpikeweed", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["spikeweed", "izp_spikeweed", "goldbloom"],
    referencedClipsAndEvents: [
      "Play_PVZ_SpikeWeed_LP",
      "Play_Plant_SpikeWeed_Nitro_End",
      "Stop_SpikeWeed_LP",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantSpikeweed") {
    super(plantEntity, className);
    this.m_state = 1;
    this.m_pfActive = 0;
    this.m_attackLoopSoundPlaying = false;
    this.m_spikeCooldownTimer = 0.0;
    this.m_pfSpikeCooldownTimer = 0.0;
    this.m_barrelZombieTypes = [...BARREL_CRUSH_TYPES];
    this.m_laneSpikeRigs = [];
    this._cppInited = false;
  }

  // PlantSpikeweed::vfunc_7 @ 0xeae514
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xeae514: initializes m_state = 1, clears u8_28 = 0 (m_pfActive = 0), and registers the 4 rolling barrel
    // crush types ("pirate_barrel", "birthday_barrel", "hero_barrel", "bighead_barrel").
    this.m_state = 1;
    this.m_pfActive = 0;
    this.m_attackLoopSoundPlaying = false;
    this.m_spikeCooldownTimer = 0.0;
    this.m_pfSpikeCooldownTimer = 0.0;
    this.m_barrelZombieTypes = [...BARREL_CRUSH_TYPES];
    this.m_laneSpikeRigs = [];
    this._cppInited = true;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.renderSortOffset = this.getRenderSortOffset();
      p.cursorPreviewOffset = this.onZombieSteppedOnPlant();
      p.canBeTargetedByEat = Boolean(this.canFireWeaponAction());
    }
  }

  // PlantSpikeweed::vfunc_10 @ 0xeae924
  canPlantAt(board = null, col = null, row = null) {
    // 0xeae924: updates/renders active lane Plant Food spike rigs (x = 135 + col * 64, y = 104 + row * 76 + PFSpikeOffset);
    // when invoked with explicit (board, col, row) coordinates, validates ground tile plantability.
    if (typeof col === "number" && typeof row === "number") {
      const tideCol = board && typeof board.tideCol === "number" ? board.tideCol : 99;
      return col >= 0 && row >= 0 && col < tideCol;
    }
    if (!this.m_pfActive || !Array.isArray(this.m_laneSpikeRigs)) {
      return false;
    }
    const p = cppResolvePlantEntity(this);
    const props = cppResolveSpikeweedProps(board, p, null);
    const spikeOff = props.PFSpikeOffset || { x: 0, y: -5 };
    for (let i = 0; i < this.m_laneSpikeRigs.length; i++) {
      const rig = this.m_laneSpikeRigs[i];
      if (!rig) continue;
      rig.boardX = 135.0 + Number(rig.col || 0) * 64.0 + Number(spikeOff.x || 0);
      rig.boardY = 104.0 + Number(rig.row || 0) * 76.0 + Number(spikeOff.y ?? -5);
      rig.renders += 1;
    }
    return true;
  }

  // PlantSpikeweed::vfunc_12 @ 0xeaeab4
  onPlantRemoving() {
    // 0xeaeab4: when Plant Food is active (u8_28 != 0), returns 406999 + row * 10, else base 0x7c94b4
    const p = cppResolvePlantEntity(this);
    const row = Number((p && p.row) || 0);
    if (this.m_pfActive) {
      return 406999 + row * 10;
    }
    return 400000 + row * 1000;
  }

  // PlantSpikeweed::vfunc_30 @ 0xeaecd8
  onPlantConditionChanged(board = null) {
    // 0xeaecd8: ensures looping spike attack audio is stopped when leaving the board or changing state
    this.stopSpikeweedAttackLoopSound(board);
    return 1;
  }

  // PlantSpikeweed::vfunc_36 @ 0xeaf2e0
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xeaf2e0 & sub_eaece4 (0xeaece4): drives idle (1), ground spike attack loop (10/11) with Play_PVZ_SpikeWeed_LP /
    // Stop_SpikeWeed_LP and barrel pop (sub_eaf05c @ 0xeaf05c), and Plant Food lane conveyor pull (12/13) with
    // PFConveyorSpeed (4 tiles/s = 256 BU/s), PlantFoodDPS (50), PFSpikeDamage (10) every PFSpikeCooldown (0.2s),
    // and sub_eb020c (0xeb020c) depth bobbing.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.plants)) {
      return false;
    }
    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    // Preserve goldbloom (SpikeweedZen@PlantProperties, IsZenGardenTreasurePlant = true) instant sun burst
    if (p.isInstantSunBurst || Number(p.instantFuse || 0) > 0 || !(Array.isArray(p.actions) && p.actions.length > 0)) {
      return false;
    }

    const props = cppResolveSpikeweedProps(b, p, pProps);
    const stepDt = Math.max(0.0, Number(dt || 0.0)) * Math.max(0.1, Number(chillRate || 1.0));
    p.renderSortOffset = this.getRenderSortOffset();
    p.renderOrderOverride = this.onPlantRemoving();

    if (this.m_pfActive) {
      this.canPlantAt(b);
      p.spikePfRem = Math.max(0.0, Number(p.pfTimer || 0.0));
      p.fireTimer = p.spikePfRem > 0.0 ? 9999.0 : 0.1;

      const { lawnX, cellW, cols, boardToPx } = cppGetLayoutMetrics();
      const targetX = lawnX + Number(p.col || 0) * cellW + 28.0 * boardToPx;
      const pullPxPerSec = Math.max(64.0, Number(props.PFConveyorSpeed ?? 4.0) * 64.0) * boardToPx;
      const rowDps = Math.max(0.0, Number(props.PlantFoodDPS ?? 50.0));
      const spikeCd = Math.max(0.05, Number(props.PFSpikeCooldown ?? 0.2));
      const spikeDmg = Math.max(0.0, Number(props.PFSpikeDamage ?? 10.0));

      this.m_pfSpikeCooldownTimer -= Number(dt || 0.0);
      const doTileSpike = this.m_pfSpikeCooldownTimer <= 0.0;
      if (doTileSpike) {
        this.m_pfSpikeCooldownTimer += spikeCd;
        if (this.m_pfSpikeCooldownTimer <= 0.0) {
          this.m_pfSpikeCooldownTimer = spikeCd;
        }
      }

      if (Array.isArray(b.zombies)) {
        for (let zi = b.zombies.length - 1; zi >= 0; zi--) {
          const z = b.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
            continue;
          }
          if (z.row !== p.row || z.x <= lawnX || z.x > lawnX + cols * cellW) {
            continue;
          }
          if (z.isStiltwalker && !z.stiltsLost) {
            continue;
          }
          if (cppTryBreakRollingObject(this, b, p, z, zi)) {
            continue;
          }

          const diffX = targetX - Number(z.x || 0);
          if (Math.abs(diffX) > 0.5) {
            const movePx = Math.min(Math.abs(diffX), pullPxPerSec * Number(dt || 0.0));
            z.x += diffX > 0 ? movePx : -movePx;
            // sub_eb020c (0xeb020c) -> sub_14ceebc (0x14ceebc): MT19937 [-10.0, 0.0] pull jitter offset when reaching plant center
            if (Math.abs(targetX - z.x) <= 0.6 && z._spikePfJitterBu === undefined) {
              z._spikePfJitterBu = -10.0 + Math.random() * 10.0;
            }
          }
          if (rowDps > 0.0 && Number(dt || 0.0) > 0.0 && typeof b._damageZombie === "function") {
            b._damageZombie(z, rowDps * Number(dt || 0.0), true, [], false, {
              damageFlags: ["spike", "bypass_shield", "plantfood_effect"],
              noFlash: true,
            });
          }
          if (doTileSpike && z.hp > 0 && spikeDmg > 0.0 && typeof b._damageZombie === "function") {
            b._damageZombie(z, spikeDmg, true, [], false, {
              damageFlags: ["spike", "bypass_shield", "plantfood_effect"],
            });
          }
        }
      }

      if (doTileSpike && spikeDmg > 0.0 && Array.isArray(b.gridItems)) {
        for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
          const g = b.gridItems[gi];
          if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || g.row !== p.row) continue;
          g.hp = Number(g.hp || 0) - spikeDmg;
          if (g.hp <= 0) {
            if (typeof b._recordDestroyedGridItem === "function") b._recordDestroyedGridItem(g.id);
            b.gridItems.splice(gi, 1);
          }
        }
      }

      if (Number(p.pfTimer || 0.0) <= 0.0) {
        this.onPlantFoodEnded(b);
      }
      return true;
    }

    const act0 = (p.actions && p.actions[0]) || {};
    const rr = act0.RectTriggerRange || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
    const posXBoard = (p.worldX != null && typeof b._screenToBoardX === "function")
      ? b._screenToBoardX(p.worldX)
      : (232.0 + Number(p.col || 0) * 64.0);
    const posYBoard = 222.0 + Number(p.row || 0) * 76.0;
    const spkTrigBoard = {
      relX: Number(rr.mX ?? -32),
      mX: Math.trunc(posXBoard + Number(rr.mX ?? -32)),
      mY: Math.trunc(posYBoard + Number(rr.mY ?? -40)),
      mWidth: Math.max(4, Math.trunc(Number(rr.mWidth ?? 64))),
      mHeight: Math.max(4, Math.trunc(Number(rr.mHeight ?? 50))),
    };

    const overlappingIndices = [];
    if (Array.isArray(b.zombies)) {
      for (let zi = b.zombies.length - 1; zi >= 0; zi--) {
        const z = b.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.row !== p.row) {
          continue;
        }
        if (cppZombieOverlapsSpikeRect(b, p, z, spkTrigBoard)) {
          overlappingIndices.push(zi);
        }
      }
    }

    this.m_spikeCooldownTimer = Math.max(0.0, this.m_spikeCooldownTimer - stepDt);

    if (overlappingIndices.length > 0) {
      if ((this.m_state | 1) !== 11) {
        this.m_state = 10;
        this.playSpikeweedAttackLoopSound(b);
      }
      if (Number(p.attackAnimTimer || 0.0) <= 0.02) {
        const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const atkDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
          ? rigApi.getClipDuration(pam, "attack", 18.0 / 30.0)
          : (18.0 / 30.0);
        if (typeof b._triggerPlantAttackAnim === "function") {
          b._triggerPlantAttackAnim(p, atkDur, "attack");
        } else {
          p.attackClipKey = "attack";
          p.attackAnimTimer = atkDur;
          p.attackAnimElapsed = 0;
        }
      }

      if (this.m_spikeCooldownTimer <= 0.0) {
        // PLANTPROPERTIES.json SpikeweedDefault Actions[0] CooldownTimeMin/Max (0.75s), Damage (15; 25 on IZPSpikeweedDefault)
        const cdMin = Number(act0.CooldownTimeMin ?? 0.75);
        const cdMax = Math.max(cdMin, Number(act0.CooldownTimeMax ?? cdMin));
        const cdSample = cdMax > cdMin
          ? (
              // sub_14ceebc (0x14ceebc): uniform cooldown sample over Actions[0] [CooldownTimeMin, CooldownTimeMax]
              cdMin + Math.random() * (cdMax - cdMin)
            )
          : cdMin;
        this.m_spikeCooldownTimer = Math.max(0.2, cdSample);
        p.fireTimer = this.m_spikeCooldownTimer;

        const spikeDmg = Number(p.dmg || act0.Damage || 15);
        const chillDur = Number(act0.ChillDuration || 0);

        for (let k = 0; k < overlappingIndices.length; k++) {
          const zi = overlappingIndices[k];
          const z = b.zombies[zi];
          if (!z || z.hp <= 0) continue;
          if (cppTryBreakRollingObject(this, b, p, z, zi)) {
            this.onPlantConditionChanged(b);
            if (typeof b._squishPlant === "function") {
              b._squishPlant(p, z, Number(p.hp || 300) + 9999);
            } else {
              const pIdx = b.plants.indexOf(p);
              if (pIdx !== -1) b.plants.splice(pIdx, 1);
            }
            return true;
          }
          if (typeof b._damageZombie === "function") {
            b._damageZombie(z, spikeDmg, true, chillDur > 0 ? ["chill"] : [], false, {
              damageFlags: ["spike", "bypass_shield"],
            });
          }
          if (chillDur > 0 && typeof b._applyZombieCondition === "function") {
            b._applyZombieCondition(z, "chill", chillDur);
          }
        }
      }
    } else if ((this.m_state | 1) === 11) {
      this.m_state = 1;
      p.attackAnimTimer = 0;
      p.attackAnimElapsed = 0;
      this.stopSpikeweedAttackLoopSound(b);
    }

    return true;
  }

  // PlantSpikeweed::vfunc_40 @ 0xeb0c08
  isInstantOrSingleUsePlant() {
    // 0xeb0c08: returns constant 1
    return 1;
  }

  // PlantSpikeweed::vfunc_41 @ 0xeb0c10
  activatePlantFood(board = null, ctx = {}) {
    // 0xeb0c10: invokes PlantFramework::vfunc_41 (0x7c8834), cancels active Plant Food on any other PlantSpikeweed
    // in the same row via sub_eb0fcc(other, 0), enables lane spikes across non-water columns via sub_eb0fcc(this, 1)
    // (0xeb0fcc -> slot 121 @ 0xeb13b8), and transitions to state 12 for PlantFoodDurationSeconds (15.0s).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return false;
    }

    if ((this.m_state | 1) === 11) {
      this.stopSpikeweedAttackLoopSound(b);
    }

    if (Array.isArray(b.plants)) {
      for (let oi = 0; oi < b.plants.length; oi++) {
        const op = b.plants[oi];
        if (!op || op === p || op.row !== p.row) continue;
        const oFw = op.frameworkChain || [];
        if (Array.isArray(oFw) && oFw[0] === "PlantSpikeweed") {
          op.spikePfRem = 0;
          op.pfTimer = 0;
          op.fireTimer = 0.1;
          if (op.m_framework && typeof op.m_framework.onPlantFoodEnded === "function" && op.m_framework.m_pfActive) {
            op.m_framework.onPlantFoodEnded(b);
          }
        }
      }
    }

    const props = cppResolveSpikeweedProps(b, p, ctx && ctx.tierProps);
    const { cols } = cppGetLayoutMetrics();
    // PLANTPROPERTIES.json SpikeweedDefault PlantFoodDurationSeconds (15.0)
    const pfDur = Math.max(1.0, Number(props.PlantFoodDurationSeconds ?? 15.0));

    this.m_pfActive = 1;
    this.m_state = 12;
    this.m_pfSpikeCooldownTimer = 0.0;
    this.m_laneSpikeRigs = [];

    for (let c = 0; c < cols; c++) {
      if (c === p.col) continue;
      if (!this.canPlantAt(b, c, p.row)) continue;
      const rig = this.spawnSpikeweedPlantFoodSpikes(b, c, p.row);
      if (rig) {
        this.m_laneSpikeRigs.push(rig);
      }
    }

    p.spikePfRem = pfDur;
    p.pfTimer = pfDur;
    p.pfElapsed = 0.0;
    p.pfAnimClip = "plantfood";
    p.spikePfTickTimer = 0.0;
    p.fireTimer = 9999.0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p.renderSortOffset = this.getRenderSortOffset();
    p.renderOrderOverride = this.onPlantRemoving();
    return true;
  }

  // PlantSpikeweed::vfunc_42 @ 0xeb1360
  onPlantFoodEnded(board = null) {
    // 0xeb1360 -> sub_eb0fcc(this, 0) -> sub_eb1520 (0xeb1520): tears down lane spike rigs, clears u8_28 = 0,
    // plays Plant Food end SFX via slot 124 (0xeaec24), releases pulled zombies, and restores m_state = 1.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const wasActive = Boolean(this.m_pfActive);

    this.m_laneSpikeRigs.length = 0;
    this.m_pfActive = 0;
    this.m_state = 1;

    if (p) {
      p.spikePfRem = 0;
      p.pfAnimClip = null;
      p.fireTimer = 0.1;
      p.renderSortOffset = this.getRenderSortOffset();
      p.renderOrderOverride = this.onPlantRemoving();
    }
    if (wasActive) {
      this.getSpikeweedPlantFoodEndSound(b);
    }
    return true;
  }

  // PlantSpikeweed::vfunc_57 @ 0xeb0bd4
  getRenderSortOffset() {
    // 0xeb0bd4: returns 5 during Plant Food, else 1
    return this.m_pfActive ? 5 : 1;
  }

  // PlantSpikeweed::vfunc_72 @ 0xeb0bfc
  onZombieSteppedOnPlant() {
    // 0xeb0bfc: returns offset vector (x = 0.0f, y = 20.0f)
    return { x: 0.0, y: 20.0 };
  }

  // PlantSpikeweed::vfunc_76 @ 0x10199f0
  canFireWeaponAction() {
    // 0x10199f0: returns 0 (Spikeweed is underground/low and untargetable by normal zombie chewing)
    return 0;
  }

  // PlantSpikeweed::vfunc_121 @ 0xeb13b8
  spawnSpikeweedPlantFoodSpikes(board = null, col = 0, row = 0) {
    // 0xeb13b8: instantiates EffectAnimRig_SpikeweedSpikes ("POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES")
    // via sub_139e4ec (0x139e4ec) & sub_139e614 (0x139e614).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES");
    }
    return {
      pam: "POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES",
      col: Number(col || 0),
      row: Number(row || 0),
      boardX: 135.0 + Number(col || 0) * 64.0,
      boardY: 104.0 + Number(row || 0) * 76.0 - 5.0,
      renders: 0,
    };
  }

  // PlantSpikeweed::vfunc_122 @ 0xeaead8
  playSpikeweedAttackLoopSound(board = null) {
    // 0xeaead8: plays looping attack audio "Play_PVZ_SpikeWeed_LP" via sub_10b0608 (0x10b0608)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!this.m_attackLoopSoundPlaying) {
      this.m_attackLoopSoundPlaying = true;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_PVZ_SpikeWeed_LP");
      }
    }
    return 1;
  }

  // PlantSpikeweed::vfunc_123 @ 0xeaeb80
  stopSpikeweedAttackLoopSound(board = null) {
    // 0xeaeb80: stops looping attack audio "Stop_SpikeWeed_LP" via sub_10b0608 (0x10b0608)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (this.m_attackLoopSoundPlaying) {
      this.m_attackLoopSoundPlaying = false;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Stop_SpikeWeed_LP");
      }
    }
    return 1;
  }

  // PlantSpikeweed::vfunc_124 @ 0xeaec24
  getSpikeweedPlantFoodEndSound(board = null) {
    // 0xeaec24: plays Plant Food end audio "Play_Plant_SpikeWeed_Nitro_End" via sub_10b0608 (0x10b0608)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_SpikeWeed_Nitro_End");
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSpikeweed } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
