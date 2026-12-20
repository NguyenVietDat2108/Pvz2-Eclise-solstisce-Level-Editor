/**
 * ZombieRomanMedusaPetrifyActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieRomanMedusaPetrifyActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanMedusaPetrifyActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.TimeBeforeFirst = {"Min": 0.0, "Max": 0.0};
        this.TimeBetweenActions = {"Min": 0.0, "Max": 0.0};
        this.CannotBePetrified = {"ListType": "excludelist", "List": []};
        this.PetrifyRectangle = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!ZombieRomanMedusaPetrifyActionDefinition._cachedRtClass) {
            ZombieRomanMedusaPetrifyActionDefinition._cachedRtClass = RtClass.create("ZombieRomanMedusaPetrifyActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombieRomanMedusaPetrifyActionDefinition.registerReflection();
        }
        return ZombieRomanMedusaPetrifyActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieRomanMedusaPetrifyActionDefinition.ClassDescriptor;
        Memory.writeInt64(this.CannotBePetrified, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.CannotBePetrified;
        workItemAlt = this.cachedHandleTertiary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemAlt;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(this);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(this);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieRomanMedusaPetrifyActionDefinition.ClassDescriptor;
        Memory.writeInt64(this.CannotBePetrified, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.CannotBePetrified;
        workItemAlt = this.cachedHandleTertiary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleTertiary;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleFourth = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(this);
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let isMatch = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ZombieRomanMedusaPetrifyActionDefinition.process_HealerStaffLogicTertiary(context);
        if ((queryResult & 1) != 0) {
            ZombieRomanMedusaPetrifyActionDefinition.processRomanMedusaPetrifyDefLogicSecondary(context, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, target);
                ZombieRomanMedusaPetrifyActionDefinition.processZombieRomanMedusaPetrifyActionHandler(context, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                return 1;
            }
        }
        return 0;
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
        result = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorSecondary);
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
            ZombieRomanMedusaPetrifyActionDefinition.registerReflection();
            result = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary);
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
        result = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorSecondary);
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
            ZombieRomanMedusaPetrifyActionDefinition.registerReflectionVariant2();
            result = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZoybeanPodGargantuar", 1136);
        }
    }

    static processRomanMedusaPetrifyDefLogic(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieRomanMedusaPetrifyActionDefinition.getZombieWithActionsProps();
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
                        ZombieRomanMedusaPetrifyActionDefinition.registerReflectionVariant3();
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
        ZombieRomanMedusaPetrifyActionDefinition.processRomanMedusaPetrifyDefLogic(actionHandler, entityWeakRef);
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
                                                queryResultAlt = ZombieRomanMedusaPetrifyActionDefinition.processRomanMedusaPetrifyDefLogicTertiary(resolvedEntity);
                                                if (queryResultAlt != 1) {
                                                    rtClass = ZombieRomanMedusaPetrifyActionDefinition.getStaticClass();
                                                    isMatchExtra = resolvedEntity.isInstanceOf(rtClass);
                                                    if ((isMatchExtra & 1) == 0) {
                                                        queryResultAux = ZombieRomanMedusaPetrifyActionDefinition.getStaticClassVariant2();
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

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static processZombieRomanMedusaPetrifyActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombieRomanMedusaPetrifyActionHandler", rtClassNext, ZombieRomanMedusaPetrifyActionHandler.createInstance);
            ZombieRomanMedusaPetrifyActionDefinition.registerReflectionVariant4();
            workItem = Memory.readInt64(ZombieRomanMedusaPetrifyActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static processRomanMedusaPetrifyDefLogicTertiary(actionHandler) {
        return Memory.readInt32(actionHandler, 372);
    }

    static process_HealerStaffLogicTertiary() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

}
