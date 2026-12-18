/**
 * PlantPowerPlant.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPowerPlant.
 * RTTI Inheritance: PlantPowerPlant -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2452ae8 (121 virtual slots)
 * Bound Solstice Entities: powerplant
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const POWERPLANT_ATTACK_DUR_SEC = 72.0 / 30.0;
const POWERPLANT_USE_SPECIAL_SEC = 67.0 / 30.0;

// sub_110eff8 (0x110eff8) -> sub_110e9f4 (0x110e9f4) -> sub_110f03c (0x110f03c) -> sub_1110130(4) (0x1110130, "powertile_epsilon")
function cppPlacePowerTileIfVacant(board, col, row) {
  if (!board) return 0;
  const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
  if (Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || g.col !== col || g.row !== row) continue;
      const lowId = String(g.id || "").toLowerCase();
      const gm = gridIdx && gridIdx.byId ? gridIdx.byId.get(lowId) : null;
      if ((gm && gm.isPowerTile) || lowId.startsWith("powertile_")) {
        return 0;
      }
    }
  }
  if (typeof board.spawnGridItem === "function") {
    board.spawnGridItem("powertile_epsilon", col, row);
    return 1;
  }
  return 0;
}

export class PlantPowerPlant extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2452ae8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPowerPlant", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["powerplant"],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "use_special"],
  });

  constructor(plantEntity, className = "PlantPowerPlant") {
    super(plantEntity, className);
  }

  // PlantPowerPlant::vfunc_7 @ 0xe55ea4
  initPlantFramework(board = null, prof = null, _tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    // 0xe55ea4: resets u8_10 = 0 (m_createdTile = 0), binds onAnimStoppedCallback (0x5c5d50), schedules Play_Plant_Power_Plant_Spawn via sub_10b0608 (0x10b0608)
    this.m_createdTile = 0;
    const p = this.m_plant || this.plant;
    if (!p || !board) return 0;

    let fullDur = POWERPLANT_ATTACK_DUR_SEC;
    let specialAt = POWERPLANT_USE_SPECIAL_SEC;
    if (typeof board._getPam === "function") {
      const pam = board._getPam("plant", p.id);
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      if (rigApi && pam && pam.clips && pam.clips.attack) {
        if (typeof rigApi.getClipDuration === "function") {
          fullDur = rigApi.getClipDuration(pam, "attack", POWERPLANT_ATTACK_DUR_SEC);
        }
        if (typeof rigApi.getClipEventTime === "function") {
          specialAt = rigApi.getClipEventTime(pam, "attack", ["use_special"], POWERPLANT_USE_SPECIAL_SEC);
        }
      }
    }

    p.attackClipKey = "attack";
    p.instantFuse = fullDur;
    p.instantElapsed = 0;
    p.attackAnimTimer = fullDur;
    p.attackAnimElapsed = 0;
    p.renderOrderBoost = this.onPlantRemoving(0);
    p.invulnerable = !this.canBeTargetedByZombieEat() && Boolean(this.isPlantUntargetableLow()) && Boolean(this.canFireWeaponAction());

    // sub_10b0608(this->m_plant, "Play_Plant_Power_Plant_Spawn", 0.0f) (0x10b0608)
    const curTime = typeof board.time === "number" ? board.time : 0;
    if (typeof board._playSfx === "function") {
      if (curTime > 0) {
        board._playSfx("Play_Plant_Power_Plant_Spawn");
      } else if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: 0,
          fn: () => {
            if (Array.isArray(board.plants) && board.plants.includes(p)) {
              board._playSfx("Play_Plant_Power_Plant_Spawn");
            }
          },
        });
      }
    }

    // POPANIM_PLANT_POWERPLANT_PROTO "attack" (72f) frame 67 (2.2333s) "use_special" -> onPlantAnimEvent("use_special") (0xe560d4)
    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: Math.max(0.05, specialAt),
        fn: () => {
          if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
          this.onPlantAnimEvent("use_special", board, prof);
        },
      });
    }
    return 1;
  }

  // PlantPowerPlant::vfunc_12 @ 0xe560ac
  onPlantRemoving(baseOrder = 0) {
    // 0xe560ac: base render order (0x7c94b4) + 1
    return ((Number(baseOrder) | 0) + 1) | 0;
  }

  // PlantPowerPlant::vfunc_60 @ 0xe5609c
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantPowerPlant::vfunc_76 @ 0xe560a4
  canFireWeaponAction() {
    return 1;
  }

  // PlantPowerPlant::vfunc_86 @ 0xe560d4
  onPlantAnimEvent(eventName = "", board = null, _prof = null) {
    // 0xe560d4: matches "use_special" (length 11) -> PowerTileSubsystem (0x110c458) -> sub_110eff8(subsys, 4, pos) (0x110eff8) -> powertile_epsilon (0x1110130)
    if (String(eventName || "") !== "use_special") return 0;
    const p = this.m_plant || this.plant;
    const b = board || (p && p.m_board) || null;
    if (p && b && !this.m_createdTile) {
      cppPlacePowerTileIfVacant(b, p.col, p.row);
    }
    this.m_createdTile = 1;
    return 1;
  }

  // PlantPowerPlant::vfunc_87 @ 0xe56094
  isPlantUntargetableLow() {
    return 1;
  }

  // PlantPowerPlant::vfunc_96 @ 0xe560c4
  syncPlantAnimRigClips(_clipName = "", board = null) {
    // 0xe560c4: onAnimStoppedCallback -> sub_1273244(this->m_plant, 0x800000000, 0) (0x1273244)
    const p = this.m_plant || this.plant;
    if (!p) return 0;
    p.isDead = true;
    // When invoked from _executeInstantPlant after instantFuse <= 0, BoardUpdate removes p at the end of the fuse block.
    if (typeof p.instantFuse !== "number" || p.instantFuse > 0) {
      const b = board || p.m_board;
      if (b && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPowerPlant } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
