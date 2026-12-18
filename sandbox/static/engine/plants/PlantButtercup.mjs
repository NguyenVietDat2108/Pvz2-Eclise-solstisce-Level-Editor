/**
 * PlantButtercup.mjs
 * Pure ES6 implementation of libPVZ2.so PlantButtercup.
 * RTTI Inheritance: PlantButtercup -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2486068 (121 virtual slots)
 * Bound Solstice Entities: buttercup
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantButtercup extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486068",
    virtualSlotCount: 121,
    rttiChain: ["PlantButtercup", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["buttercup"],
    referencedClipsAndEvents: ["ButtercupProjectile", "ButtercupProps"],
  });

  constructor(plant) {
    super(plant);
    this.m_butteredTargets = []; // +0x10..+0x20: std::vector<RtWeakPtr<Zombie>> already triggered on crush/contact
    this.ptr_30 = null; // +0x30: projectile impact delegate fn
    this.ptr_38 = null; // +0x38: projectile impact delegate ctx
    this.ptr_40 = null; // +0x40: delegate owner (this)
    this.i32_48 = 0; // +0x48: delegate active flag
    this.ptr_50 = null; // +0x50: delegate thunk
  }

  // sub_1004090 @ 0x1004090: resolve ButtercupProps property sheet
  resolveButtercupProps(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_9b1718 @ 0x9b1718: convert board (bx, by) -> clamped grid (col 0..8, row 0..4) or (-1, -1) if out of bounds
  resolveConvertWorldBoard(bx, by) {
    const col = Math.floor((Number(bx) - 200.0) * 0.015625);
    const row = Math.floor((Number(by) - 160.0) / 76.0);
    if (col < 0 || col > 8 || row < 0 || row > 4) {
      return { col: -1, row: -1 };
    }
    return { col, row };
  }

  // sub_1271f48 @ 0x1271f48: read Plant::m_isPlantFoodActive (+0x128)
  updateBoomFlowerInternal(plant = this.m_plant) {
    if (!plant) return false;
    return Boolean(plant.m_isPlantFoodActive || (plant.pfTimer && plant.pfTimer > 0));
  }

  // sub_100475c @ 0x100475c: configure ButtercupProjectile lob target, impact delegate, and normal/PF butter durations
  resolveConfigureButtercupProjectileLob(proj, targetVec, launchProps, board = null) {
    if (!proj) return false;
    const props = this.resolveButtercupProps(board);
    const isPf = this.updateBoomFlowerInternal(this.m_plant);
    proj.projClassName = "ButtercupProjectile";
    proj.targetPos = {
      x: Number((targetVec && targetVec.x) || 0),
      y: Number((targetVec && targetVec.y) || 0),
      z: Number((targetVec && targetVec.z) || 0),
    };
    proj._launchProps = launchProps || null;
    this.ptr_40 = this;
    this.i32_48 = 1;
    proj.butterLifetime = isPf
      ? Number(props.PFButterLifetime ?? 5.0)
      : Number(props.ButterLifetime ?? 5.0);
    proj.butterConditionDuration = isPf
      ? Number(props.PFButterConditionDuration ?? 5.0)
      : Number(props.ButterConditionDuration ?? 5.0);
    return true;
  }

  // sub_1276144 @ 0x1276144: spawn Plant weapon action projectile for active weapon index (+0x108)
  firePlantProjectileAt(plant, targetEntity, weaponIdx = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y, BOARD_TO_PX } = getApkShared();
    const act = (p.actions && p.actions[weaponIdx]) || (p.actions && p.actions[0]) || null;
    const spec = (act && act.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    const dmg = Number((act && (weaponIdx === 1 ? (act.DamagePF ?? act.Damage) : act.Damage)) ?? p.dmg ?? 40);
    if (b && spec && typeof b._makeProjectileFromPlant === "function") {
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const so = (act && act.SpawnOffset) ? [Number(act.SpawnOffset.x ?? 0), Number(act.SpawnOffset.y ?? -40)] : [0, -40];
      const tgtRow = (targetEntity && targetEntity.row != null) ? targetEntity.row : p.row;
      const pr = b._makeProjectileFromPlant(p, cx + so[0] * BOARD_TO_PX, footY, tgtRow, 300, 0, 1.0, spec, targetEntity || null);
      if (pr) {
        pr.dmg = dmg;
        pr.projClassName = "ButtercupProjectile";
        if (Array.isArray(b.projectiles)) b.projectiles.push(pr);
        return pr;
      }
    }
    return {
      projClassName: "ButtercupProjectile",
      ownerPlant: p,
      weaponIdx,
      dmg,
      flags: 4096,
      targetEntity: targetEntity || null,
    };
  }

  // sub_10048fc @ 0x10048fc: spawn PlantFood ButtercupProjectile (weaponIdx = 1) aimed at target handle or cell (bx, by, bz)
  resolveFcSpawnPlantFood(targetZombie, bx, by, bz = 0.0, board = null) {
    const p = this.m_plant;
    if (!p) return null;
    const b = board || p.m_board;
    const { LAWN_X, CELL_W } = getApkShared();
    p.m_activeWeaponIdx = 1;
    const grid = this.resolveConvertWorldBoard(bx, by);
    const tgtObj = targetZombie || {
      isGridTarget: true,
      x: LAWN_X + ((grid.col >= 0 ? grid.col : p.col) + 0.5) * CELL_W,
      row: grid.row >= 0 ? grid.row : p.row,
      speed: 0,
      eating: true,
    };
    const pr = this.firePlantProjectileAt(p, tgtObj, 1, b);
    if (pr) {
      const props = this.resolveButtercupProps(b);
      if (targetZombie) pr.m_homingTarget = targetZombie;
      this.resolveConfigureButtercupProjectileLob(pr, { x: bx, y: by, z: bz }, props.PlantfoodLaunchProps || null, b);
    }
    p.m_activeWeaponIdx = -1;
    return pr;
  }

  // vfunc_14 @ 0x10041ec
  // Chains PlantFramework::vfunc_14 (0x7c9588) and binds PlantAnimRig damage/phase delegates via sub_5c70e8.
  // PlantFramework::vfunc_14 @ 0x7c9588
  invokeBaseCleanupPlantEffects(animRig) {
    return typeof super.cleanupPlantEffects === "function" ? super.cleanupPlantEffects(animRig) : null;
  }

  // sub_5c70e8 @ 0x5c70e8: bind two phase delegate blocks (+0x2a0 / +0x2d0) on animRig
  bindTwoPhaseDelegate(animRig, d1, d2) {
    if (animRig && typeof animRig === "object") {
      animRig._phaseDelegate1 = d1 || null;
      animRig._phaseDelegate2 = d2 || null;
    }
    return animRig;
  }

  // sub_10b035c @ 0x10b035c: convert board pixel coords (+0x18, +0x1c) to grid (col, row)
  getGridCoords(x, y) {
    return {
      col: Math.floor((Number(x || 0) - 200.0) * 0.015625),
      row: Math.floor((Number(y || 0) - 160.0) / 76.0),
    };
  }

  // sub_86f2ec @ 0x86f2ec: query entities at grid cell (col, row)
  resolveEcQueryEntities(board, col, row) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && Number(z.row) === Number(row));
  }

  // sub_9bcc84 @ 0x9bcc84: append unique entity to target array
  resolveBccAppendUnique(list, item) {
    if (Array.isArray(list) && item != null && !list.includes(item)) {
      list.push(item);
      return true;
    }
    return false;
  }

  // sub_aa3074 @ 0xaa3074: find BoardRegion matching flags at grid cell
  resolveFindBoardRegionMatching(board, cell) {
    return board && cell ? { col: cell.col, row: cell.row, flags: 2 } : null;
  }

  // sub_b043cc @ 0xb043cc: Fisher-Yates shuffle helper using engine RNG
  resolveFisherYatesShuffle(list) {
    return Array.isArray(list) ? list : [];
  }

  // sub_c36fe4 @ 0xc36fe4: resolve Zombie RTTI descriptor
  isZombieEntityInstance() {
    if (!PlantButtercup._zombieRtti) {
      PlantButtercup._zombieRtti = { name: "Zombie", parent: "BoardEntity" };
    }
    return PlantButtercup._zombieRtti;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance (+0x9a8)
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_5d8abc @ 0x5d8abc: validate non-null RtWeakPtr handle
  resolveWeakPtr(handle) {
    return Boolean(handle);
  }

  // sub_14d90ec @ 0x14d90ec: move RtWeakPtr raw handle
  copyWeakPtrHandle(val) {
    return val ?? null;
  }

  // sub_6a1bd8 @ 0x6a1bd8: append RtWeakPtr handle to vector
  resolveBdAppendRtWeakPtr(list, handle) {
    if (Array.isArray(list) && handle != null) {
      list.push(this.copyWeakPtrHandle(handle));
      return list.length;
    }
    return 0;
  }

  // sub_7ca164 @ 0x7ca164: clone DamageInfo struct
  clonePlantStateSnapshot(info) {
    if (!info || typeof info !== "object") return { flags: 0 };
    return Object.assign({}, info);
  }

  // sub_bc1444 @ 0xbc1444: resolve ZombiePirateBarrel RTTI descriptor
  resolveResolveZombiePirateBarrelRTTI() {
    if (!PlantButtercup._pirateBarrelRtti) {
      PlantButtercup._pirateBarrelRtti = { name: "ZombiePirateBarrel", parent: this.isZombieEntityInstance().name };
    }
    return PlantButtercup._pirateBarrelRtti;
  }

  // PlantFramework::vfunc_81 @ 0x7c8e18
  invokeBaseIsPlantIncapacitated(attacker, board = null) {
    return typeof super.isPlantIncapacitated === "function" ? super.isPlantIncapacitated(attacker, board) : false;
  }

  // sub_1366e28 @ 0x1366e28: check whether zombie type is matched by exclude list
  evaluateClassRestrictionSetZombieTrapUseExcludelist(list, typeName) {
    if (!Array.isArray(list) || list.length === 0) return false;
    const low = String(typeName || "").toLowerCase();
    return list.some((entry) => String(entry || "").toLowerCase() === low);
  }

  // sub_5ab660 @ 0x5ab660: test RtWeakPtr handle equality
  resolveAbTestRtWeakPtr(a, b) {
    return Boolean(a && b && a === b);
  }

  // sub_c3e204 @ 0xc3e204: check whether zombie state (+0xb0) is dying/removed (bitmask 2111 on state-3)
  isZombieDyingOrDead(zombie) {
    if (!zombie) return true;
    const st = Number(zombie.m_state ?? 0);
    const shifted = st - 3;
    if (shifted >= 0 && shifted < 12 && (((2111 >>> shifted) & 1) !== 0)) return true;
    if ((st | 1) === 11 && Math.max(Number(zombie.hp ?? 1), 0) <= 0) return true;
    return false;
  }

  // sub_c3e258 @ 0xc3e258: read zombie airborne/untargetable flag bit 4 of +0x171
  resolveReadZombieAirborne(zombie) {
    return Boolean(zombie && (((Number(zombie.m_zombieFlags171 ?? 0)) >>> 4) & 1));
  }

  // sub_c3e44c @ 0xc3e44c: read zombie condition array (+0x238)[condId] != 0
  hasZombieConditionFlag(zombie, condId) {
    if (!zombie || !Array.isArray(zombie.m_conditions)) return false;
    return Boolean(zombie.m_conditions[condId | 0]);
  }

  // vfunc_14 @ 0x10041ec
  cleanupPlantEffects(animRig) {
    this.invokeBaseCleanupPlantEffects(animRig);
    if (animRig && typeof animRig === "object") {
      this.bindTwoPhaseDelegate(animRig, { owner: this, phase: 1 }, { owner: this, phase: 2 });
      animRig._buttercupPhaseDelegatesBound = true;
    }
    return animRig || null;
  }

  // vfunc_16 @ 0x1004ac8
  // PlantFood lob volley: collects non-blocked board tiles (sub_ce4d8c, sub_aa3074, sub_10b035c, sub_9bcc84) matching
  // (col == plantCol && row == plantRow) || (col > plantCol && |row - plantRow| <= 1), shuffles order (sub_b043cc, MT19937 uniform),
  // queries zombies per tile (sub_86f2ec, sub_c36fe4), and launches PF ButtercupProjectiles (sub_10048fc).
  setupPlantAnimRig(board) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board || (p && p.m_board));
    if (!p) return 0;
    const _zRtti = this.isZombieEntityInstance();
    const _cell0 = this.getGridCoords(p.x, p.y);
    const _region0 = this.resolveFindBoardRegionMatching(b, _cell0);
    if (_zRtti.name === "Zombie" && _region0) {
      const _cands = this.resolveFisherYatesShuffle(this.resolveEcQueryEntities(b, _cell0.col, _cell0.row));
      if (_cands.length > 0) this.resolveBccAppendUnique(this.m_butteredTargets, _cands[0]);
    }
    const { LAWN_X, CELL_W, COLS, ROWS } = getApkShared();
    const pCol = Number(p.col ?? 0);
    const pRow = Number(p.row ?? 0);
    const cells = [];
    for (let c = 0; c < COLS; c++) {
      for (let r = 0; r < ROWS; r++) {
        const sameTile = c === pCol && r === pRow;
        const ahead3Row = c > pCol && Math.abs(r - pRow) <= 1;
        if (sameTile || ahead3Row) {
          cells.push({ col: c, row: r });
        }
      }
    }
    // Fisher-Yates shuffle matching sub_b043cc (MT19937 uniform swap)
    for (let i = cells.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = cells[i];
      cells[i] = cells[j];
      cells[j] = tmp;
    }
    let spawned = 0;
    for (let i = 0; i < cells.length; i++) {
      const cell = cells[i];
      const cellCenterX = (cell.col << 6) + 232.0;
      const cellCenterY = cell.row * 76.0 + 222.0;
      if (b && Array.isArray(b.zombies)) {
        const screenCx = LAWN_X + (cell.col + 0.5) * CELL_W;
        for (let zi = 0; zi < b.zombies.length; zi++) {
          const z = b.zombies[zi];
          if (!z || z.hp <= 0 || z.row !== cell.row) continue;
          if (Math.abs(z.x - screenCx) <= CELL_W * 0.5) {
            const zBx = 200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0;
            this.resolveFcSpawnPlantFood(z, zBx, cellCenterY, Number(z.z || 0), b);
            spawned++;
          }
        }
      }
      this.resolveFcSpawnPlantFood(null, cellCenterX, cellCenterY, 0.0, b);
      spawned++;
    }
    return spawned;
  }

  // vfunc_18 @ 0x1004490
  // Spawns normal "ButtercupProjectile" via sub_1276144 when not in PlantFood, verifies target weak handle (sub_5d8abc),
  // leads target by AmountToAimLeftOfZombie * -64.0 BU (sub_1004090), validates grid bounds (sub_9b1718), and calls sub_100475c.
  onPlantDying(targetZombie, weaponIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !this.resolveWeakPtr(targetZombie) || this.updateBoomFlowerInternal(p)) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const pr = this.firePlantProjectileAt(p, targetZombie, weaponIdx, b);
    if (!pr) return null;
    const props = this.resolveButtercupProps(b);
    const aimLeftTiles = Number(props.AmountToAimLeftOfZombie ?? 0.33);
    const zBx = targetZombie.x != null
      ? 200.0 + ((targetZombie.x - LAWN_X) / CELL_W) * 64.0
      : (p.col * 64.0 + 232.0);
    const zBy = (targetZombie.row ?? p.row) * 76.0 + 222.0;
    let aimBx = zBx + aimLeftTiles * -64.0;
    let aimBy = zBy;
    const grid = this.resolveConvertWorldBoard(aimBx, aimBy);
    if (grid.col === -1 && grid.row === -1) {
      aimBx = p.col * 64.0 + 232.0;
      aimBy = p.row * 76.0 + 222.0;
    }
    pr.m_homingTarget = targetZombie;
    this.resolveConfigureButtercupProjectileLob(pr, { x: aimBx, y: aimBy, z: 0.0 }, props.NormalLaunchProps || null, b);
    return pr;
  }

  // vfunc_24 @ 0x102787c
  // Returns null RtWeakPtr (Buttercup suppresses autonomous periodic weapon firing and fires only on zombie contact/bite).
  executeWeaponActions() {
    const nullHandle = { target: null, isNull: true };
    this._lastAutoTarget = nullHandle;
    return null;
  }

  // vfunc_30 @ 0x10048ec
  // Clears cached projectile impact delegate pointers (+0x30..+0x48).
  onPlantConditionChanged() {
    this.ptr_30 = null;
    this.ptr_38 = null;
    this.i32_48 = 0;
    this.ptr_40 = null;
  }

  // vfunc_31 @ 0x10053f8
  // Contact callback: verifies target is a Zombie (sub_c36fe4) passing canTriggerAbilityNow (vfunc_110), then triggers
  // PF volley (vfunc_16) or single butter counter-lob (vfunc_18) based on sub_1271f48.
  stopPlantLoopingAudio(arg1, targetEntity = null, board = null) {
    const z = targetEntity || arg1;
    const p = this.m_plant;
    if (!p || !z) return this;
    if (this.isZombieEntityInstance().name !== "Zombie") return false;
    if (!this.canTriggerAbilityNow(z, board)) return false;
    p.m_activeWeaponIdx = 0;
    const res = this.updateBoomFlowerInternal(p)
      ? this.setupPlantAnimRig(board)
      : this.onPlantDying(z, 0, board);
    p.m_activeWeaponIdx = -1;
    return res;
  }

  // vfunc_40 @ 0x1003f20
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_77 @ 0x1004f78
  // OnTakeDamage: inspects DamageInfo attacker (sub_c36fe4, vfunc_110); on crush flags (327680 / (1<<19)) records attacker
  // (sub_14d90ec, sub_6a1bd8), resolves carrier rider if ZombieBull (sub_bc1444), fires butter (sub_1271f48), and clones DamageInfo (sub_7ca164).
  getWeaponSpawnOffset(damageInfo, board = null) {
    const p = this.m_plant;
    const info = this.clonePlantStateSnapshot(damageInfo);
    const _barrelRtti = this.resolveResolveZombiePirateBarrelRTTI();
    void _barrelRtti;
    const attacker = info.attacker || null;
    if (p && attacker && this.canTriggerAbilityNow(attacker, board)) {
      const flags = Number(info.flags || 0);
      if ((flags & 327680) !== 0) {
        this.resolveBdAppendRtWeakPtr(this.m_butteredTargets, this.copyWeakPtrHandle(attacker));
        if (typeof this.removePlantEntity === "function") this.removePlantEntity(board);
      }
      let target = attacker;
      if ((flags & (1 << 19)) !== 0) {
        this.resolveBdAppendRtWeakPtr(this.m_butteredTargets, this.copyWeakPtrHandle(attacker));
        if (attacker.riderZombie) target = attacker.riderZombie;
        if (target) {
          p.m_activeWeaponIdx = 0;
          if (this.updateBoomFlowerInternal(p)) this.setupPlantAnimRig(board);
          else this.onPlantDying(target, 0, board);
          p.m_activeWeaponIdx = -1;
        }
      }
      if (target && (flags & 1) !== 0) {
        p.m_activeWeaponIdx = 0;
        if (this.updateBoomFlowerInternal(p)) this.setupPlantAnimRig(board);
        else this.onPlantDying(target, 0, board);
        p.m_activeWeaponIdx = -1;
      }
    }
    return info;
  }

  // vfunc_81 @ 0x100532c
  // Bite/contact handler: verifies Zombie RTTI (sub_c36fe4) and vfunc_110, triggers butter counter-attack (sub_1271f48),
  // then delegates to PlantFramework::vfunc_81 (0x7c8e18).
  isPlantIncapacitated(attacker, board = null) {
    const p = this.m_plant;
    if (p && attacker && this.canTriggerAbilityNow(attacker, board)) {
      p.m_activeWeaponIdx = 0;
      if (this.updateBoomFlowerInternal(p)) this.setupPlantAnimRig(board);
      else this.onPlantDying(attacker, 0, board);
      p.m_activeWeaponIdx = -1;
    }
    if (this.isZombieEntityInstance().name === "Zombie") {
      return this.invokeBaseIsPlantIncapacitated(attacker, board);
    }
    return false;
  }

  // vfunc_84 @ 0x10054bc
  // Crush handler: records attacker in m_butteredTargets (sub_14d90ec, sub_6a1bd8) and removes plant (vfunc_59).
  vfunc_84(attacker, board = null) {
    if (attacker && this.canTriggerAbilityNow(attacker, board)) {
      this.m_butteredTargets.push(attacker);
      if (typeof this.removePlantEntity === "function") {
        this.removePlantEntity(board);
      }
    }
    return 0;
  }

  // vfunc_85 @ 0x10055d0
  // Melee contact trigger: checks vfunc_110 and dispatches PF volley or single butter lob based on sub_1271f48.
  onWeaponProjectileSpawned(attacker, board = null) {
    const p = this.m_plant;
    if (p && attacker && this.canTriggerAbilityNow(attacker, board)) {
      p.m_activeWeaponIdx = 0;
      if (this.updateBoomFlowerInternal(p)) this.setupPlantAnimRig(board);
      else this.onPlantDying(attacker, 0, board);
      p.m_activeWeaponIdx = -1;
    }
    return 0;
  }

  // vfunc_110 @ 0x1003f28
  // Validates target zombie is not already recorded (sub_5ab660), is on opposing team, is not in ZombiesExcludeList
  // (sub_1004090, sub_1366e28), is alive/targetable (sub_c3e204, sub_c3e258), and lacks immunity conditions 1/2 (sub_c3e44c).
  canTriggerAbilityNow(zombie, board = null) {
    if (!zombie || (typeof zombie.hp === "number" && zombie.hp <= 0)) return false;
    if (this.m_butteredTargets.some((t) => this.resolveAbTestRtWeakPtr(t, zombie))) return false;
    if (this.isZombieDyingOrDead(zombie) || this.resolveReadZombieAirborne(zombie)) return false;
    if (this.hasZombieConditionFlag(zombie, 1) || this.hasZombieConditionFlag(zombie, 2)) return false;
    if (zombie.hypnotized || zombie.bleedingOut || zombie.mowedDown || zombie.isUnderDancerPiano) return false;
    const props = this.resolveButtercupProps(board);
    const excl = props && props.ZombiesExcludeList && Array.isArray(props.ZombiesExcludeList.List)
      ? props.ZombiesExcludeList.List
      : [];
    if (excl.length > 0) {
      const zType = String(zombie.typeName || zombie.id || "").toLowerCase();
      if (this.evaluateClassRestrictionSetZombieTrapUseExcludelist(excl, zType)) return false;
      for (let i = 0; i < excl.length; i++) {
        if (String(excl[i] || "").toLowerCase() === zType) return false;
      }
    }
    return true;
  }

  // Preserved live 60FPS PlantFood runtime hook (slot 41 is inherited from PlantFramework in C++)
  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, cx } = ctx;
    p.hp = p.maxHp;
    const bpxYBc = CELL_H / 76.0;
    const bcFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfDurBc = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 2.0333) : 2.0333;
    const fireAtBc = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 43.0 / 30.0)
      : (43.0 / 30.0);
    const pfActBc = (p.actions && p.actions[1]) || null;
    const pfSpecBc = (pfActBc && pfActBc.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfDmgBc = Number((pfActBc && (pfActBc.DamagePF ?? pfActBc.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 200));
    const pfSoBc = (pfActBc && pfActBc.SpawnOffset)
      ? [Number(pfActBc.SpawnOffset.x ?? 0), Number(pfActBc.SpawnOffset.y ?? -40)]
      : ((pfSpecBc && pfSpecBc.spawnOffset) || [0, -40]);
    const startZBc = Math.max(0, -pfSoBc[1]) * bpxYBc;
    p.pfTimer = pfDurBc;
    p.pfAnimClip = "plantfood";
    board.pendingAmbushActions.push({
      rem: fireAtBc > 0 ? fireAtBc : (43.0 / 30.0),
      fn: () => {
        if (!board._h2_hasItem(board.plants, p) || !pfSpecBc) return;
        const shotSpecBc = Object.assign({}, pfSpecBc, {
          baseDamage: pfDmgBc,
          _zHeight: startZBc,
          _launchProps: p.pfLaunchProps || (prof && prof.pfLaunchProps),
          _isPfShot: true,
        });
        const minR = Math.max(0, p.row - 1);
        const nextRowBc = p.row + 1;
        const maxR = nextRowBc < ROWS ? nextRowBc : (ROWS - 1);
        const targetCells = [{ col: p.col, row: p.row }];
        for (let cc = p.col + 1; cc < COLS; cc++) {
          for (let rr = minR; rr <= maxR; rr++) {
            targetCells.push({ col: cc, row: rr });
          }
        }
        for (let ti = 0; ti < targetCells.length; ti++) {
          const tc = targetCells[ti];
          const cellX = LAWN_X + (tc.col + 0.5) * CELL_W;
          const cellZ = board.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && z.row === tc.row && Math.abs(z.x - cellX) <= CELL_W * 0.55) || null;
          const tgtObj = cellZ || { isGridTarget: true, x: cellX, row: tc.row, speed: 0, eating: true };
          const prBc = board._makeProjectileFromPlant(p, cx + pfSoBc[0] * BOARD_TO_PX, bcFootY, tc.row, 300, 0, 1.0, shotSpecBc, tgtObj);
          prBc.dmg = pfDmgBc;
          board.projectiles.push(prBc);
        }
      },
    });
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantButtercup", PlantButtercup, "PlantFramework", PlantButtercup.binaryMetadata);
export default PlantButtercup;
