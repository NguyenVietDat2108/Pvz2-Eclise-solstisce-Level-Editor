/**
 * CollectableKeyType extends CollectableType
 * Hierarchy: CollectableKeyType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableKeyType extends CollectableType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableKeyType._cachedRtClass) {
            CollectableKeyType._cachedRtClass = RtClass.create("CollectableKeyType", CollectableType.getStaticClass());
            CollectableKeyType.registerReflection();
        }
        return CollectableKeyType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectableKeyType", 352);
        }
    }

}
