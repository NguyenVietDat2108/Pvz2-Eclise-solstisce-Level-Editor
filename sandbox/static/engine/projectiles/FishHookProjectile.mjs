import {setNativePlantCollisionPassThrough} from "../plants/NativePlantCollisionByte.mjs";
/**
 * FishHookProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so FishHookProjectile.
 * RTTI Inheritance: FishHookProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242cef8 (53 virtual slots; inherited Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930)
 * Bound Solstice Entities: FishHookDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

const HOOK_IMPACT_SFX = "Play_Zomb_Beach_Fisher_Hook_Impact";

// sub_d51e24 (0xd51e24) registers enum HookState: idle = 0, casting = 1, reeling = 2, bouncing = 3
const HOOK_STATE = Object.freeze({
  IDLE: 0,
  CASTING: 1,
  REELING: 2,
  BOUNCING: 3,
});

function resolveFishHookBoard(self, boardArg = null) {
  if (boardArg && typeof boardArg === "object" && (Array.isArray(boardArg.plants) || Array.isArray(boardArg.projectiles))) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

function readFishHookSimTime(self, board = null) {
  const b = resolveFishHookBoard(self, board);
  if (b && typeof b.simTime === "number" && Number.isFinite(b.simTime)) return b.simTime;
  if (b && typeof b.animTime === "number" && Number.isFinite(b.animTime)) return b.animTime;
  if (self && typeof self.age === "number" && Number.isFinite(self.age)) return self.age;
  return 0;
}

function ensureFishHookFields(self) {
  // sub_d521f4 (0xd521f4) registers:
  // +372 (0x174) HookState m_state, +376 (0x178) float m_motionStartTime, +380 (0x17c) float m_motionEndTime,
  // +384 (0x180) SexyVector3 m_motionStartPos, +396 (0x18c) SexyVector3 m_motionEndPos,
  // +408 (0x198) RtReflectionDelegateBase m_onHookLandedDelegate, +496 (0x1f0) std::vector<RtWeakPtr<Plant>> m_hookedPlants.
  if (typeof self.m_state !== "number") {
    self.m_state = HOOK_STATE.CASTING;
  }
  if (typeof self.m_motionStartTime !== "number") self.m_motionStartTime = 0;
  if (typeof self.m_motionEndTime !== "number") self.m_motionEndTime = 0;
  if (!self.m_motionStartPos || typeof self.m_motionStartPos !== "object") {
    self.m_motionStartPos = {
      x: Number(self.boardX || 0),
      y: Number(self.boardY || (222.0 + Number(self.row || 0) * 76.0)),
      z: Number(self.boardZ || 0),
    };
  }
  if (!self.m_motionEndPos || typeof self.m_motionEndPos !== "object") {
    self.m_motionEndPos = {
      x: self.m_motionStartPos.x,
      y: self.m_motionStartPos.y,
      z: self.m_motionStartPos.z,
    };
  }
  if (!Array.isArray(self.m_hookedPlants)) {
    self.m_hookedPlants = [];
  }
}

function syncFishHookPosition600p(self, posX, posY, posZ, board = null) {
  // Projectile::vfunc_13 (0x5fd958): updates 3D Board-Space coordinates and projects screen X/Y
  self.boardX = Number(posX);
  self.boardY = Number(posY);
  self.boardZ = Number(posZ || 0);
  const b = resolveFishHookBoard(self, board);
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number((b && b.LAWN_X) ?? shared.LAWN_X ?? 457.0);
  const lawnY = Number((b && b.LAWN_Y) ?? shared.LAWN_Y ?? 107.36);
  const cellW = Number((b && b.CELL_W) ?? shared.CELL_W ?? 98.304);
  const cellH = Number((b && b.CELL_H) ?? shared.CELL_H ?? 116.736);
  self.x = (b && typeof b._boardToScreenX === "function")
    ? b._boardToScreenX(self.boardX)
    : (lawnX + ((self.boardX - 200.0) / 64.0) * cellW);
  self.y = lawnY + ((self.boardY - self.boardZ - 160.0) / 76.0) * cellH;
}

function readFishHookCurrentPos600p(self, board = null) {
  const b = resolveFishHookBoard(self, board);
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number((b && b.LAWN_X) ?? shared.LAWN_X ?? 457.0);
  const lawnY = Number((b && b.LAWN_Y) ?? shared.LAWN_Y ?? 107.36);
  const cellW = Number((b && b.CELL_W) ?? shared.LA_CELL_W ?? shared.CELL_W ?? 98.304);
  const cellH = Number((b && b.CELL_H) ?? shared.CELL_H ?? 116.736);
  const bx = (typeof self.boardX === "number" && self.boardX > 0)
    ? self.boardX
    : ((b && typeof b._screenToBoardX === "function" && typeof self.x === "number")
      ? b._screenToBoardX(self.x)
      : (typeof self.x === "number" ? (200.0 + ((self.x - lawnX) / Math.max(1e-6, cellW)) * 64.0) : 424.0));
  const by = (typeof self.boardY === "number" && self.boardY > 0)
    ? self.boardY
    : (typeof self.y === "number"
      ? (160.0 + ((self.y - lawnY) / Math.max(1e-6, cellH)) * 76.0)
      : (222.0 + Number(self.row || 0) * 76.0));
  const bz = Number(self.boardZ || 0);
  return { x: bx, y: by, z: bz };
}

function invokeAndClearHookDelegate(self) {
  // sub_5c767c (0x5c767c) checks m_onHookLandedDelegate (+408) validity; sub_5c967c (0x5c967c) + sub_5c4644 (0x5c4644)
  // copy and reset the delegate slot BEFORE invoking so re-entrant callbacks can bind the next delegate cleanly.
  const cb = self && (self.m_onHookLandedDelegate || self.onHookLandedCallback);
  if (!cb) return 0;
  self.m_onHookLandedDelegate = null;
  self.onHookLandedCallback = null;
  if (typeof cb === "function") {
    cb(self);
    return 1;
  }
  if (cb && typeof cb === "object" && cb.target && typeof cb.method === "string" && typeof cb.target[cb.method] === "function") {
    cb.target[cb.method](self);
    return 1;
  }
  return 0;
}

function isPlantTargetEntity(target, board = null) {
  // sub_133566c (0x133566c): RTTI check for PlantGroup (or live Plant in sandbox board.plants)
  if (!target || typeof target !== "object") return false;
  if (Array.isArray(target.m_plantsSortedByLayer) || Array.isArray(target.plants)) return true;
  const b = board || null;
  if (b && Array.isArray(b.plants) && b.plants.includes(target)) return true;
  if (Array.isArray(target.frameworkChain) && target.frameworkChain.length > 0) return true;
  return Boolean(target.typeName || (target.id && target.col !== undefined && target.row !== undefined && !target.gridClass && !target.isGridItem));
}

function collectTargetPlantStack(target, board = null) {
  // PlantGroup::m_plantsSortedByLayer (+0x88..+0x90): collects all plants occupying the hooked PlantGroup cell
  if (!target) return [];
  if (Array.isArray(target.m_plantsSortedByLayer)) return target.m_plantsSortedByLayer.filter(Boolean);
  if (Array.isArray(target.plants)) return target.plants.filter(Boolean);
  const b = board || null;
  if (b && Array.isArray(b.plants) && typeof target.col === "number" && typeof target.row === "number") {
    const stack = b.plants.filter(
      (p) => p && p.hp > 0 && p.col === target.col && p.row === target.row && !p.isPad && !p.isMint && !p.invulnerable
    );
    if (stack.length > 0) return stack;
  }
  return [target];
}

function isPlantGroupShieldProtected(target, board = null) {
  // sub_1338604 (0x1338604) -> sub_1271eac (0x1271eac): returns 1 when any plant in the PlantGroup is protected by an active shield
  // (e.g. PlantHolonut / Infi-nut Plant Food projector barrier or active pfArmor shield).
  const b = board || null;
  const stack = collectTargetPlantStack(target, b);
  for (let i = 0; i < stack.length; i++) {
    const p = stack[i];
    if (!p) continue;
    if (p.pfArmor && p.pfArmorHp > 0) return true;
    const pm = (b && typeof b._h4_getPlantMeta === "function") ? b._h4_getPlantMeta(p) : null;
    const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
    const isHolonut = (b && typeof b._h4_hasExact === "function")
      ? b._h4_hasExact(fw, "PlantHolonut")
      : (Array.isArray(fw) && fw.includes("PlantHolonut"));
    if (isHolonut && p.pfActive) return true;
  }
  if (b && Array.isArray(b.gridItems) && typeof target.row === "number") {
    const hitCol = typeof target.col === "number" ? target.col : -1;
    const hasHoloShield = b.gridItems.some(
      (g) =>
        g &&
        g.hp > 0 &&
        g.row === target.row &&
        (hitCol < 0 || g.col >= hitCol) &&
        (String(g.id || "").toLowerCase() === "holoshield" || Boolean(g.isHoloShield) || Boolean(b._h4_getGridMeta && b._h4_getGridMeta(g)?.isInfinutShield))
    );
    if (hasHoloShield) return true;
  }
  return false;
}

function resolveTargetCollisionRect600p(target, board = null) {
  // RealObject::vfunc_20 (getCollisionRect): returns {mX, mY, mWidth, mHeight} in 600p Board Space
  if (!target) return { mX: 400, mY: 180, mWidth: 51, mHeight: 64 };
  if (typeof target.getCollisionRect === "function") {
    const r = target.getCollisionRect();
    if (r && typeof r.mX === "number" && typeof r.mWidth === "number") return r;
  }
  if (board && typeof board._getPlantCollisionRectBoard === "function" && isPlantTargetEntity(target, board)) {
    const r = board._getPlantCollisionRectBoard(target);
    if (r && typeof r.mX === "number" && typeof r.mWidth === "number") return r;
  }
  if (typeof target.getHitRect600p === "function") {
    const r = target.getHitRect600p();
    if (r && typeof r.mX === "number" && typeof r.mWidth === "number") return r;
  }
  const col = Number(target.col || 0);
  const row = Number(target.row || 0);
  const posX = 232.0 + col * 64.0;
  const posY = 222.0 + row * 76.0;
  return { mX: Math.trunc(posX - 25), mY: Math.trunc(posY - 54), mWidth: 51, mHeight: 64 };
}

function computeLatchedPlantPosition600p(self, plant, board = null) {
  // sub_d52c08 (0xd52c08): resolves hooked plant collision width (+0x60 via getCollisionRect) and checks whether
  // plant is actively relocating (*(uint8_t*)(plant + 0x148) != 0 -> x = +0x154 + +0x160; else plant->m_position.x at +0x18),
  // returning { x: plantBaseX + 0.5f * rect.mWidth, y: this->m_motionStartPos.y, z: 0 }.
  const b = resolveFishHookBoard(self, board);
  const rect = resolveTargetCollisionRect600p(plant, b);
  const halfW = Number(rect.mWidth || 51) * 0.5;
  let plantBaseX = 232.0 + Number((plant && plant.col) || 0) * 64.0;
  if (plant && plant._relocation && typeof plant.worldX === "number" && b) {
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(b.LAWN_X ?? shared.LAWN_X ?? 457.0);
    const cellW = Number(b.CELL_W ?? shared.CELL_W ?? 98.304);
    plantBaseX = (typeof b._screenToBoardX === "function")
      ? b._screenToBoardX(plant.worldX)
      : (200.0 + ((plant.worldX - lawnX) / Math.max(1e-6, cellW)) * 64.0);
  } else if (plant && typeof plant.boardX === "number" && plant.boardX > 0) {
    plantBaseX = plant.boardX;
  }
  const baseY = (self.m_motionStartPos && typeof self.m_motionStartPos.y === "number")
    ? self.m_motionStartPos.y
    : (222.0 + Number((plant && plant.row) ?? self.row ?? 0) * 76.0);
  return { x: plantBaseX + halfW, y: baseY, z: 0.0 };
}

function evaluateHookMotionCurve(u, curveKind = 1) {
  // sub_7ca638 (0x7ca638): evaluates Sexy::CurvedVal / easing curve in [0, 1] (linear for reeling, ease-out bounce for curve 3)
  const clamped = Math.max(0.0, Math.min(1.0, Number(u) || 0.0));
  if (curveKind === 3) {
    return 1.0 - (1.0 - clamped) * (1.0 - clamped);
  }
  return clamped;
}

export class FishHookProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242cef8",
    virtualSlotCount: 53,
    rttiChain: ["FishHookProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["FishHookDefault"],
    referencedClipsAndEvents: [HOOK_IMPACT_SFX],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "FishHookProjectile" });
    ensureFishHookFields(this);
  }

  // FishHookProjectile::vfunc_12 @ 0xd539d4
  onRemovedFromBoardForGameObject(board = null) {
    // 0xd539d4: when removed from board, checks m_onHookLandedDelegate (+408) via sub_5c767c (0x5c767c),
    // clears and invokes it (sub_5c967c @ 0x5c967c, sub_5c4644 @ 0x5c4644), then iterates m_hookedPlants (+0x1f0..+0x1f8)
    // checking validity via sub_5d8abc (0x5d8abc) and clearing plant->m_isHooked (+0x129 = 0).
    // Inherited Projectile::vfunc_52 @ 0xca160c runs libSnowie sub_97930 on POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK cleanup.
    ensureFishHookFields(this);
    const b = resolveFishHookBoard(this, board);
    let res = invokeAndClearHookDelegate(this);
    for (let i = 0; i < this.m_hookedPlants.length; i++) {
      const p = this.m_hookedPlants[i];
      if (!p) continue;
      const alive = !p.isDead && !(typeof p.hp === "number" && p.hp <= 0) && (!b || !Array.isArray(b.plants) || b.plants.includes(p));
      if (alive) {
        setNativePlantCollisionPassThrough(p,false);
        p.m_isHooked = false;
        p._isHookedByFisherman = false;
        res = 1;
      }
    }
    this.m_hookedPlants.length = 0;
    return res;
  }

  // FishHookProjectile::vfunc_29 @ 0xd532f4
  updateObject(board = null) {
    // 0xd532f4: updates hook position across HookState::idle (0), HookState::reeling (2), and HookState::bouncing (3):
    // - state 0 (idle): tracks first valid plant in m_hookedPlants (sub_5d8abc @ 0x5d8abc) via sub_d52c08 (0xd52c08);
    // - state 2 (reeling): tracks plant before m_motionStartTime, then interpolates m_motionStartPos -> m_motionEndPos
    //   via sub_7ca638 (0x7ca638) over [m_motionStartTime, m_motionEndTime], resetting m_state = 0 and firing delegate when done;
    // - state 3 (bouncing): interpolates bounce trajectory via sub_7ca638(3) over 0.5s and fires delegate when curTime > m_motionEndTime.
    ensureFishHookFields(this);
    const b = resolveFishHookBoard(this, board);
    const curTime = readFishHookSimTime(this, b);

    if (this.m_state === HOOK_STATE.IDLE) {
      const firstPlant = this.m_hookedPlants.find(
        (p) => p && !p.isDead && !(typeof p.hp === "number" && p.hp <= 0) && (!b || !Array.isArray(b.plants) || b.plants.includes(p))
      );
      if (firstPlant) {
        const latched = computeLatchedPlantPosition600p(this, firstPlant, b);
        syncFishHookPosition600p(this, latched.x, latched.y, latched.z, b);
      }
    }

    if (this.m_state === HOOK_STATE.REELING) {
      const firstPlant = this.m_hookedPlants.find(
        (p) => p && !p.isDead && !(typeof p.hp === "number" && p.hp <= 0) && (!b || !Array.isArray(b.plants) || b.plants.includes(p))
      );
      if (this.m_motionStartTime >= curTime) {
        if (firstPlant) {
          const latched = computeLatchedPlantPosition600p(this, firstPlant, b);
          syncFishHookPosition600p(this, latched.x, latched.y, latched.z, b);
          this.m_motionStartPos = { x: latched.x, y: latched.y, z: latched.z };
        }
      } else {
        const dur = this.m_motionEndTime - this.m_motionStartTime;
        let px = this.m_motionEndPos.x;
        let py = this.m_motionEndPos.y;
        let pz = this.m_motionEndPos.z;
        if (Math.abs(dur) >= 0.001) {
          const rawU = (curTime - this.m_motionStartTime) / dur;
          if (rawU <= 0.0) {
            px = this.m_motionStartPos.x;
            py = this.m_motionStartPos.y;
            pz = this.m_motionStartPos.z;
          } else if (rawU < 1.0) {
            const k = evaluateHookMotionCurve(rawU, 1);
            px = this.m_motionStartPos.x + (this.m_motionEndPos.x - this.m_motionStartPos.x) * k;
            py = this.m_motionStartPos.y + (this.m_motionEndPos.y - this.m_motionStartPos.y) * k;
            pz = this.m_motionStartPos.z + (this.m_motionEndPos.z - this.m_motionStartPos.z) * k;
          }
        }
        syncFishHookPosition600p(this, px, py, pz, b);
      }
      if (this.m_motionEndTime < curTime) {
        this.m_state = HOOK_STATE.IDLE;
        invokeAndClearHookDelegate(this);
      }
      return 1;
    }

    if (this.m_state === HOOK_STATE.BOUNCING) {
      const dur = this.m_motionEndTime - this.m_motionStartTime;
      let px = this.m_motionEndPos.x;
      let py = this.m_motionEndPos.y;
      let pz = this.m_motionEndPos.z;
      if (Math.abs(dur) >= 0.001) {
        const rawU = (curTime - this.m_motionStartTime) / dur;
        if (rawU <= 0.0) {
          px = this.m_motionStartPos.x;
          py = this.m_motionStartPos.y;
          pz = this.m_motionStartPos.z;
        } else if (rawU < 1.0) {
          const k = evaluateHookMotionCurve(rawU, 3);
          px = this.m_motionStartPos.x + (this.m_motionEndPos.x - this.m_motionStartPos.x) * k;
          py = this.m_motionStartPos.y + (this.m_motionEndPos.y - this.m_motionStartPos.y) * k;
          pz = this.m_motionStartPos.z + (this.m_motionEndPos.z - this.m_motionStartPos.z) * k;
        }
      }
      syncFishHookPosition600p(this, px, py, pz, b);
      if (curTime > this.m_motionEndTime) {
        invokeAndClearHookDelegate(this);
      }
      return 1;
    }

    return 1;
  }

  // FishHookProjectile::vfunc_35 @ 0xd52e70
  onTargetImpact(target = null, board = null) {
    // 0xd52e70: halts projectile motion via sub_c9f150(this, 0) (0xc9f150), tests target against PlantGroup RTTI (sub_133566c @ 0x133566c)
    // and shield protection sub_1338604 (0x1338604):
    // - If non-PlantGroup obstacle (e.g. GridItem) or shielded PlantGroup: when m_state == 1 (casting), transitions to m_state = 3 (bouncing),
    //   deals BaseDamage = 5 (PROJECTILETYPES.json FishHookDefault BaseDamage) via Projectile::vfunc_47 (0xc9fa14), sets 0.5s bounce end
    //   at (x + 10.0f, y + 30.0f, z), and plays "Play_Zomb_Beach_Fisher_Hook_Impact" (sub_a38d18 @ 0xa38d18).
    // - If unshielded PlantGroup: when m_state == 1 (casting), transitions to m_state = 0 (idle), copies PlantGroup plants into m_hookedPlants
    //   (sub_d541fc @ 0xd541fc), marks each plant hooked (+0x129 = 1 via sub_13392c4 @ 0x13392c4), fires m_onHookLandedDelegate (sub_5c767c),
    //   and plays "Play_Zomb_Beach_Fisher_Hook_Impact" (sub_a38d18 @ 0xa38d18).
    ensureFishHookFields(this);
    const b = resolveFishHookBoard(this, board);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.vx = 0;
    this.vy = 0;
    this.vz = 0;

    const isPlantGroup = target != null && isPlantTargetEntity(target, b);
    const isShieldedOrObstacle = !isPlantGroup || isPlantGroupShieldProtected(target, b);

    if (isShieldedOrObstacle) {
      if (this.m_state === HOOK_STATE.CASTING) {
        this.m_state = HOOK_STATE.BOUNCING;
        const curPos = readFishHookCurrentPos600p(this, b);
        if (target != null) {
          const rect = resolveTargetCollisionRect600p(target, b);
          const centerX = Number(rect.mX || 0) + Number(rect.mWidth || 0) * 0.5;
          this.m_motionStartPos = { x: centerX, y: curPos.y, z: 0.0 };
          syncFishHookPosition600p(this, centerX, curPos.y, 0.0, b);
          const hookDmg = Number(this.dmg ?? this.damage ?? 5);
          if (typeof this.selectHomingTarget === "function") {
            this.selectHomingTarget(target, b);
          } else if (typeof target.takeDamage === "function") {
            target.takeDamage(hookDmg, b);
          } else if (typeof target.hp === "number" && !isPlantGroup) {
            target.hp = Math.max(0, target.hp - hookDmg);
          }
        } else {
          this.m_motionStartPos = { x: curPos.x, y: curPos.y, z: curPos.z };
        }
        const nowPos = readFishHookCurrentPos600p(this, b);
        const curTime = readFishHookSimTime(this, b);
        this.m_motionStartTime = curTime;
        this.m_motionEndTime = curTime + 0.5;
        this.m_motionEndPos = { x: nowPos.x + 10.0, y: nowPos.y + 30.0, z: nowPos.z + 0.0 };
        if (b && typeof b._playSfx === "function") {
          b._playSfx(HOOK_IMPACT_SFX);
        }
      }
      return 1;
    }

    if (this.m_state === HOOK_STATE.CASTING) {
      this.m_state = HOOK_STATE.IDLE;
      const curPos = readFishHookCurrentPos600p(this, b);
      const rect = resolveTargetCollisionRect600p(target, b);
      const centerX = Number(rect.mX || 0) + Number(rect.mWidth || 0) * 0.5;
      this.m_motionStartPos = { x: centerX, y: curPos.y, z: this.m_motionStartPos.z || 0.0 };
      const stack = collectTargetPlantStack(target, b);
      this.m_hookedPlants = stack.slice();
      for (let i = 0; i < this.m_hookedPlants.length; i++) {
        const p = this.m_hookedPlants[i];
        if (p) {
          setNativePlantCollisionPassThrough(p,true);
          p.m_isHooked = true;
          p._isHookedByFisherman = true;
        }
      }
      invokeAndClearHookDelegate(this);
      if (b && typeof b._playSfx === "function") {
        b._playSfx(HOOK_IMPACT_SFX);
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { FishHookProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
