/**
 * CollectableUpgrade extends Collectable
 * Hierarchy: CollectableUpgrade -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableUpgrade extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableUpgrade._cachedRtClass) {
            CollectableUpgrade._cachedRtClass = RtClass.create("CollectableUpgrade", Collectable.getStaticClass());
            CollectableUpgrade.registerReflection();
        }
        return CollectableUpgrade._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
