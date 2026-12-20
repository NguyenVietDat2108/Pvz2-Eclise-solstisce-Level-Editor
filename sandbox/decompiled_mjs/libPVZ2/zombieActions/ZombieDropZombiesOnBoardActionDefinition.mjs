/**
 * ZombieDropZombiesOnBoardActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieDropZombiesOnBoardActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieDropZombiesOnBoardActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.ColumnEnd = 0;
        this.ColumnStart = 0;
        this.MinSpawn = 0;
        this.MaxSpawn = 0;
        this.CenterOnInstigator = false;
        this.RiseFromGround = false;
        this.ZombieNames = [];
        this.ZombieWeights = [];
        this.TimeBeforeSpawn = 0.0;
        this.ZombieFallTime = 0.0;
        this.RampUpAnimation = "";
        this.LoopingAnimation = "";
        this.RampDownAnimation = "";
        this.EffectTypeToShow = "";
        this.DropAudioEvent = "Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieDropZombiesOnBoardActionDefinition.ClassDescriptor;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        shouldJumpStep12 = false;
        shouldJumpStep14 = false;
        shouldJumpStep16 = false;
        shouldJumpStep18 = false;
        shouldJumpStep20 = false;
        shouldJumpStep22 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            shouldJumpStep13 = false;
            shouldJumpStep15 = false;
            shouldJumpStep17 = false;
            shouldJumpStep19 = false;
            shouldJumpStep21 = false;
            if ((this.DropAudioEvent & 1) == 0) {
                if ((this.EffectTypeToShow & 1) != 0) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if ((this.RampDownAnimation & 1) != 0) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if ((this.LoopingAnimation & 1) != 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if ((this.RampUpAnimation & 1) != 0) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                result = this.ZombieWeights;
                                if (result != 0) {
                                    this.cachedHandleFourth = result;
                                    Memory.release(result);
                                }
                                workItemNext = this.ZombieNames;
                                if (workItemNext == 0) break stepGuard;
                                workItem = this.cachedHandleTertiary;
                                if (workItem == workItemNext) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    result = this.ZombieNames;
                                }
                            }
                        }
                    }
                }
            } else {
                Memory.release(this.cachedHandleNinth);
                if ((this.EffectTypeToShow & 1) == 0) {
                    shouldJumpStep21 = true;
                }
                if (!shouldJumpStep21) {
                    Memory.release(this.cachedHandleEighth);
                    if ((this.RampDownAnimation & 1) == 0) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        Memory.release(this.cachedHandleSeventh);
                        if ((this.LoopingAnimation & 1) == 0) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            Memory.release(this.cachedHandleSixth);
                            if ((this.RampUpAnimation & 1) == 0) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                Memory.release(this.cachedHandleFifth);
                                result = this.ZombieWeights;
                                if (result != 0) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    shouldJumpStep11 = true;
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
            if (!shouldJumpStep22) {
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
                if (!shouldJumpStep20) {
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                    }
                    if (!shouldJumpStep18) {
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                            if (!shouldJumpSixth) {
                                                if (shouldJumpThird) {
                                                    shouldJumpFourth = true;
                                                }
                                                if (!shouldJumpFourth) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                    if (!shouldJumpSecond) {
                                                        this.cachedHandleTertiary = workItemNext;
                                                        Memory.release(result);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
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
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        result = this;
        workItem = this.ZombieNames;
        if (result.cachedHandleTertiary == result.ZombieNames) {
            return result;
        }
        workItemNext = 0;
        workItemAlt = 0;
        workItemExtra = 12297829382473034411;
        typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
        do {
            resolvedEntity = Memory.readInt64(workItemAux, 1568);
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemAux, 1568, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                resolvedEntity = allocatedBuffer;
            }
            queryResult = Engine.executeHelperVariant20((resolvedEntity + 8), (workItem + workItemNext));
            workItem = queryResult;
            if ((resolvedEntity + 16) != workItem) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty();
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.invokeGetInstanceHelperVariant19(resolvedEntity, target);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            workItem = this.ZombieNames;
            workItemNext = workItemNext + 24;
            workItemAlt = workItemAlt + 1;
        } while ((((this.cachedHandleTertiary - workItem) >> 3) * workItemExtra) > workItemAlt);
        return result;
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieDropZombiesOnBoardActionDefinition.processDropsOnBoardDefLogic(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3312, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionDefinition", rtClassAlt, ZombieActionDefinition.createInstance);
                ZombieActionDefinition.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3312);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDropZombiesOnBoardActionDefinition", workItem, ZombieDropZombiesOnBoardActionDefinition.createInstance);
            ZombieDropZombiesOnBoardActionDefinition.registerReflection();
            result = Memory.readInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 288);
        }
    }

    static processDropsOnBoardDefLogic(actionHandler, target) {
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ZombieDropZombiesOnBoardActionDefinition.getStaticClassVariant2(actionHandler);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResultNext, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItem = queryResultNext;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDropZombiesOnBoardActionHandler", workItem, ZombieDropZombiesOnBoardActionHandler.createInstance);
            ZombieDropZombiesOnBoardActionDefinition.registerReflectionVariant2();
            result = Memory.readInt64(ZombieDropZombiesOnBoardActionDefinition.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

}
