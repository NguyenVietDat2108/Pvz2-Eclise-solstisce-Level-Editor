/**
 * GridItemWisp.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemWisp.
 * RTTI Inheritance: GridItemWisp -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24683e8 (68 virtual slots)
 * Bound Solstice Entities: wisp
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemWisp extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24683e8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemWisp", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["wisp"],
    referencedClipsAndEvents: ["jackolantern", "onSplatFinished", "onSplatFaded"],
  });

  constructor(...args) {
    super(...args);
    this.m_creationTime = 0.0;
    this.m_state = 0;
    this.m_dps = 60.0;
  }

  _getCurrentBoardTime(board = null) {
    const b = this.getActiveBoard(board);
    return Number(b?.elapsed ?? b?.m_curTime ?? 0.0);
  }

  // sub_f1562c @ 0xf1562c
  _transitionWispLifecycleState(nextState) {
    const code = Number(nextState) | 0;
    const rig = this.resolveWeakPtr(this.m_animRig);
    if (code === 1) {
      this.playAnimRigClip(rig, "idle", true);
      this.m_state = 3;
      return 3;
    }
    if (code === 2) {
      // MT19937 uniform [0..1]
      const variant = Math.floor(Math.random() * 2);
      const birthClip = variant >= 1 ? `birth${variant + 1}` : "birth";
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onSplatFinished");
      this.playAnimRigClip(rig, birthClip, cb);
      this.m_state = 2;
      return 2;
    }
    if (code === 4) {
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onSplatFaded");
      this.playAnimRigClip(rig, "fade", cb);
      this.m_state = 4;
      return 4;
    }
    this.m_state = code;
    return code;
  }

  onSplatFinished() {
    return this._transitionWispLifecycleState(1);
  }

  onSplatFaded(board = null) {
    this._destroyed = true;
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b.gridItems)) {
      const idx = b.gridItems.indexOf(this);
      if (idx >= 0) b.gridItems.splice(idx, 1);
    }
    return 1;
  }

  // sub_f15b1c @ 0xf15b1c
  _applyWispFlameDamageInCell(board = null, dt = 1 / 60) {
    const b = this.getActiveBoard(board);
    if (!b) return 0;
    const plantFamilySource = "jackolantern";
    const stepDamage = Math.max(0, Number(this.m_dps ?? 60.0) * (Number(dt) || 1 / 60));
    if (!(stepDamage > 0)) return 0;
    const coords = this.getGridCoords(b);
    const cellX = ((coords.col | 0) << 6) + 232;
    let hits = 0;

    if (Array.isArray(b.zombies)) {
      for (const z of b.zombies) {
        if (!z || z.hp <= 0 || z.dying) continue;
        if ((Number(z.row) | 0) !== (coords.row | 0)) continue;
        if (Boolean(z.hypnotized) === ((Number(this.m_teamFlags ?? 1) & 1) !== 0)) continue;
        const zx = Number(z.posX ?? z.x ?? 0);
        if (Math.abs(zx - cellX) <= 36) {
          if (typeof b._damageZombie === "function") {
            b._damageZombie(z, stepDamage, { familySource: plantFamilySource, fire: true });
          } else {
            z.hp = Math.max(0, Number(z.hp) - stepDamage);
          }
          hits++;
        }
      }
    }
    return hits;
  }

  // vfunc_29 @ 0xf16174
  updateEntity(board = null, dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const hits = this._applyWispFlameDamageInCell(board, dt);
    if ((Number(this.m_state) | 0) === 3) {
      const props = this.getGridItemProps(board);
      const propsClass = "GridItemWispProps";
      const lifetime = Number(props?.Lifetime ?? 5.0);
      const elapsed = this._getCurrentBoardTime(board) - Number(this.m_creationTime ?? 0.0);
      if (propsClass && elapsed > lifetime) {
        return this._transitionWispLifecycleState(4);
      }
    }
    return hits;
  }

  // vfunc_44 @ 0xf16688
  getRenderOrder(_board = null) {
    const row = Math.floor(((Number(this.posY ?? 222) - 160.0) / 76.0));
    const col = Math.floor(((Number(this.posX ?? 232) - 200.0) * 0.015625));
    return this.computeRowLayerRenderOrder(412000, row, col);
  }

  // vfunc_50 @ 0x101d9f8
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0xf155b8
  updateGridItemSpecial(board = null) {
    this.playGridItemDefaultAnim();
    const res = this._transitionWispLifecycleState(2);
    this.m_creationTime = this._getCurrentBoardTime(board);
    return res;
  }
}

RtClassRegistry.registerOopClass("GridItemWisp", GridItemWisp, "GridItemAnimation", GridItemWisp.binaryMetadata);
export default GridItemWisp;
