/**
 * PlantReincarnation extends PlantFramework
 * Hierarchy: PlantReincarnation -> PlantFramework -> RtObject
 */
"use strict";

export class PlantReincarnation extends PlantFramework {
    constructor() {
        super();
        this.growthLevel = null;
        this.lastGrowthLevelForAttack = null;
        this.petals = null;
        this.hasPlayedPlantFoodAnimation = null;
    }

    getRtClass() {
        if (!PlantReincarnation._cachedRtClass) {
            PlantReincarnation._cachedRtClass = RtClass.create("PlantReincarnation", PlantFramework.getStaticClass());
            PlantReincarnation.registerReflection();
        }
        return PlantReincarnation._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.growthLevel = simd_splat_imm(4294967297);
        this.hasPlayedPlantFoodAnimation = 0;
        this.getAsPlantAnimRig_Reincarnation(4);
        let props = this.getProps();
        this.petals = props.PetalAmount;
        return props;
    }

    onPlantRemovedFromBoard() {
        let result = 0, workItem = 0;
        let props = this.getProps();
        result = props;
        workItem = props.PetalAmount;
        if (this.petals > (result.PetalAmount)) {
            this.petals = workItem;
        }
        return result;
    }

    getPlantHitOffset() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_Reincarnation>workItem;
        }
        Memory.writeBlock128(localData, 0.0);
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot203));
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot204));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantReincarnation.processButtercupStep(workItem, localDataAux, localDataNext);
        Memory.writeInt64(workItem, 1088, this);
        Memory.writeInt32(workItem, 1096, 1);
        Memory.writeInt64(workItem, 1104, PlantReincarnation.staticDescriptorPrimary);
        Memory.writeBlock128(workItem + 1072, simd_insert_u64(Memory.readBlock128(localData), 0, PlantReincarnation.staticDescriptorSecondary));
        return queryResult;
    }

    updateCombatActions(target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = context;
        if (this.hasPlayedPlantFoodAnimation != 0) {
            workItem = 0;
        } else {
            queryResult = this.canFireAtTargetsInLane();
            if ((queryResult & 1) != 0) {
                this.hasPlayedPlantFoodAnimation = 1;
                workItemNext = 1;
            } else {
                if ((workItemNext) == 0) {
                    this.petals = this.petals - 1;
                }
            }
            Memory.writeInt32(this.plant + 264, (((workItemNext) + (this.lastGrowthLevelForAttack << 1)) - 2));
            queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (((workItemNext) + (this.lastGrowthLevelForAttack << 1)) - 2));
            workItem = queryResultNext;
            if (workItem != 0) {
                queryResultAlt = this.canFireAtTargetsInLane();
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt32(workItem, 188, 3);
                    PlantReincarnation.processReincarnationStep(workItem, ((Memory.readInt32(workItem, 180)) - 1));
                }
            }
            Memory.writeInt32(this.plant + 264, -1);
        }
        return workItem;
    }

    playPlantIdleAnimation() {
        let queryResult = 0, animRig = 0, rtClass = 0, queryResultNext = 0, animRigNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        this.lastGrowthLevelForAttack = this.growthLevel;
        workItem = this;
        if (((Memory.readInt32(workItem.plant + 156)) - 11) >= 2) {
            queryResult = super.playPlantIdleAnimation();
            if ((queryResult & 1) != 0) {
                return 1;
            }
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                rtClass = PlantAnimRig.getStaticClass();
                workItemNext.isInstanceOf(rtClass);
            }
            queryResultNext = Engine.executeHelperVariant292();
            if ((queryResultNext & 1) == 0) {
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                workItem = animRigNext;
                if (result != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_Reincarnation>workItem;
                }
                result.playPlantIdleAnimation();
            }
        }
        return 0;
    }

    executeMeleeOrSpecialAction() {
        let computedMetric = 0, props = 0, animRig = 0, rtClass = 0, queryResult = 0, animRigNext = 0, rtClassNext = 0, queryResultNext = 0, rtClassAlt = 0, animRigAux = 0;
        let computedMetricNext = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        result = this.plant;
        workItem = (Memory.readInt32(this.plant + 156)) - 4;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (((Memory.readInt32(result, 156)) - 4) <= 8) {
                        computedMetric = Memory.readInt32(PlantReincarnation.staticDescriptorPrimary + (workItem << 2)) + PlantReincarnation.staticDescriptorPrimary;
                        if (computedMetric == 0) {
                            if (this.petals <= 0) {
                            timeMgr = TimeManager.getInstance();
                            props = this.getProps();
                            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + props.RecoveryTime));
                            Memory.writeInt32(this.plant + 156, 12);
                            result = props;
                            }
                            return result;
                        }
                        if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5)) return result;
                        if (computedMetric == 6) break stepGuard;
                        if (computedMetric == 7) break stepGuardSecond;
                        if (computedMetric == 8) break stepGuardThird;
                        return result;
                        if (this.petals <= 0) {
                            timeMgr = TimeManager.getInstance();
                            props = this.getProps();
                            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + props.RecoveryTime));
                            Memory.writeInt32(this.plant + 156, 12);
                            result = props;
                        }
                    }
                    return result;
                }
                animRig = Plant.getAnimRig();
                timeMgr = animRig;
                if (timeMgr != 0) {
                    rtClass = PlantAnimRig.getStaticClass();
                    timeMgr.isInstanceOf(rtClass);
                }
                queryResult = Engine.executeHelperVariant292();
                result = queryResult;
                if ((result & 1) == 0) {
                    this.finishPlantFood();
                    this.hasPlayedPlantFoodAnimation = 0;
                    return this.getAsPlantAnimRig_Reincarnation();
                }
                return result;
            }
            animRigNext = Plant.getAnimRig();
            timeMgr = animRigNext;
            if (timeMgr != 0) {
                rtClassNext = PlantAnimRig.getStaticClass();
                timeMgr.isInstanceOf(rtClassNext);
            }
            queryResultNext = Engine.executeHelperVariant292();
            result = queryResultNext;
            if ((result & 1) == 0) {
                return this.getAsPlantAnimRig_Reincarnation();
            }
            return result;
        }
        let animRigAlt = Plant.getAnimRig();
        timeMgr = animRigAlt;
        if (timeMgr != 0) {
            rtClassAlt = PlantAnimRig.getStaticClass();
            timeMgr.isInstanceOf(rtClassAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant292();
        result = queryResultAlt;
        if ((result & 1) == 0) {
            animRigAux = Plant.getAnimRig(this.plant);
            result = animRigAux;
            timeMgr = animRigAux;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_Reincarnation>timeMgr;
            }
            computedMetricNext = result.playPlantIdleAnimation();
            result = computedMetricNext;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= Memory.readFloat32(this.plant + 204)) return this.getAsPlantAnimRig_Reincarnation();
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 10;
    }

    activatePlantFood() {
        let queryResult = super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        this.growthLevel = simd_splat_imm(12884901891);
        return queryResult;
    }

    finishPlantFood() {
        super.finishPlantFood();
        let props = this.getProps();
        this.petals = props.PetalAmount;
        return props;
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

    static processReincarnationStep(zombie, target) {
        let result = 0, workItem = 0;
        Memory.writeInt32(zombie, 180, target);
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result, 192)) != -1) {
            return result;
        }
        Memory.writeInt32(result, 192, (workItem));
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantReincarnation", 32);
        }
    }

    getAsPlantAnimRig_Reincarnation(targetPlant) {
        let animRig = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, targetPlant);
        result = this.plant;
        workItem = targetPlant;
        workItemAlt = this;
        if (workItem != 11) {
            if ((workItem) != 10) {
                if ((workItem) != 4) return result;
                animRig = Plant.getAnimRig();
                result = animRig;
                workItemAlt = animRig;
                if (result != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_Reincarnation>workItemAlt;
                }
                computedMetric = result.playPlantIdleAnimation();
                return computedMetric;
            }
            this.growthLevel = simd_splat_imm(12884901891);
            return result;
        }
        workItemNext = this.growthLevel;
        if (workItemNext <= 2) {
            this.growthLevel = (workItemNext) + 1;
        }
        let props = this.getProps();
        this.petals = props.PetalAmount;
        let animRigNext = Plant.getAnimRig(this.plant);
        workItemAux = animRigNext;
        if (workItemAux != 0) {
            workItemAux = rt_dynamic_cast<PlantAnimRig_Reincarnation>workItemAux;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantReincarnation.processReincarnationStepSecondary(workItemAux, entityWeakRefAlt, this.growthLevel);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PlantReincarnationProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processReincarnationStepSecondary(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt32(zombie, 1112, context);
        let workItemFifth = ((Memory.readInt32(zombie, 1112)) != context) ? context : (context + 1);
        PlantReincarnation.processTransition(zombie, workItemFifth, localDataFifth);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemAlt = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(target, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAlt) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    workItemNext = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemNext;
                }
                return workItemNext;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Reincarnation", 1120);
        }
    }

    static processTransition(target, outResult) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        NativeRuntime.std_to_string(target, localDataAlt);
        let queryResult = Engine.executeHelperVariant69("transition", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataNext), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localData));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantReincarnationProps", 464);
        }
    }

}
