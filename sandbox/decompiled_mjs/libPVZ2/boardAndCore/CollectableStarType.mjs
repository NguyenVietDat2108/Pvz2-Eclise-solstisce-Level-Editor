/**
 * CollectableStarType extends CollectableType
 * Hierarchy: CollectableStarType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableStarType extends CollectableType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableStarType._cachedRtClass) {
            CollectableStarType._cachedRtClass = RtClass.create("CollectableStarType", CollectableType.getStaticClass());
            CollectableStarType.registerReflection();
        }
        return CollectableStarType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectableStarType", 352);
        }
    }

}
