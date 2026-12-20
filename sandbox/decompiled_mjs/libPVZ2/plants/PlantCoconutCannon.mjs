/**
 * PlantCoconutCannon extends PlantFramework
 * Hierarchy: PlantCoconutCannon -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCoconutCannon extends PlantFramework {
    constructor() {
        super();
        this.hitRowBelow = false;
        this.needsTouchInitialization = true;
    }

    getRtClass() {
        if (!PlantCoconutCannon._cachedRtClass) {
            PlantCoconutCannon._cachedRtClass = RtClass.create("PlantCoconutCannon", PlantFramework.getStaticClass());
            PlantCoconutCannon.registerReflection();
        }
        return PlantCoconutCannon._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0;
        result = this.plant;
        workItem = this;
        if ((Memory.readInt32(result, 156)) != 1) {
            Memory.writeInt32(result, 156, 1);
            animRig = Plant.getAnimRig(result);
            animRig.playWalkAnim();
            animRigNext = Plant.getAnimRig(this.plant);
            Engine.executeHelperVariant776(localData, 1);
            queryResult = Engine.executeHelperVariant301(animRigNext, localData);
            result = queryResult;
        }
        return result;
    }

    getPlantHitOffset() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantCoconutCannon.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantCoconutCannon.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantCoconutCannon.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, queryResult = 0, queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, timeMgr = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this;
        resolvedEntity = this.plant;
        stepGuard: {
            if ((Memory.readInt32(result.plant + 156)) != 10) {
                if ((workItem) != 12) {
                    if ((workItem) != 11) return result;
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime <= Memory.readFloat32(resolvedEntity, 204)) break stepGuard;
                    animRig = Plant.getAnimRig(resolvedEntity);
                    Engine.executeHelperVariant776(localData, 1);
                    Engine.executeHelperVariant301(animRig, localData);
                    queryResult = this.getAsPlantAnimRig_CoconutCannon();
                    return queryResult;
                }
                Plant.getAnimRig(resolvedEntity);
                queryResultNext = Engine.executeHelperVariant292();
                result = queryResultNext;
                if ((result & 1) != 0) return result;
                result = this.plant;
                if ((Memory.readInt32(result, 156)) == 1) return result;
                Memory.writeInt32(result, 156, 1);
                animRigNext = Plant.getAnimRig(result);
                animRigNext.playWalkAnim();
                Plant.getAnimRig(this.plant);
                Engine.executeHelperVariant776(localData, 1);
                queryResultAlt = Engine.executeHelperVariant301();
                return queryResultAlt;
            }
            Plant.getAnimRig(resolvedEntity);
            queryResultAux = Engine.executeHelperVariant292();
            result = queryResultAux;
            if ((result & 1) == 0) {
                queryResult = this.getAsPlantAnimRig_CoconutCannon();
                result = queryResult;
            }
            return result;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 312));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let workItemAux = resolvedEntity;
        resolvedEntity = Memory.readInt64(workItemAlt, 16);
        timeMgr = Memory.readInt64(workItemAux, 152);
        computedMetricNext = Memory.readFloat32(this.plant + 204);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            resolvedEntity = allocatedBuffer;
        }
        let computedMetricAux = (1.0 - ((computedMetricNext - resolvedEntity.entityFlags) / timeMgr.deltaTime)) * (1.0 - ((computedMetricNext - resolvedEntity.entityFlags) / timeMgr.deltaTime));
        let computedMetricExtra = (1.0 - ((computedMetricNext - resolvedEntity.entityFlags) / timeMgr.deltaTime)) * ((1.0 - ((computedMetricNext - resolvedEntity.entityFlags) / timeMgr.deltaTime)) * computedMetricAux);
        let computedMetricFifth = Math.cos(((((computedMetricExtra + computedMetricExtra) * 3.1415927) * 20.0) + 3.1415927), 20.0, 3.1415927);
        computedMetric = (computedMetricFifth + 1.0) * 0.5;
        computedMetricAlt = 1.0;
        if (computedMetric > 0.0) {
            if (computedMetric >= computedMetricAlt) {
                resolvedEntity = 255;
                Engine.executeHelperVariant772(localData);
                localData = resolvedEntity;
                Plant.getAnimRig(this.plant);
                queryResultAlt = Engine.executeHelperVariant301();
                return queryResultAlt;
            }
            queryResultExtra = DamageInfo.setDamageFlags(1);
            resolvedEntity = ((queryResultExtra * 0.6) + 0.4) * 255.0;
            Engine.executeHelperVariant772(localData);
            localData = resolvedEntity;
            Plant.getAnimRig(this.plant);
            queryResultAlt = Engine.executeHelperVariant301();
            return queryResultAlt;
        }
        resolvedEntity = 102;
        Engine.executeHelperVariant772(localData);
        localData = resolvedEntity;
        Plant.getAnimRig(this.plant);
        queryResultAlt = Engine.executeHelperVariant301();
        return queryResultAlt;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        super.activatePlantFood();
        let computedMetric = BoardEntity.playSound(this.plant, "Play_CoconutCannon_PF_Fire", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) != 5) {
            Memory.writeInt32(workItem, 156, 5);
        }
        return result;
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_CoconutCannon(11);
    }

    handleVirtualCoconutCannonStep() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantCoconutCannon.staticDescriptorPrimary));
        entityWeakRefNext = Sexy_Delegate0.ClassDescriptor;
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, entityWeakRefNext);
        result = queryResult;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (workItem != 0) {
            if (this.needsTouchInitialization != 0) {
                Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantCoconutCannon.staticDescriptorSecondary));
                localDataNext = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantCoconutCannon.staticDescriptorTertiary));
                localDataExtra = computedMetric + 16;
                Engine.executeHelperVariant343(workItem, localDataNext, 2, entityWeakRef, localDataExtra);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualCoconutCannonStepSecondary() {
        let queryResult = 0;
        let result = 0;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        result = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (result != 0) {
            if (this.needsTouchInitialization != 0) {
                queryResult = Engine.executeHelperVariant362(result, this);
                this.needsTouchInitialization = 0;
                result = queryResult;
            }
        }
        return result;
    }

    handleVirtualCoconutCannonStepTertiary() {
        let allocatedBuffer = 0, computedMetricAlt = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = this;
        workItem = this.plant;
        if ((Memory.readInt32(result.plant + 156)) == 11) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(workItem, 204);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricAlt = this.processCoconutCannonStep(typeDirectory.entityFlags);
            result = computedMetricAlt;
            computedMetricNext = computedMetricAlt;
            if ((computedMetric - typeDirectory.entityFlags) > result) {
                typeDirectory = Memory.readInt64(workItemNext, 16);
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    queryResult = Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    result = queryResult;
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(this.plant + 204, (computedMetric + typeDirectory.entityFlags));
            }
        }
        return result;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCoconutCannon", 32);
        }
    }

    getAsPlantAnimRig_CoconutCannon(targetPlant) {
        let animRig = 0, queryResult = 0, queryResultNext = 0, animRigNext = 0, animRigAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemNext = this;
        if ((Memory.readInt32(result, 156)) == workItem) {
            return result;
        }
        Memory.writeInt32(result, 156, (workItem));
        if ((workItem) != 1) {
            if ((workItem) != 12) {
                if ((workItem) != 11) return result;
                animRig = Plant.getAnimRig();
                timeMgr = animRig;
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<PlantAnimRig_CoconutCannon>timeMgr;
                }
                localDataExtra = 0;
                localDataExtra = 14;
                localData = 0;
                localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                queryResult = PopAnimRig.playClipWithCallback(timeMgr, localDataExtra, 0, localDataAux);
                workItemAlt = queryResult;
                if ((workItemAlt) != -1) {
                    if ((Memory.readInt32(timeMgr, 588)) != 14) {
                        Memory.writeFloat64((timeMgr + 588), 7e-323);
                    }
                }
                timeMgr = TimeManager.getInstance();
                queryResultNext = this.processCoconutCannonStep();
                Memory.writeFloat32(this.plant + 204, (timeMgr.currentTime + queryResultNext));
                return queryResultNext;
            }
            animRigNext = Plant.getAnimRig();
            timeMgr = animRigNext;
            if (timeMgr != 0) {
                timeMgr = rt_dynamic_cast<PlantAnimRig_CoconutCannon>timeMgr;
            }
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localDataAlt = 0;
            PlantCoconutCannon.processCoconutCannonStepSecondary(timeMgr, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            animRigAlt = Plant.getAnimRig(this.plant);
            result = animRigAlt;
            if ((Memory.readInt32(result, 588)) == 14) return result;
            Memory.writeFloat64((result + 588), 7e-323);
            return result;
        }
        let animRigAux = Plant.getAnimRig();
        animRigAux.playWalkAnim();
        let animRigExtra = Plant.getAnimRig(this.plant);
        Engine.executeHelperVariant776(localDataAux, 1);
        let queryResultAlt = Engine.executeHelperVariant301(animRigExtra, localDataAux);
        return queryResultAlt;
    }

    processCoconutCannonStep() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processCoconutCannonStepSecondary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_CoconutCannon", 1088);
        }
    }

}
