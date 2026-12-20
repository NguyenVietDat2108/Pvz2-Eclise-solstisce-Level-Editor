/**
 * CollectablePinata extends Collectable
 * Hierarchy: CollectablePinata -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectablePinata extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectablePinata._cachedRtClass) {
            CollectablePinata._cachedRtClass = RtClass.create("CollectablePinata", Collectable.getStaticClass());
            CollectablePinata.registerReflection();
        }
        return CollectablePinata._cachedRtClass;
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
            ReflectionRegistry.registerClass("CollectablePinata", 456);
        }
    }

}
