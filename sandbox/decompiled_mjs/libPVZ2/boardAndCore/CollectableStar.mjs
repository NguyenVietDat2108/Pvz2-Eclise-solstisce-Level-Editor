/**
 * CollectableStar extends Collectable
 * Hierarchy: CollectableStar -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableStar extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableStar._cachedRtClass) {
            CollectableStar._cachedRtClass = RtClass.create("CollectableStar", Collectable.getStaticClass());
            CollectableStar.registerReflection();
        }
        return CollectableStar._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
