/**
 * CollectableSunType extends CollectableType
 * Hierarchy: CollectableSunType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableSunType extends CollectableType {
    constructor() {
        super();
        this.SunValue = 25;
    }

    getRtClass() {
        if (!CollectableSunType._cachedRtClass) {
            CollectableSunType._cachedRtClass = RtClass.create("CollectableSunType", CollectableType.getStaticClass());
            CollectableSunType.registerReflection();
        }
        return CollectableSunType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectableSunType", 352);
        }
    }

}
