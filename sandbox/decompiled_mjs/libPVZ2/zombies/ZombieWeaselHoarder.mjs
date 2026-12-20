/**
 * ZombieWeaselHoarder extends ZombieChickenFarmer
 * Hierarchy: ZombieWeaselHoarder -> ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieWeaselHoarder extends ZombieChickenFarmer {
    constructor() {
        super();
        this.hasStartedChickening = false;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0;
        let workItem = 0;
        let workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        if (workItemNext == 10) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "use_action", 10);
            if (queryResult == 0) {
                super.handleVirtualGridItemSpawn();
            }
        }
        return super.onPopAnimEvent(eventName, context, options, eventNameNext);
    }

    onDeathCleanup() {
        let result = 0;
        result = this;
        if (result.hasStartedChickening != 0) {
            if ((Memory.readUint8(result, 1096)) == 0) return ZombieChickenFarmer.prototype.handleVirtualGridItemSpawn.call();
        }
        return result;
    }

    handleVirtualGridItemSpawn() {
        let isMatch = 0, queryResult = 0, animRig = 0, animRigNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.hasStartedChickening == 0) {
            if (this.hasChickened == 0) {
                isMatch = this.hasCondition("hypnotized");
                if ((isMatch & 1) != 0) {
                    queryResult = super.handleVirtualGridItemSpawn();
                    result = queryResult;
                } else {
                    animRig = Zombie.getAnimRig(this);
                    Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieWeaselHoarder.staticDescriptorPrimary));
                    localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    ZombieWeaselHoarder.processWEASELATTACK(animRig, localDataNext);
                    animRigNext = Zombie.getAnimRig(this);
                    Memory.writeUint8(animRigNext, 664, 0);
                    result = animRigNext;
                }
                this.hasStartedChickening = 1;
            }
        }
        return result;
    }

    isChickenFarmerFlagEnabled() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenFarmer", 1104);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieWeaselHoarder.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieWeaselHoarder.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieWeaselHoarder.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3624, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieChickenFarmer", rtClassAlt, ZombieChickenFarmer.createInstance);
                ZombieWeaselHoarder.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3624);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieWeaselHoarder", workItem, ZombieWeaselHoarder.createInstance);
            ZombieWeaselHoarder.registerReflectionVariant2();
            result = Memory.readInt64(ZombieWeaselHoarder.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWeaselHoarder", 1104);
        }
    }

    static processWEASELATTACK(zombie, target) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(computedMetric, Memory.readBlock128(target + 8));
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(sso_8c, Memory.readBlock128(target + 20));
        let computedMetricNext = zombie.spawnHitEffect("WEASEL_ATTACK", 0, localDataAlt);
        result = computedMetricNext;
        workItem = computedMetricNext;
        if ((workItem) == -1) {
            WeakRef.initFromObject(entityWeakRef, 0);
            localData = 0;
            localDataNext = 0;
            zombie.handleBoardMessage(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

}
