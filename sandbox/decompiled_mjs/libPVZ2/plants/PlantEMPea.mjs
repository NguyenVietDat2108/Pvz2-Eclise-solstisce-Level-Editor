/**
 * PlantEMPea extends PlantFramework
 * Hierarchy: PlantEMPea -> PlantFramework -> RtObject
 */
"use strict";

export class PlantEMPea extends PlantFramework {
    constructor() {
        super();
        this.affectedZombieTypes = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantEMPea._cachedRtClass) {
            PlantEMPea._cachedRtClass = RtClass.create("PlantEMPea", PlantFramework.getStaticClass());
            PlantEMPea.registerReflection();
        }
        return PlantEMPea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantEMPea.ClassDescriptor;
        workItem = this.affectedZombieTypes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.affectedZombieTypes;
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
        this.classDescriptor = PlantEMPea.ClassDescriptor;
        workItem = this.affectedZombieTypes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.affectedZombieTypes;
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

    initializeFramework() {
        let allocatedBuffer = 0, queryResultNext = 0, isMatch = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, typeDirectory = 0;
        let entityWeakRefNext = 0, localData = 0;
        let queryResult = this.getEMPeaProps();
        workItem = Memory.readInt64(queryResult, 456);
        workItemNext = queryResult;
        if (Memory.readInt64(workItemNext, 464) != workItem) {
            localData = this.affectedZombieTypes;
            workItemAlt = 12297829382473034411;
            workItemExtra = 0;
            workItemFifth = 0;
            typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
            do {
                entityWeakRef = Memory.readInt64(workItemSixth, 1568);
                if (entityWeakRef == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, typeDirectory);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64(workItemSixth, 1568, allocatedBuffer);
                    Memory.writeUint8(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt32(allocatedBuffer, 60, -1);
                    workItem = Memory.readInt64(workItemNext, 456);
                    entityWeakRef = allocatedBuffer;
                }
                queryResultNext = Engine.executeHelperVariant57((entityWeakRef + 8), (workItem + workItemExtra));
                workItemAux = queryResultNext;
                if ((entityWeakRef + 16) != workItemAux) {
                    WeakRef.initEmpty();
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 56));
                } else {
                    WeakRef.initEmpty();
                }
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    entityWeakRef = this.cachedHandle;
                    if (entityWeakRef != this.cachedHandleSecondary) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        this.cachedHandle = this.cachedHandle + 8;
                    } else {
                        PlantEMPea.processEMPeaStepSecondary(localData, entityWeakRefNext);
                    }
                }
                WeakRef.clear(entityWeakRefNext);
                workItem = Memory.readInt64(workItemNext, 456);
                workItemExtra = workItemExtra + 24;
                workItemFifth = workItemFifth + 1;
            } while ((((Memory.readInt64(workItemNext, 464) - workItem) >> 3) * workItemAlt) > workItemFifth);
        }
        Memory.writeInt32(this.plant + 156, 10);
        let animRig = Plant.getAnimRig(this.plant);
        workItemAlt = animRig;
        let workItemSeventh = rt_dynamic_cast<PlantAnimRig_EMPea>workItemAlt;
        (workItemSeventh).playPlantIdleAnimation();
        let queryResultAlt = Engine.executeHelperVariant573(this.plant);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            if ((Memory.readUint8(workItemNext, 480)) != 0) {
                queryResultAux = this.playEMPeachAttackSound();
                result = queryResultAux;
            }
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItemNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt32(this.plant + 156);
        do {
            stepGuard: {
                if ((workItem) != 11) {
                    if ((workItem) != 10) break stepGuard;
                    queryResult = this.getEMPeaProps();
                    if ((Memory.readUint8(queryResult, 481)) != 0) break stepGuard;
                    this.spawnAttackProjectile(Memory.readInt32(this.plant + 184), 0, 0, localData, entityWeakRef);
                    isMatch = WeakRef.isValid(entityWeakRef);
                    if ((isMatch & 1) != 0) {
                        this.playEMPeachAttackSound();
                    }
                    WeakRef.clear(entityWeakRef);
                } else {
                    Plant.getAnimRig();
                    queryResultNext = Engine.executeHelperVariant292();
                    if ((queryResultNext & 1) == 0) {
                        Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                    }
                }
            }
            workItemNext = (workItem) != (Memory.readInt32(this.plant + 156));
            result = this.plant;
            workItem = Memory.readInt32(this.plant + 156);
        } while (workItemNext);
        return result;
    }

    getPlantTargetGroupMask() {
        return 1;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                this.processPOPANIMEFFECTSEMPEACH();
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItem = target;
        if (this.cachedHandle == this.affectedZombieTypes) {
            return 0;
        }
        workItemNext = workItem + 160;
        workItemAlt = 0;
        workItemAux = 0;
        do {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItemNext);
            isMatch = WeakRef.areEqual(entityWeakRef, (this.affectedZombieTypes + workItemAlt));
            WeakRef.clear(entityWeakRef);
            shouldJumpFirst = false;
            if ((isMatch & 1) == 0) {
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
                if (((this.cachedHandle - this.affectedZombieTypes) >> 3) > workItemAux) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return 0;
                }
            }
        } while (shouldJumpFirst);
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantEMPea.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantEMPea.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantEMPea.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "EMPeaProps", workItem, EMPeaProps.createInstance);
            PlantEMPea.registerReflection();
            result = Memory.readInt64(PlantEMPea.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EMPeaProps", 0);
        }
    }

    static processEMPeaStep(zombie, target, context, duration) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localData = 0;
        localDataAux = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantEMPea.staticDescriptorPrimary));
        localDataNext = Memory.readInt64(context);
        Memory.writeFloat32(localDataAlt, (duration * duration));
        Engine.executeHelperVariant194((localDataFifth + 8), localDataAux, localDataFifth);
        let queryResult = Engine.executeHelperVariant189(zombie, target, localDataFifth);
        localDataFifth = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processEMPeaStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantEMPea", 40);
        }
    }

    getEMPeaProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantEMPea.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    playEMPeachAttackSound() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataAlt = 0;
        localDataAux = 0;
        animRig.playEatAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Plant.getAnimRig(this.plant);
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_EMPeach_Attack", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) != 11) {
            Memory.writeInt32(workItem, 156, 11);
        }
        return result;
    }

    processPOPANIMEFFECTSEMPEACH() {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, isMatchNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false;
        let board = 0, rtClass = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, boardNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        let queryResultExtra = this.getEMPeaProps();
        entityWeakRefNext = Memory.readInt32(this.plant + 24);
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)));
        PlantEMPea.processEMPeaStep(localDataAux, 2, entityWeakRefNext, Memory.readFloat32(queryResultExtra, 484), (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32));
        let queryResultFifth = Engine.executeHelperVariant86(this.plant);
        workItem = localDataAux;
        workItemNext = queryResultFifth;
        resolvedEntity = this;
        shouldJumpThird = false;
        shouldJumpStep19 = false;
        shouldJumpStep24 = false;
        if (localDataExtra == workItem) {
            queryResultSixth = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 0);
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultSeventh = Board.spawnEffectPopAnim(board, rtClass);
            entityWeakRefNext = 0;
            localDataNext = 0;
            localDataAlt = 0;
            Engine.executeHelperVariant468(entityWeakRefNext, entityWeakRef);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            workItemAlt = queryResultSeventh;
            workItemAux = queryResultSixth;
            resolvedEntityNext = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultEighth;
                if (result == 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntityNext = queryResultNinth;
                }
            }
        } else {
            workItemExtra = 0;
            workItemSixth = entityWeakRefNext | 1;
            shouldJumpSixth = false;
            enterBranchStep10 = false;
            enterBranchStep11 = false;
            enterBranchStep12 = false;
            shouldJumpStep18 = false;
            shouldJumpStep23 = false;
            while (true) {
                shouldJumpStep17 = false;
                shouldJumpStep22 = false;
                while (enterBranchStep12 || true) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    shouldJumpStep16 = false;
                    shouldJumpStep21 = false;
                    while (enterBranchStep13 || (enterBranchStep11 || true)) {
                        enterBranchStep14 = Boolean(enterBranchStep13);
                        shouldJumpStep15 = false;
                        if (!enterBranchStep14) {
                            if (enterBranchStep11) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                            break;
                        }
                        do {
                            if (!enterBranchStep14) {
                                if (!enterBranchStep10) {
                                    queryResultTenth = Engine.executeHelperVariant398(Memory.readInt64(workItem + (workItemExtra << 3)), 5, this.plant);
                                    workItemAlt = Memory.readInt64(workItem + (workItemExtra << 3));
                                    shouldJumpFifth = false;
                                    if ((queryResultTenth & 1) == 0) {
                                        resolvedEntityNext = this.affectedZombieTypes;
                                        if (this.cachedHandle != resolvedEntityNext) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                        break;
                                    }
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            enterBranchStep10 = false;
                            workItem = localDataAux;
                            workItemExtra = workItemExtra + 1;
                        } while (((localDataExtra - workItem) >> 3) > workItemExtra);
                        shouldJumpStep20 = false;
                        if (!shouldJumpSixth) {
                            shouldJumpStep20 = true;
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                            break;
                        }
                        workItemAux = workItemAlt + 160;
                        workItemFifth = 0;
                        workItemSeventh = 0;
                        shouldJumpStep9 = false;
                        do {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, workItemAux);
                            isMatchNext = WeakRef.areEqual((resolvedEntityNext + workItemFifth), entityWeakRefNext);
                            WeakRef.clear(entityWeakRefNext);
                            shouldJumpFourth = false;
                            shouldJumpEighth = false;
                            if ((isMatchNext & 1) == 0) {
                                resolvedEntityNext = this.affectedZombieTypes;
                                workItemFifth = workItemFifth + 8;
                                workItemSeventh = workItemSeventh + 1;
                                if (((this.cachedHandle - resolvedEntityNext) >> 3) > workItemSeventh) {
                                    shouldJumpFourth = true;
                                }
                                shouldJumpSeventh = false;
                                if (!shouldJumpFourth) {
                                    shouldJumpSeventh = true;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                                break;
                            }
                        } while (shouldJumpFourth);
                        if (shouldJumpStep9) {
                            enterBranchStep10 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                        break;
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    entityWeakRef = 0;
                    entityWeakRefNext = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    entityWeakRefNext = 32;
                    Engine.executeHelperVariant388(workItemAlt, this.plant, entityWeakRefAlt, entityWeakRef, entityWeakRefNext);
                    queryResultAlt = this.getEMPeaProps();
                    if ((Memory.readFloat32(queryResultAlt, 492) * Memory.readFloat32(entityWeakRef)) <= 0.0) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                    break;
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                workItemAlt.onGridCellUpdated(workItemNext);
                enterBranchStep12 = true; continue;
                break;
            }
            if (shouldJumpStep23) {
                shouldJumpStep24 = true;
            }
            if (!shouldJumpStep24) {
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    resolvedEntityNext = 0;
                }
            }
        }
        WeakRef.clear(entityWeakRefAlt);
        EffectPopAnim.attachRig(workItemAlt, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRef);
        computedMetric = Memory.readFloat32(this.plant + 24);
        resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
        computedMetricNext = Memory.readFloat32(this.plant + 28);
        computedMetricAlt = Memory.readFloat32(resolvedEntityNext, 224);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        localDataNext = 0;
        Memory.writeFloat32(entityWeakRefNext, (computedMetric - computedMetricAlt));
        Memory.writeFloat32(localData, (computedMetricNext - Memory.readFloat32(resolvedEntity, 228)));
        EffectPopAnim.setPosition3D(workItemAlt, entityWeakRefNext, -1);
        Memory.writeInt32(workItemAlt, 28, (workItemAux));
        let workItemEighth = Memory.readInt64((EngineGlobals.staticSlot199) + ((((workItemNext) > 0) ? (((workItemNext) < 1) ? (workItemNext) : (0 + 1)) : 0) << 3));
        entityWeakRefNext = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultSlot11 = StringUtils.byteLength(workItemEighth);
        workItemNext = workItemEighth;
        resolvedEntity = queryResultSlot11;
        shouldJumpSecond = false;
        if (resolvedEntity < -16) {
            shouldJumpFirst = false;
            if (resolvedEntity < 23) {
                entityWeakRefNext = resolvedEntity << 1;
                workItemAux = entityWeakRefNext | 1;
                if (resolvedEntity != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                entityWeakRefNext = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemNext, resolvedEntity);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAux + resolvedEntity, 0);
                EffectPopAnim.playEffectClip(workItemAlt, entityWeakRefNext, 0);
                boardNext = Board.getCurrent();
                Board.triggerScreenShake(boardNext, 3, 4294967292, 0.0);
                result = localDataAux;
                if (result != 0) {
                    localDataExtra = result;
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefNext);
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
