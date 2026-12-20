/**
 * CollectableWorldKey extends Collectable
 * Hierarchy: CollectableWorldKey -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableWorldKey extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableWorldKey._cachedRtClass) {
            CollectableWorldKey._cachedRtClass = RtClass.create("CollectableWorldKey", Collectable.getStaticClass());
            CollectableWorldKey.registerReflection();
        }
        return CollectableWorldKey._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualCollectableStepFourth() {
        return;
    }

}
