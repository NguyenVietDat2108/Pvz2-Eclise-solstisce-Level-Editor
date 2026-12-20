/**
 * ZombieAnimRig_LostCityExcavator extends ZombieAnimRig_Basic
 * Hierarchy: ZombieAnimRig_LostCityExcavator -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_LostCityExcavator extends ZombieAnimRig_Basic {
    constructor() {
        super();
        this.hasShovel = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_LostCityExcavator._cachedRtClass) {
            ZombieAnimRig_LostCityExcavator._cachedRtClass = RtClass.create("ZombieAnimRig_LostCityExcavator", ZombieAnimRig_Basic.getStaticClass());
            ZombieAnimRig_LostCityExcavator.registerReflection();
        }
        return ZombieAnimRig_LostCityExcavator._cachedRtClass;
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

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.hasShovel = 1;
        return queryResult;
    }

    getHeadDropHideLayers() {
        return ["zombie_skull", "zombie_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_arm_outer_lower", "zombie_hand_outer_02", "zombie_hand_outer_03", "zombie_hand_outer_no_shovel", "zombie_arm_outer_upper", "zombie_arm_outer_upper_bone", "zombie_hand_grip"];
    }

    getArmDropShowLayers() {
        return Engine.executeHelperVariant219();
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShovel == 0) ? 14 : 4) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShovel == 0) ? "idle_no_shovel" : "idle"), ((this.hasShovel == 0) ? 14 : 4));
        Memory.writeUint8((outResult + 1) + ((this.hasShovel == 0) ? 14 : 4), 0);
        return queryResult;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShovel == 0) ? 14 : 4) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShovel == 0) ? "walk_no_shovel" : "walk"), ((this.hasShovel == 0) ? 14 : 4));
        Memory.writeUint8((outResult + 1) + ((this.hasShovel == 0) ? 14 : 4), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShovel == 0) ? 3 : 10) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShovel == 0) ? "eat" : "eat_shovel"), ((this.hasShovel == 0) ? 3 : 10));
        Memory.writeUint8((outResult + 1) + ((this.hasShovel == 0) ? 3 : 10), 0);
        return queryResult;
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShovel == 0) ? 3 : 10) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShovel == 0) ? "die" : "die_shovel"), ((this.hasShovel == 0) ? 3 : 10));
        Memory.writeUint8((outResult + 1) + ((this.hasShovel == 0) ? 3 : 10), 0);
        return queryResult;
    }

    updateCustomPropVisibility() {
        this.hasShovel = 0;
        return super.updateCustomPropVisibility();
    }

    onSpecialAnimFinished() {
        return Engine.executeHelperVariant219();
    }

    syncRiderVisualState() {
        return Engine.executeHelperVariant219();
    }

    handleVirtualBasicStepFifth() {
        return ["particle_shovel"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_LostCityExcavator", 688);
        }
    }

}
