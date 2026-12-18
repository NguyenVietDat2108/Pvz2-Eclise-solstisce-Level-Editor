/**
 * ZombiePirateCaptain.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateCaptain.
 * RTTI Inheritance: ZombiePirateCaptain -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240c7e8 (204 virtual slots)
 * Bound Solstice Entities: pirate_captain, pirate_captain_template
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

// ZombieAnimRig_PirateCaptain::sub_bca860 (0xbca860): 6 hat-perched parrot sprite layers
const HAT_PARROT_LAYERS = Object.freeze([
  "parrot_foot",
  "parrot_wing_01",
  "parrot_tail",
  "parrot_body",
  "parrot_neck",
  "parrot_head",
]);

// ZombiePirateParrot state IDs referenced by ZombiePirateCaptain::vfunc_71 (0xbcb7d0) & vfunc_171 (0xbcba08)
const PARROT_STATE_RETURNING = 20; // ZS_P_Returning
const PARROT_STATE_FLYING_AWAY = 21; // ZS_P_FlyingAway

export class ZombiePirateCaptain extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c7e8",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePirateCaptain", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pirate_captain", "pirate_captain_template"],
    referencedClipsAndEvents: ["ZombiePirateParrot", "pirate_captain_parrot", "mutiny"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateCaptain" });
  }

  // sub_bc98b4 (0xbc98b4) -> ZombiePirateCaptainProps (0xdad31c)
  cppResolveProps(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) return zm.props;
    }
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  // ZombieAnimRig_PirateCaptain::sub_bca860 (0xbca860): SetLayerVisible on 6 hat parrot layers
  cppSetParrotLayersVisible(visible) {
    const show = Boolean(visible);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig && typeof rig.setLayerVisible === "function") {
      for (let i = 0; i < HAT_PARROT_LAYERS.length; i++) {
        rig.setLayerVisible(HAT_PARROT_LAYERS[i], show);
      }
    }
    this._hatParrotHidden = !show;
  }

  // sub_bc9b44 (0xbc9b44) -> sub_bcaaa0 (0xbcaaa0), sub_bcb384 (0xbcb384), sub_bcb4f0 (0xbcb4f0):
  // per row 0..ROWS-1, find the rightmost (largest x) valid stealable plant and choose uniformly (weight 100 per row)
  cppPickParrotTarget(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants)) return null;
    const rows = Math.max(1, Number(b.ROWS || 5));
    const lawnX = Number(b.LAWN_X || 457);
    const cellW = Number(b.CELL_W || 98.304);
    const parrotMeta = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta("pirate_captain_parrot") : null;
    const exclRaw = parrotMeta && parrotMeta.props ? parrotMeta.props.ParrotTargetExcludeList : null;

    const rowBest = new Array(rows).fill(null);
    const rowBestX = new Array(rows).fill(-Infinity);

    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || !(p.hp > 0)) continue; // sub_1274910 (0x1274910)
      const pCol = Math.trunc(Number(p.col ?? -1));
      const pRow = Math.trunc(Number(p.row ?? -1));
      if (pCol < 0 || pRow < 0 || pRow >= rows) continue; // 0xbc9c5c: gridX >= 0 && row < m_rowCount
      if (p.endangered || p.isPad || p.instantFuse > 0 || p.invulnerable || p.isMint || p.parrotBy || p.relocating) continue;
      if (p._parrotGrabbingBy && p._parrotGrabbingBy.hp > 0 && Array.isArray(b.zombies) && b.zombies.includes(p._parrotGrabbingBy)) continue;
      if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(p)) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      if (Array.isArray(exclRaw)) {
        const lowPid = String(p.id || "").toLowerCase();
        if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) continue;
      } else if (exclRaw && typeof b._h4_evalRestrictionSet === "function" && b._h4_evalRestrictionSet(exclRaw, [p.id])) {
        continue;
      }
      const px = typeof p.worldX === "number" ? p.worldX : (lawnX + (pCol + 0.5) * cellW);
      // 0xbca0b4: if (prev->m_position.x < cand->m_position.x) replace row candidate
      if (!rowBest[pRow] || rowBestX[pRow] < px) {
        rowBest[pRow] = p;
        rowBestX[pRow] = px;
      }
    }

    const weightedRows = [];
    for (let r = 0; r < rows; r++) {
      if (rowBest[r]) {
        weightedRows.push({ plant: rowBest[r], weight: 100 }); // sub_bcb384 (0xbcb384): weight 100
      }
    }
    if (weightedRows.length === 0) return null;

    let totalWeight = 0;
    for (let i = 0; i < weightedRows.length; i++) totalWeight += weightedRows[i].weight;
    const roll = Math.floor(Math.random() * totalWeight); // sub_bcb4f0 (0xbcb4f0) -> sub_14ceebc MT19937 weighted choice
    let acc = 0;
    for (let i = 0; i < weightedRows.length; i++) {
      acc += weightedRows[i].weight;
      if (roll < acc) return weightedRows[i].plant;
    }
    return weightedRows[weightedRows.length - 1].plant;
  }

  // sub_bca474 (0xbca474): hide hat parrot layers, spawn "pirate_captain_parrot" at Captain position, restore m_parrotHealth (+0x44c), and link weak refs
  cppSpawnCaptainParrot(targetPlant, board = null) {
    const b = board || this.m_board;
    if (!b || !targetPlant || !b.zombieMap || !b.zombieMap.has("pirate_captain_parrot")) return null;

    this.m_everLaunchedParrot = true; // 0xbca474: +0x459 = 1
    if (this.m_parrotShown) {
      this.m_parrotShown = false; // 0xbca474: +0x458 = 0
      this.cppSetParrotLayersVisible(false); // sub_bca860(rig, 0)
    }
    this._parrotAway = true;

    const rows = Math.max(1, Number(b.ROWS || 5));
    const cellH = Number(b.CELL_H || 116.736);
    const lawnX = Number(b.LAWN_X || 457);
    const cellW = Number(b.CELL_W || 98.304);
    const boardToPx = Number(b.BOARD_TO_PX || (cellW / 64.0));
    const capRow = Math.max(0, Math.min(rows - 1, Math.round(Number(this.visualRow ?? this.row ?? 2))));
    const capDirSign = (this.hypnotized || this.walkingRight) ? 1.0 : -1.0;
    // sub_bca474 (0xbca474) -> sub_628058: spawn at Captain position (aligned to Captain hat perch in 4-space)
    const spawnX = this.x + capDirSign * 44.18 * boardToPx;
    const parrot = typeof b.spawnZombie === "function"
      ? b.spawnZombie("pirate_captain_parrot", capRow, spawnX, false)
      : null;
    if (!parrot) return null;

    // sub_bca474 (0xbca474): +0x460 = targetCol, +0x464 = targetRow, sub_c42100(parrot, m_parrotHealth)
    const savedHp = Math.max(1, Number(this.m_parrotHealth || this._savedParrotHp || parrot.maxHp || 100));
    parrot.hp = Math.min(Number(parrot.maxHp || savedHp), savedHp);
    parrot.m_targetCol = Math.trunc(Number(targetPlant.col ?? 0));
    parrot.m_targetRow = Math.trunc(Number(targetPlant.row ?? capRow));
    parrot.m_captain = this; // 0xbca474: parrot +1096
    parrot._captainOwner = this;
    parrot._parrotTarget = targetPlant;
    parrot._parrotPhase = "fly";
    parrot.visualRow = typeof this.visualRow === "number" ? this.visualRow : capRow;
    const hatTakeoffZBu = 40.55;
    parrot.zHeightBoard = hatTakeoffZBu;
    parrot.launchLiftY = hatTakeoffZBu * (cellH / 76.0);
    parrot.flying = true;
    parrot.walkingRight = false;
    const plantX = typeof targetPlant.worldX === "number"
      ? targetPlant.worldX
      : (lawnX + (Number(targetPlant.col ?? 0) + 0.5) * cellW);
    parrot._parrotFlyRight = Boolean(plantX > spawnX + 2.0);
    parrot.ignorePlantCollision = true;
    parrot.canTriggerWin = false;

    this.m_parrotPtr = parrot; // 0xbca474: captain +1104
    this._activeParrot = parrot;
    return parrot;
  }

  // sub_bcb5f0 (0xbcb5f0): called when returning ZombiePirateParrot perches back on Captain's hat
  cppReceiveReturningParrot(parrot = null) {
    if (this._parrotDead || this._parrotShrunkGone || this.shrunk || !(this.hp > 0)) return false;
    if (this.m_parrotShown) return true;
    const p = parrot || this.m_parrotPtr || this._activeParrot;
    if (p && Number(p.hp) > 0) {
      this.m_parrotHealth = Math.max(1, Number(p.hp)); // 0xbcb5f0: persist surviving parrot HP (+0x44c)
      this._savedParrotHp = this.m_parrotHealth;
    } else if (Number(this._savedParrotHp) > 0) {
      this.m_parrotHealth = Math.max(1, Number(this._savedParrotHp));
    }
    this.m_parrotPtr = null; // 0xbcb5f0: clear +1104
    this._activeParrot = null;
    this.m_parrotShown = true; // 0xbcb5f0: +0x458 = 1
    this._parrotAway = false;
    this.cppSetParrotLayersVisible(true); // sub_bca860(rig, 1)
    const props = this.cppResolveProps(this.m_board);
    this.m_parrotLaunchTime = this.cppTime() + Number(props.ParrotCooldown ?? 7.0); // 0xbcb5f0: curTime + ParrotCooldown (+0x234)
    return true;
  }

  // sub_bc99c8 (0xbc99c8): shared launch check run during both ZS_Walk (vfunc_124) and ZS_Eat (vfunc_127)
  cppTryLaunchParrot() {
    const b = this.m_board;
    if (!b || !(this.hp > 0) || this.bleedingOut || this.dyingHeadless || this.hypnotized) return false;
    if (!this.m_parrotShown) return false; // 0xbc99c8: u8_458 != 0
    const curTime = this.cppTime();
    if (!(curTime > Number(this.m_parrotLaunchTime ?? 0))) return false; // 0xbc9a40: curTime > f32_448

    const targetPlant = this.cppPickParrotTarget(b);
    if (targetPlant) {
      this.cppSpawnCaptainParrot(targetPlant, b);
      return true;
    }
    const props = this.cppResolveProps(b);
    this.m_parrotLaunchTime = curTime + Number(props.ParrotRetryCooldown ?? 1.0); // 0xbc99c8: curTime + ParrotRetryCooldown (+0x238)
    return false;
  }

  // Per-frame state driver for ZombiePirateCaptain (Zombie::vfunc_29 @ 0xc3d7a0 -> state 1 vfunc_124 / state 2 vfunc_127)
  cppStep(dt, spdFactor, board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._captainStepStarted) {
      this._captainStepStarted = true;
      this._cppInited = true;
      this.setupFromProps(b);
      this.onSpawned(b);
    }
    // Suppress legacy BoardUpdate specialTimer branch so only C++ sub_bc99c8 drives parrot launches
    this.specialTimer = 1e9;

    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      return false;
    }

    // Sync if active parrot died or landed via legacy ZombieActionRuntime before C++ Parrot core runs
    if (!this.m_parrotShown) {
      if (this._parrotDead) {
        this.m_parrotPtr = null;
        this._activeParrot = null;
      } else if (!this._parrotShrunkGone && this._parrotAway === false && this._activeParrot === null && this.m_parrotPtr) {
        this.cppReceiveReturningParrot(this.m_parrotPtr);
      }
    }

    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    if (this.m_cppState === ZOMBIE_STATE.EAT) {
      this.updateStateEat();
    } else {
      this.updateStateWalk();
    }
    return false;
  }

  // ZombiePirateCaptain::vfunc_49 @ 0xbc9834
  onSpawned(board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppResolveProps(b);
    // 0xbc9834: f32_448 = TimeMgr::GetInstance()->m_curTime + props->ParrotCooldown (+0x234)
    this.m_parrotLaunchTime = this.cppTime() + Number(props.ParrotCooldown ?? 7.0);
    this.specialTimer = 1e9;
    this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    return true;
  }

  // ZombiePirateCaptain::vfunc_71 @ 0xbcb7d0
  onConditionApplied(arg0, arg1 = null, _arg2 = null, arg3 = "") {
    const isBoardFirst = Boolean(arg0 && typeof arg0 === "object");
    const condVal = isBoardFirst ? arg1 : arg0;
    const condLow = isBoardFirst ? String(arg3 || "").toLowerCase() : String(arg0 || "").toLowerCase();

    // 0xbcb7d0: ZC_Shrinking (condition 43) detaches active parrot or permanently hides perched hat parrot
    if (condVal === 43 || condLow === "shrinking") {
      const parrot = this.m_parrotPtr || this._activeParrot;
      const b = (isBoardFirst ? arg0 : null) || this.m_board;
      const parrotLive = Boolean(parrot && parrot.hp > 0 && (!b || !Array.isArray(b.zombies) || b.zombies.includes(parrot)));
      if (parrotLive) {
        // 0xbcb884: clear parrot->m_captain (+1096); if parrot is in state 20 (ZS_P_Returning), transition to state 21 (ZS_P_FlyingAway)
        parrot.m_captain = null;
        parrot._captainOwner = null;
        if (typeof parrot.cppState === "function" && parrot.cppState() === PARROT_STATE_RETURNING && typeof parrot.cppSetState === "function") {
          parrot.cppSetState(PARROT_STATE_FLYING_AWAY);
        } else if (parrot._parrotReturning || parrot._parrotPhase === "return") {
          parrot._parrotFlyAway = true;
        }
        this.m_parrotPtr = null;
        this._activeParrot = null;
        this._parrotShrunkGone = true;
        this._parrotAway = true;
      } else {
        if (this.m_parrotShown) {
          this.m_parrotShown = false; // 0xbcb854: u8_458 = 0
          this.cppSetParrotLayersVisible(false); // sub_bca860(rig, 0)
        }
        this._parrotShrunkGone = true;
        this.m_parrotLaunchTime = 3.4028235e38; // 0xbcb870: i32_448 = 0x7f7fffff (FLT_MAX)
      }
      this.specialTimer = 1e9;
    }
    return true;
  }

  // ZombiePirateCaptain::vfunc_124 @ 0xbca7d8
  updateStateWalk() {
    // 0xbca7d8: sub_bc99c8(this), then Zombie::vfunc_124 (0xc506b4)
    this.cppTryLaunchParrot();
    return false;
  }

  // ZombiePirateCaptain::vfunc_127 @ 0xbca7fc
  updateStateEat() {
    // 0xbca7fc: sub_bc99c8(this), then Zombie::vfunc_127 (0xc5082c)
    this.cppTryLaunchParrot();
    return false;
  }

  // ZombiePirateCaptain::vfunc_169 @ 0xbc94f0
  setupFromProps(board = null) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    // 0xbc94f0: resolve "pirate_captain_parrot" ZombiePirateCaptainParrotProps (+0x48 Hitpoints) -> m_parrotHealth (+0x44c)
    const pCat = b && b.zombieMap ? b.zombieMap.get("pirate_captain_parrot") : null;
    const pHp = Number((pCat && pCat.obb && pCat.obb.props && pCat.obb.props.objdata && pCat.obb.props.objdata.Hitpoints) ?? 100);
    this.m_parrotHealth = Math.max(1, pHp);
    this._savedParrotHp = this.m_parrotHealth;
    if (b && typeof b._getPam === "function") {
      b._getPam("zombie", "pirate_captain_parrot");
    }

    // 0xbc94f0: clear m_parrotPtr (+1104), set u16_458 = 1 (u8_458 m_parrotShown = 1, u8_459 m_everLaunchedParrot = 0)
    this.m_parrotPtr = null;
    this._activeParrot = null;
    this.m_parrotShown = !this.shrunk && !this._parrotShrunkGone && !this._parrotDead;
    this.m_everLaunchedParrot = false;
    this._parrotAway = false;
    this.cppSetParrotLayersVisible(this.m_parrotShown);

    // 0xbc94f0: register Captain with ZombieAudioCaptainAndParrotSubsystem (0x112f0a8 -> vfunc_15)
    if (b) {
      if (!(b._captainAudioSet instanceof Set)) b._captainAudioSet = new Set();
      b._captainAudioSet.add(this);
    }

    // Intercept non-C++ smashClip/smashTimer ("parrot_release" / "parrot_land") and hook death cleanup on lootDropped
    if (!this._captainHooksInstalled) {
      this._captainHooksInstalled = true;
      let curSmashClip = String(this.smashClip || "");
      let curSmashTimer = Number(this.smashTimer || 0);
      let suppressNextSmashTimer = false;
      Object.defineProperty(this, "smashClip", {
        configurable: true,
        enumerable: true,
        get() {
          return curSmashClip;
        },
        set(val) {
          const s = String(val || "");
          if (s === "parrot_land") {
            suppressNextSmashTimer = true;
            curSmashTimer = 0;
            curSmashClip = "";
            this.cppReceiveReturningParrot(this.m_parrotPtr);
            return;
          }
          if (s === "parrot_release") {
            suppressNextSmashTimer = true;
            curSmashTimer = 0;
            curSmashClip = "";
            return;
          }
          suppressNextSmashTimer = false;
          curSmashClip = s;
        },
      });
      Object.defineProperty(this, "smashTimer", {
        configurable: true,
        enumerable: true,
        get() {
          return curSmashTimer;
        },
        set(val) {
          const num = Number(val || 0);
          if (suppressNextSmashTimer && num > 0 && !curSmashClip) {
            suppressNextSmashTimer = false;
            curSmashTimer = 0;
            return;
          }
          curSmashTimer = num;
        },
      });

      let curLootDropped = Boolean(this.lootDropped);
      Object.defineProperty(this, "lootDropped", {
        configurable: true,
        enumerable: true,
        get() {
          return curLootDropped;
        },
        set(val) {
          const next = Boolean(val);
          const wasDropped = curLootDropped;
          curLootDropped = next;
          if (next && !wasDropped && !this._captainDeathCleaned) {
            this._captainDeathCleaned = true;
            this.onElementalDamage();
            const dmgFlags = (this._suppressDeathSpawns || this.mowedDown) ? (1 << 13) : 0;
            this.onDeathCleanup({ flags: dmgFlags });
          }
        },
      });
    }
    return true;
  }

  // ZombiePirateCaptain::vfunc_171 @ 0xbcba08
  onElementalDamage() {
    // 0xbcba08: if m_parrotPtr (+1104) is active, clear parrot->m_captain (+1096) and redirect returning parrot (state 20) to state 21 (ZS_P_FlyingAway)
    const parrot = this.m_parrotPtr || this._activeParrot;
    if (parrot) {
      parrot.m_captain = null;
      parrot._captainOwner = null;
      if (typeof parrot.cppState === "function" && parrot.cppState() === PARROT_STATE_RETURNING && typeof parrot.cppSetState === "function") {
        parrot.cppSetState(PARROT_STATE_FLYING_AWAY);
      } else if (parrot._parrotReturning || parrot._parrotPhase === "return") {
        parrot._parrotFlyAway = true;
      }
      this.m_parrotPtr = null;
      this._activeParrot = null;
    }
    return true;
  }

  // ZombiePirateCaptain::vfunc_185 @ 0xbcbb78
  onDeathCleanup(damageInfo = null) {
    // 0xbcbb78: if u8_459 == 0 (never launched parrot) and damageInfo flag (+0x11 bit 5 == 1<<13) is clear, grant "mutiny" (100.0f) via sub_8a8538
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    if (!this.m_everLaunchedParrot && (flags & (1 << 13)) === 0) {
      this._unlockedAchievement = "mutiny";
    }
    if (this.m_board && this.m_board._captainAudioSet instanceof Set) {
      this.m_board._captainAudioSet.delete(this);
    }
    return true;
  }
}
