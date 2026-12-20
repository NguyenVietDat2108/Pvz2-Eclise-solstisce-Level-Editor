/**
 * CollectableGemType extends CollectableType
 * Hierarchy: CollectableGemType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableGemType extends CollectableType {
    constructor() {
        super();
        this.GemValue = 0;
    }

    getRtClass() {
        if (!CollectableGemType._cachedRtClass) {
            CollectableGemType._cachedRtClass = RtClass.create("CollectableGemType", CollectableType.getStaticClass());
            CollectableGemType.registerReflection();
        }
        return CollectableGemType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectableGemType", 352);
        }
    }

}
