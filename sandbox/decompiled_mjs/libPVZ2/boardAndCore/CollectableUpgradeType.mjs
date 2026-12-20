/**
 * CollectableUpgradeType extends CollectableType
 * Hierarchy: CollectableUpgradeType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableUpgradeType extends CollectableType {
    constructor() {
        super();
        this.Upgrade = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CollectableUpgradeType._cachedRtClass) {
            CollectableUpgradeType._cachedRtClass = RtClass.create("CollectableUpgradeType", CollectableType.getStaticClass());
            CollectableUpgradeType.registerReflection();
        }
        return CollectableUpgradeType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CollectableUpgradeType.ClassDescriptor;
        if ((this.Upgrade & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CollectableUpgradeType.ClassDescriptor;
        if ((this.Upgrade & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableUpgradeType", 376);
        }
    }

}
