/**
 * CollectableMintType extends CollectableType
 * Hierarchy: CollectableMintType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableMintType extends CollectableType {
    constructor() {
        super();
        this.MintValue = 0;
    }

    getRtClass() {
        if (!CollectableMintType._cachedRtClass) {
            CollectableMintType._cachedRtClass = RtClass.create("CollectableMintType", CollectableType.getStaticClass());
            CollectableMintType.registerReflection();
        }
        return CollectableMintType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableMintType", 352);
        }
    }

}
