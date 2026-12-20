/**
 * CollectableCoinType extends CollectableType
 * Hierarchy: CollectableCoinType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableCoinType extends CollectableType {
    constructor() {
        super();
        this.CoinValue = 0;
    }

    getRtClass() {
        if (!CollectableCoinType._cachedRtClass) {
            CollectableCoinType._cachedRtClass = RtClass.create("CollectableCoinType", CollectableType.getStaticClass());
            CollectableCoinType.registerReflection();
        }
        return CollectableCoinType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectableCoinType", 352);
        }
    }

}
