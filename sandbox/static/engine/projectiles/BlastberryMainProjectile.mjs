/**
 * BlastberryMainProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BlastberryMainProjectile.
 * RTTI Inheritance: BlastberryMainProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478aa8 (53 virtual slots)
 * Bound Solstice Entities: BlastberryDefault, BlastberryPlantfoodDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const BLASTBERRY_APEX_PAM = "POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION";

export class BlastberryMainProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478aa8",
    virtualSlotCount: 53,
    rttiChain: [
      "BlastberryMainProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BlastberryDefault", "BlastberryPlantfoodDefault"],
    referencedClipsAndEvents: [
      "BlastberryMainProjectileProps",
      BLASTBERRY_APEX_PAM,
    ],
  });

  constructor(...args) {
    super(...args);
    this.f32_98 = this.f32_98 ?? 0;
    this.i32_180 = this.i32_180 ?? 4;
    this.hasDetonatedAtApex = false;
  }

  // sub_ac46dc @ 0xac46dc
  _attachBlastberryExplosionToBoard(board, effectHandle, worldPos, renderRow) {
    if (effectHandle && typeof effectHandle === "object") {
      effectHandle.x = worldPos.x;
      effectHandle.y = worldPos.y;
      effectHandle.row = renderRow;
    }
    if (board && typeof board.registerPopAnimEffect === "function") {
      board.registerPopAnimEffect(effectHandle, worldPos, renderRow);
    }
    return effectHandle;
  }

  // vfunc_22 @ 0x10221b4
  getCollisionFlags() {
    return 0;
  }

  // vfunc_29 @ 0xf8f1fc
  updateEntity(dt = 1 / 60) {
    super.updateEntity(dt);
    if (this.hasDetonatedAtApex) {
      return;
    }
    const velZ = Number(this.vz ?? this.f32_98 ?? 0);
    if (velZ >= 0) {
      return;
    }

    this.hasDetonatedAtApex = true;
    const props = this.getProjectileProps() || this.props || {};
    const propsType = props.rtClass || "BlastberryMainProjectileProps";
    const board = this.getActiveBoard();
    const worldPos = this.resolveEffectWorldPosition(this.x ?? 0, (this.y ?? 0) - (this.z ?? 0));
    const bombletCount = Math.max(1, Number(props.BombletCount ?? this.i32_180 ?? 4));
    const bombletType = String(props.BombletProjectileType ?? "");

    if (bombletType && board && typeof board.spawnProjectile === "function") {
      for (let i = 0; i < bombletCount; i += 1) {
        const spreadOffset = (i - (bombletCount - 1) * 0.5) * 22;
        board.spawnProjectile(bombletType, worldPos.x + spreadOffset, worldPos.y, this.row ?? 0, {
          instigator: this.instigator ?? null,
        });
      }
    }

    if (propsType) {
      const fxHandle = this.spawnEffectPopAnim(BLASTBERRY_APEX_PAM, worldPos.x, worldPos.y);
      this.bindEffectPopAnimDefinition(fxHandle, BLASTBERRY_APEX_PAM);
      this.configureEffectPopAnimLayer(fxHandle, this.row ?? 0);
      this.centerEffectPopAnimOrigin(fxHandle);
      this._attachBlastberryExplosionToBoard(board, fxHandle, worldPos, this.row ?? 0);
      this.playEffectPopAnimClip(fxHandle, "animation");
      this.releaseEffectHandle(fxHandle);
    }
    this.dead = true;
  }
}

RtClassRegistry.registerOopClass(
  "BlastberryMainProjectile",
  BlastberryMainProjectile,
  "Projectile",
  BlastberryMainProjectile.binaryMetadata
);
export default BlastberryMainProjectile;
