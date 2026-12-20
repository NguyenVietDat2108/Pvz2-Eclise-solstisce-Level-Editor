/**
 * ZombieAnimRig_Sarcophagus extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Sarcophagus -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Sarcophagus extends ZombieAnimRig {
    constructor() {
        super();
        this.hasShield = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!ZombieAnimRig_Sarcophagus._cachedRtClass) {
            ZombieAnimRig_Sarcophagus._cachedRtClass = RtClass.create("ZombieAnimRig_Sarcophagus", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Sarcophagus.registerReflection();
        }
        return ZombieAnimRig_Sarcophagus._cachedRtClass;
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
        this.hasShield = 1;
        this.stateCounter = 0;
        return queryResult;
    }

    getHeadDropHideLayers() {
        return ["zombie_egypt_skull", "zombie_egypt_jaw", "zombie_egypt_sarc_power"];
    }

    getArmDropHideLayers() {
        return ["zombie_egypt_hand_outer_01", "zombie_egypt_hand_outer_02", "zombie_egypt_hand_outer_03", "zombie_egypt_arm_outer_lower"];
    }

    getArmDropShowLayers() {
        return ["zombie_egypt_arm_outer_upper", "zombie_egypt_arm_outer_upper_bone"];
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShield == 0) ? 9 : 4) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShield == 0) ? "idle_norm" : "idle"), ((this.hasShield == 0) ? 9 : 4));
        Memory.writeUint8((outResult + 1) + ((this.hasShield == 0) ? 9 : 4), 0);
        return queryResult;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShield == 0) ? 9 : 4) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShield == 0) ? "walk_norm" : "walk"), ((this.hasShield == 0) ? 9 : 4));
        Memory.writeUint8((outResult + 1) + ((this.hasShield == 0) ? 9 : 4), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShield == 0) ? 8 : 3) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShield == 0) ? "eat_norm" : "eat"), ((this.hasShield == 0) ? 8 : 3));
        Memory.writeUint8((outResult + 1) + ((this.hasShield == 0) ? 8 : 3), 0);
        return queryResult;
    }

    updateCustomVisualStage() {
        let result = 0, workItem = 0;
        let localData = 0;
        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, "idle_norm", 0, localData);
        workItem = queryResult;
        if ((workItem) != -1) {
            this.hasShield = 0;
            this.state = 7;
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Sarcophagus", 672);
        }
    }

}
