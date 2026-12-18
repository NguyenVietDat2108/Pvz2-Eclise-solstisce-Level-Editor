/**
 * ZombieWeasel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWeasel.
 * RTTI Inheritance: ZombieWeasel -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dcc28 (205 virtual slots)
 * Bound Solstice Entities: iceage_weasel, iz_weasel, iceage_weasel_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieChicken } from "./ZombieChicken.mjs";

export class ZombieWeasel extends ZombieChicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dcc28",
    virtualSlotCount: 205,
    rttiChain: ["ZombieWeasel","ZombieChicken","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["iceage_weasel","iz_weasel","iceage_weasel_template"],
    referencedClipsAndEvents: ["weasel_shock","weasel_burn","weasel_die"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_1230edc (0x1230edc): Effect_PopAnim::GetRtClass descriptor
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc (0xaa1efc): Board::SpawnEntity(rtClass)
  resolveEffectWorldPosition(_board, rtClass) {
    return { rtClass, pam: "", clip: "", x: 0, y: 0, scale: this.shrunk ? 0.5 : 1.0, renderOrder: 0, elapsed: 0, dur: 1.15 };
  }

  // sub_105cef0 (0x105cef0): ResourceManager::GetPopAnim(pamName)
  playEffectPopAnimClip(board, pamName) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamName);
    }
    return pamName;
  }

  // sub_123251c (0x123251c): Effect_PopAnim::SetPopAnimRig
  setEffectPopAnimRender(fx, pamHandle) {
    if (fx) fx.pam = pamHandle;
    return fx;
  }

  // sub_ac46dc (0xac46dc): BoardEntity::SetPositionAndRenderOrder
  resolveBoardEntitySetPositionAndRenderOrder(fx, x, y, renderOrder) {
    if (fx) {
      fx.x = x;
      fx.y = y;
      fx.renderOrder = renderOrder;
    }
    return fx;
  }

  // sub_1232824 (0x1232824): Effect_PopAnim::PlayAnim
  bindEffectPopAnimResource(board, fx, clipName) {
    if (fx) {
      fx.clip = clipName;
      if (board && Array.isArray(board.splats)) {
        board.splats.push(fx);
      }
    }
    return 1;
  }

  // sub_96c98c (0x96c98c): EventMgr::FlushPendingListeners after elemental death broadcast
  syncGargantuarLayerVisibility(board, clipName) {
    if (board) {
      board._lastWeaselElementalDeath = clipName;
    }
    return 1;
  }

  _spawnWeaselDeathPopAnim(board, clipName, notifyEventBus = false) {
    const { LAWN_Y, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const pamName = (zm && zm.pamName) || this.pamName || "POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASEL";
    const fx = this.resolveEffectWorldPosition(board, this.spawnEffectPopAnim());
    const pamHandle = this.playEffectPopAnimClip(board, pamName);
    this.setEffectPopAnimRender(fx, pamHandle);
    const zy = Number(LAWN_Y + ((this.row || 0) + ZOMBIE_CELL_Y) * CELL_H);
    const baseOrder = typeof this.getRenderOrder === "function" ? (Number(this.getRenderOrder()) || 0) : 0;
    this.resolveBoardEntitySetPositionAndRenderOrder(fx, Number(this.x || 0), zy, baseOrder + 1);
    this.bindEffectPopAnimResource(board, fx, clipName);
    if (notifyEventBus) {
      this.syncGargantuarLayerVisibility(board, clipName);
    }
    return 1;
  }

  // vfunc_172 @ 0xae89d8
  playElectrocuteEffect(board) {
    return this._spawnWeaselDeathPopAnim(board, "weasel_shock", true);
  }

  // vfunc_173 @ 0xae8660
  playAshDeathEffect(board) {
    return this._spawnWeaselDeathPopAnim(board, "weasel_burn", true);
  }

  // vfunc_204 @ 0xae8360
  vfunc_204(board) {
    return this._spawnWeaselDeathPopAnim(board, "weasel_die", false);
  }

  vfunc_127_UpdateEating(board, targetPlant, _dt, _spdFactor, _zProps, tpFw) {
    if (targetPlant && !this.hypnotized && board._h4_hasExact(tpFw, "PlantHypnoShroom")) {
      this.eating = false;
      board._hypnotizeZombie(this, 1.0);
      return true;
    }
    return false;
  }

  vfunc_189_GetShockEffectPam() {
    return "";
  }
}

RtClassRegistry.registerOopClass("ZombieWeasel", ZombieWeasel, "ZombieChicken", ZombieWeasel.binaryMetadata);
export default ZombieWeasel;
