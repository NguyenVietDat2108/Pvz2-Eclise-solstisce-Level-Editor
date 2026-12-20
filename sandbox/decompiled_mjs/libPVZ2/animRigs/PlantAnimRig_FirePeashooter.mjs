/**
 * PlantAnimRig_FirePeashooter extends PlantAnimRig
 * Hierarchy: PlantAnimRig_FirePeashooter -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_FirePeashooter extends PlantAnimRig {
    constructor() {
        super();
        this.effects = [];
        this.effectTimer = 0.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_FirePeashooter._cachedRtClass) {
            PlantAnimRig_FirePeashooter._cachedRtClass = RtClass.create("PlantAnimRig_FirePeashooter", PlantAnimRig.getStaticClass());
            PlantAnimRig_FirePeashooter.registerReflection();
        }
        return PlantAnimRig_FirePeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantAnimRig_FirePeashooter.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_FirePeashooter.ClassDescriptor + 576;
        workItem = this.effects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.effects;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantAnimRig_FirePeashooter.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_FirePeashooter.ClassDescriptor + 576;
        workItem = this.effects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.effects;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualFirePeashooterStep() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItem = this.effects;
        workItemNext = this.cachedHandle;
        if (result.effects != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    startPlantFoodOutro() {
        let enterBranchFirst = false;
        let queryResult = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        workItem = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = this.cachedHandle;
        workItemAlt = this.effects;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (resolvedEntity != workItemAlt)) {
                if (!enterBranchFirst) {
                    workItemNext = TimeMgr.ClassDescriptor;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    workItemSeventh = 1;
                    do {
                        resolvedEntity = WeakRef.resolve(workItemAlt + workItemExtra);
                        queryResult = Engine.executeHelperVariant62(resolvedEntity);
                        resolvedEntity = queryResult;
                        if (resolvedEntity != 0) {
                            workItemAux = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                            if (Memory.readInt64(workItem, 4040) == 0) {
                                rtClass = RtClass.create();
                                Memory.writeInt64(workItem, 4040, rtClass);
                                rtClassNext = PopAnimRig.getStaticClass();
                                rtClass.initializeRtClass("EffectAnimRig_FirePeashooterFireSquare", rtClassNext, EffectAnimRig_FirePeashooterFireSquare.createInstance);
                                PlantAnimRig_FirePeashooter.registerReflectionVariant2();
                                workItemSeventh = 1;
                            }
                            queryResultNext = FunctionPointer.invoke(workItemAux)(resolvedEntity);
                            workItemAlt = ((queryResultNext & 1) != 0) ? resolvedEntity : 0;
                        } else {
                            workItemAlt = 0;
                        }
                        resolvedEntity = Memory.readInt64(workItemSixth, 16);
                        computedMetric = this.effectTimer * workItemFifth;
                        if (resolvedEntity == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemNext);
                            resolvedEntity = allocatedBuffer;
                        }
                        Memory.writeUint8(workItemAlt, 604, (workItemSeventh));
                        Memory.writeFloat32(workItemAlt, 600, (computedMetric + resolvedEntity.entityFlags));
                        resolvedEntity = this.cachedHandle;
                        workItemAlt = this.effects;
                        workItemExtra = workItemExtra + 8;
                        workItemFifth = workItemFifth + 1;
                    } while (((resolvedEntity - workItemAlt) >> 3) > workItemFifth);
                    if (workItemAlt == resolvedEntity) {
                        this.cachedHandle = workItemAlt;
                        queryResultAlt = super.startPlantFoodOutro();
                        result = queryResultAlt;
                        return (result) & 1;
                    }
                }
                enterBranchFirst = false;
                WeakRef.clear(resolvedEntity - 8);
                resolvedEntity = resolvedEntity - 8;
            }
            if (workItemAlt != resolvedEntity) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        this.cachedHandle = workItemAlt;
        queryResultAlt = super.startPlantFoodOutro();
        result = queryResultAlt;
        return (result) & 1;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 100);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 28);
        Memory.writeInt64(outResult, 7, Memory.readInt64("plantfood_loop" + 6));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_loop"));
        Memory.writeUint8(outResult, 15, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("plantfood_end" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_end"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_FirePeashooter", 1088);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

}
