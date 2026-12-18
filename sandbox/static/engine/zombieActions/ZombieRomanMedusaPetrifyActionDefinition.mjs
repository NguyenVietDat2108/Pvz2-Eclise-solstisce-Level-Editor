/**
 * ZombieRomanMedusaPetrifyActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusaPetrifyActionDefinition.
 * RTTI Inheritance: ZombieRomanMedusaPetrifyActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombieRomanMedusaPetrifyActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411d78",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombieRomanMedusaPetrifyActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(rawSpec = {}) {
    super("ZombieRomanMedusaPetrifyActionDefinition");
    this.rawData = (rawSpec && (rawSpec.fields || (rawSpec.obb && rawSpec.obb.objdata))) || rawSpec || {};
  }

  // sub_be204c @ 0xbe204c: find leftmost valid petrify target inside 600p PetrifyRectangle (+0x90..0x9f)
  cppFindPetrifyTarget(zombie, board = null) {
    const b = board || (zombie && zombie.m_board) || null;
    if (!zombie || !b || !Array.isArray(b.zombies)) return null;

    const getDefField = (key) => {
      if (typeof this.getField === "function") {
        const val = this.getField(key);
        if (val !== undefined) return val;
      }
      if (this.fields && this.fields[key] !== undefined) return this.fields[key];
      if (this.rawData && this.rawData[key] !== undefined) return this.rawData[key];
      return undefined;
    };

    // ZOMBIEACTIONS.json ZombieRomanMedusaPetrifyAction PetrifyRectangle ({mX: 15, mY: 0, mWidth: 265, mHeight: 80})
    const rect = getDefField("PetrifyRectangle") || { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
    const rw = Math.trunc(Number(rect.mWidth ?? 0));
    const rh = Math.trunc(Number(rect.mHeight ?? 0));
    if (rw <= 0 || rh <= 0) return null;
    const rx = Number(rect.mX ?? 0);
    const ry = Number(rect.mY ?? 0);

    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = Number((b && b.LAWN_X) ?? (shared && shared.LAWN_X) ?? 457.0);
    const cellW = Number((b && b.CELL_W) ?? (shared && shared.CELL_W) ?? 98.304);
    const zPosX = typeof zombie.posX === "number" ? zombie.posX : 200.0 + ((zombie.x - lawnX) / cellW) * 64.0;
    const zVisRow = typeof zombie.visualRow === "number" ? zombie.visualRow : Number(zombie.row || 0);
    const zPosY = typeof zombie.posY === "number" ? zombie.posY : 222.0 + zVisRow * 76.0;
    const zPosZ = typeof zombie.posZ === "number" ? zombie.posZ : Number(zombie.zHeightBoard || 0);

    // 0xbe211c..0xbe2138: box.mX = trunc((posX - mWidth) + mX), box.mY = trunc(((posY - posZ) - mHeight) + mY)
    const queryBox = {
      mX: Math.trunc(zPosX - rw + rx),
      mY: Math.trunc(zPosY - zPosZ - rh + ry),
      mWidth: rw,
      mHeight: rh,
    };
    const zRow = Math.floor((zPosY - 160.0) / 76.0);
    const cannotSpec = getDefField("CannotBePetrified");

    let best = null;
    let bestPosX = Infinity;

    for (let i = 0; i < b.zombies.length; i++) {
      const oz = b.zombies[i];
      // sub_c56a54(oz, 521) | (oz == zombie) + street flag (+0x173 bit 1)
      if (!oz || oz === zombie) continue;
      if (!(oz.hp > 0) || oz.isDead || oz.isDying || oz.bleedingOut || oz.dyingHeadless || oz.mowedDown || oz.isStreetPreview) {
        continue;
      }
      if (oz.row !== zombie.row && oz.row !== zRow) continue;

      // sub_86f340 (0x86f340) entity type 2: 600p Board-Space collision rect overlap
      let ozBox = null;
      if (typeof b._getZombieCollisionRectBoard === "function") {
        ozBox = b._getZombieCollisionRectBoard(oz);
      } else if (typeof oz.getCollisionRect600p === "function") {
        ozBox = oz.getCollisionRect600p(b);
      } else {
        const ox = typeof oz.posX === "number" ? oz.posX : 200.0 + ((oz.x - lawnX) / cellW) * 64.0;
        const oy = typeof oz.posY === "number" ? oz.posY : 222.0 + Number(oz.row || 0) * 76.0;
        const ozZ = typeof oz.posZ === "number" ? oz.posZ : Number(oz.zHeightBoard || 0);
        ozBox = { mX: Math.trunc(ox - 16), mY: Math.trunc(oy - ozZ - 85), mWidth: 32, mHeight: 95 };
      }
      if (
        !ozBox ||
        queryBox.mX + queryBox.mWidth <= ozBox.mX ||
        queryBox.mX >= ozBox.mX + ozBox.mWidth ||
        queryBox.mY + queryBox.mHeight <= ozBox.mY ||
        queryBox.mY >= ozBox.mY + ozBox.mHeight
      ) {
        continue;
      }

      // sub_c3e44c exclusions: 3 (butter), 57 (iceblocked), 31 (icecubed)
      const hasCondEnum = (cid) =>
        Boolean(
          (typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(oz, cid)) ||
            (typeof oz.cppHasCondition === "function" && oz.cppHasCondition(cid))
        );
      if (hasCondEnum(3) || oz.butterTimer > 0) continue;
      if (hasCondEnum(57) || oz.iceblocked || oz.trappedInIceBlock) continue;
      if (hasCondEnum(31) || oz.icecubed) continue;

      // sub_1366d8c (0xbe22a8): CannotBePetrified ClassRestrictionSet (+0x68)
      const ozChain = Array.isArray(oz.classChain) ? oz.classChain : [oz.zombieClass || ""];
      if (oz.isStatueObstacle || ozChain.includes("ZombieStatue")) continue;
      if (cannotSpec) {
        let restricted = false;
        if (typeof b._h3_checkStringRestrictionSet === "function") {
          restricted = Boolean(b._h3_checkStringRestrictionSet(cannotSpec, oz.id, ozChain));
        } else if (Array.isArray(cannotSpec.List)) {
          const hit = ozChain.some((cn) => cannotSpec.List.includes(cn)) || cannotSpec.List.includes(oz.id);
          restricted = String(cannotSpec.ListType || "includelist").toLowerCase() === "excludelist" ? !hit : hit;
        }
        if (restricted) continue;
      }

      // 0xbe22bc..0xbe2300: sub_c3e6dc(oz) == 1 (m_facing == 1: hypnotized / walking right)
      // OR IsKindOf(ZombieZoybeanPodBasic) (sub_b7cb28) OR IsKindOf(ZombieZoybeanPodGargantuar) (sub_b7daf8)
      const facingRight = Boolean(oz.hypnotized || oz.isHypnotized || oz.walkingRight);
      const isZoybeanPod = ozChain.includes("ZombieZoybeanPodBasic") || ozChain.includes("ZombieZoybeanPodGargantuar");
      if (!facingRight && !isZoybeanPod) continue;

      // 0xbe2300..0xbe2348: select candidate with strictly smallest m_position.x (leftmost in PetrifyRectangle)
      const ozPosX = typeof oz.posX === "number" ? oz.posX : 200.0 + ((oz.x - lawnX) / cellW) * 64.0;
      if (!best || ozPosX < bestPosX) {
        best = oz;
        bestPosX = ozPosX;
      }
    }

    return best;
  }

  // ZombieRomanMedusaPetrifyActionDefinition::vfunc_15 @ 0xbe3bc4
  createActionHandler(arg1 = null, arg2 = null) {
    const zombie = arg1 && (arg1.classChain || arg1.zombieClass || typeof arg1.x === "number") ? arg1 : arg2;
    const board = (arg2 && Array.isArray(arg2.zombies) ? arg2 : null) || (zombie && zombie.m_board) || null;
    if (!zombie) return null;

    // sub_c4d4cc(zombie) @ 0xc4d4cc: uint32_t(gridCol) < 9 (must be inside the 9 lawn columns [200, 776) in 600p Board Space)
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = Number((board && board.LAWN_X) ?? (shared && shared.LAWN_X) ?? 457.0);
    const cellW = Number((board && board.CELL_W) ?? (shared && shared.CELL_W) ?? 98.304);
    const zPosX = typeof zombie.posX === "number" ? zombie.posX : 200.0 + ((zombie.x - lawnX) / cellW) * 64.0;
    const gridCol = Math.floor((zPosX - 200.0) / 64.0);
    if (!(gridCol >= 0 && gridCol < 9)) return null;

    // sub_be204c(zombie) @ 0xbe204c: require a valid petrify target in PetrifyRectangle
    const target = this.cppFindPetrifyTarget(zombie, board);
    if (!target) return null;

    // sub_be3c9c(zombie, defPtr) @ 0xbe3c9c: instantiate ZombieRomanMedusaPetrifyActionHandler and bind owner/definition
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const handler = Reg ? Reg.construct("ZombieRomanMedusaPetrifyActionHandler", this) : null;
    if (!handler) return null;
    handler.m_zombie = zombie;
    handler.m_definition = this;
    handler.m_board = board;
    handler.m_done = false;
    return handler;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ZombieRomanMedusaPetrifyActionDefinition } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
