/**
 * CollectableSeasonCrownType extends CollectableType
 * Hierarchy: CollectableSeasonCrownType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableSeasonCrownType extends CollectableType {
    constructor() {
        super();
        this.SeasonCrownValue = 0;
    }

    getRtClass() {
        if (!CollectableSeasonCrownType._cachedRtClass) {
            CollectableSeasonCrownType._cachedRtClass = RtClass.create("CollectableSeasonCrownType", CollectableType.getStaticClass());
            CollectableSeasonCrownType.registerReflection();
        }
        return CollectableSeasonCrownType._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectableSeasonCrownType", 352);
        }
    }

}
