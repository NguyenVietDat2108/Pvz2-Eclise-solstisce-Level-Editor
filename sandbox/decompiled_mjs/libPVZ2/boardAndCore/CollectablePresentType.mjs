/**
 * CollectablePresentType extends CollectableType
 * Hierarchy: CollectablePresentType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectablePresentType extends CollectableType {
    constructor() {
        super();
        this.IsShiny = false;
    }

    getRtClass() {
        if (!CollectablePresentType._cachedRtClass) {
            CollectablePresentType._cachedRtClass = RtClass.create("CollectablePresentType", CollectableType.getStaticClass());
            CollectablePresentType.registerReflection();
        }
        return CollectablePresentType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectablePresentType", 352);
        }
    }

}
