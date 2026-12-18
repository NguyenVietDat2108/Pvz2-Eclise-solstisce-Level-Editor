/**
 * PlantMagnifyingGrass.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMagnifyingGrass.
 * RTTI Inheritance: PlantMagnifyingGrass -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243ae48 (121 virtual slots)
 * Bound Solstice Entities: magnifyinggrass, inscryption_sun_extract, spearmint, magni_whack, magni_sunobjective, magni_nlc19, magni_nae13, sunobjective_setup, sunobjective_dummy
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class MagnifyingGrassProps extends PropertySheetBase {
  constructor() {
    super();
    this.SunMoneyPerShot = 25; // +0x1c4
    this.SunSuckInTime = 0.25; // +0x1c8
    this.PlantFoodBeamDPS = 200.0; // +0x1cc
    this.PlantFoodBeamMovementRate = 100.0; // +0x1d0
    this.PlantFoodBeamStartOffset = { mX: 0, mY: 0 }; // +0x1d4
    this.PlantFoodOriginArtOffset = { mX: 0, mY: 0 }; // +0x1dc
    this.PlantFoodBeamStartArtOffset = { mX: 0, mY: 0 }; // +0x1e4
    this.PlantFoodBeamEndArtOffset = { mX: 0, mY: 0 }; // +0x1ec
    this.PlantFoodHitEffectPivotOffset = { mX: 0, mY: 0 }; // +0x1f4
    this.PlantFoodBeamMaxTargetingAngleDegrees = 85.0; // +0x1fc
    this.PlantFoodBeamMaxTargetingDistance = 500.0; // +0x200
    this.SunproducerTypes = []; // +0x208
    this.SunproducerOriginatingPlantOffset = { x: 0.0, y: 0.0, z: 0.0 }; // +0x220
    this.SunproducerTargetMagnifyingGrassOffset = { x: 0.0, y: 0.0, z: 0.0 }; // +0x22c
    this.SunproducerBeamStartOffset = { mX: 0, mY: 0 }; // +0x238
    this.SunproducerBeamEndOffset = { mX: 0, mY: 0 }; // +0x240
    this.SunproducerExtendTime = 0.2; // +0x248
    this.SunproducerContractTime = 0.2; // +0x24c
    this.PlantFoodPulseDamage = 1000.0; // +0x250
  }
}

export class PlantMagnifyingGrass extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243ae48",
    virtualSlotCount: 121,
    rttiChain: ["PlantMagnifyingGrass", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "magnifyinggrass",
      "inscryption_sun_extract",
      "spearmint",
      "magni_whack",
      "magni_sunobjective",
      "magni_nlc19",
      "magni_nae13",
      "sunobjective_setup",
      "sunobjective_dummy",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM",
      "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT",
      "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN",
      "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN",
      "Play_Plant_MagGrass_Attack",
      "Play_Plant_MagGrass_Nitro_Start",
      "Play_Plant_MagGrass_Nitro_End",
      "Play_Plant_MagGrass_Nitro_Recharge",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_doingTapShot = false; // +0x18
    this.m_sunSuckStartTime = 3.4028235e38; // +0x1c
    this.m_beamState = 0; // +0x20 (0=off, 1=active, 2=retracting)
    this.m_lastBeamEnd = { x: 0.0, y: 0.0 }; // +0x24
    this.m_previousBeamEnd = { x: 0.0, y: 0.0 }; // +0x2c
    this.m_beamTargetPositionBoardSpace = { x: 0.0, y: 0.0 }; // +0x34
    this.m_beamCurrentPositionBoardSpace = { x: 0.0, y: 0.0 }; // +0x3c
    this.m_previousBeamTarget = null; // +0x48
    this.m_originPivotPoint = { x: 0.0, y: 0.0 }; // +0x50
    this.m_beamRig = null; // +0x58
    this.m_beamHitRig = null; // +0x60
    this.m_beamInRig = null; // +0x68
    this.m_beamOriginRig = null; // +0x70
    this.m_touchEnabled = true; // +0x78
    this.m_prismBeams = []; // +0x80
    this.m_lastPulseDamageApplied = -1; // +0x98
    this.m_sunSpentByGrass = -1; // +0x9c
  }

  // sub_e520c4 @ 0xe520c4: resolve MagnifyingGrassProps (sub_6180cc)
  resolveResolveMagnifyingGrassProps(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    const rawProps = (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
    return Object.assign(new MagnifyingGrassProps(), rawProps, tierProps);
  }

  // sub_e51710 @ 0xe51710: transition Plant Food prism beam state (0=off, 1=active "Play_Plant_MagGrass_Nitro_Start", 2=retracting "Play_Plant_MagGrass_Nitro_End")
  resolveTransitionPlantFood(nextState, board = null) {
    const st = nextState | 0;
    if (this.m_beamState === st) return this;
    this.m_beamState = st;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (st === 0) {
      if (this.m_beamHitRig) this.m_beamHitRig.visible = false;
      this.m_prismBeams.length = 0;
    } else if (st === 1) {
      this.m_lastPulseDamageApplied = -1;
      const props = this.resolveResolveMagnifyingGrassProps(b);
      const startOff = props.PlantFoodBeamStartOffset || { mX: 0, mY: 0 };
      const px = Number((p && p.posX) ?? 200) + Number(startOff.mX || 0);
      const py = Number((p && p.posY) ?? 142) - Number((p && p.posZ) || 0) + Number(startOff.mY || 0);
      this.m_beamCurrentPositionBoardSpace = { x: px + 5.0, y: py };
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Plant_MagGrass_Nitro_Start");
      }
    } else if (st === 2) {
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Plant_MagGrass_Nitro_End");
      }
    }
    return this;
  }

  // sub_e54814 @ 0xe54814: find closest valid Zombie/GridItem within PlantFoodBeamMaxTargetingDistance & PlantFoodBeamMaxTargetingAngleDegrees
  resolveFindClosestValid(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.zombies)) return null;
    const props = this.resolveResolveMagnifyingGrassProps(b);
    const maxDistSq = Math.pow(Number(props.PlantFoodBeamMaxTargetingDistance ?? 500.0), 2);
    const maxAngRad = (Number(props.PlantFoodBeamMaxTargetingAngleDegrees ?? 85.0) * Math.PI) / 180.0;
    const px = Number(p.posX ?? (200 + Number(p.col || 0) * 64 + 32));
    const py = Number(p.posY ?? (80 + Number(p.row || 0) * 76 + 62)) - Number(p.posZ || 0);
    let best = null;
    let bestDistSq = Infinity;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      const zx = Number(z.posX ?? z.x ?? 0);
      const zy = Number(z.posY ?? z.y ?? 0);
      const dx = zx - px;
      const dy = zy - py;
      const dSq = dx * dx + dy * dy;
      if (dSq <= 0.001 || dSq > maxDistSq) continue;
      const ang = Math.acos(Math.max(-1, Math.min(1, dx / Math.sqrt(dSq))));
      if (ang <= maxAngRad && dSq < bestDistSq) {
        bestDistSq = dSq;
        best = z;
      }
    }
    return best;
  }

  // sub_e54e18 @ 0xe54e18: orient and show m_beamHitRig (sub_ac4638, sub_6d0dd4) at current beam endpoint
  resolveOrientShowBeamHitRig(startOrigin) {
    const dx = this.m_beamCurrentPositionBoardSpace.x - Number((startOrigin && startOrigin.x) || 0);
    const dy = this.m_beamCurrentPositionBoardSpace.y - Number((startOrigin && startOrigin.y) || 0);
    const dist = Math.hypot(dx, dy);
    if (this.m_beamHitRig) {
      this.m_beamHitRig.visible = true;
      this.m_beamHitRig.rot = dist > 0 ? Math.atan2(dy, dx) : 0;
    }
    return dist;
  }

  // sub_e55030 @ 0xe55030: apply continuous PlantFoodBeamDPS * dt and optional PlantFoodPulseDamage burst (flags 0x1800)
  resolveApplyContinuousPlantFoodBeamDPS(target, applyPulse = false, dt = 1 / 60, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!target || !b || typeof b._damageZombie !== "function") return 0;
    const props = this.resolveResolveMagnifyingGrassProps(b);
    const dpsDmg = Number(props.PlantFoodBeamDPS ?? 200.0) * Math.max(0, dt);
    if (dpsDmg > 0) {
      b._damageZombie(target, dpsDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
    }
    if (applyPulse) {
      const pulseDmg = Number(props.PlantFoodPulseDamage ?? 1000.0);
      b._damageZombie(target, pulseDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
    }
    return 1;
  }

  // sub_e5539c @ 0xe5539c: trigger sunproducer prism link recharge SFX "Play_Plant_MagGrass_Nitro_Recharge" once per tracker
  resolveTriggerSunproducerPrism(tracker, board = null) {
    if (!tracker || tracker.rechargePlayed) return tracker;
    tracker.rechargePlayed = true;
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_MagGrass_Nitro_Recharge");
    }
    return tracker;
  }

  // sub_e53864 @ 0xe53864: draw UISunBank-to-MagnifyingGrass sun-suck beam during SunSuckInTime (+0x1c8)
  resolveDrawUISunBankMagnifyingGrass(_graphicsCtx = null, board = null) {
    const props = this.resolveResolveMagnifyingGrassProps(board);
    if (this.m_sunSuckStartTime < 3.4028235e38) {
      const suckDur = Math.max(0.05, Number(props.SunSuckInTime ?? 0.25));
      const nowSec = (board && Number(board.elapsedTime)) || 0;
      const u = (nowSec - this.m_sunSuckStartTime) / suckDur;
      return u >= 0 && u < 1.0;
    }
    return false;
  }

  // sub_abb938 @ 0xabb938: compute render sort order (base + offset + layer * 16000)
  resolveComputeRenderSort(base, layer, offset = 0) {
    return ((offset | 0) + (base | 0)) + (layer | 0) * 16000;
  }

  // sub_140461c @ 0x140461c: create beam/effect PopAnim rig descriptor
  createBeamEffectPopAnim(pamId, zOrder, board = null) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamId);
    }
    return { pam: pamId, clip: "idle", zOrder, visible: false };
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init
  wrapWeakPtr(src = null) {
    return { handle: src ? 1 : 0, target: src };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign
  assignWeakPtr(dst, src) {
    const res = src || null;
    if (dst && typeof dst === "object") dst.target = res;
    return res;
  }

  // sub_1274fc8 @ 0x1274fc8: base Plant::Render fallback
  updateGraveBusterInternal(_graphicsCtx = null) {
    return null;
  }

  // sub_135a5cc @ 0x135a5cc: register custom render pass at zOrder
  resolveCcRegisterCustom(renderQueue, zOrder, tag = "L1\\") {
    if (renderQueue && Array.isArray(renderQueue.passes)) {
      renderQueue.passes.push({ zOrder: zOrder | 0, tag });
    }
    return zOrder | 0;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_12714fc @ 0x12714fc: reset plant weapon attack cooldown
  resolveFcRollMT(plant = null) {
    const p = plant || this.m_plant;
    if (p) p.attackCooldown = 0;
    return true;
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt weapon spawn
  firePlantProjectileAt(board, sx, sy, row, spd, vy, scale, spec) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;
    return b._makeProjectileFromPlant(p, sx, sy, row, spd, vy, scale, spec);
  }

  // sub_6d0dd4 @ 0x6d0dd4: no-op property update hook (matches 1-insn ret @ 0x6d0dd4)
  updateGraveBusterInternalSecondary() {
    return undefined;
  }

  // sub_ac4638 @ 0xac4638: set boolean flag +0x98
  resolveSetBooleanFlag(target, val) {
    if (target) target.m_flag_0x98 = val ? 1 : 0;
    return val ? 1 : 0;
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 activate Plant Food
  invokeBaseActivatePlantFood() {
    if (this.m_plant) this.m_plant.inPlantFood = true;
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 end Plant Food
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_a9adb0 @ 0xa9adb0: register touch listener with Board TouchMgr
  invokeRegisterTouchListener(board = null, priority = 2) {
    const p = this.m_plant;
    if (p) {
      p._tapListenerRegistered = Boolean(board || true);
      p._tapListenerPriority = priority | 0;
    }
    return 1;
  }

  // sub_ab20e8 @ 0xab20e8: unregister touch listener from Board TouchMgr
  invokeUnregisterTouchListener() {
    const p = this.m_plant;
    if (p) p._tapListenerRegistered = false;
    return 1;
  }

  // vfunc_7 @ 0xe50a14
  // Resets tap-shot / sun-suck fields, computes base render order (sub_abb938), and creates 4 Effect_PopAnim rigs (sub_140461c, sub_14d90fc, sub_14d91c8):
  // POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM, POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT,
  // POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN, and POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN.
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    this.m_doingTapShot = false;
    this.m_sunSuckStartTime = 3.4028235e38;
    this.m_beamState = 0;
    this.m_touchEnabled = true;
    this.m_lastPulseDamageApplied = -1;
    this.m_sunSpentByGrass = -1;
    this.m_lastBeamEnd = { x: 0.0, y: 0.0 };
    this.m_previousBeamEnd = { x: 0.0, y: 0.0 };
    const baseZ = this.resolveComputeRenderSort(412000, 4, 0);
    this.m_beamRig = this.assignWeakPtr({}, this.wrapWeakPtr(this.createBeamEffectPopAnim("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM", baseZ, board))).target;
    this.m_beamHitRig = this.assignWeakPtr({}, this.wrapWeakPtr(this.createBeamEffectPopAnim("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT", baseZ + 1, board))).target;
    this.m_beamInRig = this.createBeamEffectPopAnim("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN", baseZ, board);
    this.m_beamOriginRig = this.createBeamEffectPopAnim("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN", baseZ + 1, board);
    return 1;
  }

  // vfunc_10 @ 0xe53838
  // Renders sun-suck beam overlay (sub_e53864) then plant rig (sub_1274fc8); returns null so planting-eligibility checks fall through cleanly.
  canPlantAt(arg1 = null) {
    if (!this || !this.m_plant) return null;
    this.resolveDrawUISunBankMagnifyingGrass(arg1);
    return this.updateGraveBusterInternal(arg1);
  }

  // vfunc_11 @ 0xe5373c
  // Registers pre/post custom render callbacks at (baseZ - 1) and (baseZ + 1) via sub_135a5cc (rodata "L1\\").
  serializePlantFramework(renderQueue = null) {
    const baseOrder = typeof this.onPlantRemoving === "function" ? Number(this.onPlantRemoving() || 402000) : 402000;
    this.resolveCcRegisterCustom(renderQueue, baseOrder - 1, "L1\\");
    this.resolveCcRegisterCustom(renderQueue, baseOrder + 1, "L1\\");
    return baseOrder + 1;
  }

  // vfunc_18 @ 0xe53d18
  // When m_doingTapShot (u8_18) is armed, plays "Play_Plant_MagGrass_Attack" (sub_10b0608), resets attack cooldown (sub_12714fc),
  // clears u8_18, and fires rainbow bolt projectile (actionIdx = 1) via sub_1276144.
  onPlantDying(target = null, _actionIdx = 1, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !this.m_doingTapShot) return 0;
    this.playSoundEvent("Play_Plant_MagGrass_Attack", b);
    this.resolveFcRollMT(p);
    this.m_doingTapShot = false;
    if (b && typeof b._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
      const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
      const cy = LAWN_Y + (Number(p.row ?? 0) + 0.45) * CELL_H;
      const spec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.projectileSpec || null;
      const pr = this.firePlantProjectileAt(b, cx + 18 * BOARD_TO_PX, cy - 16, p.row, 420, 0, 1.0, spec);
      if (pr && Array.isArray(b.projectiles)) {
        b.projectiles.push(pr);
        return 1;
      }
    }
    return target ? 1 : 0;
  }

  // vfunc_34 @ 0xe54264
  // Updates Plant Food rainbow beam tracking: resolves MagnifyingGrassProps (sub_e520c4, sub_6d0dd4), selects target (sub_e54814, sub_14d90fc, sub_14d91c8)
  // or sweeps golden-ratio Lissajous figure (cos 0.618 * 100 + 320, sin 1.618 * 250), advances beam endpoint at PlantFoodBeamMovementRate,
  // shuts down on retraction arrival (sub_e51710, sub_ac4638), or deals beam DPS/pulses (sub_e54e18, sub_e55030) and updates prism links (sub_e5539c).
  onPlantStateReset(board = null, dt = 1 / 60) {
    if (this.m_beamState === 0) return 0;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    const props = this.resolveResolveMagnifyingGrassProps(b);
    this.updateGraveBusterInternalSecondary();
    const startOff = props.PlantFoodBeamStartOffset || { mX: 0, mY: 0 };
    const startX = Number(p.posX ?? (200 + Number(p.col || 0) * 64 + 32)) + Number(startOff.mX || 0);
    const startY = Number(p.posY ?? (80 + Number(p.row || 0) * 76 + 62)) - Number(p.posZ || 0) + Number(startOff.mY || 0);
    let target = null;
    let tx = startX + 5.0;
    let ty = startY;

    if (this.m_beamState !== 2) {
      target = this.resolveFindClosestValid(b);
      if (target) {
        this.m_previousBeamTarget = target;
        tx = Number(target.posX ?? target.x ?? tx);
        ty = Number(target.posY ?? target.y ?? ty);
      } else {
        const curTime = Number((b && b.elapsedTime) || 0);
        tx = startX + Math.cos(curTime * 0.618) * 100.0 + 320.0;
        ty = startY + Math.sin(curTime * 1.618) * 250.0;
      }
    }

    this.m_beamTargetPositionBoardSpace = { x: tx, y: ty };
    const dx = tx - this.m_beamCurrentPositionBoardSpace.x;
    const dy = ty - this.m_beamCurrentPositionBoardSpace.y;
    const dist = Math.hypot(dx, dy);
    const moveRate = Number(props.PlantFoodBeamMovementRate ?? 100.0);
    if (dist > 0.001) {
      const stepFrac = Math.min(1.0, (moveRate * dt) / dist);
      this.m_beamCurrentPositionBoardSpace.x += dx * stepFrac;
      this.m_beamCurrentPositionBoardSpace.y += dy * stepFrac;
    }

    let applyPulse = false;
    const nextPulseIdx = this.m_lastPulseDamageApplied + 1;
    const nowTime = Number((b && b.elapsedTime) || 0);
    if (nextPulseIdx < this.m_prismBeams.length && nowTime > Number(this.m_prismBeams[nextPulseIdx].pulseTime || 0)) {
      this.m_lastPulseDamageApplied = nextPulseIdx;
      applyPulse = true;
    }

    if (dist < 5.0) {
      if (this.m_beamState === 2) {
        this.resolveTransitionPlantFood(0, b);
        this.resolveSetBooleanFlag(this.m_beamHitRig, 0);
      } else if (target && this.m_beamState === 1) {
        this.resolveOrientShowBeamHitRig({ x: startX, y: startY });
        this.resolveApplyContinuousPlantFoodBeamDPS(target, applyPulse, dt, b);
      }
    } else if (this.m_beamHitRig) {
      this.m_beamHitRig.visible = false;
    }

    for (let i = 0; i < this.m_prismBeams.length; i++) {
      const tr = this.m_prismBeams[i];
      if (nowTime > tr.startTime && nowTime < tr.endTime && nowTime > tr.contractStartTime) {
        this.resolveTriggerSunproducerPrism(tr, b);
      }
    }
    return 1;
  }

  // vfunc_40 @ 0xe55510
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe55518
  // Calls base PlantFramework_vfunc_41_0x7c8834, transitions beam state to 1 via sub_e51710(1), and drives 60FPS prism beam ticks.
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood();
    const b = board || (this.m_plant && this.m_plant.m_board);
    this.resolveTransitionPlantFood(1, b);
    if (!ctx) return true;

    const { LAWN_Y, CELL_H, ROWS, BOARD_TO_PX, ZOMBIE_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx, cy } = ctx;
    const beamDurMg = Math.max(1.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 3.0));
    const onDurMg = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 11.0 / 30.0)
      : 0;
    const offDurMg = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 11.0 / 30.0)
      : 0;
    if (onDurMg > 0 && offDurMg > 0) {
      p._threePhasePfSeq = { onDur: onDurMg, offDur: offDurMg };
      p.pfTimer = onDurMg + beamDurMg + offDurMg;
    } else {
      p.pfTimer = beamDurMg;
    }
    p.pfElapsed = 0;
    b._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM");
    b._getPam("popanim", "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT");
    const beamDps = Number((prof && prof.suffixStats && prof.suffixStats.PlantFoodBeamDPS) ?? tierProps.PlantFoodBeamDPS ?? 1200);
    const tickIvMg = 0.15;
    const ticksMg = Math.max(1, Math.round(beamDurMg / tickIvMg));
    for (let ti = 0; ti < ticksMg; ti++) {
      b.pendingAmbushActions.push({
        rem: onDurMg + ti * tickIvMg,
        fn: () => {
          if (!b.plants.includes(p)) return;
          const tz = b.zombies
            .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row >= 0 && z.row < ROWS)
            .sort((a, z2) => a.x - z2.x)[0];
          if (!tz) return;
          const zy = LAWN_Y + (tz.row + ZOMBIE_CELL_Y) * CELL_H - 42;
          const ang = Math.atan2(zy - (cy - 16), tz.x - (cx + 15 * BOARD_TO_PX));
          b.splats.push({ pam: "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM", clip: "animation", x: cx + 15 * BOARD_TO_PX, y: cy - 16, rot: ang, scale: 1.0, elapsed: 0, dur: tickIvMg + 0.05 });
          b.splats.push({ pam: "POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT", clip: "animation", x: tz.x, y: zy, scale: 1.0, elapsed: 0, dur: 0.25 });
          b._damageZombie(tz, beamDps * tickIvMg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xe55540
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and transitions beam state to retracting (2) via sub_e51710(2).
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.resolveTransitionPlantFood(2, board);
    return 1;
  }

  // vfunc_107 @ 0xe50df8
  // Registers Magnifying Grass tap-to-fire touch listener with Board TouchMgr via sub_a9adb0 (priority 2).
  onAttackCycleStart(board = null) {
    this.m_touchEnabled = true;
    return this.invokeRegisterTouchListener(board, 2);
  }

  // vfunc_108 @ 0xe51248
  // Unregisters tap-to-fire touch listener from Board TouchMgr via sub_ab20e8.
  onAttackCycleComplete(_board = null) {
    return this.invokeUnregisterTouchListener();
  }
}

RtClassRegistry.registerOopClass("PlantMagnifyingGrass", PlantMagnifyingGrass, "PlantFramework", PlantMagnifyingGrass.binaryMetadata);
export default PlantMagnifyingGrass;
