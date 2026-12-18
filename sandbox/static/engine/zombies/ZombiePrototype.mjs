/**
 * ZombiePrototype.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePrototype.
 * RTTI Inheritance: ZombiePrototype -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f8e08 (204 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePrototypeProps {
  constructor(init = null) {
    this.StaticArtImageAsset = "";
    this.ArtCenter = { x: 0.0, y: 0.0 };
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class ZombiePrototype extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8e08",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePrototype", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this._staticArtImageAsset = "";
    this._prototypeArtOffset = { x: 0.0, y: 0.0 };
  }

  // sub_b657e0 @ 0xb657e0: resolve ZombiePrototypeProps (+0x238 StaticArtImageAsset) from m_propertySheet
  resolveResolveZombiePrototypePropsStaticArtImageAsset(zProps = null) {
    return zProps || this.props || new ZombiePrototypeProps();
  }

  // sub_11d9c5c @ 0x11d9c5c: assign resolved ResourceInfoTypes::ImageRes onto ZombieAnimRig_Prototype (+0x298)
  invokeImageRes(animRig, imageAsset) {
    if (animRig && typeof animRig === "object") {
      animRig.staticArtImageAsset = imageAsset;
    }
    this._staticArtImageAsset = imageAsset;
    return imageAsset;
  }

  // sub_11d9c64 @ 0x11d9c64: store static art image origin (x, y) onto ZombieAnimRig_Prototype (+0x2a0, +0x2a4)
  resolveStoreStaticArt(animRig, originX, originY) {
    const ox = Number(originX || 0);
    const oy = Number(originY || 0);
    if (animRig && typeof animRig === "object") {
      animRig.staticArtOffsetX = ox;
      animRig.staticArtOffsetY = oy;
    }
    this._prototypeArtOffset = { x: ox, y: oy };
  }

  // sub_1640d3c @ 0x1640d3c: Sexy::ResourceInfoClass RTTI singleton accessor for ImageRes
  invokeResourceInfoClass(assetId = "") {
    if (!assetId) return null;
    if (typeof RtClassRegistry !== "undefined" && RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("ResourceInfoTypes::ImageRes") || { className: "ResourceInfoTypes::ImageRes", assetId };
    }
    return { className: "ResourceInfoTypes::ImageRes", assetId };
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr resolve / validity check via RtObjectIdMgr
  resolveWeakPtr(handle) {
    if (!handle) return false;
    if (typeof handle === "string") return handle.length > 0;
    return Boolean(handle.assetId || handle.id || handle.className);
  }

  // vfunc_169 @ 0xb65688
  // Resolves ZombiePrototypeProps (sub_b657e0), queries ResourceInfoTypes::ImageRes (0x1640d3c) for StaticArtImageAsset,
  // assigns valid handle (0x5d8abc) onto rig via sub_11d9c5c, and configures rig art center via sub_11d9c64.
  setupFromProps(zProps = null) {
    const props = this.resolveResolveZombiePrototypePropsStaticArtImageAsset(zProps);
    const animRig = this.m_animRig || this;
    const assetId = String(props.StaticArtImageAsset || "");
    const resHandle = this.invokeResourceInfoClass(assetId);
    if (this.resolveWeakPtr(resHandle)) {
      this.invokeImageRes(animRig, assetId);
    }
    const artOrigin = Number((props.ArtCenter && props.ArtCenter.x) ?? props.ArtScale ?? 0.0);
    this.resolveStoreStaticArt(animRig, artOrigin, artOrigin);
    return assetId;
  }
}

RtClassRegistry.registerOopClass("ZombiePrototype", ZombiePrototype, "Zombie", ZombiePrototype.binaryMetadata);
export default ZombiePrototype;
