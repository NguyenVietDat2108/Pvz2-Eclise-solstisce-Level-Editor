/**
 * ZombieAnimRig_TutorialSpring extends ZombieAnimRig_Tutorial
 * Hierarchy: ZombieAnimRig_TutorialSpring -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_TutorialSpring extends ZombieAnimRig_Tutorial {
    constructor() {
        super();
        this.everHadHelm = false;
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

    playHeadDropVisuals(target) {
        let workItem = 0;
        let queryResult = ZombieAnimRig.prototype.playHeadDropVisuals.call();
        workItem = queryResult;
        if (((Memory.readInt64(target, 544) - Memory.readInt64(target, 536)) >> 3) >= 1) {
            ZombieAnimRig_TutorialSpring.processTutorialSpringStep(workItem, "bunny_ears", 0);
        }
        return workItem;
    }

    getHeadDropHideLayers() {
        return ["zombie_skull", "zombie_jaw", "bunny_ears"];
    }

    updateCustomVisualStage(target) {
        let result = 0;
        result = this;
        if (target != 0) {
            Memory.writeUint8(result, 680, 1);
        }
        return ZombieAnimRig_Basic.prototype.updateCustomVisualStage.call();
    }

    handleVirtualBasicStepSeventh(target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = super.handleVirtualBasicStepSeventh();
        result = queryResult;
        workItem = target;
        if (workItem != 0) {
            queryResultNext = this.handleVirtualBasicStepEighth(workItem);
            result = queryResultNext;
            if ((result & 1) != 0) {
                queryResultAlt = PopAnimRig.setLayerVisible(this, "bunny_ears", 0);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processTutorialSpringStep(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 128), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = context;
        workItemNext = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemNext = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PopAnimRig.setLayerVisible(workItemNext, target, ((workItem) & 1));
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PopAnimRig.setLayerVisible(workItemNext, target, ((workItem) & 1));
        result = queryResultExtra;
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Tutorial", 680);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_TutorialSpring.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_TutorialSpring.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_TutorialSpring.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 768, rtClassNext);
                rtClassAlt = ZombieAnimRig_Basic.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Tutorial", rtClassAlt, ZombieAnimRig_Tutorial.createInstance);
                ZombieAnimRig_TutorialSpring.registerReflection();
                workItem = Memory.readInt64(workItemAux, 768);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_TutorialSpring", workItem, ZombieAnimRig_TutorialSpring.createInstance);
            ZombieAnimRig_TutorialSpring.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_TutorialSpring.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_TutorialSpring", 688);
        }
    }

}
