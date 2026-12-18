/**
 * PlantSplitpea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSplitpea.
 * RTTI Inheritance: PlantSplitpea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2447448 (121 virtual slots)
 * Bound Solstice Entities: splitpea, custom_splitpea
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class SplitpeaProps {
  constructor() {
    this.PlantFoodForwardProjectileCount = 1;
    this.PlantFoodBackwardProjectileCount = 1;
  }
}

export class PlantSplitpea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2447448",
    virtualSlotCount: 121,
    rttiChain: ["PlantSplitpea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["splitpea","custom_splitpea"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","use_action2"],
    rodataTokens: [" ;\\"],
  });

  constructor(plant) {
    super(plant);
    this.m_forwardPlantfood = {
      m_shotsPerSecond: 0.0,
      m_startTime: 0.0,
      m_shotsFired: 0,
      m_shotTotal: 0,
      m_backwardsProjectiles: false,
    };
    this.m_backwardPlantfood = {
      m_shotsPerSecond: 0.0,
      m_startTime: 0.0,
      m_shotsFired: 0,
      m_shotTotal: 0,
      m_backwardsProjectiles: true,
    };
  }

  // helper @ 0xe00ea4: resolve SplitpeaProps sheet from m_plant (+0x98)
  resolveSplitpeaPropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function"
      ? b._h4_getPlantTierProps(p)
      : ((p && p.props) || null);
    return Object.assign(new SplitpeaProps(), tierProps || {});
  }

  // helper @ 0x7d7c80: initialize PeashooterPlantfood burst stream over PlantFoodDurationSeconds
  resolveInitializesPeashooterPlantfoodRapid(stream, shotTotal, durationSec, startTime = 0.0) {
    const dur = Math.max(0.1, Number(durationSec || 2.0));
    const total = Math.max(0, Math.trunc(Number(shotTotal || 0)));
    stream.m_shotTotal = total;
    stream.m_shotsFired = 0;
    stream.m_startTime = Number(startTime || 0.0);
    stream.m_shotsPerSecond = total / dur;
    return stream;
  }

  // helper @ 0x7d7d08: mark PeashooterPlantfood stream as backwards-firing
  markPeashooterPlantfoodStreamAs(stream) {
    stream.m_backwardsProjectiles = true;
    return stream;
  }

  // helper @ 0x7d7d1c: step PeashooterPlantfood stream and return true once m_shotsFired >= m_shotTotal
  stepPeashooterPlantfoodStreamSin(stream, curTime) {
    if (!stream || stream.m_shotsPerSecond <= 0 || stream.m_shotTotal <= 0) return true;
    const elapsed = Math.max(0.0, Number(curTime || 0.0) - stream.m_startTime);
    const targetFired = Math.min(stream.m_shotTotal, Math.floor(elapsed * stream.m_shotsPerSecond));
    if (targetFired > stream.m_shotsFired) {
      stream.m_shotsFired = targetFired;
    }
    return stream.m_shotsFired >= stream.m_shotTotal;
  }

  // helper @ 0xe01d7c: fire rear weapon action (Actions[1] twin burst or Actions[2] GiantPeaDefault during state 10)
  fireRearWeaponAction(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return false;
    const isPfFinisher = p.m_state === 10 || p.pfActive;
    const actIdx = isPfFinisher ? 2 : 1;
    const act = (p.actions && p.actions[actIdx]) || (p.actions && p.actions[1]) || null;
    this.onPlantDying(b, act, act && act.projSpec);
    return true;
  }

  // helper @ 0x1276144: Plant::SpawnProjectile
  firePlantProjectileAt(board, plant, actionDesc, spec, isRear) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const so = (actionDesc && actionDesc.SpawnOffset)
      ? [Number(actionDesc.SpawnOffset.x ?? (isRear ? -35 : 35)), Number(actionDesc.SpawnOffset.y ?? -32)]
      : ((spec && spec.spawnOffset) || [isRear ? -35 : 35, -32]);
    const footX = LAWN_X + (plant.col + 0.5) * CELL_W;
    const footY = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
    const spd = Math.abs(Number((spec && spec.speed) || 400)) * BOARD_TO_PX * (isRear ? -1 : 1);
    const pr = board._makeProjectileFromPlant(plant, footX + so[0] * BOARD_TO_PX, footY + so[1] * (CELL_H / 76.0), plant.row, spd, 0, 1.0, spec);
    if (isRear) pr.mirrored = true;
    if (Array.isArray(board.projectiles)) board.projectiles.push(pr);
    return pr;
  }

  // helper @ 0x11beef0: PVZDB table iterator init (table 67 = Zombies)
  findIceburgTargetZombie(board, _tableId = 67) {
    const items = (board && Array.isArray(board.zombies)) ? board.zombies : [];
    return { items, index: 0, end: items.length };
  }

  // helper @ 0x14ea3cc: PVZDB iterator hasNext (index != end)
  updateIceburgInternal(it) {
    return Boolean(it && it.index !== it.end);
  }

  // helper @ 0x14ea3b0: PVZDB iterator advance
  updateIceburgInternalSecondary(it) {
    if (it && it.index < it.end) it.index++;
    return it;
  }

  // helper @ 0x14ea1fc: PVZDB iterator destroy/release
  updateIceburgInternalTertiary(it) {
    if (it) it.items = null;
    return true;
  }

  // helper @ 0xc56b90: zombie targetability exclusion check (returns true if excluded)
  resolveZombieTargetabilityExclusion(z, _mask, plant) {
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut) return true;
    if (plant && typeof z.row === "number" && z.row !== plant.row) return true;
    return false;
  }

  // helper @ 0xce4d8c: get active Board instance
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // helper @ 0x86f180: query GridItems in board row
  invokeGetZombiesAlongFenceBeam(board, row) {
    if (!board || !Array.isArray(board.gridItems)) return [];
    return board.gridItems.filter((g) => g && g.destructible && g.hp > 0 && g.row === row);
  }

  // helper @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board, ctx) {
    return super.activatePlantFood(board, ctx);
  }

  // helper @ 0x9dbdb8: transition PlantAnimRig state
  playSinglePopAnimMarker(plant, stateId, clipName) {
    if (plant) {
      plant.m_state = stateId | 0;
      plant._splitpeaPfFinisherClip = clipName;
    }
    return true;
  }

  // helper @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0x6fdddc: Sexy::Delegate1<std::string const&> bind helper
  bindAnimCallbackDelegate(target, methodName) {
    return { target: target ?? null, methodName: String(methodName || "") };
  }

  // helper @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (this.m_plant) {
      this.m_plant.pfActive = false;
      this.m_plant.m_state = 4;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // vfunc_18 @ 0xe01d20
  onPlantDying(board, actionDesc = null, projSpecOverride = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || typeof b._makeProjectileFromPlant !== "function") return null;
    // Plant::SpawnProjectile (0x1276144): negate horizontal velocity when action belongs to rear barrel
    const spec = projSpecOverride || (actionDesc && actionDesc.projSpec) || p.projectileSpec;
    if (!spec) return null;
    const isRear = Boolean(actionDesc && p.actions && (actionDesc === p.actions[1] || actionDesc === p.actions[2] || actionDesc === p.actions[4]));
    return this.firePlantProjectileAt(b, p, actionDesc, spec, isRear);
  }

  // vfunc_21 @ 0xe01388
  findWeaponTargets(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!b || !p) return false;
    // Iterate PVZDB table 67 zombies (0x11beef0 / 0x14ea3cc / 0x14ea3b0 / 0x14ea1fc) with target mask 43521 (0xc56b90)
    const it = this.findIceburgTargetZombie(b, 67);
    let found = false;
    while (this.updateIceburgInternal(it)) {
      const z = it.items[it.index];
      if (!this.resolveZombieTargetabilityExclusion(z, 43521, p)) {
        found = true;
        break;
      }
      this.updateIceburgInternalSecondary(it);
    }
    this.updateIceburgInternalTertiary(it);
    return found;
  }

  // vfunc_24 @ 0xe015d0
  executeWeaponActions(board = null, _col = 0, _row = 0) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!b || !p) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    // Query board (0xce4d8c) destructible grid items ahead in same row (0x86f180)
    const footX = LAWN_X + (p.col + 0.5) * CELL_W;
    const gridItems = this.invokeGetZombiesAlongFenceBeam(b, p.row);
    for (let i = 0; i < gridItems.length; i++) {
      const g = gridItems[i];
      const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      if (gx > footX) return true;
    }
    return false;
  }

  // vfunc_38 @ 0xe00fb8
  fireAttack(board, ctx) {
    if (!ctx) {
      // C++ PF tick (0xe00fb8 -> 0x7d7d1c): step forward & backward PeashooterPlantfood streams
      const curTime = board && typeof board.animTime === "number" ? board.animTime : 0.0;
      const fwdDone = this.stepPeashooterPlantfoodStreamSin(this.m_forwardPlantfood, curTime);
      const bwdDone = this.stepPeashooterPlantfoodStreamSin(this.m_backwardPlantfood, curTime);
      return !(fwdDone && bwdDone);
    }
    const { LAWN_X, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const { p, footX, footY, spec, px, py, projSpd } = ctx;
    const hasAnyLaneTarget = (
      board.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row) ||
      board.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
    );
    if (!hasAnyLaneTarget) return false;
    board.projectiles.push(board._makeProjectileFromPlant(p, px, py, p.row, projSpd, 0));
    const backAct = p.actions && p.actions[1];
    const backSpec = (backAct && backAct.projSpec) || spec;
    const backSo = (backSpec && backSpec.spawnOffset) || [-35, -32];
    const backDx = backSo[0] * BOARD_TO_PX;
    const backDy = backSo[1] * (CELL_H / 76.0);
    const backSpd = ((backSpec && backSpec.speed) ? backSpec.speed * BOARD_TO_PX : projSpd);
    const backPr = board._makeProjectileFromPlant(p, footX + backDx, footY + backDy, p.row, -backSpd, 0, 1.0, backSpec);
    backPr.mirrored = true;
    if (backSpec && backSpec.baseDamage > 0) backPr.dmg = backSpec.baseDamage;
    board.projectiles.push(backPr);
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    p.pendingBurstQueue.push({
      delay: 0.15,
      dx: backDx,
      dy: backDy,
      row: p.row,
      vx: -backSpd,
      vy: 0,
      mirrored: true,
      customSpec: backSpec,
    });
    return true;
  }

  // vfunc_40 @ 0xe00cac
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe00cb4
  activatePlantFood(board, ctx) {
    const props = this.resolveSplitpeaPropsPlant(board);
    const curTime = board && typeof board.animTime === "number" ? board.animTime : 0.0;
    const baseDur = Number(props.PlantFoodDurationSeconds ?? 6.0);
    this.resolveInitializesPeashooterPlantfoodRapid(this.m_forwardPlantfood, props.PlantFoodForwardProjectileCount ?? 200, baseDur, curTime);
    this.resolveInitializesPeashooterPlantfoodRapid(this.m_backwardPlantfood, props.PlantFoodBackwardProjectileCount ?? 100, baseDur, curTime);
    this.markPeashooterPlantfoodStreamAs(this.m_backwardPlantfood);
    // PlantFramework::vfunc_41 @ 0x7c8834
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { CELL_H, BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, prof, tierProps } = ctx;
    const pfDur = Math.max(1.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
    const fwdCnt = Math.max(10, Number(p.pfProjectileCount || tierProps.PlantFoodForwardProjectileCount || 200));
    const bwdCnt = Math.max(10, Number(p.pfBackwardCount || tierProps.PlantFoodBackwardProjectileCount || 100));
    const fwdActSp = (p.actions && p.actions[3]) || (p.actions && p.actions[0]) || null;
    const bwdActSp = (p.actions && p.actions[4]) || (p.actions && p.actions[1]) || null;
    const giantActSp = (p.actions && p.actions[2]) || null;
    const fwdDmgSp = Number((prof && prof.floatStats && prof.floatStats.ActionDamagePF) ?? (fwdActSp && (fwdActSp.DamagePF ?? fwdActSp.Damage)) ?? p.dmg ?? 20);
    const bwdDmgSp = Number((prof && prof.floatStats && prof.floatStats.ActionDamagePFReverse) ?? (bwdActSp && (bwdActSp.DamagePF ?? bwdActSp.Damage)) ?? p.dmg ?? 40);
    const fwdBaseSpec = (fwdActSp && fwdActSp.projSpec) || p.projectileSpec;
    const bwdBaseSpec = (bwdActSp && bwdActSp.projSpec) || p.projectileSpec;
    const fwdSpec = fwdBaseSpec ? Object.assign({}, fwdBaseSpec, { baseDamage: fwdDmgSp, _isPfShot: true }) : null;
    const bwdSpec = bwdBaseSpec ? Object.assign({}, bwdBaseSpec, { baseDamage: bwdDmgSp, _isPfShot: true }) : null;
    const giantRearSpec = (giantActSp && giantActSp.projSpec) || null;
    const baseSpd = p.projSpeed || 480;
    const bpxYSp = CELL_H / 76.0;
    const oneLoopSp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 14.0 / 30.0) : (14.0 / 30.0);
    const att3DurSp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "attack3", 30.0 / 30.0) : (30.0 / 30.0);
    const att3FireSp = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "attack3", ["use_action2"], 14.0 / 30.0)
      : (14.0 / 30.0);
    p.pfHelmet = true;
    p._pfClipSeq = [
      { clip: "plantfood", dur: pfDur, loop: true, oneLoopDur: oneLoopSp },
      { clip: "attack3", dur: att3DurSp, loop: false },
    ];
    p.pfTimer = pfDur + att3DurSp;
    p.pfElapsed = 0;
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    const fwdSoSp = (fwdActSp && fwdActSp.SpawnOffset) ? [Number(fwdActSp.SpawnOffset.x ?? 35), Number(fwdActSp.SpawnOffset.y ?? -32)] : [35, -32];
    const bwdSoSp = (bwdActSp && bwdActSp.SpawnOffset) ? [Number(bwdActSp.SpawnOffset.x ?? -35), Number(bwdActSp.SpawnOffset.y ?? -32)] : [-35, -32];
    // sub_7d7d1c (0x7d7d1c) -> sub_14a4210 (MT19937 0x14ceebc uniform float [1.0..1.7]) speed scale per PF pea
    for (let k = 0; k < fwdCnt; k++) {
      const depthBu = Math.sin(k * 10.0) * 5.0;
      p.pendingBurstQueue.push({
        delay: ((k + 1) * pfDur) / fwdCnt,
        dx: fwdSoSp[0] * BOARD_TO_PX,
        dy: (fwdSoSp[1] + depthBu) * bpxYSp,
        groundDy: depthBu * bpxYSp,
        row: p.row,
        vx: baseSpd * (1.0 + Math.random() * 0.7),
        vy: 0,
        customSpec: fwdSpec,
      });
    }
    for (let k = 0; k < bwdCnt; k++) {
      const depthBu = Math.sin(k * 10.0) * 5.0;
      p.pendingBurstQueue.push({
        delay: ((k + 1) * pfDur) / bwdCnt,
        dx: bwdSoSp[0] * BOARD_TO_PX,
        dy: (bwdSoSp[1] + depthBu) * bpxYSp,
        groundDy: depthBu * bpxYSp,
        row: p.row,
        vx: -Math.abs(baseSpd * (1.0 + Math.random() * 0.7)),
        vy: 0,
        mirrored: true,
        customSpec: bwdSpec,
      });
    }
    if (giantRearSpec) {
      const gSo = (giantActSp && giantActSp.SpawnOffset)
        ? [Number(giantActSp.SpawnOffset.x ?? -25), Number(giantActSp.SpawnOffset.y ?? -32)]
        : (Array.isArray(giantRearSpec.spawnOffset) ? giantRearSpec.spawnOffset : [-25, -32]);
      const gDmgSp = Number((giantActSp && (giantActSp.DamagePF ?? giantActSp.Damage)) ?? giantRearSpec.baseDamage ?? 900);
      p.pendingBurstQueue.push({
        delay: pfDur + att3FireSp,
        dx: Number(gSo[0] ?? -25) * BOARD_TO_PX,
        dy: Number(gSo[1] ?? -32) * bpxYSp,
        row: p.row,
        vx: -(Math.abs(giantRearSpec.speed || 400) * BOARD_TO_PX),
        vy: 0,
        mirrored: true,
        customSpec: Object.assign({}, giantRearSpec, { baseDamage: gDmgSp, _isPfShot: true }),
      });
    }
    return true;
  }

  // vfunc_42 @ 0xe01198
  onPlantFoodEnded(_board = null) {
    // Transition plant state (+0x120) to 10 ("attack3" giant rear pea finisher) via 0x9dbdb8 and bind "onAnimStoppedCallback" (0x14d90fc / 0x6fdddc)
    const p = this.m_plant;
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(p), "onAnimStoppedCallback");
    this.playSinglePopAnimMarker(p, 10, "attack3");
    if (p) {
      p._splitpeaStoppedCallback = delegate.methodName;
    }
    return true;
  }

  // vfunc_59 @ 0xe01754
  removePlantEntity(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!b || !p) return "attack";
    const { LAWN_X, CELL_W } = getApkShared();
    // Scan PVZDB table 67 (0x11beef0 / 0x14ea3cc / 0x14ea3b0 / 0x14ea1fc) with mask 43008 (0xc56b90)
    // to select directional attack clip: "attack2" (both front & rear), "attack" (front only), or "attack3" (rear only)
    const footX = LAWN_X + (p.col + 0.5) * CELL_W;
    let hasFront = this.executeWeaponActions(b);
    let hasRear = false;
    const it = this.findIceburgTargetZombie(b, 67);
    while (this.updateIceburgInternal(it)) {
      const z = it.items[it.index];
      if (!this.resolveZombieTargetabilityExclusion(z, 43008, p)) {
        if (z.x >= footX) hasFront = true;
        if (z.x < footX) hasRear = true;
        if (hasFront && hasRear) break;
      }
      this.updateIceburgInternalSecondary(it);
    }
    this.updateIceburgInternalTertiary(it);
    const clip = (hasFront && hasRear) ? "attack2" : (hasFront ? "attack" : "attack3");
    p._splitpeaAttackClip = clip;
    return clip;
  }

  // vfunc_86 @ 0xe0207c
  onPlantAnimEvent(board, cmdName, _pProps) {
    if (String(cmdName || "") === "use_action2") {
      return this.fireRearWeaponAction(board);
    }
    return false;
  }

  // vfunc_96 @ 0xe01378
  syncPlantAnimRigClips(board = null) {
    // PlantFramework::vfunc_42 @ 0x7c8cc4: complete attack3 finisher and return to normal state
    return this.invokeBaseOnPlantFoodEnded(board);
  }
}

RtClassRegistry.registerOopClass("PlantSplitpea", PlantSplitpea, "PlantFramework", PlantSplitpea.binaryMetadata);
export default PlantSplitpea;
