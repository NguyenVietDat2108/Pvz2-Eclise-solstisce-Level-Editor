/**
 * ZombieRomanTopShield.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanTopShield.
 * RTTI Inheritance: ZombieRomanTopShield -> ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410748 (217 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieRomanShield } from "./ZombieRomanShield.mjs";

export class ZombieRomanTopShield extends ZombieRomanShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2410748",
    virtualSlotCount: 217,
    rttiChain: ["ZombieRomanTopShield","ZombieRomanShield","ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK","animation"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_b17bec (0xb17bec): base ZombieCamel::vfunc_115 (onArmorDropped)
  invokeBaseOnArmorDropped(board, armor = null) {
    return typeof super.onArmorDropped === "function" ? super.onArmorDropped(board, armor) : 0;
  }

  // sub_c40cb8 (0xc40cb8): query zombie condition/scale tracker
  getZombieConditionTracker() {
    return { scale: this.shrunk ? 0.5 : 1.0 };
  }

  // sub_67a3dc (0x67a3dc): extract active Zombie visual scale factor
  resolveDcReadEntity(condTracker) {
    return Number((condTracker && condTracker.scale) ?? (this.shrunk ? 0.5 : 1.0));
  }

  // sub_1230edc (0x1230edc): Effect_PopAnim::GetRtClass descriptor
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc (0xaa1efc): Board::SpawnEntity(rtClass)
  resolveEffectWorldPosition(_board, rtClass) {
    return { rtClass, pam: "", clip: "", x: 0, y: 0, scale: 1.0, renderOrder: 0, elapsed: 0, dur: 0.9 };
  }

  // sub_105cef0 (0x105cef0): ResourceManager::GetPopAnim(pamName)
  playEffectPopAnimClip(board, pamName) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamName);
    }
    return pamName;
  }

  // sub_123251c (0x123251c): Effect_PopAnim::SetPopAnimRig(fx, pamHandle)
  setEffectPopAnimRender(fx, pamHandle) {
    if (fx) fx.pam = pamHandle;
    return fx;
  }

  // sub_ac46dc (0xac46dc): BoardEntity::SetPositionAndRenderOrder(fx, x, y, order)
  resolveBoardEntitySetPositionAndRenderOrderOrder(fx, x, y, renderOrder) {
    if (fx) {
      fx.x = x;
      fx.y = y;
      fx.renderOrder = renderOrder;
    }
    return fx;
  }

  // sub_1232824 (0x1232824): Effect_PopAnim::PlayAnim(fx, clipName) and push onto board splats
  bindEffectPopAnimResource(board, fx, clipName, scale = 1.0) {
    if (fx) {
      fx.clip = clipName;
      fx.scale = scale;
      if (board && Array.isArray(board.splats)) {
        board.splats.push(fx);
      }
    }
    return 1;
  }

  // Reflected RMethod ZombieRomanTopShield::onShieldLost @ 0xbdfed8 (registered in buildSymbols @ 0xbdf738)
  onShieldLost(board, armor = null) {
    return this.onArmorDropped(board, armor);
  }

  // vfunc_115 @ 0xbdfa48
  onArmorDropped(board, armor = null) {
    this.invokeBaseOnArmorDropped(board, armor);
    const cond = this.getZombieConditionTracker();
    const scale = this.resolveDcReadEntity(cond);
    const fx = this.resolveEffectWorldPosition(board, this.spawnEffectPopAnim());
    const pamHandle = this.playEffectPopAnimClip(board, "POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK");
    this.setEffectPopAnimRender(fx, pamHandle);
    const { LAWN_Y, CELL_H, BOARD_TO_PX, ZOMBIE_CELL_Y } = getApkShared();
    const bpxY = CELL_H / 76.0;
    const zx = Number(this.x || 0) + scale * (-30.0 * BOARD_TO_PX);
    const zy = Number(LAWN_Y + ((this.row || 0) + ZOMBIE_CELL_Y) * CELL_H) + scale * (-67.0 * bpxY);
    const baseOrder = typeof this.getRenderOrder === "function" ? (Number(this.getRenderOrder()) || 0) : 0;
    this.resolveBoardEntitySetPositionAndRenderOrderOrder(fx, zx, zy, baseOrder + 1);
    return this.bindEffectPopAnimResource(board, fx, "animation", scale);
  }

  // vfunc_215 @ 0xc1059c
  vfunc_215() {
    return 0;
  }

  // vfunc_216 @ 0xc105a4
  vfunc_216() {
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieRomanTopShield", ZombieRomanTopShield, "ZombieRomanShield", ZombieRomanTopShield.binaryMetadata);
export default ZombieRomanTopShield;
