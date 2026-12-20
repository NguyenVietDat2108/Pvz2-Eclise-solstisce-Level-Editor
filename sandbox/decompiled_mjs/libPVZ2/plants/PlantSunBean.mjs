/**
 * PlantSunBean extends PlantFramework
 * Hierarchy: PlantSunBean -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSunBean extends PlantFramework {
    constructor() {
        super();
        this.isSuperSized = null;
    }

    getRtClass() {
        if (!PlantSunBean._cachedRtClass) {
            PlantSunBean._cachedRtClass = RtClass.create("PlantSunBean", PlantFramework.getStaticClass());
            PlantSunBean.registerReflection();
        }
        return PlantSunBean._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.isSuperSized = 0;
        workItem = this;
        workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantSunBean.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSunBean.staticDescriptorPrimary, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("PlantSunBeanSubSystem", rtClassNext, PlantSunBeanSubSystem.createInstance);
            PlantSunBean.registerReflectionVariant2();
        }
        let queryResult = Board.spawnGridItemAtCell(workItemNext);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.copyAssign((queryResult + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    canActivatePlantFood() {
        return this.isSuperSized == 0;
    }

    activatePlantFood() {
        let queryResult = super.activatePlantFood();
        this.isSuperSized = 1;
        return queryResult;
    }

    finishPlantFood() {
        let localData = 0, localDataNext = 0;
        super.finishPlantFood();
        let animRig = Plant.getAnimRig(this.plant);
        localData = 0;
        localData = 18;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(animRig, "plantfood", 0, localDataNext);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, rtClassAlt = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        if (((Memory.readUint8(damageInfo, 18)) & 5) != 0) {
            workItem = Memory.readInt64(damageInfo);
            if (workItem != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    computedMetric = Memory.readFloat32(this.plant + 164);
                    if (computedMetric >= 0.0) {
                        if ((computedMetric - Memory.readFloat32(damageInfo, 8)) < 0.0) {
                            workItem = Memory.readInt64(damageInfo);
                            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                            if (Memory.readInt64(PlantSunBean.staticDescriptorPrimary) == 0) {
                                rtClassNext = RtClass.create();
                                Memory.writeInt64(workItemAlt, 368, rtClassNext);
                                rtClassAlt = GameSubSystem.getStaticClass();
                                rtClassNext.initializeRtClass("PlantSunBeanSubSystem", rtClassAlt, PlantSunBeanSubSystem.createInstance);
                                PlantSunBean.registerReflectionVariant2();
                            }
                            queryResult = Board.spawnGridItemAtCell(workItemNext);
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                            PlantSunBean.playDarkAgesSunBeanTransformSound(queryResult, workItem, entityWeakRef, this.isSuperSized, this.plant);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                }
            }
        }
        let queryResultNext = DamageInfo.initialize(outResult, damageInfo);
        return queryResultNext;
    }

    static processSunBeanStep(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 536);
        workItemNext = Memory.readInt64(zombie, 544);
        computedMetric = 0.0;
        if (Memory.readInt64(result, 536) != Memory.readInt64(result, 544)) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieBeachSurfer.processBeachSurferStepFifth(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    computedMetric = computedMetric + resolvedEntity.gridCol;
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return computedMetricNext;
    }

    static processSunBeanStepSecondary(zombie) {
        let healthThreshold = PlantSunBean.processSunBeanStep(zombie, zombie.currentHealth, Memory.readFloat32(zombie, 128));
        return healthThreshold;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunBean", 24);
        }
    }

    static playDarkAgesSunBeanTransformSound(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0, workItemAux = 0;
        let result = 0, workItem = 0, audioMgr = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, targetX = 0, localDataNext = 0, entityWeakRefAux = 0;
        result = zombie;
        workItem = options;
        resolvedEntity = target;
        workItemNext = context;
        workItemAlt = workItemAux;
        if (resolvedEntity != 0) {
            if (((workItem) & 1) != 0) {
                queryResult = PlantSunBean.processChilibeanStepVariant14(target, workItemAux, entityWeakRefAlt);
                result = queryResult;
                workItemAlt = queryResult;
                if ((entityWeakRefAlt & 1) != 0) {
                    queryResultNext = Memory.release(targetX);
                    result = queryResultNext;
                }
                if (((workItemAlt) & 1) != 0) return result;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, context);
                PlantSunBean.processSunBeanStepTertiary(zombie, target, entityWeakRef);
                queryResultAlt = WeakRef.clear();
                return queryResultAlt;
            }
            computedMetric = Zombie.applyCondition(target, "sunbeaned", workItemAux, Number.MAX_VALUE, 0.0);
            result = computedMetric;
            if ((result & 1) != 0) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_Plant_DarkAges_SunBean_Transform", 0);
                WeakRef.initEmpty(entityWeakRefAlt);
                targetX = 0;
                localDataNext = 0;
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (target + 8));
                WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
                WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRefAux);
                queryResultAux = PlantSunBean.processSunBeanStepSecondary(target);
                Memory.writeFloat32(localData, queryResultAux);
                targetX = target.positionX;
                localDataNext = target.positionZ;
                resolvedEntity = WeakRef.resolve(zombie + 40);
                resolvedEntity = zombie.positionX;
                if (resolvedEntity != zombie.positionZ) {
                    WeakRef.initEmpty(resolvedEntity);
                    WeakRef.copyAssign(resolvedEntity, entityWeakRefAlt);
                    Memory.writeInt32(resolvedEntity, 24, (Memory.readInt32((entityWeakRefAlt + 8) + 16)));
                    Memory.writeBlock128(resolvedEntity + 8, Memory.readBlock128(entityWeakRefAlt + 8));
                    Memory.writeInt64(zombie, 24, (zombie.positionX + 32));
                } else {
                    PlantSunBean.processSunBeanStepFourth((zombie + 16), entityWeakRefAlt);
                }
                queryResultAlt = WeakRef.clear();
                result = queryResultAlt;
            }
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpewingZombieTracker", 32);
        }
    }

    static processSunBeanStepTertiary(zombie, target, context) {
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0, typeDirectory = 0, timeMgr = 0;
        let localData = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataAux = 0, entityWeakRefFifth = 0, localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRefExtra + 24);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (target + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefFifth);
        WeakRef.assign((entityWeakRefExtra + 24), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefFifth);
        entityWeakRefNext = entityWeakRefExtra + 24;
        workItem = target;
        typeDirectory = context;
        timeMgr = TimeManager.getInstance();
        entityWeakRefExtra = 0;
        localDataAux = 1.0;
        timeMgr = WeakRef.resolve(context);
        timeMgr = WeakRef.resolve(context);
        typeDirectory = Memory.readInt64(PlantSunBean.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        entityWeakRefAlt = 0;
        localDataNext = 0;
        localDataAlt = 0;
        entityWeakRefAlt = 14;
        let queryResultNext = Engine.executeHelperVariant28((typeDirectory + 8), entityWeakRefAlt);
        timeMgr = queryResultNext;
        if ((typeDirectory + 16) != timeMgr) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (timeMgr + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAux);
        }
        entityWeakRefAlt = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let isMatch = WeakRef.isValid(entityWeakRefAux);
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRefAux);
            if (entityWeakRefAlt != (typeDirectory + 120)) {
                Engine.executeHelperVariant85(entityWeakRefAlt, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
            }
        }
        Engine.executeHelperVariant66(localDataExtra, entityWeakRefAlt);
        Engine.executeHelperVariant386(target, 2, localDataExtra, 1.0, 0.0, 0.0);
        if (typeDirectory != 0) {
            entityWeakRef = localData;
            if (entityWeakRef != typeDirectory) {
                timeMgr = entityWeakRef;
                do {
                    timeMgr = timeMgr - 24;
                    if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 8));
                    }
                    entityWeakRef = timeMgr;
                } while (typeDirectory != entityWeakRef);
                result = localDataExtra;
            } else {
                result = typeDirectory;
            }
            Memory.release(result);
        }
        Zombie.setInvulnerableDuringIntro(target, 1);
        PlantSunBean.processConcealmintStepSixth(target, 1);
        entityWeakRef = zombie.velocityX;
        shouldJumpFirst = false;
        if (entityWeakRef != zombie.velocityZ) {
            Memory.writeInt64(entityWeakRef, 16, localDataAux);
            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(entityWeakRefExtra));
            WeakRef.initEmpty(entityWeakRef + 24);
            WeakRef.copyAssign((entityWeakRef + 24), entityWeakRefNext);
            Memory.writeInt64(zombie, 56, (zombie.velocityX + 32));
            if (zombie != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.clear(entityWeakRefAux);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            PlantSunBean.processSunBeanStepFifth((zombie + 48), entityWeakRefExtra);
        }
        if (enterBranchSecond || (zombie != 0)) {
            entityWeakRef = localDataNext;
            if (entityWeakRef != zombie) {
                workItem = entityWeakRef;
                do {
                    workItem = workItem - 24;
                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 8));
                    }
                    entityWeakRef = workItem;
                } while (zombie != entityWeakRef);
                result = entityWeakRefAlt;
                Memory.release(result);
                WeakRef.clear(entityWeakRefAux);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
            result = zombie;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRefAux);
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processSunBeanStepFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((workItem >> 59) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 5) <= (288230376151711742)) {
                        workItemExtra = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 5);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 5));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 5)), target);
            Memory.writeInt32((entityWeakRef + (entityWeakRefAlt << 5)) + 24, (target.positionX));
            Memory.writeBlock128((entityWeakRef + (entityWeakRefAlt << 5)) + 8, Memory.readBlock128(target + 8));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 5);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 5)) + 32;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 32);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 32), (workItemFifth - 32));
                    Memory.writeInt32(entityWeakRefNext - 8, (Memory.readInt32(workItemFifth - 8)));
                    Memory.writeBlock128(entityWeakRefNext - 24, Memory.readBlock128(workItemFifth - 24));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 32;
                    workItemFifth = workItemFifth - 32;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 5)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 32);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 32;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processSunBeanStepFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, workItemFifth = 0, entityWeakRefNext = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAux = target;
        workItemExtra = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((workItem >> 59) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 5) <= (288230376151711742)) {
                        workItemFifth = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 5);
                workItemAlt = allocatedBuffer;
            }
            Memory.writeInt64((workItemAlt + (workItemExtra << 5)) + 16, Memory.readInt64(target, 16));
            Memory.writeBlock128((workItemAlt + (workItemExtra << 5)), Memory.readBlock128(target));
            WeakRef.initEmpty((workItemAlt + (workItemExtra << 5)) + 24);
            queryResultNext = WeakRef.copyAssign(((workItemAlt + (workItemExtra << 5)) + 24), (target + 24));
            result = queryResultNext;
            workItemSeventh = workItemExtra;
            workItemExtra = (workItemAlt + (workItemExtra << 5)) + 32;
            entityWeakRef = workItemAlt + (workItemSeventh << 5);
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemSixth = Memory.readInt64(zombie, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    Memory.writeInt64(entityWeakRef - 16, Memory.readInt64(workItemSixth - 16));
                    Memory.writeBlock128(entityWeakRef - 32, Memory.readBlock128(workItemSixth - 32));
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemSixth - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 32;
                    workItemSixth = workItemSixth - 32;
                } while (entityWeakRefNext != workItemSixth);
                workItemAux = Memory.readInt64(zombie);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
            } else {
                workItemAux = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemExtra);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 5)));
            if (entityWeakRefNext != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 32;
                } while (workItemAux != entityWeakRefNext);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
