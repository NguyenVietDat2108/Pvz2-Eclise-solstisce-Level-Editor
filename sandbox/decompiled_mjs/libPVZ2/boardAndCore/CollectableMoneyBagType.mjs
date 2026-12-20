/**
 * CollectableMoneyBagType extends CollectableType
 * Hierarchy: CollectableMoneyBagType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableMoneyBagType extends CollectableType {
    constructor() {
        super();
        this.ContentsType = "";
        this.ContentsCount = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CollectableMoneyBagType._cachedRtClass) {
            CollectableMoneyBagType._cachedRtClass = RtClass.create("CollectableMoneyBagType", CollectableType.getStaticClass());
            CollectableMoneyBagType.registerReflection();
        }
        return CollectableMoneyBagType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CollectableMoneyBagType.ClassDescriptor;
        if ((this.ContentsType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CollectableMoneyBagType.ClassDescriptor;
        if ((this.ContentsType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableMoneyBagType", 0);
        }
    }

}
