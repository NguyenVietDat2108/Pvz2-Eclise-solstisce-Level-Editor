/**
 * ZombieAnimRig_PirateBarrelPusher extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_PirateBarrelPusher -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_PirateBarrelPusher extends ZombieAnimRig {
    constructor() {
        super();
        this.hasShield = true;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_PirateBarrelPusher._cachedRtClass) {
            ZombieAnimRig_PirateBarrelPusher._cachedRtClass = RtClass.create("ZombieAnimRig_PirateBarrelPusher", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_PirateBarrelPusher.registerReflection();
        }
        return ZombieAnimRig_PirateBarrelPusher._cachedRtClass;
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

    playIdleAnim() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        if (this.hasShield != 0) {
            localData = 0;
            localDataSixth = 0;
            localData = 8;
            localDataAlt = 0;
            localDataNext = StringUtils.packAscii("idle");
            localDataFifth = 0;
            localDataExtra = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataExtra);
            workItem = queryResult;
        } else {
            localData = 0;
            localDataSixth = 0;
            localData = 10;
            localDataNext = StringUtils.packAscii("idle");
            localDataFifth = 50;
            localDataAlt = 0;
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAux);
            workItem = queryResultNext;
        }
        if ((workItem) != -1) {
            this.state = 1;
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    getArmParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64(((this.hasShield == 0) ? "particle_arm_02" : "particle_arm_01") + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64((this.hasShield == 0) ? "particle_arm_02" : "particle_arm_01"));
        Memory.writeUint8(outResult, 16, 0);
        return;
    }

    getHeadDropHideLayers() {
        return ["zombie_barrel_skull", "zombie_barrel_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_barrel_arm_outer_lower", "zombie_barrel_hand_outer_01", "zombie_barrel_hand_outer_02", "zombie_barrel_hand_outer_03", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_barrel_arm_outer_upper_01", "zombie_barrel_arm_outer_upper_02"];
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShield != 0) ? 4 : (4 + 1)) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShield == 0) ? "walk2" : "walk"), ((this.hasShield != 0) ? 4 : (4 + 1)));
        Memory.writeUint8((outResult + 1) + ((this.hasShield != 0) ? 4 : (4 + 1)), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasShield != 0) ? 3 : (3 + 1)) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasShield == 0) ? "eat2" : "eat"), ((this.hasShield != 0) ? 3 : (3 + 1)));
        Memory.writeUint8((outResult + 1) + ((this.hasShield != 0) ? 3 : (3 + 1)), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 672);
        }
    }

}
