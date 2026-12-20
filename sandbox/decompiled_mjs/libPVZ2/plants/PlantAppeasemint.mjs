/**
 * PlantAppeasemint extends PlantEmpowermint
 * Hierarchy: PlantAppeasemint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantAppeasemint extends PlantEmpowermint {
    constructor() {
        super();
        this.shouldFire = null;
        this.numberOfShots = null;
        this.currentShotCount = null;
        this.projectileAction = null;
        this.timeBetweenShots = null;
        this.timeToFire = null;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveFifth = false;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAppeasemint.ClassDescriptor;
        if ((this.isStateFlagActiveFourth & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAppeasemint.ClassDescriptor;
        if ((this.isStateFlagActiveFourth & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        this.powerUpFlags = 32768;
        this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        let props = this.getProps();
        this.shouldFire = 0;
        this.currentShotCount = 0;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.timeToFire = BitUtils.toInt32Bits(timeMgr.curTime);
        this.numberOfShots = Memory.readInt32(workItem, 508);
        this.projectileAction = Memory.readInt32(Memory.readInt64(workItem, 152));
        let queryResult = WeakRef.copyAssign(this.cachedHandle, (Memory.readInt64(workItem, 152) + 8));
        this.isStateFlagActive = Memory.readBlock128((Memory.readInt64(workItem, 152)) + 16);
        this.isStateFlagActiveSecondary = Memory.readBlock128((Memory.readInt64(workItem, 152)) + 32);
        this.isStateFlagActiveTertiary = Memory.readBlock128((Memory.readInt64(workItem, 152)) + 48);
        this.cachedHandleSecondary = Memory.readInt64((Memory.readInt64(workItem, 152)) + 64);
        result = queryResult;
        timeMgr = Memory.readInt64(workItem, 152);
        if (this.projectileAction != timeMgr) {
            workItemNext = (((timeMgr.maxBaseHealth) & 1) != 0) ? timeMgr.renderScale : ((timeMgr + 72) + 1);
            workItemAlt = (((timeMgr.maxBaseHealth) & 1) == 0) ? ((timeMgr.maxBaseHealth) >> 1) : Memory.readInt64(timeMgr, 80);
            queryResultNext = StringUtils.assign(this.isStateFlagActiveFourth, workItemNext, workItemAlt);
            result = queryResultNext;
        }
        this.isStateFlagActiveFifth = Memory.readBlock128(timeMgr + 96);
        this.cachedHandleFourth = Memory.readInt64(timeMgr, 112);
        this.timeBetweenShots = Memory.readInt32(workItem, 516);
        return Memory.readBlock128(timeMgr + 96);
    }

    executeMeleeOrSpecialAction() {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = this;
        if (result.shouldFire != 0) {
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = this.timeToFire;
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResult = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResult;
                timeMgr = allocatedBuffer;
            }
            if (computedMetric < timeMgr.curTime) {
                queryResultNext = this.getAsAppeasemintProjectile(this.projectileAction);
                result = queryResultNext;
                timeMgr = Memory.readInt64(workItem, 16);
                if (timeMgr == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    queryResultAlt = Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    result = queryResultAlt;
                    timeMgr = allocatedBufferNext;
                }
                this.timeToFire = timeMgr.curTime + this.timeBetweenShots;
                this.currentShotCount = this.currentShotCount + 1;
                if ((this.currentShotCount + 1) >= this.numberOfShots) {
                    this.shouldFire = 0;
                }
            }
        }
        if (this.state == 11) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.activeEndTime) {
                return this.getAsPlantAnimRig_Empowermint(12);
            }
        }
        return result;
    }

    handleVirtualAppeasemintStep() {
        let result = 0, timeMgr = 0;
        this.shouldFire = 1;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.timeToFire = timeMgr.curTime + this.timeBetweenShots;
        return timeMgr.curTime + this.timeBetweenShots;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AppeasemintProps", 520);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantAppeasemint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantAppeasemint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantAppeasemint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantAppeasemint", workItem, PlantAppeasemint.createInstance);
            PlantAppeasemint.registerReflectionVariant2();
            result = Memory.readInt64(PlantAppeasemint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAppeasemint", 200);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<AppeasemintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsAppeasemintProjectile(target) {
        let computedMetricSeventh = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let queryResult = (Memory.readInt64(this.plant + 128)).onAttackAnimStarted(1.0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        let queryResultNext = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, (queryResult + Memory.readFloat32(this.plant + 24)), (computedMetricSixth + Memory.readFloat32(this.plant + 28)), elapsedDuration);
        workItemNext = queryResultNext;
        computedMetricFifth = target.prevPositionY;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<AppeasemintProjectile>workItemNext;
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        workItem = target.gridRow;
        if (workItem != 0) {
            Memory.writeFloat32(workItemNext, 236, workItem);
        }
        if (computedMetricFifth != 0.0) {
            computedMetricSeventh = (Memory.readFloat32(workItemNext, 144) * Memory.readFloat32(workItemNext, 144)) + (Memory.readFloat32(workItemNext, 148) * Memory.readFloat32(workItemNext, 148));
            computedMetric = Math.sqrt(computedMetricSeventh + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152)));
            computedMetricNext = computedMetricSeventh + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152));
            computedMetricAlt = Memory.readFloat32(workItemNext, 144);
            computedMetricAux = Memory.readFloat32(workItemNext, 148);
            computedMetricExtra = Memory.readFloat32(workItemNext, 152);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultAux = Math.sqrt(computedMetricSixth);
                result = queryResultAux;
                computedMetric = queryResultAux;
            }
            Memory.writeFloat32(workItemNext, 144, (computedMetricAlt * (computedMetricFifth / computedMetric)));
            Memory.writeFloat32(workItemNext, 148, (computedMetricAux * (computedMetricFifth / computedMetric)));
            Memory.writeFloat32(workItemNext, 152, (computedMetricExtra * (computedMetricFifth / computedMetric)));
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AppeasemintProjectile", 376);
        }
    }

}
