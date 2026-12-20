/**
 * CollectableSunBombType extends CollectableSunType
 * Hierarchy: CollectableSunBombType -> CollectableSunType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableSunBombType extends CollectableSunType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableSunBombType._cachedRtClass) {
            CollectableSunBombType._cachedRtClass = RtClass.create("CollectableSunBombType", CollectableSunType.getStaticClass());
            CollectableSunBombType.registerReflection();
        }
        return CollectableSunBombType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        if (!CollectableSunType._cachedRtClass) {
            CollectableSunType._cachedRtClass = RtClass.create("CollectableSunType", CollectableSunType.getStaticClass());
            CollectableSunType.registerReflection();
        }
        return CollectableSunType._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSunType", 352);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSunBombType", 352);
        }
    }

}
