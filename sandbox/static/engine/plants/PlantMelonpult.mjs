/**
 * PlantMelonpult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMelonpult.
 * RTTI Inheritance: PlantMelonpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448508 (124 virtual slots)
 * Bound Solstice Entities: melonpult, custom_melonpult
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class MelonpultProps {
  constructor(raw = null) {
    this.NormalProjectileTimeOfFlight = Number(raw?.NormalProjectileTimeOfFlight ?? 1.2);
    this.NormalProjectileLobHeight = Number(raw?.NormalProjectileLobHeight ?? 350.0);
    this.PlantfoodProjectileTimeOfFlight = Number(raw?.PlantfoodProjectileTimeOfFlight ?? 2.0);
    this.PlantfoodProjectileLobHeight = Number(raw?.PlantfoodProjectileLobHeight ?? 500.0);
  }
}

export class PlantMelonpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448508",
    virtualSlotCount: 124,
    rttiChain: ["PlantMelonpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["melonpult", "custom_melonpult"],
    referencedClipsAndEvents: ["onPlantfoodLoopedCallback", "Play_Plant_MelonPult_Attack", "Play_Plant_MelonPult_Nitro"],
  });

  constructor(plant) {
    super(plant);
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
    this.i32_28 = 0;
  }

  // sub_e077c8 @ 0xe077c8
  getMelonpultProps() {
    // sub_e077c8 (0xe077c8): resolves Plant::m_propertySheet (+0x138) as MelonpultProps (0x6166ac)
    const p = this.m_plant;
    const raw = (p && (p.props || p.propertySheet || p.m_propertySheet)) || null;
    if (raw instanceof MelonpultProps) return raw;
    return new MelonpultProps(raw);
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

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant, target, actionIdx = 0) {
    // sub_1276144 (0x1276144): instantiates projectile for Melon-pult action slot
    const p = plant || this.m_plant;
    return {
      owner: p,
      target: target || null,
      actionIdx: actionIdx | 0,
      x: Number(p?.x ?? (((p?.col ?? 0) << 6) + 232)),
      y: Number(p?.y ?? ((p?.row ?? 0) * 76 + 222)),
      flags: 0,
      lobHeight: 350.0,
      timeOfFlight: 1.2,
      targetPos: null,
    };
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(entity) {
    // sub_5d8abc (0x5d8abc): checks whether RtWeakPtr<BoardEntity> resolves to a live target
    return Boolean(entity && (entity.hp === undefined || entity.hp > 0));
  }

  // sub_5ab660 @ 0x5ab660
  resolveAbTestRtWeakPtr(a, b) {
    // sub_5ab660 (0x5ab660): RtWeakPtr equality check against m_targetedBoardEntities
    return a === b;
  }

  // sub_c56b90 @ 0xc56b90
  resolveInternalStateHelper(zombie, filterMask) {
    // sub_c56b90 (0xc56b90): returns true when zombie fails targetability mask (525)
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.bleedingOut || zombie.mowedDown) return true;
    if ((filterMask & 1) !== 0 && zombie.isUnderDancerPiano) return true;
    return false;
  }

  // sub_aa1398 @ 0xaa1398
  findMelonpultTargetZombie(board) {
    // sub_aa1398 (0xaa1398): iterates PVZDB table 67 (0x11beef0 / 0x14ea3cc / 0x14ea3b0 / 0x14ea1fc) to count active enemy zombies
    const list = (board && Array.isArray(board.zombies)) ? board.zombies : [];
    let count = 0;
    for (let i = 0; i < list.length; i++) {
      if (!this.resolveInternalStateHelper(list[i], 525)) count++;
    }
    return count;
  }

  // sub_aa1594 @ 0xaa1594
  updateMelonpultInternal(board) {
    // sub_aa1594 (0xaa1594): iterates PVZDB table 73 (0x11beef0) to count targetable destructible grid items
    const list = (board && Array.isArray(board.gridItems)) ? board.gridItems : [];
    let count = 0;
    for (let i = 0; i < list.length; i++) {
      const g = list[i];
      if (g && g.destructible && g.hp > 0) count++;
    }
    return count;
  }

  _pushTargetedEntity(entity) {
    // sub_14d90ec (0x14d90ec) / sub_7ca3c0 (0x7ca3c0): appends RtWeakPtr<BoardEntity> to m_targetedBoardEntities
    this.m_targetedBoardEntities.push(entity);
  }

  // vfunc_7 @ 0xe071d8
  initPlantFramework() {
    this.i32_28 = 0;
    this.m_timesSpecialFired = 0;
    this.m_targetedBoardEntities.length = 0;
  }

  // sub_11beef0 @ 0x11beef0: PVZDB table iterator initializer (tables 67 zombies / 73 gridItems)
  findIceburgTargetZombie(board, tableId) {
    const items = tableId === 67
      ? (board && Array.isArray(board.zombies) ? board.zombies : [])
      : (board && Array.isArray(board.gridItems) ? board.gridItems : []);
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

  // sub_14cee00 @ 0x14cee00: MT19937 uniform step
  resolveCeeMTUniform() {
    const rng = this.getMt19937RngState();
    return rng.nextFloat();
  }

  // sub_14ceebc @ 0x14ceebc: global MT19937 PRNG state accessor (g_data_0x25982f8)
  getMt19937RngState() {
    if (globalThis.__solsticeRng && typeof globalThis.__solsticeRng.nextFloat === "function") {
      return globalThis.__solsticeRng;
    }
    return { nextFloat: () => Math.random() };
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr null initialization
  createWeakPtrHandle(slot) {
    const target = slot || {};
    target.ref = null;
    return target;
  }

  // sub_14d90ec @ 0x14d90ec: RtWeakPtr move assignment
  copyWeakPtrHandle(dst, src) {
    if (!dst) return { ref: null };
    dst.ref = src ? (src.ref ?? src) : null;
    if (src && typeof src === "object" && "ref" in src) src.ref = null;
    return dst;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from raw/weak source
  wrapWeakPtr(dst, src) {
    const target = dst || {};
    target.ref = src ? (src.ref ?? src) : null;
    return target;
  }

  // sub_68c408 @ 0x68c408: Sexy::Delegate0 constructor/binder
  invokeDelegate(delegateObj, weakOwner, methodName) {
    const d = delegateObj || {};
    const owner = this.wrapWeakPtr({}, weakOwner);
    d.owner = owner.ref;
    d.method = methodName;
    d.vtable = "Sexy::Delegate0";
    return d;
  }

  // sub_1277aec @ 0x1277aec: Plant PlantFood activation/loop callback hook
  resolveAecBindPlantFood(plant, delegate) {
    if (plant && delegate) {
      plant._pfLoopDelegate = delegate;
      plant._pfLoopCallbackName = delegate.method;
    }
    return true;
  }

  // sub_7ca3c0 @ 0x7ca3c0: std::vector<RtWeakPtr>::push_back helper
  resolveCaVectorRtWeakPtr(vec, entity) {
    if (!Array.isArray(vec)) return 0;
    const ptr = this.copyWeakPtrHandle({}, { ref: entity });
    vec.push(ptr.ref);
    return vec.length;
  }

  // sub_ca2d50 @ 0xca2d50: ballistic lob velocity computation from (src -> target, lobHeight, tof)
  updateKernelpultInternal(proj, targetPos, lobHeight, tof) {
    if (!proj || !targetPos) return proj;
    const safeTof = Math.max(0.05, Number(tof || 1.0));
    const sx = Number(proj.x ?? proj.worldX ?? 0);
    const sy = Number(proj.y ?? proj.worldY ?? 0);
    const sz = Number(proj.z ?? 0);
    const dx = Number(targetPos.x ?? 0) - sx;
    const dy = Number(targetPos.y ?? 0) - sy;
    const dz = Number(targetPos.z ?? 0) - sz;
    const invT = 1.0 / safeTof;
    proj.vx = dx * invT;
    proj.vy = dy * invT;
    proj.vz = dz * invT + Number(lobHeight || 0) * 4.0 * invT;
    proj.targetPos = targetPos;
    proj.lobHeight = lobHeight;
    proj.timeOfFlight = safeTof;
    return proj;
  }

  // vfunc_16 @ 0xe07c74
  // rodata literal ref:  ;\
  setupPlantAnimRig(board = null) {
    // Fires one Plant Food mortar volley: plays Nitro SFX on volley 0, scans PVZDB tables 67 & 73
    // (0x11beef0, 0x14ea3cc, 0x14ea3b0, 0x14ea1fc), and falls back to MT19937 0x14cee00 uniform lawn tile if none added.
    const _cppRodataE07c74 = " ;\\";
    const b = board || (this.m_plant && this.m_plant.board) || null;
    if ((this.i32_28 | 0) === 0 && _cppRodataE07c74.length > 0) {
      this.vfunc_123(b);
    }
    const prevCount = this.m_targetedBoardEntities.length;
    const totalAlive = this.findMelonpultTargetZombie(b) + this.updateMelonpultInternal(b) - prevCount;
    const remVolleys = Math.max(1, 4 - (this.i32_28 | 0));
    const quota = Math.max(0, Math.floor(Math.max(0, totalAlive) / remVolleys));
    let launched = 0;

    const zIt = this.updateIceburgInternal(this.findIceburgTargetZombie(b, 67));
    while (this.updateIceburgInternalSecondary(zIt) && launched < quota) {
      const z = this.updateIceburgInternalTertiary(zIt);
      if (this.resolveInternalStateHelper(z, 525)) continue;
      if (this.m_targetedBoardEntities.some((e) => this.resolveAbTestRtWeakPtr(e, z))) continue;
      const proj = this.firePlantProjectileAt(this.m_plant, z, 1);
      proj.flags |= 0x1000;
      this.vfunc_121(proj, { x: Number(z.x ?? 0), y: Number(z.y ?? 0), z: 50.0 }, 1);
      this.resolveCaVectorRtWeakPtr(this.m_targetedBoardEntities, z);
      launched++;
    }

    const gIt = this.updateIceburgInternal(this.findIceburgTargetZombie(b, 73));
    while (this.updateIceburgInternalSecondary(gIt) && launched < quota) {
      const g = this.updateIceburgInternalTertiary(gIt);
      if (!g || !g.destructible || g.hp <= 0) continue;
      if (this.m_targetedBoardEntities.some((e) => this.resolveAbTestRtWeakPtr(e, g))) continue;
      const proj = this.firePlantProjectileAt(this.m_plant, g, 1);
      proj.flags |= 0x1000;
      const gx = Number(g.worldX ?? (((g.col | 0) << 6) + 232));
      const gy = Number(g.worldY ?? ((g.row | 0) * 76 + 222));
      this.vfunc_121(proj, { x: gx, y: gy, z: 50.0 }, 1);
      this.resolveCaVectorRtWeakPtr(this.m_targetedBoardEntities, g);
      launched++;
    }

    if (this.m_targetedBoardEntities.length === prevCount) {
      // sub_14cee00 (0x14cee00): MT19937 uniform tile fallback for columns >= plant.col
      const minCol = Math.max(0, Math.min(8, Number(this.m_plant?.col ?? 0) | 0));
      const colSpan = Math.max(1, 9 - minCol);
      const randCol = minCol + Math.floor(this.resolveCeeMTUniform() * colSpan);
      const randRow = Math.floor(this.resolveCeeMTUniform() * 5);
      const proj = this.firePlantProjectileAt(this.m_plant, null, 1);
      proj.flags |= 0x1000;
      this.vfunc_121(proj, { x: (randCol << 6) + 232.0, y: randRow * 76.0 + 222.0, z: 0.0 }, 1);
      launched++;
    }

    this.i32_28 = ((this.i32_28 | 0) + 1) | 0;
    this.m_timesSpecialFired = this.i32_28;
    return launched;
  }

  // vfunc_18 @ 0xe074b4
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const inPf = Boolean(
      (typeof this.vfunc_39 === "function" && this.vfunc_39()) ||
      (this.m_plant && this.m_plant.pfTimer > 0)
    );
    if (inPf) {
      this.setupPlantAnimRig(board);
      return null;
    }
    const p = this.m_plant;
    const proj = this.firePlantProjectileAt(p, target, actionIdx);
    const props = this.getMelonpultProps();
    const plantX = Number(p?.x ?? (((p?.col ?? 0) << 6) + 232));
    const plantY = Number(p?.y ?? ((p?.row ?? 0) * 76 + 222));
    let tx = plantX + 600.0;
    let ty = plantY;
    if (this.resolveWeakPtr(target)) {
      const leadX = Number(target.x ?? plantX) - Number(target.speed ?? 0) * props.NormalProjectileTimeOfFlight;
      tx = leadX < plantX ? plantX + 32.0 : leadX;
      ty = Number(target.y ?? ((target.row ?? p?.row ?? 0) * 76 + 222));
    }
    this.vfunc_122(board);
    this.vfunc_121(proj, { x: tx, y: ty, z: 0.0 }, actionIdx);
    return proj;
  }

  // vfunc_40 @ 0xe071e0
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe071e8
  activatePlantFood(board, ctx) {
    // Resets m_targetedBoardEntities (+0x10..0x18) & m_timesSpecialFired (+0x28), and registers
    // "onPlantfoodLoopedCallback" delegate via sub_14d90e4 / sub_14d90fc / sub_68c408 / sub_1277aec.
    this.m_targetedBoardEntities.length = 0;
    this.i32_28 = 0;
    this.m_timesSpecialFired = 0;
    const nullPtr = this.createWeakPtrHandle({});
    const pfDel = this.invokeDelegate({}, this, "onPlantfoodLoopedCallback");
    this.resolveAecBindPlantFood(this.m_plant, pfDel);
    this._pfNullSlot = nullPtr;

    if (!ctx || !ctx.p) {
      return 1;
    }

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, fwChain, cx } = ctx;
    const isWinterMelonPf = board._h2_hasItem(fwChain, "PlantWinterMelon");
    const bpxY = CELL_H / 76.0;
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
    const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? -10), Number(pfAct.SpawnOffset.y ?? -60)]
      : ((basePfSpec && basePfSpec.spawnOffset) || [-10, -60]);
    const sx = cx + pfSo[0] * BOARD_TO_PX;
    const startZPx = Math.max(0, -pfSo[1]) * bpxY;
    const pfSplash = Number(
      (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
      (pfAct && (pfAct.SplashDamagePF ?? pfAct.SplashDamage)) ??
      (basePfSpec && basePfSpec.splashDamage) ??
      p.splash ??
      50
    );
    const pfDmg = Number(
      (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
      p.pfDamage ??
      (basePfSpec && basePfSpec.baseDamage) ??
      200
    );
    const baseLpM = p.pfLaunchProps || (prof && prof.pfLaunchProps) || { lobHeight: 560, lobHeightVar: 0.08, timeOfFlight: 2.0, timeOfFlightVar: 0.08, fireOnlyForward: false };
    const pfLp = Object.assign({}, baseLpM, {
      lobHeight: Math.max(540, Number(baseLpM.lobHeight || 560)),
      timeOfFlight: Math.max(1.85, Number(baseLpM.timeOfFlight || 2.0)),
      fireOnlyForward: false,
      _isHighMortarPf: true,
    });
    const rawEvtsMelon = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
      ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
          .filter((e) => {
            const cmdL = String((e && e.cmd) || "").toLowerCase();
            return cmdL === "use_action" || cmdL === "use_special" || cmdL === "fire";
          })
          .map((e) => Math.max(0, Number(e.timeSec || 0)))
          .sort((a, b) => a - b)
      : [];
    const dedupMelonTimes = [];
    for (let ei = 0; ei < rawEvtsMelon.length; ei++) {
      if (dedupMelonTimes.length === 0 || Math.abs(rawEvtsMelon[ei] - dedupMelonTimes[dedupMelonTimes.length - 1]) > 0.03) {
        dedupMelonTimes.push(rawEvtsMelon[ei]);
      }
    }
    const volleyTimes = dedupMelonTimes.length > 0 ? dedupMelonTimes : [30.0 / 30.0, 46.0 / 30.0, 56.0 / 30.0, 65.0 / 30.0];
    const totalVolleys = volleyTimes.length;
    const pfClipDurM = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", isWinterMelonPf ? (88.0 / 30.0) : (87.0 / 30.0))
      : (isWinterMelonPf ? (88.0 / 30.0) : (87.0 / 30.0));
    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurM, loop: false }];
    p.pfTimer = pfClipDurM;
    p.pfElapsed = 0;

    // PvZ2 PlantMelonpult mortar barrage: launch at every zombie/destructible obstacle on the board AND at least 5 giant melons per mortar blast (20 total)
    // arcing high above the top of the screen and raining down onto targets with 3x3 splash damage (MT19937 uniform target pick {Min, Max}).
    const minPerVolley = 5;
    const hitTargets = new Set();
    const fireMelonVolley = (volleyIdx) => {
      if (!board.plants.includes(p)) return;
      const remVolleys = Math.max(1, totalVolleys - volleyIdx);
      const boardZombies = Array.isArray(board.zombies) ? board.zombies : (Array.isArray(this.zombies) ? this.zombies : []);
      const boardGrids = Array.isArray(board.gridItems) ? board.gridItems : (Array.isArray(this.gridItems) ? this.gridItems : []);
      const unhitTargets = [
        ...boardZombies.filter((z) => z && z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.5) * CELL_W && !hitTargets.has(z)),
        ...boardGrids
          .filter((g) => g && g.destructible && g.hp > 0 && !hitTargets.has(g))
          .map((g) => ({ isGridTarget: true, ref: g, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true })),
      ];
      const quota = Math.max(minPerVolley, Math.ceil(unhitTargets.length / remVolleys));
      for (let q = 0; q < quota; q++) {
        let tgt = null;
        if (unhitTargets.length > 0) {
          const pickIdx = Math.floor(Math.random() * unhitTargets.length);
          tgt = unhitTargets.splice(pickIdx, 1)[0];
          hitTargets.add(tgt.ref || tgt);
        } else {
          const randCol = 1 + ((volleyIdx * 3 + q * 2) % (COLS - 1));
          const randRow = (q + volleyIdx) % ROWS;
          tgt = { isGridTarget: true, x: LAWN_X + (randCol + 0.5) * CELL_W, row: randRow, speed: 0, eating: true };
        }
        const shotSpec = Object.assign({}, basePfSpec, {
          baseDamage: pfDmg,
          splashDamage: pfSplash,
          _zHeight: startZPx,
          _launchProps: Object.assign({}, pfLp, { timeOfFlight: pfLp.timeOfFlight + (q % 4) * 0.06 }),
          _isPfShot: true,
        });
        const prM = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300, 0, 1.0, shotSpec, tgt);
        prM.dmg = pfDmg;
        prM.splash = pfSplash;
        const mRad = Number((basePfSpec && basePfSpec.splashRadius) || 2.1);
        prM.splashRadius = mRad;
        prM.rawSplashR = mRad;
        prM.splashRadiusTiles = mRad;
        prM.shakeBoardOnSplash = false;
        board.projectiles.push(prM);
      }
      this.i32_28 = ((this.i32_28 | 0) + 1) | 0;
      this.m_timesSpecialFired = this.i32_28;
    };
    for (let v = 0; v < totalVolleys; v++) {
      const vDelay = volleyTimes[v];
      if (vDelay <= 0.02) fireMelonVolley(v);
      else board.pendingAmbushActions.push({ rem: vDelay, fn: () => fireMelonVolley(v) });
    }
    return true;
  }

  // vfunc_99 @ 0xe07468
  triggerBurstOrElectricArc() {
    this.m_targetedBoardEntities.length = 0;
    this.i32_28 = 0;
    this.m_timesSpecialFired = 0;
    return 0;
  }

  // vfunc_121 @ 0xe07a44
  vfunc_121(proj, targetPos, isPf = 0) {
    // Configures projectile lob trajectory (0xca2d50) from MelonpultProps (0xe077c8), adding
    // 0..10% MT19937 uniform jitter (0x14ceebc, {Min: 0, Max: 0.1 * prop}) for Plant Food shots.
    const props = this.getMelonpultProps();
    let lobHeight = props.NormalProjectileLobHeight;
    let tof = props.NormalProjectileTimeOfFlight;
    if ((isPf | 0) === 1) {
      const rng = this.getMt19937RngState();
      lobHeight = props.PlantfoodProjectileLobHeight + Math.max(0.0, props.PlantfoodProjectileLobHeight * 0.1) * rng.nextFloat();
      tof = props.PlantfoodProjectileTimeOfFlight + Math.max(0.0, props.PlantfoodProjectileTimeOfFlight * 0.1) * rng.nextFloat();
    }
    return this.updateKernelpultInternal(proj, targetPos, lobHeight, tof);
  }

  // vfunc_122 @ 0xe078dc
  vfunc_122(board = null) {
    return this.playSoundEvent(this.m_plant || board, "Play_Plant_MelonPult_Attack");
  }

  // vfunc_123 @ 0xe07990
  vfunc_123(board = null) {
    return this.playSoundEvent(this.m_plant || board, "Play_Plant_MelonPult_Nitro");
  }
}

RtClassRegistry.registerOopClass("PlantMelonpult", PlantMelonpult, "PlantFramework", PlantMelonpult.binaryMetadata);
export default PlantMelonpult;
