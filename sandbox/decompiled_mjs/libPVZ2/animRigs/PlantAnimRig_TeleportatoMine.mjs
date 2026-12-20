/**
 * PlantAnimRig_TeleportatoMine extends PlantAnimRig
 * Hierarchy: PlantAnimRig_TeleportatoMine -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_TeleportatoMine extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_TeleportatoMine._cachedRtClass) {
            PlantAnimRig_TeleportatoMine._cachedRtClass = RtClass.create("PlantAnimRig_TeleportatoMine", PlantAnimRig.getStaticClass());
            PlantAnimRig_TeleportatoMine.registerReflection();
        }
        return PlantAnimRig_TeleportatoMine._cachedRtClass;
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
            ReflectionRegistry.registerClass("PlantAnimRig_TeleportatoMine", 1064);
        }
    }

}
