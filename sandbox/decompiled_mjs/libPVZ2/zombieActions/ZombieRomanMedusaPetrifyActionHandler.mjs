/**
 * ZombieRomanMedusaPetrifyActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieRomanMedusaPetrifyActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanMedusaPetrifyActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieRomanMedusaPetrifyActionHandler._cachedRtClass) {
            ZombieRomanMedusaPetrifyActionHandler._cachedRtClass = RtClass.create("ZombieRomanMedusaPetrifyActionHandler", ZombieActionHandler.getStaticClass());
            ZombieRomanMedusaPetrifyActionHandler.registerReflection();
        }
        return ZombieRomanMedusaPetrifyActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) return this.getZombieRomanMedusa();
        }
        return result;
    }

    startAction() {
        let queryResult = 0, isMatch = 0, isMatchNext = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItem = ownerZombie;
        if (result != 0) {
            queryResult = ZombieRomanMedusaPetrifyActionHandler.getStaticClassVariant4();
            isMatch = workItem.isInstanceOf(queryResult);
            result = isMatch;
            if ((result & 1) != 0) {
                ZombieRomanMedusaPetrifyActionHandler.processRomanMedusaPetrifyDefLogicSecondary(workItem, entityWeakRefAlt);
                isMatchNext = WeakRef.isValid(entityWeakRefAlt);
                if ((isMatchNext & 1) != 0) {
                    animRig = Zombie.getAnimRig(workItem);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimationDone");
                    ZombieRomanMedusaPetrifyActionHandler.processPetrification(animRig, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                }
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
            }
        }
        return result;
    }

    updateAction() {
        return;
    }

    finishAction() {
        return;
    }

    static getZombieWithActionsProps(actionHandler) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZoybeanPodBasic", workItem, ZombieZoybeanPodBasic.createInstance);
            ZombieRomanMedusaPetrifyActionHandler.registerReflection();
            result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZoybeanPodBasic", 1136);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3520, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGargantuar", rtClassAlt, ZombieGargantuar.createInstance);
                ZombieGargantuar.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3520);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZoybeanPodGargantuar", workItem, ZombieZoybeanPodGargantuar.createInstance);
            ZombieRomanMedusaPetrifyActionHandler.registerReflectionVariant2();
            result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZoybeanPodGargantuar", 1136);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombieStatue._cachedRtClass) {
            ZombieStatue._cachedRtClass = RtClass.create("ZombieStatue", ZombieActionHandler.getStaticClass());
            ZombieStatue.registerReflection();
        }
        return ZombieStatue._cachedRtClass;
    }

    static processRomanMedusaPetrifyLogic(actionHandler, duration) {
        Engine.executeHelperVariant113(actionHandler, 2);
        ZombieCakeTank.onCakeTankHook(actionHandler, duration);
        return ZombieZombossMech.onZombossMechHookTertiary(actionHandler, duration);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeTroglobite", 1168);
        }
    }

    static processZombieIceAgeTroglobiteProps() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3496, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieIceAgeTroglobiteProps", rtClassAlt, ZombieRomanMedusaPetrifyActionHandler.staticDescriptorTertiary);
                ZombieIceAgeTroglobite.registerReflectionFields();
                workItem = Memory.readInt64(workItemAux, 3496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRomanMedusaProps", workItem, ZombieRomanMedusaPetrifyActionHandler.staticDescriptorFourth);
            ZombieRomanMedusaProps.registerReflectionFieldsSecondary();
            result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3504, rtClassNext);
                queryResult = ZombieRomanMedusaPetrifyActionHandler.getStaticClassVariant5();
                rtClassNext.initializeRtClass("ZombieIceAgeTroglobite", queryResult, ZombieIceAgeTroglobite.createInstance);
                ZombieRomanMedusaPetrifyActionHandler.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 3504);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRomanMedusa", workItem, ZombieRomanMedusa.createInstance);
            ZombieRomanMedusaPetrifyActionHandler.registerReflectionVariant4();
            result = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanMedusa", 1168);
        }
    }

    static processRomanMedusaPetrifyDefLogic(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieRomanMedusaPetrifyActionHandler.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemAlt = Memory.readInt64(queryResult, 576);
        if (workItem != workItemAlt) {
            workItemNext = ZombieRomanMedusaPetrifyActionDefinition.createInstance;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 3656) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 3656, rtClass);
                        rtClassNext = ZombieActionDefinition.getStaticClass();
                        rtClass.initializeRtClass("ZombieRomanMedusaPetrifyActionDefinition", rtClassNext, workItemNext);
                        ZombieRomanMedusaPetrifyActionHandler.registerReflectionVariant5();
                    }
                    queryResultNext = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    if ((queryResultNext & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processRomanMedusaPetrifyDefLogicSecondary(actionHandler, outResult) {
        let targetXNext = 0, vl5_3_y = 0, vl5_4_x = 0, targetY = 0, queryResult = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, queryResultNext = 0, queryResultAlt = 0;
        let rtClass = 0, isMatchExtra = 0, queryResultAux = 0, isMatchFifth = 0, isMatchSixth = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let targetX = 0.0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, entityWeakRefAux = 0;
        ZombieRomanMedusaPetrifyActionHandler.processRomanMedusaPetrifyDefLogic(actionHandler, entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(outResult);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Memory.writeFloat64(localDataAlt, Memory.readFloat64(resolvedEntity, 152));
            computedMetric = simd_scvtf_2s(Memory.readFloat64(resolvedEntity, 152));
            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(resolvedEntity, 144));
            entityWeakRef = 0;
            localData = 0;
            targetXNext = simd_pack_f32x2(actionHandler.positionX, (actionHandler.positionY - actionHandler.positionZ));
            vl5_3_y = (actionHandler.positionY - actionHandler.positionZ) - simd_lane_f32(computedMetric, 1);
            vl5_4_x = (actionHandler.positionX - simd_lane_f32(computedMetric, 0)) + simd_lane_f32(elapsedDuration, 0);
            computedMetric = simd_fcvtzs_2s(simd_pack_f32x2(vl5_4_x, (vl5_3_y + simd_lane_f32(elapsedDuration, 1))));
            Memory.writeFloat64(localDataNext, computedMetric);
            actionHandler.getRenderSortOrder(computedMetric, elapsedDuration, targetXNext, (actionHandler.positionY - actionHandler.positionZ), entityWeakRefAlt);
            targetY = (Math.floor((actionHandler.positionY + -160.0) / 76.0)) + localDataAux;
            Engine.invokeInvokeGetCurrentHelperHelperVariant2(entityWeakRef, 2, localDataNext, (Math.floor((actionHandler.positionY + -160.0) / 76.0)), (targetY - 1), ((actionHandler.positionY + -160.0) / 76.0), 76.0);
            result = entityWeakRef;
            if (localData != result) {
                workItem = 0;
                do {
                    queryResult = Zombie.hasMovementBlockingCondition(Memory.readInt64(result + (workItem << 3)), 521);
                    resolvedEntity = Memory.readInt64(result + (workItem << 3));
                    stepGuard: {
                        if (((queryResult | (resolvedEntity == actionHandler)) & 1) == 0) {
                            if (((Memory.readUint8(resolvedEntity, 371)) & BitUtils.bitMask(1)) == 0) {
                                isMatchNext = Zombie.hasCondition(resolvedEntity, "butter");
                                if ((isMatchNext & 1) == 0) {
                                    isMatchAlt = Zombie.hasCondition(resolvedEntity, "iceblocked");
                                    if ((isMatchAlt & 1) == 0) {
                                        isMatchAux = Zombie.hasCondition(resolvedEntity, "icecubed");
                                        if ((isMatchAux & 1) == 0) {
                                            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                                            queryResultNext = Engine.executeHelperVariant141((resolvedEntityNext + 104), resolvedEntity);
                                            if ((queryResultNext & 1) == 0) {
                                                queryResultAlt = ZombieRomanMedusaPetrifyActionHandler.processRomanMedusaPetrifyDefLogicTertiary(resolvedEntity);
                                                if (queryResultAlt != 1) {
                                                    rtClass = ZombieRomanMedusaPetrifyActionHandler.getStaticClass();
                                                    isMatchExtra = resolvedEntity.isInstanceOf(rtClass);
                                                    if ((isMatchExtra & 1) == 0) {
                                                        queryResultAux = ZombieRomanMedusaPetrifyActionHandler.getStaticClassVariant2();
                                                        isMatchFifth = resolvedEntity.isInstanceOf(queryResultAux);
                                                        if ((isMatchFifth & 1) == 0) break stepGuard;
                                                    }
                                                }
                                                isMatchSixth = WeakRef.isValid(outResult);
                                                if ((isMatchSixth & 1) != 0) {
                                                    targetX = resolvedEntity.positionX;
                                                    resolvedEntityNext = WeakRef.resolve(outResult);
                                                    if (targetX >= resolvedEntityNext.positionX) break stepGuard;
                                                }
                                                WeakRef.initEmpty(entityWeakRefAux);
                                                WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 8));
                                                WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
                                                WeakRef.assign(outResult, entityWeakRefAlt);
                                                WeakRef.clear(entityWeakRefAlt);
                                                WeakRef.clear(entityWeakRefAux);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    result = entityWeakRef;
                    workItem = workItem + 1;
                } while (((localData - result) >> 3) > workItem);
            }
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
        }
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        return queryResultExtra;
    }

    static processPetrification(actionHandler, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        workItemExtra = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "petrification", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    Memory.writeInt32(actionHandler, 588, 6);
                    result = 1;
                } else {
                    result = 0;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    getZombieRomanMedusa() {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, isMatch = 0, isMatchNext = 0, queryResultNext = 0, workItem = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie();
        result = ownerZombie;
        resolvedEntity = ownerZombie;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFifth = false;
            if (result != 0) {
                queryResult = ZombieRomanMedusaPetrifyActionHandler.getStaticClassVariant4();
                isMatch = resolvedEntity.isInstanceOf(queryResult);
                result = isMatch;
                shouldJumpFourth = false;
                if ((result & 1) != 0) {
                    ZombieRomanMedusaPetrifyActionHandler.processRomanMedusaPetrifyDefLogicSecondary(resolvedEntity, localDataAlt);
                    isMatchNext = WeakRef.isValid(localDataAlt);
                    shouldJumpThird = false;
                    if ((isMatchNext & 1) != 0) {
                        queryResultNext = ZombieRomanMedusaPetrifyActionHandler.processRomanMedusaPetrifyLogicSecondary(resolvedEntity);
                        resolvedEntityNext = queryResultAux;
                        computedMetricNext = Memory.readFloat32(queryResultNext, 648);
                        resolvedEntity = WeakRef.resolve(localDataAlt);
                        workItem = resolvedEntityNext;
                        computedMetricAlt = Memory.readFloat32(workItem, 380);
                        resolvedEntityNext = WeakRef.resolve(localDataAlt);
                        localDataNext = 0;
                        localData = 0;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(resolvedEntity, 656)) & 1) == 0) {
                            localDataNext = Memory.readInt64((resolvedEntity + 656) + 16);
                            Memory.writeBlock128(localData, Memory.readBlock128(resolvedEntity + 656));
                        } else {
                            workItemNext = resolvedEntity.cachedHandleTenth;
                            if (workItemNext >= -16) break stepGuard;
                            resolvedEntity = Memory.readInt64(resolvedEntity, 672);
                            shouldJumpFirst = false;
                            if (workItemNext < 23) {
                                localData = workItemNext << 1;
                                workItemAlt = computedMetric | 1;
                                if (workItemNext != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                                workItemAlt = allocatedBuffer;
                                Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemAlt + workItemNext, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            ZombieRomanMedusaPetrifyActionHandler.processZombieSpawn(resolvedEntityNext, computedMetric, (computedMetricNext * computedMetricAlt));
                            if ((localData & 1) != 0) {
                                Memory.release(localDataNext);
                                resolvedEntity = localDataAlt;
                                queryResultAlt = WeakRef.clear(resolvedEntity);
                                return queryResultAlt;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        resolvedEntity = localDataAlt;
                        queryResultAlt = WeakRef.clear(resolvedEntity);
                        result = queryResultAlt;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processRomanMedusaPetrifyLogicSecondary(actionHandler) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieRomanMedusaPetrifyActionHandler.processZombieIceAgeTroglobiteProps();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processRomanMedusaPetrifyDefLogicTertiary(actionHandler) {
        return Memory.readInt32(actionHandler, 372);
    }

    static processZombieSpawn(actionHandler, target, duration) {
        let queryResultAlt = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0;
        targetX = actionHandler.positionX;
        workItemNext = Memory.readInt32(actionHandler, 80);
        workItemAlt = target;
        typeDirectory = Memory.readInt64(ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, 2, (workItemNext));
        WeakRef.clear(entityWeakRefNext);
        workItemNext = queryResultNext;
        if (workItemNext != 0) {
            queryResultAlt = ZombieRomanMedusaPetrifyActionHandler.getStaticClassVariant3();
            isMatch = workItemNext.isInstanceOf(queryResultAlt);
            if ((isMatch & 1) != 0) {
                ZombieRomanMedusaPetrifyActionHandler.processRomanMedusaPetrifyLogic(workItemNext, duration);
            }
        }
        BoardEntity.setPosition3D(workItemNext, targetX);
        localData = 0;
        Memory.fill((localData + 24), 0, 100, localData);
        actionHandler.takeSplashDamage(localData);
        if (actionHandler != 0) {
            workItem = localDataFifth;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localDataExtra;
            } else {
                result = actionHandler;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    static getStaticClassVariant5() {
        if (!ZombieWithPushingAction._cachedRtClass) {
            ZombieWithPushingAction._cachedRtClass = RtClass.create("ZombieWithPushingAction", ZombieActionHandler.getStaticClass());
            ZombieWithPushingAction.registerReflection();
        }
        return ZombieWithPushingAction._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingAction", 1160);
        }
    }

}
