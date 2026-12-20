/**
 * ZombossEightiesSwapJamActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossEightiesSwapJamActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossEightiesSwapJamActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombossEightiesSwapJamActionHandler._cachedRtClass) {
            ZombossEightiesSwapJamActionHandler._cachedRtClass = RtClass.create("ZombossEightiesSwapJamActionHandler", ZombieActionHandler.getStaticClass());
            ZombossEightiesSwapJamActionHandler.registerReflection();
        }
        return ZombossEightiesSwapJamActionHandler._cachedRtClass;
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

    startAction() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            queryResult = ZombossEightiesSwapJamActionHandler.getStaticClassVariant2();
            workItem.isInstanceOf(queryResult);
        }
        ZombossEightiesSwapJamActionHandler.processSmoke();
        workItem = -1;
        workItemNext = 6;
        workItemAux = engine.app;
        workItemExtra = 30;
        workItemFifth = localDataAlt | 1;
        workItemSixth = "speaker_zomboss";
        do {
            queryResultNext = ZombossEightiesSwapJamActionHandler.processZombossEightiesSwapJamLogicTertiary(6, ((workItem) + 1));
            workItem = (workItem) + 1;
            if (queryResultNext == 0) {
                localDataNext = workItemNext;
                result = Memory.readInt64(workItemAlt, 3360);
                if (result == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    result = Memory.readInt64(workItemAlt, 3360);
                }
                queryResultAlt = BoardEvents.getSubsystem(result, localDataNext);
                result = queryResultAlt;
                if (result != 0) {
                    ZombossEightiesSwapJamActionHandler.processSpeakerLogicSecondary(result, 1, 0);
                }
                localDataAlt = 0;
                localData = 0;
                localDataAlt = workItemExtra;
                Memory.writeInt64(workItemFifth, 7, Memory.readInt64(workItemSixth, 7));
                Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSixth));
                localData = 0;
                Engine.invokeFindTypeByNameHelper(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), localDataAlt, 6, (workItem));
            }
        } while (workItem < 4);
        let queryResultAux = ZombieActionHandler.markCompleted(this);
        return queryResultAux;
    }

    updateAction() {
        return;
    }

    static processZombossEightiesSwapJamLogic(actionHandler, context) {
        let computedMetricAlt = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = actionHandler.destroyAndFree();
        let queryResult = Engine.executeHelperVariant26(computedMetricNext, context);
        Memory.writeInt32(actionHandler, 80, ((Memory.readInt32(actionHandler, 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(actionHandler, 80)) + 1;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAlt = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAlt) {
            do {
                computedMetricAlt = workItemNext.registerOrSerializeFields(computedMetricNext);
                result = computedMetricAlt;
                workItemNext = workItemNext + 48;
            } while (workItemAlt != workItemNext);
            workItem = Memory.readInt32(actionHandler, 80);
        }
        Memory.writeInt32(actionHandler, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(actionHandler);
            result = queryResultNext;
        }
        if (actionHandler != 0) {
            workItem = localDataNext;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = actionHandler;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechEightiesProps", workItem, ZombieZombossMechEightiesProps.createInstance);
            ZombieZombossMechEightiesProps.registerReflection();
            result = Memory.readInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Eighties", workItem, ZombieZombossMech_Eighties.createInstance);
            ZombossEightiesSwapJamActionHandler.registerReflection();
            result = Memory.readInt64(ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Eighties", 1400);
        }
    }

    static processSmoke(actionHandler) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = ZombossEightiesSwapJamActionHandler.getZombieZombossMechEightiesProps(actionHandler);
        let computedMetric = ((Memory.readInt64(queryResult, 768) - Memory.readInt64(queryResult, 760)) >> 3) * 12297829382473034411;
        let computedMetricNext = (Memory.readInt32(actionHandler, 1160)) - (((Memory.readInt32(actionHandler, 1160)) / computedMetric) * computedMetric);
        let computedMetricAlt = Memory.readInt64(queryResult, 760) + (computedMetricNext * 24);
        ZombossEightiesSwapJamActionHandler.processZombossEightiesSwapJamLogicSecondary(localDataNext, 1, computedMetricAlt);
        Engine.executeHelperVariant26(localDataExtra, localDataNext);
        ZombossEightiesSwapJamActionHandler.processZombossEightiesSwapJamLogic(engine.messageRouter, EngineGlobals.staticSlot220, localDataExtra);
        workItemNext = queryResult;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt32(actionHandler, 1160);
        workItemExtra = 12297829382473034411;
        workItemFifth = Memory.readInt64(queryResult, 792);
        workItemSixth = Memory.readInt64(queryResult, 784);
        if (workItemAlt != 0) {
            workItem = localData;
            if (workItem != workItemAlt) {
                workItemSeventh = workItem;
                do {
                    workItemSeventh = workItemSeventh - 24;
                    if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemSeventh;
                } while (workItemAlt != workItem);
                result = localDataExtra;
            } else {
                result = workItemAlt;
            }
            Memory.release(result);
        }
        Engine.invokeExecuteHelperVariant34Helper(actionHandler, "smoke", "POPANIM_EFFECTS_ZOMBOSS_TRANSFORM_EFFECT", "zomboss_transform", ZombossEightiesSwapJamActionHandler.staticDescriptorPrimary, 1, 1);
        let animRig = Zombie.getAnimRig(actionHandler);
        let computedMetricAux = workItemAux - ((workItemAux / (((workItemFifth - workItemSixth) >> 3) * workItemExtra)) * (((workItemFifth - workItemSixth) >> 3) * workItemExtra));
        localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let computedMetricExtra = PopAnimRig.playClipWithCallback(animRig, (Memory.readInt64(workItemNext, 784) + (computedMetricAux * 24)), 0, localDataAux);
        Memory.writeUint8(actionHandler, 1392, 0);
        result = computedMetricExtra;
        if (actionHandler != 0) {
            workItem = localDataAlt;
            if (workItem != actionHandler) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (actionHandler != workItem);
                result = localDataNext;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = actionHandler;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getZombieZombossMechEightiesProps(actionHandler) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombossEightiesSwapJamActionHandler.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processZombossEightiesSwapJamLogicSecondary(actionHandler, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(actionHandler, 0);
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        result = actionHandler;
        workItem = target;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFifth = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                if (workItem != 0) {
                    if (target >= (768614336404564651)) break stepGuard;
                    allocatedBuffer = Memory.allocate((target + (target << 1)) << 3);
                    Memory.writeInt64(actionHandler, allocatedBuffer);
                    Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                    Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (target * 24)));
                    result = allocatedBuffer;
                    workItemNext = allocatedBuffer;
                    shouldJumpThird = false;
                    do {
                        Memory.writeInt64(workItemNext, 8, 0);
                        Memory.writeInt64(workItemNext, 16, 0);
                        Memory.writeInt64(workItemNext, 0);
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(context, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(context));
                        } else {
                            workItemAlt = Memory.readInt64(context, 8);
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = Memory.readInt64(context, 16);
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemNext = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemNext, 8, workItemAlt);
                                Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                                Memory.writeInt64(workItemNext, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemNext = allocatedBufferNext;
                                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                                result = queryResult;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 24));
                        workItem = workItem - 1;
                        workItemNext = Memory.readInt64(actionHandler, 8) + 24;
                    } while (workItem != 0);
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    return result;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                RuntimeError.throwLengthError(workItemNext);
            }
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static processZombossEightiesSwapJamLogicTertiary(actionHandler, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, actionHandler, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = ZombossEightiesSwapJamActionHandler.getStaticClassVariant3();
                    isMatch = workItemNext.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static getStaticClassVariant3() {
        if (!GridItemSpeaker._cachedRtClass) {
            GridItemSpeaker._cachedRtClass = RtClass.create("GridItemSpeaker", ZombieActionHandler.getStaticClass());
            GridItemSpeaker.registerReflection();
        }
        return GridItemSpeaker._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SPEAKERSTATE_RISING", 392);
        }
    }

    static processSpeakerLogicSecondary(actionHandler, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (actionHandler + 136));
        result = queryResult;
        entityWeakRef = context;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.getElevationHeight();
                result = queryResultNext;
                if (result >= (entityWeakRef)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Engine.invokeGetGridCoordsHelper(resolvedEntity, target, 0);
                    result = queryResultAlt;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
