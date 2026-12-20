/**
 * BlockoliProps extends PlantPropertySheet
 * Hierarchy: BlockoliProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BlockoliProps extends PlantPropertySheet {
    constructor() {
        super();
        this.ShieldSmashStunDuration = 3.0;
        this.ShieldSmashCooldown = 5.0;
    }

    getRtClass() {
        if (!BlockoliProps._cachedRtClass) {
            BlockoliProps._cachedRtClass = RtClass.create("BlockoliProps", PlantPropertySheet.getStaticClass());
            BlockoliProps.registerReflection();
        }
        return BlockoliProps._cachedRtClass;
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
            ReflectionRegistry.registerClass("BlockoliProps", 464);
        }
    }

}
