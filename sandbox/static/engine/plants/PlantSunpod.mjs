/**
 * PlantSunpod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunpod.
 * RTTI Inheritance: PlantSunpod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24556e8 (121 virtual slots)
 * Bound Solstice Entities: iz_sunpod
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const SUNPOD_HEAD_DX_BOARD = Object.freeze([-20, -35, -5, -20, -20]);
const SUNPOD_HEAD_DZ_BOARD = Object.freeze([-25, -20, -20, -10, 10]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSunpodProps(board, p, tierProps = null) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  return {};
}

function cppApplySunpodHeadStage(self, board, p, nextStage) {
  // sub_e6be28 (0xe6be28) -> sub_e6c08c (0xe6c08c): clamps stage to [0, 4] (1..5 heads); when stage changes from
  // this->i32_10, plays "Play_Plant" via sub_a38d18 (0xa38d18), updates PlantAnimRig_Sunpod (+0x424, slots 33 @ 0xe6cf94
  // & 34 @ 0xe6d104), and updates active head count.
  const clampedStage = Math.max(0, Math.min(4, Math.trunc(Number(nextStage) || 0)));
  const prevStage = self.m_headStage;
  if (clampedStage !== prevStage) {
    self.m_headStage = clampedStage;
    if (p) {
      p.heads = clampedStage + 1;
      p._sunpodStage = clampedStage;
    }
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant");
    }
    return 1;
  }
  if (p) {
    p.heads = clampedStage + 1;
    p._sunpodStage = clampedStage;
  }
  return 0;
}

export class PlantSunpod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24556e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunpod", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["iz_sunpod"],
    referencedClipsAndEvents: [
      "Play_Plant",
      "Play_Throw",
      "Play_PeaPod_Fire_PF",
      "use_action1",
      "use_action2",
      "use_action3",
      "use_action4",
      "use_action5",
      "begin_plantfood",
      "Play_PeaPod_Emerge_PF",
      "end_plantfood",
      "Play_PeaPod_Descend_PF",
    ],
  });

  constructor(plantEntity, className = "PlantSunpod") {
    super(plantEntity, className);
    this.m_headStage = 0;
    this.m_pfActive = false;
    this._cppInited = false;
  }

  // PlantSunpod::vfunc_7 @ 0xe6be18
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xe6be18: sets this->i32_10 = 0 (initial 1-head tier stage)
    this.m_headStage = 0;
    this.m_pfActive = false;
    this._cppInited = true;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.heads = 1;
      p._sunpodStage = 0;
    }
    return 0;
  }

  // PlantSunpod::vfunc_18 @ 0xe6c838
  onPlantDying(board = null, spawnCtx = null) {
    // 0xe6c838: checks PlantFramework::vfunc_39 (0x7c9e38); when in Plant Food, sets weapon index +0x108 = 1,
    // spawns PeapodPlantfoodPea via sub_1276144 (0x1276144, playing vfunc_79 -> "Play_PeaPod_Fire_PF" via sub_10b0608),
    // sets DAMAGE_PLANTFOOD_EFFECT (0x1000) at +0xf8, shifts projectile m_position.z by -15.0f BU, and resets +0x108 = -1.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const inPf = Boolean(this.m_pfActive || Number(p.pfTimer || 0) > 0 || (spawnCtx && spawnCtx.forcePf));
    if (!inPf) {
      return 0;
    }
    const launchSfx = this.spawnWeaponProjectile(true);
    if (launchSfx && typeof b._playSfx === "function") {
      b._playSfx(launchSfx);
    }
    if (spawnCtx && typeof b._makeProjectileFromPlant === "function") {
      const gPr = b._makeProjectileFromPlant(
        p,
        spawnCtx.spawnX,
        spawnCtx.spawnY,
        p.row,
        spawnCtx.speedPx,
        0,
        1.0,
        spawnCtx.customSpec
      );
      gPr.groundY = spawnCtx.footY;
      gPr.zHeight = Math.max(0, spawnCtx.footY - spawnCtx.spawnY);
      gPr.zHeightPx = gPr.zHeight;
      gPr.dmg = spawnCtx.damage;
      gPr.damageFlagMask = (Number(gPr.damageFlagMask || 0) | 0x1000);
      gPr.knockback = true;
      gPr._overrideKnockbackBoard = 192;
      gPr.isPfShot = true;
      b.projectiles.push(gPr);
      return gPr;
    }
    return 0;
  }

  // PlantSunpod::vfunc_36 @ 0xe6c298
  updatePlantAbility(board = null, _dt = 0, tierProps = null) {
    // 0xe6c298: reads Board current sun bank (+0x184) and SunpodProps::SunBankPerTier (+0x1c4 = 25),
    // clamps floor(sun / SunBankPerTier) to [0, 4], and delegates to sub_e6be28 (0xe6be28).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveSunpodProps(b, p, tierProps);
    if (!this._cppInited) {
      this.initPlantFramework(b, null, props);
    }
    const sunPerTier = Math.max(1, Math.trunc(Number(props.SunBankPerTier ?? 25)));
    const curSun = Math.max(0, Math.trunc(Number(b.sun ?? 0)));
    const rawStage = Math.trunc(curSun / sunPerTier);
    const clampedStage = rawStage < 0 ? 0 : (rawStage < 4 ? rawStage : 4);
    cppApplySunpodHeadStage(this, b, p, clampedStage);
    return 0;
  }

  // PlantSunpod::vfunc_40 @ 0xe6be20
  isInstantOrSingleUsePlant() {
    // 0xe6be20: returns constant 1 (PlantSunpod accepts Plant Food)
    return 1;
  }

  // PlantSunpod::vfunc_79 @ 0xe6c8fc
  spawnWeaponProjectile(isPfOverride = null) {
    // 0xe6c8fc: returns "Play_PeaPod_Fire_PF" when PlantFramework::vfunc_39 (0x7c9e38) is active,
    // otherwise delegates to PlantFramework::vfunc_79 (0x7c92f8 -> Actions[0].ProjectileLaunchSound = "Play_Throw").
    const p = cppResolvePlantEntity(this);
    const inPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(this.m_pfActive || (p && Number(p.pfTimer || 0) > 0));
    if (inPf) {
      return "Play_PeaPod_Fire_PF";
    }
    const act0 = p && Array.isArray(p.actions) ? p.actions[0] : null;
    return String((act0 && act0.ProjectileLaunchSound) || "Play_Throw");
  }

  // PlantSunpod::vfunc_86 @ 0xe6c3ec
  onPlantAnimEvent(board = null, cmdName = "", _tierProps = null) {
    // 0xe6c3ec: handles PopAnim events:
    // - "use_action1".."use_action5" (len 11): when not in Plant Food, computes per-head offset (dx, dz) and launches Actions[0];
    // - "begin_plantfood" (len 15): plays "Play_PeaPod_Emerge_PF" via sub_10b0608 (0x10b0608) and returns 1;
    // - "end_plantfood" (len 13): plays "Play_PeaPod_Descend_PF" via sub_10b0608 (0x10b0608) and returns 1.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const cmd = String(cmdName || "").trim();
    if (!cmd) {
      return 0;
    }
    if (cmd === "begin_plantfood") {
      this.m_pfActive = true;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_PeaPod_Emerge_PF");
      }
      return 1;
    }
    if (cmd === "end_plantfood") {
      this.m_pfActive = false;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_PeaPod_Descend_PF");
      }
      return 1;
    }
    let headIdx = -1;
    if (cmd === "use_action1") headIdx = 0;
    else if (cmd === "use_action2") headIdx = 1;
    else if (cmd === "use_action3") headIdx = 2;
    else if (cmd === "use_action4") headIdx = 3;
    else if (cmd === "use_action5") headIdx = 4;
    if (headIdx >= 0) {
      const inPf = Boolean(this.m_pfActive || (p && Number(p.pfTimer || 0) > 0));
      if (inPf) {
        return 0;
      }
      if (p) {
        p._sunpodLastHeadOffset = {
          headIdx,
          dxBoard: SUNPOD_HEAD_DX_BOARD[headIdx],
          dzBoard: SUNPOD_HEAD_DZ_BOARD[headIdx],
        };
      }
      const normalSfx = this.spawnWeaponProjectile(false);
      if (normalSfx && b && typeof b._playSfx === "function") {
        b._playSfx(normalSfx);
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSunpod } }]);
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
