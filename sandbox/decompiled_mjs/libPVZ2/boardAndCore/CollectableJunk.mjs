/**
 * CollectableJunk extends Collectable
 * Hierarchy: CollectableJunk -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableJunk extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableJunk._cachedRtClass) {
            CollectableJunk._cachedRtClass = RtClass.create("CollectableJunk", Collectable.getStaticClass());
            CollectableJunk.registerReflection();
        }
        return CollectableJunk._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
