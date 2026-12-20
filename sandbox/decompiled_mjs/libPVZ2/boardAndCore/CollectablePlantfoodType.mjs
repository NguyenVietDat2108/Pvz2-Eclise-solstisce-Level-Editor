/**
 * CollectablePlantfoodType extends CollectableType
 * Hierarchy: CollectablePlantfoodType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectablePlantfoodType extends CollectableType {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectablePlantfoodType._cachedRtClass) {
            CollectablePlantfoodType._cachedRtClass = RtClass.create("CollectablePlantfoodType", CollectableType.getStaticClass());
            CollectablePlantfoodType.registerReflection();
        }
        return CollectablePlantfoodType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectablePlantfoodType", 352);
        }
    }

}
