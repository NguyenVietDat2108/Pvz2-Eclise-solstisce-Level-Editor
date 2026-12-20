/**
 * CollectableSeedPacketType extends CollectableType
 * Hierarchy: CollectableSeedPacketType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableSeedPacketType extends CollectableType {
    constructor() {
        super();
        this.PlantTypes = [];
    }

    getRtClass() {
        if (!CollectableSeedPacketType._cachedRtClass) {
            CollectableSeedPacketType._cachedRtClass = RtClass.create("CollectableSeedPacketType", CollectableType.getStaticClass());
            CollectableSeedPacketType.registerReflection();
        }
        return CollectableSeedPacketType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSeedPacketType", 352);
        }
    }

}
