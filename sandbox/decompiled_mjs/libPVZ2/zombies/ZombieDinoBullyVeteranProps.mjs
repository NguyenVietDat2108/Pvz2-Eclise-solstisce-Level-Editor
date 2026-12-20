/**
 * ZombieDinoBullyVeteranProps extends ZombiePropertySheet
 * Hierarchy: ZombieDinoBullyVeteranProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieDinoBullyVeteranProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.SmashDuration = null;
        this.SmashDamage = null;
        this.SoundOnSmash = "";
        this.CraterLifetime = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieDinoBullyVeteranProps._cachedRtClass) {
            ZombieDinoBullyVeteranProps._cachedRtClass = RtClass.create("ZombieDinoBullyVeteranProps", ZombiePropertySheet.getStaticClass());
            ZombieDinoBullyVeteranProps.registerReflection();
        }
        return ZombieDinoBullyVeteranProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieDinoBullyVeteranProps.ClassDescriptor;
        if ((this.SoundOnSmash & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieDinoBullyVeteranProps.ClassDescriptor;
        if ((this.SoundOnSmash & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBullyVeteranProps", 608);
        }
    }

}
