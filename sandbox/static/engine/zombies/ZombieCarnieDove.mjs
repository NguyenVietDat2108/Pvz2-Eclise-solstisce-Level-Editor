/**
 * ZombieCarnieDove.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieDove.
 * RTTI Inheritance: ZombieCarnieDove -> ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418548 (223 virtual slots)
 * Bound Solstice Entities: parrotrousle_parrot, carnie_dove
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombiePirateParrot } from "./ZombiePirateParrot.mjs";

export class ZombieCarnieDove extends ZombiePirateParrot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418548",
    virtualSlotCount: 223,
    rttiChain: ["ZombieCarnieDove","ZombiePirateParrot","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["parrotrousle_parrot","carnie_dove"],
    referencedClipsAndEvents: ["POPANIM_ZOMBIE_CHICKEN","feather_burst","Play_Bird_Explo"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_bf9030 @ 0xbf9030: resolve ZombieCarnieMagicianDoveProps property sheet
  resolveResolveZombieCarnieMagicianDovePropsProperty() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_1230edc @ 0x1230edc: get Effect_PopAnim RtClass descriptor
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc: allocate Effect_PopAnim entity on active Board
  resolveEffectWorldPosition(board, className) {
    return { board, className, pamId: "", clip: "", x: 0, y: 0, renderOrder: 0 };
  }

  // sub_105cef0 @ 0x105cef0: look up PopAnim resource handle by resource ID
  playEffectPopAnimClip(board, pamResId) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamResId);
    }
    return pamResId;
  }

  // sub_123251c @ 0x123251c: bind PopAnim resource onto Effect_PopAnim instance
  setEffectPopAnimRender(fx, pamHandle) {
    if (fx) fx.pamId = pamHandle;
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: position Effect_PopAnim at (m_position - ArtCenter + FeatherBurstOffset) and assign render order
  resolvePositionEffectPopAnim(fx, posX, posY, renderOrder) {
    if (fx) {
      fx.x = posX;
      fx.y = posY;
      fx.renderOrder = renderOrder;
    }
    return fx;
  }

  // sub_1232824 @ 0x1232824: play one-shot label ("feather_burst") on Effect_PopAnim
  bindEffectPopAnimResource(fx, clipLabel, board) {
    if (fx) fx.clip = clipLabel;
    if (board && typeof board._spawnCustomPopAnimEffect === "function") {
      board._spawnCustomPopAnimEffect(fx.pamId, clipLabel, fx.x, fx.y, { renderOrder: fx.renderOrder });
    }
    return fx;
  }

  // sub_10b0608 @ 0x10b0608: play death burst audio event ("Play_Bird_Explo")
  playSoundEvent(board, soundEvent) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(soundEvent);
      return true;
    }
    return false;
  }

  // vfunc_185 @ 0xbf8db8
  onDeathCleanup(board = null) {
    return this.vfunc_222(1, board);
  }

  // vfunc_222 @ 0xbf8dc8
  vfunc_222(playAudio = 1, board = null) {
    const b = board || this.m_board || null;
    const props = this.resolveResolveZombieCarnieMagicianDovePropsProperty();
    const artCenter = props.ArtCenter || { x: 0, y: 0 };
    const burstOffset = props.FeatherBurstOffset || { x: 0, y: 0 };
    const { BOARD_TO_PX } = getApkShared();
    const bpx = BOARD_TO_PX || 1.0;
    const fxClass = this.spawnEffectPopAnim();
    const fx = this.resolveEffectWorldPosition(b, fxClass);
    const pamHandle = this.playEffectPopAnimClip(b, "POPANIM_ZOMBIE_CHICKEN");
    this.setEffectPopAnimRender(fx, pamHandle);
    const fxX = Number(this.x || 0) + (Number(burstOffset.x || 0) - Number(artCenter.x || 0)) * bpx;
    const fxY = Number(this.y || 0) + (Number(burstOffset.y || 0) - Number(artCenter.y || 0)) * bpx;
    const baseOrder = typeof this.getRenderOrder === "function" ? (Number(this.getRenderOrder()) || 0) : 0;
    this.resolvePositionEffectPopAnim(fx, fxX, fxY, baseOrder + 1);
    this.bindEffectPopAnimResource(fx, "feather_burst", b);
    if (playAudio) {
      this.playSoundEvent(b, "Play_Bird_Explo");
    }
    return fx;
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombiePirateParrot"]);
    if (chainSet.has("ZombiePirateParrot") || chainSet.has("ZombieCarnieDove")) {
      z.flying = true;
      z.isStationaryActor = true;
      z.ignorePlantCollision = true;
      z.canTriggerWin = false;
      if (typeof z.visualRow !== "number") z.visualRow = z.row;
      const bpxY = CELL_H / 76.0;
      const liftBuPerSec = Math.max(120, Number(zProps.LiftSpeed || 300));
      const flyPx = Math.max(210, liftBuPerSec * BOARD_TO_PX);
      const cap = z._captainOwner;
      if (cap) z._hadCaptainOwner = true;
      // ZombiePirateCaptain::vfunc_71 (0xbcb7d0): shrunk Captain cannot receive returning parrot
      if (cap && cap.shrunk) {
        cap._parrotShrunkGone = true;
        cap._parrotAway = true;
        cap._activeParrot = null;
        z._captainOwner = null;
      }
      const capAlive = Boolean(cap && !cap.shrunk && cap.hp > 0 && !cap.bleedingOut && !cap.hypnotized && board.zombies.includes(cap));
      // ZombiePirateParrot::vfunc_208 (0xbcdc14): untargetable while climbing off-screen with stolen plant and returning from sky
      z._parrotUntargetable = Boolean(
        z._parrotPhase === "lift" ||
        z._parrotPhase === "post_steal_wait" ||
        (z._stolenPlantDone && (z._parrotReturning || z._parrotPhase === "return"))
      );

      // ZombiePirateParrot::vfunc_204 (0xbcd6b8) & vfunc_216 (0xbce620):
      // "fly" (10f) is authored facing LEFT (m0 = +1.44); "fly back" (10f) is authored facing RIGHT (m0 = -1.44) WITHOUT X-flip!
      // Keep z.walkingRight = false so BoardRender never mirrors "fly back" backwards, and drive clip choice via z._parrotFlyRight.
      const moveBird3D = (destX, destRowPos, destZBoard) => {
        const dx = destX - z.x;
        const dyPx = (destRowPos - z.visualRow) * CELL_H;
        const curZ = Number(z.zHeightBoard || 0);
        const dzPx = (destZBoard - curZ) * bpxY;
        const distPx = Math.hypot(dx, dyPx, dzPx);
        const stepPx = flyPx * dt * spdFactor;
        z.walkingRight = false;
        if (Math.abs(dx) > 1.0) z._parrotFlyRight = dx > 0;
        if (distPx <= Math.max(8, stepPx)) {
          z.x = destX;
          z.visualRow = destRowPos;
          z.row = clamp(Math.round(destRowPos), 0, ROWS - 1);
          z.zHeightBoard = destZBoard;
          z.launchLiftY = destZBoard * bpxY;
          return true;
        }
        const inv = stepPx / Math.max(0.001, distPx);
        z.x += dx * inv;
        z.visualRow += (destRowPos - z.visualRow) * inv;
        z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
        z.zHeightBoard = curZ + (destZBoard - curZ) * inv;
        z.launchLiftY = z.zHeightBoard * bpxY;
        return false;
      };

      if (z._parrotPhase === "post_steal_wait") {
        z._parrotHiddenInSky = true;
        z._parrotFlyRight = false;
        z._postStealRem = (z._postStealRem || 0) - dt * spdFactor;
        if (z._postStealRem <= 0) {
          z._parrotHiddenInSky = false;
          if (capAlive) {
            // ZombiePirateParrot::vfunc_214 (0xbce4e8): after ReturningToCaptainWaitTime (2.0s), teleport to boardX = 1100.0f
            // (off the RIGHT edge of the lawn) and fly leftward ("fly" clip) onto Captain's hat -> parrot_land
            const rightEntryX = typeof board._h4_boardToScreenX === "function"
              ? board._h4_boardToScreenX(960.0)
              : (LAWN_X + (COLS + 2.8) * CELL_W);
            z.x = Math.max(rightEntryX, cap.x + 1.8 * CELL_W);
            z.visualRow = typeof cap.visualRow === "number" ? cap.visualRow : cap.row;
            z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
            z.zHeightBoard = 41.93;
            z.launchLiftY = 41.93 * bpxY;
            z._parrotFlyRight = false;
            z.walkingRight = false;
            z._parrotPhase = "return";
            z._parrotReturning = true;
          } else {
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
        }
        return true;
      }

      if (z._parrotReturning || z._parrotPhase === "return") {
        z._parrotHiddenInSky = false;
        z._parrotPhase = "return";
        z._parrotReturning = true;
        z.isStationaryActor = true;
        if (capAlive) {
          // Exact 4-space hat landing coordinates matching PAM_POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN "parrot_land" f0 (f346: avg [99.3, 57.7])
          // ZombiePirateParrot::vfunc_205 (0xbcd8bc): baseFootY omits artificial 28px fly lift, so hat perch adds 28 / bpxY BU
          const destX = cap.x + ((cap.hypnotized || cap.walkingRight) ? 1.0 : -1.0) * 42.79 * BOARD_TO_PX;
          const destRowPos = typeof cap.visualRow === "number" ? cap.visualRow : cap.row;
          const destZBoard = 41.93;
          if (moveBird3D(destX, destRowPos, destZBoard)) {
            z.zHeightBoard = 0;
            z.launchLiftY = 0;
            // sub_bca474 (0xbca474): persist surviving parrot HP back to Captain for next release
            cap._savedParrotHp = Math.max(1, Number(z.hp || 100));
            cap._parrotAway = false;
            cap._activeParrot = null;
            const capProps = (cap.obb && cap.obb.props && cap.obb.props.objdata) || {};
            cap.specialTimer = z._stolenPlantDone
              ? Math.max(3.0, Number(capProps.ParrotCooldown ?? 7.0))
              : Math.max(1.0, Number(capProps.ParrotRetryCooldown ?? 1.0));
            cap.smashClip = "parrot_land";
            cap.smashClipOffset = 0;
            cap.smashTimer = 24.0 / 30.0;
            cap.smashElapsed = 0;
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
        } else {
          z.walkingRight = false;
          z._parrotFlyRight = true;
          z.x += flyPx * dt * spdFactor;
          if (z.x > LAWN_X + COLS * CELL_W + 64) {
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
        }
        return true;
      }

      if (!z._parrotTarget || !board.plants.includes(z._parrotTarget) || z._parrotTarget.hp <= 0 || (z._parrotTarget.parrotBy && z._parrotTarget.parrotBy !== z) || (z._parrotTarget._parrotGrabbingBy && z._parrotTarget._parrotGrabbingBy !== z && z._parrotTarget._parrotGrabbingBy.hp > 0 && board.zombies.includes(z._parrotTarget._parrotGrabbingBy)) || z._parrotTarget.relocating) {
        if (z._parrotTarget && z._parrotTarget.parrotBy === z) {
          z._parrotTarget.parrotBy = null;
          z._parrotTarget._parrotLiftOffsetY = 0;
        }
        if (z._parrotTarget && z._parrotTarget._parrotGrabbingBy === z) {
          z._parrotTarget._parrotGrabbingBy = null;
        }
        z._parrotTarget = null;
        z._parrotLiftElapsed = 0;
        z.isStationaryActor = true;
        const exclRaw = zProps.ParrotTargetExcludeList;
        const cands = board.plants.filter((p) => {
          if (!p || p.hp <= 0 || p.isPad || p.endangered || p.instantFuse > 0 || p.invulnerable || p.isMint || p.parrotBy || p.relocating) return false;
          if (p._parrotGrabbingBy && p._parrotGrabbingBy !== z && p._parrotGrabbingBy.hp > 0 && board.zombies.includes(p._parrotGrabbingBy)) return false;
          if (typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) return false;
          if (Array.isArray(exclRaw)) {
            const lowPid = String(p.id || "").toLowerCase();
            if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) return false;
          } else if (exclRaw && board._h3_checkStringRestrictionSet(exclRaw, p.id)) {
            return false;
          }
          return true;
        });
        if (cands.length > 0) {
          // MT19937 uniform {0, cands.length - 1}
          z._parrotTarget = cands[Math.floor(Math.random() * cands.length)];
          z._parrotPhase = "fly";
        } else if (!z._hadCaptainOwner) {
          z._parrotPhase = "fly";
          z._parrotReturning = false;
          z._parrotFlyRight = false;
          z.walkingRight = false;
          z.x -= Math.max(0.65, Number(z.speed || 1.2)) * CELL_W * dt * spdFactor;
          if (z.x < LAWN_X - 72) {
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
          return true;
        } else {
          z._parrotPhase = "return";
          z._parrotReturning = true;
          return true;
        }
      }

      const tp = z._parrotTarget;
      if (tp) {
        const px = tp.worldX ?? (LAWN_X + (tp.col + 0.5) * CELL_W);
        const tpRowPos = (tp.cartRef && typeof tp.cartRef.rowPos === "number") ? tp.cartRef.rowPos : tp.row;
        if (z._parrotPhase === "lift") {
          z.x = px;
          z.visualRow = tpRowPos;
          z.row = tp.row;
          z._parrotFlyRight = false;
          z.walkingRight = false;
          z.isStationaryActor = true;
          tp.parrotBy = z;
          z.zHeightBoard = (z.zHeightBoard || 0) + liftBuPerSec * dt * spdFactor;
          z.launchLiftY = z.zHeightBoard * bpxY;
          tp._parrotLiftOffsetY = -z.launchLiftY;
          if (z.zHeightBoard >= 320.0) {
            tp.parrotBy = null;
            tp._parrotGrabbingBy = null;
            tp._parrotLiftOffsetY = 0;
            const tpIdx = board.plants.indexOf(tp);
            if (tpIdx !== -1) {
              board.plants.splice(tpIdx, 1);
              board.plantsLostCount = (board.plantsLostCount || 0) + 1;
              const chP = (board.state && board.state.challenges) || {};
              if (chP.maxPlantsLost > 0 && board.plantsLostCount > chP.maxPlantsLost) {
                board._triggerObjectiveFail("TOO MANY\nPLANTS LOST!", `Lose no more than ${chP.maxPlantsLost} plants!`, { wx: px, wy: LAWN_Y + (tp.row + PLANT_CELL_Y) * CELL_H });
              }
            }
            z._stolenPlantDone = true;
            z._parrotTarget = null;
            z.isStationaryActor = true;
            z._postStealRem = Math.max(0.35, Number(zProps.PostStealWaitTime ?? zProps.ReturningToCaptainWaitTime ?? 1.5));
            z._parrotHiddenInSky = true;
            z._parrotFlyRight = true;
            z._parrotPhase = "post_steal_wait";
          }
        } else if (z._parrotPhase !== "grab_wait" && !moveBird3D(px, tpRowPos, 0.0)) {
          z._parrotPhase = "fly";
          z.isStationaryActor = true;
        } else {
          // ZombiePirateParrot::vfunc_208 (0xbcdc14) & user-confirmed 2026-12-14:
          // during PlantLiftingWaitTime (4.0s), plant remains grounded (_parrotLiftOffsetY = 0) and continues shooting/working normally (parrotBy = null)
          z.x = px;
          z.visualRow = tpRowPos;
          z.row = tp.row;
          z._parrotFlyRight = false;
          z.walkingRight = false;
          z._parrotPhase = "grab_wait";
          z.isStationaryActor = true;
          z.zHeightBoard = 0;
          z.launchLiftY = 0;
          tp._parrotGrabbingBy = z;
          tp._parrotLiftOffsetY = 0;
          z._parrotLiftElapsed = (z._parrotLiftElapsed || 0) + dt * spdFactor;
          const waitSec = Math.max(0.5, Number(zProps.PlantLiftingWaitTime ?? 4.0));
          if (z._parrotLiftElapsed >= waitSec) {
            // ZombiePirateParrot::vfunc_208 (0xbcdc14): apply PlantCondition 14 (disable + detach + lift) and play Play_UI_Game_Plant_Stolen
            if (typeof board._playSfx === "function") board._playSfx("Play_UI_Game_Plant_Stolen");
            z._parrotPhase = "lift";
            z._parrotUntargetable = true;
            tp.parrotBy = z;
            z.zHeightBoard = 0;
            z.launchLiftY = 0;
          }
        }
        return true;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieCarnieDove", ZombieCarnieDove, "ZombiePirateParrot", ZombieCarnieDove.binaryMetadata);
export default ZombieCarnieDove;
