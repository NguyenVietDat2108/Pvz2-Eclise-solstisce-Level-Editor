/**
 * PlantThymeWarp.mjs
 * Pure ES6 implementation of libPVZ2.so PlantThymeWarp.
 * RTTI Inheritance: PlantThymeWarp -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244f098 (121 virtual slots)
 * Bound Solstice Entities: thymewarp
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantThymeWarp extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f098",
    virtualSlotCount: 121,
    rttiChain: ["PlantThymeWarp", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["thymewarp"],
    referencedClipsAndEvents: ["attack"],
  });

  constructor(plant) {
    super(plant);
    this.m_warpingZombies = []; // +0x10..0x20: std::vector<RtWeakPtr<Zombie>>
    this.m_timeToStartWarpOut = 0.0; // +0x28 (f32_28)
    this.m_timeToStartDisapearing = 0.0; // +0x2c (f32_2c)
    this.m_timeToStartWarpIn = 0.0; // +0x30 (f32_30)
  }

  // sub_e36674 @ 0xe36674: resolve ThymeWarpProps property sheet (+0x1c4..+0x1d8)
  resolveResolveThymeWarpPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return (
      tierProps ||
      (p && p.props) || {
        TimeBeforeWarpStart: 0.75,
        TimeOfWarpOut: 1.0,
        TimeZombieIsGone: 0.5,
        TimeOfWarpIn: 1.0,
        ConditionsRemovedByWarping: [],
      }
    );
  }

  // sub_127323c @ 0x127323c: check whether Plant is placed on board (+0xc0)
  isOwningPlantOnBoard(plant = this.m_plant) {
    return Boolean(plant && !plant.isPreview);
  }

  // sub_e3697c @ 0xe3697c: enter pre-warp attack state 2 (+0x9c = 2) and start "attack" animation with onAnimStoppedCallback
  resolveEnterPreWarp(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    p.m_thymeWarpState = 2;
    p._activeAnimClip = "attack";
    return 1;
  }

  // sub_e36b6c @ 0xe36b6c: transition to warp-out state 10 (+0x9c = 10), gather eligible board zombies, and apply warp-out condition 41
  resolveTransitionWarpOut(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    p.m_thymeWarpState = 10;
    const props = this.resolveResolveThymeWarpPropsProperty(b);
    this.m_warpingZombies = [];
    if (b && Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isZomboss) continue;
        this.m_warpingZombies.push(z);
        z._thymeWarpingOut = true;
        z._thymeWarpOutTimer = Number(props.TimeOfWarpOut ?? 1.0);
        if (Array.isArray(props.ConditionsRemovedByWarping) && z.conditions) {
          for (const cond of props.ConditionsRemovedByWarping) {
            delete z.conditions[cond];
          }
        }
      }
    }
    return this.m_warpingZombies.length;
  }

  // sub_e36ce0 @ 0xe36ce0: transition to vanished state 11 (+0x9c = 11) and hide warping zombies while gone
  resolveTransitionVanishedState() {
    const p = this.m_plant;
    if (p) p.m_thymeWarpState = 11;
    let count = 0;
    for (let i = 0; i < this.m_warpingZombies.length; i++) {
      const z = this.m_warpingZombies[i];
      if (!z || z.hp <= 0) continue;
      z._thymeWarpHidden = true;
      count++;
    }
    return count;
  }

  // sub_e36e48 @ 0xe36e48: transition to warp-in state 12 (+0x9c = 12), restore zombies to right edge of lane, and heal them
  resolveTransitionWarpState(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p) p.m_thymeWarpState = 12;
    const { LAWN_X, COLS, CELL_W } = getApkShared();
    const spawnRightX = LAWN_X + (COLS - 0.25) * CELL_W;
    const props = this.resolveResolveThymeWarpPropsProperty(b);
    let count = 0;
    for (let i = 0; i < this.m_warpingZombies.length; i++) {
      const z = this.m_warpingZombies[i];
      if (!z || z.hp <= 0) continue;
      z._thymeWarpingOut = false;
      z._thymeWarpHidden = false;
      z._thymeWarpInTimer = Number(props.TimeOfWarpIn ?? 1.0);
      z.x = Math.max(Number(z.x || 0), spawnRightX);
      if (typeof z.maxHp === "number" && z.maxHp > 0) {
        z.hp = z.maxHp;
      }
      count++;
    }
    return count;
  }

  // sub_1273244 @ 0x1273244: mark Plant dead / despawn after single-use "attack" clip completes
  destroyOwningPlant(plant = this.m_plant, board = null) {
    if (!plant) return 0;
    plant._deadFromThymeWarp = true;
    const b = board || plant.m_board;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // vfunc_7 @ 0xe365e8
  // Computes warp phase timestamps (m_timeToStartWarpOut, m_timeToStartDisapearing, m_timeToStartWarpIn) from ThymeWarpProps (sub_e36674).
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveThymeWarpPropsProperty(b);
    const curTime = Number((b && b.simTime) || 0.0);
    const tBefore = Number(props.TimeBeforeWarpStart ?? 0.0);
    const tWarpOut = Number(props.TimeOfWarpOut ?? 0.0);
    const tGone = Number(props.TimeZombieIsGone ?? 0.0);
    this.m_timeToStartWarpOut = curTime + tBefore;
    this.m_timeToStartDisapearing = this.m_timeToStartWarpOut + tWarpOut;
    this.m_timeToStartWarpIn = this.m_timeToStartDisapearing + tGone;
    if (p) p.m_thymeWarpState = 4;
    return this.m_timeToStartWarpIn;
  }

  // vfunc_36 @ 0xe367d0
  // Steps Thyme Warp state machine (4 -> 2 via sub_e3697c; >= f32_28 & 2 -> 10 via sub_e36b6c; >= f32_2c & 10 -> 11 via sub_e36ce0;
  // >= f32_30 & 11 -> 12 via sub_e36e48). Returns false for live 60FPS BoardUpdate compatibility.
  updatePlantAbility(board, dt = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const curTime = Number((b && b.simTime) ?? ((this._simClock = (this._simClock || 0) + Number(dt || 0))));
    if (this.isOwningPlantOnBoard(p) && p.m_thymeWarpState === 4) {
      this.resolveEnterPreWarp(b);
    }
    if (curTime >= this.m_timeToStartWarpOut && p.m_thymeWarpState === 2) {
      this.resolveTransitionWarpOut(b);
    }
    if (curTime >= this.m_timeToStartDisapearing && p.m_thymeWarpState === 10) {
      this.resolveTransitionVanishedState();
    }
    if (curTime >= this.m_timeToStartWarpIn && p.m_thymeWarpState === 11) {
      this.resolveTransitionWarpState(b);
    }
    return false;
  }

  // vfunc_60 @ 0x1014764
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101476c
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_76 @ 0x1014774
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_81 @ 0x101477c
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x1014780
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xe38e34
  // When the "attack" animation finishes, destroys/removes the single-use Thyme Warp via sub_1273244.
  syncPlantAnimRigClips(clipName = "", board = null) {
    if (String(clipName || "") === "attack") {
      return this.destroyOwningPlant(this.m_plant, board);
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("PlantThymeWarp", PlantThymeWarp, "PlantFramework", PlantThymeWarp.binaryMetadata);
export default PlantThymeWarp;
