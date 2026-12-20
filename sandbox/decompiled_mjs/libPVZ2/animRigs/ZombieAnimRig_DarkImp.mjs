/**
 * ZombieAnimRig_DarkImp extends ZombieAnimRig_Imp
 * Hierarchy: ZombieAnimRig_DarkImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_DarkImp extends ZombieAnimRig_Imp {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_DarkImp._cachedRtClass) {
            ZombieAnimRig_DarkImp._cachedRtClass = RtClass.create("ZombieAnimRig_DarkImp", ZombieAnimRig_Imp.getStaticClass());
            ZombieAnimRig_DarkImp.registerReflection();
        }
        return ZombieAnimRig_DarkImp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualBasicStep() {
        return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
    }

    handleVirtualBasicStepSecondary() {
        return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
    }

    handleVirtualBasicStepTertiary() {
        return ["zombie_armor_crown_norm", "zombie_armor_crown_damage_01", "zombie_armor_crown_damage_02"];
    }

    static getStaticClass() {
        if (!ZombieAnimRig_Imp._cachedRtClass) {
            ZombieAnimRig_Imp._cachedRtClass = RtClass.create("ZombieAnimRig_Imp", ZombieAnimRig_Imp.getStaticClass());
            ZombieAnimRig_Imp.registerReflection();
        }
        return ZombieAnimRig_Imp._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Imp", 680);
        }
    }

}
