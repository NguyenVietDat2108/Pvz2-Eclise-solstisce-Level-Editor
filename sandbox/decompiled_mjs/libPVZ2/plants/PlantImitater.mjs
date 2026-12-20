/**
 * PlantImitater extends PlantFramework
 * Hierarchy: PlantImitater -> PlantFramework -> RtObject
 */
"use strict";

export class PlantImitater extends PlantFramework {
    constructor() {
        super();
        this.imitatedPlant = null;
        this.startedSwapping = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!PlantImitater._cachedRtClass) {
            PlantImitater._cachedRtClass = RtClass.create("PlantImitater", PlantFramework.getStaticClass());
            PlantImitater.registerReflection();
        }
        return PlantImitater._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantImitater.ClassDescriptor;
        WeakRef.clear(this.imitatedPlant);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantImitater.ClassDescriptor;
        WeakRef.clear(this.imitatedPlant);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.startedSwapping = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        workItem = this;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Imitater_Attack", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    canBeCrushedByVehicles() {
        return this.startedSwapping == 0;
    }

    allowsMultiTileOccupancy() {
        return this.startedSwapping == 0;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 11) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_special", 11);
            if (queryResult == 0) {
                this.processImitaterStepSecondary();
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        return Board.attachEffectToEntity(this.plant);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantImitater.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantImitater.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantImitater.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ImitaterProps", workItem, ImitaterProps.createInstance);
            PlantImitater.registerReflection();
            result = Memory.readInt64(PlantImitater.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ImitaterProps", 456);
        }
    }

    static processImitaterStep(zombie, target, context, options) {
        let workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = workItemExtra;
        workItemNext = context;
        workItemAlt = target;
        workItemAux = options;
        typeDirectory = Memory.readInt64(PlantImitater.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), options);
        workItemAux = queryResult;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant280(zombie, (workItemAlt), (workItemNext), entityWeakRefNext, workItemExtra);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantImitater", 32);
        }
    }

    processImitaterStepSecondary() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0;
        this.startedSwapping = 1;
        Memory.writeInt32(this.plant + 320, 4);
        let isMatch = WeakRef.isValid(this.imitatedPlant);
        result = isMatch;
        workItem = this.imitatedPlant;
        workItemNext = 4;
        if ((result & 1) != 0) {
            Memory.writeFloat64(localData, simd_splat_imm(18446744073709551615));
            queryResult = Engine.executeHelperVariant682();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItem);
            PlantImitater.processImitaterStepFourth(queryResult, entityWeakRef);
            return Engine.invokeHelper();
        }
        return result;
    }

    static processImitaterStepTertiary(zombie, duration) {
        let result = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, 220, duration);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 224, (timeMgr.curTime + duration));
        return timeMgr.curTime + duration;
    }

    static processImitaterStepFourth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = Engine.executeHelperVariant688(zombie, (workItem + 8));
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant688(zombie, (workItem + 8));
        return queryResultExtra;
    }

}
