/**
 * ZombieAnimRig_ZCorpHelpdesk extends ZombieAnimRig_LostCityLostPilot
 * Hierarchy: ZombieAnimRig_ZCorpHelpdesk -> ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZCorpHelpdesk extends ZombieAnimRig_LostCityLostPilot {
    constructor() {
        super();
        this.hasLaptop = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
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
        this.hasLaptop = 1;
        return super.setupVisualLayers();
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasLaptop == 0) ? 4 : 11) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasLaptop == 0) ? "idle" : "laptop_idle"), ((this.hasLaptop == 0) ? 4 : 11));
        Memory.writeUint8((outResult + 1) + ((this.hasLaptop == 0) ? 4 : 11), 0);
        return queryResult;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasLaptop == 0) ? 4 : 11) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasLaptop == 0) ? "walk" : "laptop_walk"), ((this.hasLaptop == 0) ? 4 : 11));
        Memory.writeUint8((outResult + 1) + ((this.hasLaptop == 0) ? 4 : 11), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.hasLaptop == 0) ? 3 : 10) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.hasLaptop == 0) ? "eat" : "laptop_eat"), ((this.hasLaptop == 0) ? 3 : 10));
        Memory.writeUint8((outResult + 1) + ((this.hasLaptop == 0) ? 3 : 10), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_LostCityLostPilot", 672);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_ZCorpHelpdesk.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_ZCorpHelpdesk.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_ZCorpHelpdesk.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 2744, rtClassNext);
                rtClassAlt = ZombieAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_LostCityLostPilot", rtClassAlt, ZombieAnimRig_LostCityLostPilot.createInstance);
                ZombieAnimRig_ZCorpHelpdesk.registerReflection();
                workItem = Memory.readInt64(workItemAux, 2744);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_ZCorpHelpdesk", workItem, ZombieAnimRig_ZCorpHelpdesk.createInstance);
            ZombieAnimRig_ZCorpHelpdesk.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_ZCorpHelpdesk.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZCorpHelpdesk", 672);
        }
    }

}
