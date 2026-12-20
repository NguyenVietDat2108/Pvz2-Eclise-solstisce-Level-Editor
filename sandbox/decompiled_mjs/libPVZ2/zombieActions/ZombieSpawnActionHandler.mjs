/**
 * ZombieSpawnActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieSpawnActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieSpawnActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.targets = [];
        this.trackedEntityRef = null;
        this.trackedEntityRefSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieSpawnActionHandler.ClassDescriptor;
        workItem = this.targets;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targets;
                this.trackedEntityRef = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItem;
            this.trackedEntityRef = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieSpawnActionHandler.ClassDescriptor;
        workItem = this.targets;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targets;
                this.trackedEntityRef = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.trackedEntityRef = workItem;
            Memory.release(result);
        }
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
            if (result == 0) return this.processSpawnLogicTertiary();
        }
        return result;
    }

    startAction() {
        let animRig = 0, queryResultNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = this.processSpawnLogicSecondary();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        ZombieSpawnActionHandler.processSpawnDefLogicSeventh(queryResult, ownerZombie, localData);
        workItem = queryResult;
        workItemAlt = this.targets;
        workItemAux = Memory.readInt64(this.targets);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (Memory.readInt64(workItemAlt) != 0) {
            entityWeakRef = Memory.readInt64(this.trackedEntityRef);
            workItemNext = this.trackedEntityRef;
            if (entityWeakRef == workItemAux) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemAux != entityWeakRef);
                result = this.classDescriptor;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemNext = this.trackedEntityRef;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.targets = localData;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItemNext, localDataNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.trackedEntityRefSecondary = localDataAlt;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (localDataNext == localData) {
                        this.done = 1;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    ZombieActionHandler.getOwnerZombie(this);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    animRig = Zombie.getAnimRig();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    animRig.playClipWithOptions((workItem + 160), 0, entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultNext = WeakRef.clear(entityWeakRefAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultNext;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                result = workItemAux;
            }
            skipSectionSecond = false;
            Memory.writeInt64(workItemNext, workItemAux);
            Memory.release(result);
            this.classDescriptor = 0;
            this.thisPtr = 0;
            this.definition = 0;
            continue repeatStep5;
            break;
        }
    }

    finishAction() {
        let queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = this;
        entityWeakRef = this.trackedEntityRef;
        workItem = this.targets;
        if (result.trackedEntityRef != result.targets) {
            do {
                queryResult = WeakRef.clear(entityWeakRef - 8);
                result = queryResult;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.trackedEntityRef = workItem;
        return result;
    }

    static processSpawnLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processSpawnDefLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRefNext = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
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
            entityWeakRefAlt = Memory.readInt64(actionHandler);
            workItemAux = Memory.readInt64(actionHandler, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8);
                workItemAux = Memory.readInt64(actionHandler);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(actionHandler, entityWeakRefNext);
            Memory.writeInt64(actionHandler, 8, workItemAlt);
            Memory.writeInt64(actionHandler, 16, (entityWeakRef + (workItemExtra << 3)));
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
        RuntimeError.throwLengthError(actionHandler);
    }

    static onSpawnActionHandlerHook(actionHandler, target, context) {
        Memory.writeInt32(actionHandler, 1120, target);
        Memory.writeInt32(actionHandler, 1124, context);
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieSpawnActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1912, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePirateParrot", rtClassAlt, ZombiePirateParrot.createInstance);
                ZombiePirateParrot.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1912);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieDove", workItem, ZombieCarnieDove.createInstance);
            ZombieCarnieDove.registerReflection();
            result = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static processSpawnDefLogicSecondary(actionHandler, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(actionHandler, 408)) + target)) != 0;
        return workItem;
    }

    static processDarkWizardZapDefLogicNinth(actionHandler) {
        let enterBranchFirst = false;
        let eatTarget = 0, queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        if ((actionHandler.gridItemPropsRef) == 0) {
            eatTarget = (Memory.readInt64(actionHandler, 128)).findEatTarget();
            if ((eatTarget & 1) == 0) {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary) != 0)) {
                        if (!enterBranchFirst) {
                            if ((actionHandler.zombieRuntimeFlags) != 0) {
                                return 0;
                            }
                        }
                        enterBranchFirst = false;
                        if (((actionHandler.gridCol) & BitUtils.bitMask(2)) != 0) return 0;
                        workItem = Memory.readInt64(actionHandler, 480);
                        workItemNext = actionHandler + 400;
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(actionHandler, 480), 0);
                            workItem = Memory.readInt64(actionHandler, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        queryResult = (Memory.readInt64(actionHandler, 128)).requestIdleState();
                        if ((queryResult & 1) == 0) return 0;
                        workItem = Memory.readInt64(actionHandler, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(actionHandler, 480), 0);
                            workItem = Memory.readInt64(actionHandler, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        return (Memory.readInt64(actionHandler, 128)).requestWarpingInState();
                    }
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64((allocatedBuffer + 40), 0);
                    Memory.writeInt64(workItemNext, 208, allocatedBuffer);
                    Memory.writeInt32(allocatedBuffer, 56, 1);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                    Memory.writeUint8(allocatedBuffer, 60, 0);
                    if ((actionHandler.zombieRuntimeFlags) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
        }
        return 0;
    }

    static processSpawnDefLogicTertiary(actionHandler) {
        return (Memory.readUint8((Memory.readInt64(actionHandler, 408)) + 13)) != 0;
    }

    static processSpawnDefLogicFourth(actionHandler) {
        let workItem = 0;
        workItem = Memory.readInt64(actionHandler, 408);
        if ((Memory.readUint8(workItem, 2)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 1)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 22)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 21)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 20)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 16)) != 0) {
            return 1;
        }
        return (workItem.positionX) != 0;
    }

    static processSpawnDefLogicFifth(actionHandler, outResult) {
        let workItem = 0;
        workItem = Memory.readInt64(actionHandler);
        if (Memory.readInt64(actionHandler, 8) == workItem) {
            return WeakRef.initEmpty(outResult);
        }
        WeakRef.initEmpty(outResult);
        let queryResult = WeakRef.copyAssign(outResult, workItem);
        return queryResult;
    }

    static processSpawnDefLogicSixth(actionHandler, target, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        result = queryResultNext;
        workItem = target;
        workItemNext = Memory.readInt64(actionHandler, 136);
        workItemAlt = Memory.readInt64(actionHandler, 144);
        if (workItemNext != workItemAlt) {
            do {
                WeakRef.copyAssign(outResult, workItemNext);
                resolvedEntity = WeakRef.resolve(outResult);
                result = queryResultAlt;
                shouldJumpFirst = false;
                if ((Memory.readInt32(resolvedEntity, 320)) != (workItem)) {
                    WeakRef.clear(outResult);
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                    workItemNext = workItemNext + 8;
                    if (workItemAlt != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    static processSpawnDefLogicSeventh(actionHandler, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, targetX = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        entityWeakRef = outResult;
        resolvedEntity = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 71, targetX);
        workItem = engine.app;
        do {
            queryResultAlt = Engine.executeHelperVariant165(targetX);
            shouldJumpFirst = false;
            if ((queryResultAlt & 1) != 0) {
                RtObjectIdMgr.getInstance(targetX, entityWeakRefEighth);
                WeakRef.initEmpty(entityWeakRefSeventh);
                WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                if (((Memory.readInt32(resolvedEntity, 124)) & BitUtils.bitMask(31)) == 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                    if ((Memory.readInt32(resolvedEntity, 128)) < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItem)) + 2472)) + 220))) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                        if (Memory.readInt64(resolvedEntity, 136) != Memory.readInt64(resolvedEntity, 144)) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                            ZombieSpawnActionHandler.processSpawnDefLogicFifth((resolvedEntity + 136), entityWeakRefSixth);
                            resolvedEntity = WeakRef.resolve(entityWeakRefSixth);
                            queryResult = ZombieSpawnActionHandler.processDarkWizardZapDefLogicNinth(resolvedEntity);
                            WeakRef.clear(entityWeakRefSixth);
                            if ((queryResult & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefFifth);
                                WeakRef.initEmpty(entityWeakRefExtra);
                                resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                                ZombieSpawnActionHandler.processSpawnDefLogicSixth(resolvedEntity, 0, entityWeakRefAux);
                                WeakRef.assign(entityWeakRefExtra, entityWeakRefAux);
                                WeakRef.clear(entityWeakRefAux);
                                isMatch = WeakRef.isValid(entityWeakRefExtra);
                                if ((isMatch & 1) != 0) {
                                    WeakRef.initEmpty(entityWeakRefAlt);
                                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                                    queryResultAux = ZombieSpawnActionHandler.processSpawnDefLogicNinth(actionHandler, entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefAlt);
                                    if ((queryResultAux & 1) != 0) {
                                        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefExtra);
                                    }
                                }
                                resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                                ZombieSpawnActionHandler.processSpawnDefLogicSixth(resolvedEntity, 1, entityWeakRefAux);
                                WeakRef.assign(entityWeakRefExtra, entityWeakRefAux);
                                WeakRef.clear(entityWeakRefAux);
                                isMatchNext = WeakRef.isValid(entityWeakRefExtra);
                                if ((isMatchNext & 1) != 0) {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                                    queryResultExtra = ZombieSpawnActionHandler.processSpawnDefLogicNinth(actionHandler, entityWeakRefNext);
                                    WeakRef.clear(entityWeakRefNext);
                                    if ((queryResultExtra & 1) != 0) {
                                        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefExtra);
                                    }
                                }
                                isMatchAlt = WeakRef.isValid(entityWeakRefFifth);
                                if ((isMatchAlt & 1) != 0) {
                                    resolvedEntity = Memory.readInt64(outResult, 8);
                                    if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                                        WeakRef.initEmpty(resolvedEntity);
                                        WeakRef.copyAssign(resolvedEntity, entityWeakRefFifth);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        ZombieSpawnActionHandler.processSpawnDefLogic(outResult, entityWeakRefFifth);
                                    }
                                }
                                WeakRef.clear(entityWeakRefExtra);
                                WeakRef.clear(entityWeakRefFifth);
                            }
                        }
                    }
                }
                WeakRef.clear(entityWeakRefSeventh);
                Engine.executeHelperVariant164(targetX);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.invokeClearHelperVariant2(targetX);
        Engine.invokeInitEmptyHelperVariant12(computedMetric, outResult);
        targetX = target.positionX;
        let queryResultFifth = ZombieSpawnActionHandler.processSpawnDefLogicTenth(localData, localDataNext, targetX);
        result = queryResultFifth;
        if (target != 0) {
            if (outResult != target) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (target != entityWeakRef);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processSpawnDefLogicNinth(actionHandler, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultExtra = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAux = target;
        resolvedEntity = actionHandler;
        resolvedEntityNext = queryResult;
        workItemFifth = Memory.readInt64(actionHandler, 136);
        workItemSixth = Memory.readInt64(actionHandler, 144);
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 272);
        stepGuardSecond: {
            if (workItemSixth != workItemFifth) {
                workItemSeventh = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64(resolvedEntityNext, 16);
                workItemEighth = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) != 0) ? resolvedEntityNext.positionX : ((resolvedEntityNext + 8) + 1);
                resolvedEntityNext = workItemSeventh;
                workItemExtra = workItemEighth;
                do {
                    workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                    workItem = Memory.readUint8(workItemFifth);
                    workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                    stepGuardThird: {
                        if (workItemNinth == resolvedEntityNext) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                            if (((workItem) & 1) == 0) {
                                if (resolvedEntityNext == 0) break stepGuardSecond;
                                workItem = workItemFifth + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemExtra;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardThird;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuardSecond;
                            }
                            if (resolvedEntityNext == 0) break stepGuardSecond;
                            queryResultExtra = Memory.compare(result, workItemExtra, resolvedEntityNext);
                            if (queryResultExtra == 0) break stepGuardSecond;
                        }
                    }
                    workItemFifth = workItemFifth + 24;
                } while (workItemFifth != workItemSixth);
            }
        }
        if (Memory.readInt64(actionHandler, 144) == workItemFifth) {
            resolvedEntity = WeakRef.resolve(target);
            computedMetric = resolvedEntity.getElevationHeight();
            if (computedMetric >= 2) {
                resolvedEntity = WeakRef.resolve(target);
                queryResultFifth = Engine.executeHelperVariant129(resolvedEntity);
                if ((queryResultFifth & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    queryResultSixth = ZombieSpawnActionHandler.processSpawnDefLogicTertiary(resolvedEntity);
                    if ((queryResultSixth & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        queryResultSeventh = ZombieSpawnActionHandler.processSpawnDefLogicFourth(resolvedEntity);
                        if ((queryResultSeventh & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(target);
                            queryResultEighth = ZombieSpawnActionHandler.processSpawnDefLogicSecondary(workItemAux, 14);
                            result = queryResultEighth;
                            return ((result) ^ 1) & 1;
                        }
                    }
                }
            }
        }
        return 0;
        return 0;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieSpawnActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieSpawnActionHandler", workItem, ZombieSpawnActionHandler.createInstance);
            ZombieSpawnActionHandler.registerReflection();
            result = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnActionHandler", 64);
        }
    }

    processSpawnLogicSecondary() {
        return WeakRef.resolve(this.definition);
    }

    processSpawnLogicTertiary() {
        let queryResultAux = 0, randomRoll = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefNext = 0;
        let queryResultAlt = this.processSpawnLogicSecondary();
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        result = Memory.readInt64(queryResultAlt, 120) - Memory.readInt64(queryResultAlt, 112);
        workItemEighth = queryResultAlt;
        stepGuard: {
            stepGuardSecond: {
                if (result != 0) {
                    workItemTenth = result >> 3;
                    if ((workItemTenth >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    localDataAlt = allocatedBuffer + (workItemTenth << 3);
                    workItem = Memory.readInt64(workItemEighth, 112);
                    workItemNinth = allocatedBuffer;
                    workItemTenth = Memory.readInt64(workItemEighth, 120) - Memory.readInt64(workItemEighth, 112);
                    workItemSlot11 = localData + 8;
                    if ((Memory.readInt64(workItemEighth, 120) - workItem) < 1) {
                        workItemAlt = workItemNinth;
                        break stepGuardSecond;
                    }
                    Memory.copy(workItemNinth, workItem, workItemTenth);
                    localDataNext = workItemNinth + workItemTenth;
                    workItemAlt = workItemNinth + workItemTenth;
                } else {
                    workItemAlt = 0;
                    workItemNinth = 0;
                    workItemSlot11 = localData + 8;
                }
            }
            localDataEighth = 0;
            localDataNinth = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataExtra = 0;
            workItemNext = 0;
            stepGuardFourth: {
                if (workItemAlt != workItemNinth) {
                    workItemNext = 0;
                    workItemAux = 0;
                    workItemFifth = 0;
                    workItemTenth = 0;
                    do {
                        workItemExtra = Memory.readInt32(workItemNinth + (workItemTenth << 3));
                        workItemSeventh = workItemAux - workItemFifth;
                        workItemSlot12 = Memory.readInt32((workItemNinth + (workItemTenth << 3)) + 4);
                        stepGuardThird: {
                            if (workItemSeventh != 0) {
                                workItemFifth = workItemFifth + 4;
                                workItemSixth = 0;
                                workItemSeventh = workItemSeventh >> 3;
                                do {
                                    if ((Memory.readInt32(workItemFifth - 4)) == (workItemExtra)) {
                                        localDataSeventh = ((workItemSlot12) - (Memory.readInt32(workItemFifth))) + (workItemNext);
                                        Memory.writeInt32(workItemFifth, (workItemSlot12));
                                        workItemNext = ((workItemSlot12) - (Memory.readInt32(workItemFifth))) + (workItemNext);
                                        break stepGuardThird;
                                    }
                                    workItemFifth = workItemFifth + 8;
                                    workItemSixth = workItemSixth + 1;
                                } while (workItemSixth < workItemSeventh);
                            }
                            localDataAux = workItemExtra;
                            if (localDataSixth > workItemAux) {
                                Memory.writeInt64(workItemAux, localDataAux);
                                localDataFifth = localDataFifth + 8;
                            } else {
                                ZombieSpawnActionHandler.processSpawnLogic(localDataExtra, localDataAux);
                            }
                            localDataSeventh = localDataSeventh + (workItemSlot12);
                            workItemNext = localDataSeventh + (workItemSlot12);
                            workItemAlt = Memory.readInt64(workItemSlot11);
                        }
                        workItemTenth = workItemTenth + 1;
                        shouldJumpSecond = false;
                        if (((workItemAlt - workItemNinth) >> 3) > workItemTenth) {
                            workItemAux = localDataFifth;
                            workItemFifth = localDataExtra;
                            shouldJumpSecond = true;
                        }
                    } while (shouldJumpSecond);
                    result = localDataEighth;
                    if (result != 0) {
                        queryResultAux = Engine.executeHelperVariant192(result, (workItemNext));
                        result = queryResultAux;
                        break stepGuardFourth;
                    }
                }
                localDataAux = 0;
                queryResult = RandomGenerator.getGlobal();
                randomRoll = RandomGenerator.nextInt(localDataAux, queryResult, localDataAux);
                result = randomRoll;
            }
            workItemAux = localDataExtra;
            workItemExtra = localDataFifth - localDataExtra;
            stepGuardFifth: {
                if ((localDataFifth - workItemAux) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux + 4;
                    workItemExtra = workItemExtra >> 3;
                    do {
                        workItemAlt = (Memory.readInt32(workItemAux)) + (workItemAlt);
                        if ((result) < workItemAlt) {
                            workItemNext = Memory.readInt32(workItemAux - 4);
                            break stepGuardFifth;
                        }
                        workItemNext = workItemNext + 1;
                        workItemAux = workItemAux + 8;
                    } while (workItemNext < workItemExtra);
                }
                workItemNext = 0;
            }
            workItemAlt = this.trackedEntityRef;
            workItemNinth = this.targets;
            workItemTenth = workItemNext;
            stepGuardSixth: {
                if (((workItemAlt - workItemNinth) >> 3) < workItemTenth) {
                    if (workItemAlt == workItemNinth) break stepGuardSixth;
                    workItemEighth = workItemEighth + 88;
                    workItemTenth = 0;
                    workItemSlot12 = 0;
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItemNinth + workItemTenth));
                        this.processZombieSpawn(workItemEighth, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        workItemNinth = this.targets;
                        workItemTenth = workItemTenth + 8;
                        workItemSlot12 = workItemSlot12 + 1;
                    } while (((this.trackedEntityRef - workItemNinth) >> 3) > workItemSlot12);
                } else if ((workItemTenth) >= 1) {
                    workItemEighth = workItemEighth + 88;
                    workItemSlot12 = 0;
                    workItemSlot13 = 1;
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemNinth + workItemSlot12));
                        this.processZombieSpawn(workItemEighth, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        shouldJumpFirst = false;
                        if (workItemSlot13 < workItemTenth) {
                            workItemNinth = this.targets;
                            workItemSlot12 = workItemSlot12 + 8;
                            workItemSlot13 = workItemSlot13 + 1;
                            shouldJumpFirst = true;
                        }
                    } while (shouldJumpFirst);
                }
            }
            if (localDataNinth != 0) {
                result = localDataEighth;
                if (result != 0) {
                    Memory.release(result);
                }
            }
            localDataEighth = 0;
            result = localDataExtra;
            if (result != 0) {
                localDataFifth = result;
                Memory.release(result);
            }
            result = localData;
            if (result != 0) {
                Memory.writeInt64(workItemSlot11, result);
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localData);
    }

    static processZombieSpawn(actionHandler, target, context) {
        let rtClass = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, typeDirectory = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0;
        let queryResult = ZombieSpawnActionHandler.processSpawnLogicSecondary(actionHandler);
        workItem = context;
        workItemNext = target;
        resolvedEntity = queryResult;
        workItemAlt = actionHandler;
        typeDirectory = Memory.readInt64(ZombieSpawnActionHandler.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), target);
        workItemNext = queryResultNext;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        let queryResultAlt = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRefNext);
        let ownerZombie = ZombieActionHandler.getOwnerZombie(actionHandler);
        let targetX = simd_pack_f32x2((ownerZombie.positionX + Memory.readFloat32(resolvedEntity, 208)), (ownerZombie.positionY + Memory.readFloat32(resolvedEntity, 212)));
        Memory.writeFloat32(localData, (ownerZombie.positionX + Memory.readFloat32(resolvedEntity, 208)));
        Memory.writeFloat32(localDataNext, (ownerZombie.positionY + Memory.readFloat32(resolvedEntity, 212)));
        workItemNext = queryResultAlt;
        if ((Memory.readUint8(resolvedEntity, 216)) != 0) {
            if (workItemNext != 0) {
                rtClass = ZombieSpawnActionHandler.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    isMatchNext = WeakRef.isValid(context);
                    if ((isMatchNext & 1) != 0) {
                        isMatchAlt = WeakRef.isValid(context);
                        if ((isMatchAlt & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(context);
                            workItemAlt = queryResultAux;
                            resolvedEntity = WeakRef.resolve(context);
                            ZombieSpawnActionHandler.onSpawnActionHandlerHook(workItemNext, (resolvedEntity), Memory.readInt32(workItem, 184));
                        }
                    }
                }
            }
        }
        BoardEntity.setPosition3D(workItemNext, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        return queryResultExtra;
    }

    static processSpawnDefLogicTenth(actionHandler, target, context) {
        let queryResultEighth = 0, queryResultNinth = 0, actionProps = 0, actionPropsNext = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, actionPropsAlt = 0, actionPropsAux = 0, actionPropsExtra = 0;
        let actionPropsFifth = 0, actionPropsSixth = 0, actionPropsSeventh = 0, actionPropsEighth = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, actionPropsNinth = 0, actionPropsTenth = 0, actionPropsSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, workItemExtra = 0;
        let entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, entityWeakRefSlot12 = 0, entityWeakRefSlot13 = 0, entityWeakRefSlot14 = 0, entityWeakRefSlot15 = 0, entityWeakRefSlot16 = 0, entityWeakRefSlot17 = 0, entityWeakRefSlot18 = 0, entityWeakRefSlot19 = 0, entityWeakRefSlot20 = 0, entityWeakRefSlot21 = 0, entityWeakRefSlot22 = 0, entityWeakRefSlot23 = 0, entityWeakRefSlot24 = 0, entityWeakRefSlot25 = 0, entityWeakRefSlot26 = 0, entityWeakRefSlot27 = 0, entityWeakRefSlot28 = 0, entityWeakRefSlot29 = 0, entityWeakRefSlot30 = 0;
        result = actionHandler;
        workItemAlt = context;
        workItemAux = target;
        entityWeakRefAlt = actionHandler;
        entityWeakRefFifth = 7993;
        do {
            entityWeakRef = entityWeakRefAlt;
            entityWeakRefNext = workItemAux - 8;
            workItemExtra = workItemAux - 16;
            shouldJumpStep50 = false;
            do {
                workItem = (workItemAux - entityWeakRef) >> 3;
                workItemNext = workItemAux - entityWeakRef;
                shouldJumpEighth = false;
                shouldJumpStep15 = false;
                shouldJumpStep41 = false;
                shouldJumpStep49 = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    shouldJumpStep14 = false;
                    shouldJumpStep40 = false;
                    shouldJumpStep48 = false;
                    stepGuardFifth: {
                        shouldJumpSixth = false;
                        shouldJumpStep13 = false;
                        shouldJumpStep39 = false;
                        shouldJumpStep43 = false;
                        stepGuardSecond: {
                            shouldJumpFifth = false;
                            shouldJumpStep12 = false;
                            shouldJumpStep38 = false;
                            shouldJumpStep42 = false;
                            if (workItem > 5) {
                                if (workItemNext <= 55) break stepGuard;
                                entityWeakRefAlt = entityWeakRef + ((((workItem >= 0) ? workItem : (workItem + 1)) << 2) & 18446744073709551608);
                                if (workItemNext >= entityWeakRefFifth) {
                                    queryResultEighth = ZombieSpawnActionHandler.processSpawnDefLogicVariant12(entityWeakRef, (entityWeakRef + ((((workItem < 0) ? (workItem + 3) : workItem) << 1) & 18446744073709551608)), entityWeakRefAlt, (entityWeakRefAlt + ((((workItem < 0) ? (workItem + 3) : workItem) << 1) & 18446744073709551608)), entityWeakRefNext, workItemAlt);
                                    result = queryResultEighth;
                                } else {
                                    queryResultNinth = ZombieSpawnActionHandler.processSpawnDefLogicVariant10(entityWeakRef, entityWeakRefAlt, entityWeakRefNext, workItemAlt);
                                    result = queryResultNinth;
                                }
                                WeakRef.initEmpty(entityWeakRefSlot23);
                                WeakRef.copyAssign(entityWeakRefSlot23, entityWeakRef);
                                WeakRef.initEmpty(entityWeakRefSlot22);
                                WeakRef.copyAssign(entityWeakRefSlot22, entityWeakRefAlt);
                                actionProps = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot23, entityWeakRefSlot22);
                                WeakRef.clear(entityWeakRefSlot22);
                                WeakRef.clear(entityWeakRefSlot23);
                                entityWeakRefAux = result;
                                shouldJumpFourth = false;
                                shouldJumpStep11 = false;
                                enterBranchStep31 = false;
                                shouldJumpStep37 = false;
                                while (true) {
                                    shouldJumpStep36 = false;
                                    if (enterBranchStep31 || ((actionProps & 1) != 0)) {
                                        if (!enterBranchStep31) {
                                            entityWeakRefFifth = entityWeakRefNext;
                                        }
                                        enterBranchStep31 = false;
                                        entityWeakRefExtra = entityWeakRef + 8;
                                        shouldJumpThird = false;
                                        shouldJumpStep10 = false;
                                        enterBranchStep26 = false;
                                        shouldJumpStep35 = false;
                                        while (true) {
                                            shouldJumpStep34 = false;
                                            if (enterBranchStep26 || (entityWeakRefExtra >= entityWeakRefFifth)) {
                                                enterBranchStep26 = false;
                                                entityWeakRefFifth = 7993;
                                                if (entityWeakRefExtra != entityWeakRefAlt) {
                                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                                    WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefAlt);
                                                    WeakRef.initEmpty(entityWeakRefSixth);
                                                    WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
                                                    actionPropsNext = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSeventh, entityWeakRefSixth);
                                                    WeakRef.clear(entityWeakRefSixth);
                                                    WeakRef.clear(entityWeakRefSeventh);
                                                    if ((actionPropsNext & 1) != 0) {
                                                        WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefExtra);
                                                        WeakRef.assign(entityWeakRefExtra, entityWeakRefAlt);
                                                        WeakRef.assign(entityWeakRefAlt, entityWeakRefSlot30);
                                                        WeakRef.clear(entityWeakRefSlot30);
                                                        entityWeakRefAux = (entityWeakRefAux) + 1;
                                                    }
                                                    entityWeakRefFifth = 7993;
                                                }
                                                shouldJumpSecond = false;
                                                if ((entityWeakRefAux) == 0) {
                                                    queryResultTenth = ZombieSpawnActionHandler.processSpawnDefLogicVariant13(entityWeakRef, entityWeakRefExtra, workItemAlt);
                                                    queryResultSlot11 = ZombieSpawnActionHandler.processSpawnDefLogicVariant13((entityWeakRefExtra + 8), workItemAux, workItemAlt);
                                                    result = queryResultSlot11;
                                                    entityWeakRefAlt = entityWeakRefExtra + 8;
                                                    entityWeakRefAux = queryResultTenth;
                                                    if ((result & 1) != 0) {
                                                        shouldJumpSecond = true;
                                                    }
                                                    if (!shouldJumpSecond) {
                                                        if (((entityWeakRefAux) & 1) != 0) {
                                                            workItem = 2;
                                                            break stepGuardSecond;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpSecond) {
                                                    shouldJumpThird = true;
                                                }
                                                shouldJumpStep9 = false;
                                                shouldJumpStep33 = false;
                                                if (!shouldJumpThird) {
                                                    shouldJumpStep32 = false;
                                                    if ((entityWeakRefExtra - entityWeakRef) < (workItemAux - entityWeakRefExtra)) {
                                                        queryResultSlot12 = ZombieSpawnActionHandler.processSpawnDefLogicTenth(entityWeakRef, entityWeakRefExtra, workItemAlt);
                                                        result = queryResultSlot12;
                                                        entityWeakRef = entityWeakRefExtra + 8;
                                                        shouldJumpStep32 = true;
                                                    }
                                                    if (shouldJumpStep32) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                    if (!shouldJumpStep33) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                }
                                                if (shouldJumpStep33) {
                                                    shouldJumpStep34 = true;
                                                }
                                                if (!shouldJumpStep34) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep34) {
                                                shouldJumpStep35 = true;
                                                break;
                                            }
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep25 = false;
                                            if (!shouldJumpStep11) {
                                                if (shouldJumpThird) {
                                                    shouldJumpFourth = true;
                                                }
                                                shouldJumpStep24 = false;
                                                if (!shouldJumpFourth) {
                                                    shouldJumpStep23 = false;
                                                    repeatStep22: while (true) {
                                                        WeakRef.initEmpty(entityWeakRefSlot11);
                                                        WeakRef.copyAssign(entityWeakRefSlot11, entityWeakRefExtra);
                                                        WeakRef.initEmpty(entityWeakRefTenth);
                                                        WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefAlt);
                                                        actionPropsAlt = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot11, entityWeakRefTenth);
                                                        WeakRef.clear(entityWeakRefTenth);
                                                        WeakRef.clear(entityWeakRefSlot11);
                                                        shouldJumpStep21 = false;
                                                        if ((actionPropsAlt & 1) != 0) {
                                                            entityWeakRefExtra = entityWeakRefExtra + 8;
                                                            shouldJumpStep21 = true;
                                                        }
                                                        if (shouldJumpStep21) {
                                                            continue repeatStep22;
                                                        }
                                                        do {
                                                            WeakRef.initEmpty(entityWeakRefNinth);
                                                            WeakRef.copyAssign(entityWeakRefNinth, (entityWeakRefFifth - 8));
                                                            WeakRef.initEmpty(entityWeakRefEighth);
                                                            WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefAlt);
                                                            actionPropsAux = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefNinth, entityWeakRefEighth);
                                                            WeakRef.clear(entityWeakRefEighth);
                                                            WeakRef.clear(entityWeakRefNinth);
                                                            entityWeakRefFifth = entityWeakRefFifth - 8;
                                                        } while ((actionPropsAux & 1) == 0);
                                                        if (entityWeakRefExtra > entityWeakRefFifth) {
                                                            shouldJumpStep23 = true;
                                                            break;
                                                        }
                                                        WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefExtra);
                                                        WeakRef.assign(entityWeakRefExtra, entityWeakRefFifth);
                                                        WeakRef.assign(entityWeakRefFifth, entityWeakRefSlot30);
                                                        WeakRef.clear(entityWeakRefSlot30);
                                                        entityWeakRefAlt = (entityWeakRefAlt == entityWeakRefExtra) ? entityWeakRefFifth : entityWeakRefAlt;
                                                        entityWeakRefAux = (entityWeakRefAux) + 1;
                                                        entityWeakRefExtra = entityWeakRefExtra + 8;
                                                        continue repeatStep22;
                                                        break;
                                                    }
                                                    if (shouldJumpStep23) {
                                                        shouldJumpStep24 = true;
                                                    }
                                                }
                                                if (shouldJumpStep24) {
                                                    shouldJumpStep25 = true;
                                                }
                                            }
                                            if (shouldJumpStep25) {
                                                enterBranchStep26 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep35) {
                                            shouldJumpStep36 = true;
                                        }
                                    }
                                    if (shouldJumpStep36) {
                                        shouldJumpStep37 = true;
                                        break;
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                    shouldJumpStep30 = false;
                                    if (!shouldJumpStep12) {
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                        shouldJumpStep29 = false;
                                        if (!shouldJumpFifth) {
                                            entityWeakRefFifth = workItemExtra;
                                            shouldJumpStep28 = false;
                                            stepGuardThird: {
                                                shouldJumpStep27 = false;
                                                if (entityWeakRef != entityWeakRefFifth) {
                                                    do {
                                                        WeakRef.initEmpty(entityWeakRefSlot13);
                                                        WeakRef.copyAssign(entityWeakRefSlot13, entityWeakRefFifth);
                                                        WeakRef.initEmpty(entityWeakRefSlot12);
                                                        WeakRef.copyAssign(entityWeakRefSlot12, entityWeakRefAlt);
                                                        actionPropsExtra = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot13, entityWeakRefSlot12);
                                                        WeakRef.clear(entityWeakRefSlot12);
                                                        WeakRef.clear(entityWeakRefSlot13);
                                                        shouldJumpStep20 = false;
                                                        if ((actionPropsExtra & 1) == 0) {
                                                            entityWeakRefFifth = entityWeakRefFifth - 8;
                                                            if (entityWeakRef != entityWeakRefFifth) {
                                                                shouldJumpStep20 = true;
                                                            }
                                                            if (!shouldJumpStep20) {
                                                                break stepGuardThird;
                                                            }
                                                        }
                                                    } while (shouldJumpStep20);
                                                    WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRef);
                                                    WeakRef.assign(entityWeakRef, entityWeakRefFifth);
                                                    WeakRef.assign(entityWeakRefFifth, entityWeakRefSlot30);
                                                    WeakRef.clear(entityWeakRefSlot30);
                                                    entityWeakRefAux = (entityWeakRefAux) + 1;
                                                    shouldJumpStep27 = true;
                                                }
                                                if (shouldJumpStep27) {
                                                    shouldJumpStep28 = true;
                                                }
                                            }
                                            if (shouldJumpStep28) {
                                                shouldJumpStep29 = true;
                                            }
                                            if (!shouldJumpStep29) {
                                                WeakRef.initEmpty(entityWeakRefSlot21);
                                                WeakRef.copyAssign(entityWeakRefSlot21, entityWeakRef);
                                                WeakRef.initEmpty(entityWeakRefSlot20);
                                                WeakRef.copyAssign(entityWeakRefSlot20, entityWeakRefNext);
                                                actionPropsFifth = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot21, entityWeakRefSlot20);
                                                WeakRef.clear(entityWeakRefSlot20);
                                                queryResult = WeakRef.clear(entityWeakRefSlot21);
                                                result = queryResult;
                                                entityWeakRefAlt = entityWeakRef + 8;
                                                entityWeakRefFifth = 7993;
                                                stepGuardFourth: {
                                                    if ((actionPropsFifth & 1) != 0) {
                                                        if (entityWeakRefAlt != entityWeakRefNext) break stepGuardFourth;
                                                        return result;
                                                    }
                                                    if (entityWeakRefAlt == entityWeakRefNext) return result;
                                                    entityWeakRefAlt = entityWeakRef + 16;
                                                    do {
                                                        WeakRef.initEmpty(entityWeakRefSlot19);
                                                        WeakRef.copyAssign(entityWeakRefSlot19, entityWeakRef);
                                                        WeakRef.initEmpty(entityWeakRefSlot18);
                                                        WeakRef.copyAssign(entityWeakRefSlot18, (entityWeakRefAlt - 8));
                                                        actionPropsSixth = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot19, entityWeakRefSlot18);
                                                        WeakRef.clear(entityWeakRefSlot18);
                                                        queryResultNext = WeakRef.clear(entityWeakRefSlot19);
                                                        result = queryResultNext;
                                                        entityWeakRefAux = entityWeakRefAlt - 8;
                                                        shouldJumpStep19 = false;
                                                        if ((actionPropsSixth & 1) == 0) {
                                                            entityWeakRefAlt = entityWeakRefAlt + 8;
                                                            if (workItemAux != entityWeakRefAlt) {
                                                                shouldJumpStep19 = true;
                                                            }
                                                            if (!shouldJumpStep19) {
                                                                return result;
                                                            }
                                                        }
                                                    } while (shouldJumpStep19);
                                                    WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefAux);
                                                    WeakRef.assign(entityWeakRefAux, entityWeakRefNext);
                                                    WeakRef.assign(entityWeakRefNext, entityWeakRefSlot30);
                                                    queryResultAlt = WeakRef.clear(entityWeakRefSlot30);
                                                    result = queryResultAlt;
                                                    if (entityWeakRefAlt == entityWeakRefNext) {
                                                        return result;
                                                    }
                                                }
                                                repeatStep18: while (true) {
                                                    WeakRef.initEmpty(entityWeakRefSlot17);
                                                    WeakRef.copyAssign(entityWeakRefSlot17, entityWeakRef);
                                                    WeakRef.initEmpty(entityWeakRefSlot16);
                                                    WeakRef.copyAssign(entityWeakRefSlot16, entityWeakRefAlt);
                                                    actionPropsSeventh = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot17, entityWeakRefSlot16);
                                                    WeakRef.clear(entityWeakRefSlot16);
                                                    WeakRef.clear(entityWeakRefSlot17);
                                                    shouldJumpStep16 = false;
                                                    if ((actionPropsSeventh & 1) == 0) {
                                                        entityWeakRefAlt = entityWeakRefAlt + 8;
                                                        shouldJumpStep16 = true;
                                                    }
                                                    if (shouldJumpStep16) {
                                                        continue repeatStep18;
                                                    }
                                                    do {
                                                        WeakRef.initEmpty(entityWeakRefSlot15);
                                                        WeakRef.copyAssign(entityWeakRefSlot15, entityWeakRef);
                                                        WeakRef.initEmpty(entityWeakRefSlot14);
                                                        WeakRef.copyAssign(entityWeakRefSlot14, (entityWeakRefNext - 8));
                                                        actionPropsEighth = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot15, entityWeakRefSlot14);
                                                        WeakRef.clear(entityWeakRefSlot14);
                                                        queryResultAux = WeakRef.clear(entityWeakRefSlot15);
                                                        result = queryResultAux;
                                                        entityWeakRefNext = entityWeakRefNext - 8;
                                                    } while ((actionPropsEighth & 1) != 0);
                                                    shouldJumpStep17 = false;
                                                    if (entityWeakRefAlt < entityWeakRefNext) {
                                                        WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRefAlt);
                                                        WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
                                                        WeakRef.assign(entityWeakRefNext, entityWeakRefSlot30);
                                                        WeakRef.clear(entityWeakRefSlot30);
                                                        entityWeakRefAlt = entityWeakRefAlt + 8;
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (shouldJumpStep17) {
                                                        continue repeatStep18;
                                                    }
                                                    break;
                                                }
                                                workItem = 4;
                                            }
                                        }
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                    }
                                    if (shouldJumpStep30) {
                                        enterBranchStep31 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            } else {
                                computedMetric = Memory.readInt32(ZombieSpawnActionHandler.staticDescriptorPrimary + (workItem << 2)) + ZombieSpawnActionHandler.staticDescriptorPrimary;
                                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                                if (computedMetric == 2) break stepGuardFifth;
                                if (computedMetric == 3) {
                                    queryResultSlot13 = ZombieSpawnActionHandler.processSpawnDefLogicVariant10(entityWeakRef, (entityWeakRef + 8), entityWeakRefNext, workItemAlt);
                                    return queryResultSlot13;
                                }
                                if (computedMetric == 4) {
                                    queryResultSlot14 = ZombieSpawnActionHandler.processSpawnDefLogicVariant11(entityWeakRef, (entityWeakRef + 8), (entityWeakRef + 16), entityWeakRefNext, workItemAlt);
                                    return queryResultSlot14;
                                }
                                return result;
                                queryResultSlot15 = ZombieSpawnActionHandler.processSpawnDefLogicTenth((entityWeakRefExtra + 8), workItemAux, workItemAlt);
                                result = queryResultSlot15;
                                workItemAux = entityWeakRefExtra;
                                entityWeakRefAlt = entityWeakRef;
                                shouldJumpStep42 = true;
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                            if (!shouldJumpStep43) {
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                                if (!shouldJumpStep39) {
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                    if (!shouldJumpStep13) {
                                        if (shouldJumpFifth) {
                                            shouldJumpSixth = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            shouldJumpStep47 = false;
                            if (!shouldJumpStep40) {
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                                shouldJumpStep46 = false;
                                if (!shouldJumpStep14) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpStep45 = false;
                                    if (!shouldJumpSeventh) {
                                        workItem = (workItem) & 7;
                                        shouldJumpStep44 = false;
                                        if (workItem <= 4) {
                                            if (((1 << ((workItem) & 31)) & 21) != 0) {
                                                shouldJumpStep44 = true;
                                            }
                                        }
                                        if (shouldJumpStep44) {
                                            shouldJumpStep45 = true;
                                        }
                                        if (!shouldJumpStep45) {
                                            return result;
                                        }
                                    }
                                    if (shouldJumpStep45) {
                                        shouldJumpStep46 = true;
                                    }
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                }
                            }
                            if (shouldJumpStep47) {
                                shouldJumpStep48 = true;
                            }
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                        if (!shouldJumpStep41) {
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    WeakRef.initEmpty(entityWeakRefSlot25);
                                    WeakRef.copyAssign(entityWeakRefSlot25, entityWeakRefNext);
                                    WeakRef.initEmpty(entityWeakRefSlot24);
                                    WeakRef.copyAssign(entityWeakRefSlot24, entityWeakRef);
                                    actionPropsNinth = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot25, entityWeakRefSlot24);
                                    WeakRef.clear(entityWeakRefSlot24);
                                    queryResultExtra = WeakRef.clear(entityWeakRefSlot25);
                                    result = queryResultExtra;
                                    if ((actionPropsNinth & 1) != 0) {
                                        WeakRef.copyHandle(entityWeakRefSlot30, entityWeakRef);
                                        WeakRef.assign(entityWeakRef, entityWeakRefNext);
                                        WeakRef.assign(entityWeakRefNext, entityWeakRefSlot30);
                                        queryResultFifth = WeakRef.clear(entityWeakRefSlot30);
                                        result = queryResultFifth;
                                    }
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                    break;
                }
            } while (shouldJumpStep41);
        } while (shouldJumpStep50);
        let queryResultSlot16 = ZombieSpawnActionHandler.processSpawnDefLogicVariant10(entityWeakRef, (entityWeakRef + 8), (entityWeakRef + 16), workItemAlt);
        result = queryResultSlot16;
        workItem = entityWeakRef + 24;
        entityWeakRefAlt = entityWeakRef + 16;
        if (workItem != workItemAux) {
            entityWeakRefAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRefSlot30);
                WeakRef.copyAssign(entityWeakRefSlot30, workItem);
                WeakRef.initEmpty(entityWeakRefSlot29);
                WeakRef.copyAssign(entityWeakRefSlot29, entityWeakRefAlt);
                actionPropsTenth = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot30, entityWeakRefSlot29);
                WeakRef.clear(entityWeakRefSlot29);
                queryResultSixth = WeakRef.clear(entityWeakRefSlot30);
                result = queryResultSixth;
                entityWeakRefNext = workItem;
                if ((actionPropsTenth & 1) != 0) {
                    WeakRef.copyHandle(entityWeakRefSlot28, entityWeakRefNext);
                    workItem = entityWeakRefAux;
                    do {
                        WeakRef.assign(((entityWeakRef + workItem) + 24), ((entityWeakRef + workItem) + 16));
                        entityWeakRefExtra = workItem;
                        shouldJumpFirst = false;
                        if (entityWeakRefExtra != -16) {
                            WeakRef.initEmpty(entityWeakRefSlot27);
                            WeakRef.copyAssign(entityWeakRefSlot27, entityWeakRefSlot28);
                            WeakRef.initEmpty(entityWeakRefSlot26);
                            WeakRef.copyAssign(entityWeakRefSlot26, ((entityWeakRef + entityWeakRefExtra) + 8));
                            actionPropsSlot11 = ZombieSpawnActionHandler.getProps(workItemAlt, entityWeakRefSlot27, entityWeakRefSlot26);
                            WeakRef.clear(entityWeakRefSlot26);
                            WeakRef.clear(entityWeakRefSlot27);
                            workItem = entityWeakRefExtra - 8;
                            if ((actionPropsSlot11 & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    WeakRef.assign(((entityWeakRef + entityWeakRefExtra) + 16), entityWeakRefSlot28);
                    queryResultSeventh = WeakRef.clear(entityWeakRefSlot28);
                    result = queryResultSeventh;
                }
                workItem = entityWeakRefNext + 8;
                entityWeakRefAlt = entityWeakRefNext;
                entityWeakRefAux = entityWeakRefAux + 8;
            } while (workItem != workItemAux);
        }
        return result;
    }

    static getProps(actionHandler, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, targetX = 0, targetY = 0, computedMetricSixth = 0, computedMetricSeventh = 0;
        let entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = context;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultExtra, context, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        let workItemAlt = workItemNext;
        workItemNext = queryResultExtra;
        computedMetric = Memory.readFloat32(workItemAlt, 24);
        computedMetricNext = Memory.readFloat32(workItemAlt, 28);
        computedMetricAlt = Memory.readFloat32(workItemAlt, 32);
        computedMetricAux = Memory.readFloat32(actionHandler);
        computedMetricExtra = Memory.readFloat32(actionHandler, 4);
        computedMetricFifth = Memory.readFloat32(actionHandler, 8);
        if ((isMatchNext & 1) == 0) {
            queryResultFifth = WeakRef.getTableId(entityWeakRef);
            queryResultSixth = ObjectIdManager.getTable(workItemNext, queryResultFifth);
            result = queryResultSixth;
            if (result != 0) {
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSeventh;
                WeakRef.clear(entityWeakRef, (((computedMetric - computedMetricAux) * (computedMetric - computedMetricAux)) + ((computedMetricNext - computedMetricExtra) * (computedMetricNext - computedMetricExtra))), ((computedMetricAlt - computedMetricFifth) * (computedMetricAlt - computedMetricFifth)), (computedMetricAlt - computedMetricFifth));
                targetX = (workItem.positionX - Memory.readFloat32(actionHandler)) * (workItem.positionX - Memory.readFloat32(actionHandler));
                targetY = (workItem.positionY - Memory.readFloat32(actionHandler, 4)) * (workItem.positionY - Memory.readFloat32(actionHandler, 4));
                computedMetricSixth = (workItem.positionZ - Memory.readFloat32(actionHandler, 8)) * (workItem.positionZ - Memory.readFloat32(actionHandler, 8));
                computedMetricSeventh = ((((computedMetric - computedMetricAux) * (computedMetric - computedMetricAux)) + ((computedMetricNext - computedMetricExtra) * (computedMetricNext - computedMetricExtra))) + ((computedMetricAlt - computedMetricFifth) * (computedMetricAlt - computedMetricFifth))) > ((targetX + targetY) + computedMetricSixth);
                return computedMetricSeventh;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef, (((computedMetric - computedMetricAux) * (computedMetric - computedMetricAux)) + ((computedMetricNext - computedMetricExtra) * (computedMetricNext - computedMetricExtra))), ((computedMetricAlt - computedMetricFifth) * (computedMetricAlt - computedMetricFifth)), (computedMetricAlt - computedMetricFifth));
        targetX = (workItem.positionX - Memory.readFloat32(actionHandler)) * (workItem.positionX - Memory.readFloat32(actionHandler));
        targetY = (workItem.positionY - Memory.readFloat32(actionHandler, 4)) * (workItem.positionY - Memory.readFloat32(actionHandler, 4));
        computedMetricSixth = (workItem.positionZ - Memory.readFloat32(actionHandler, 8)) * (workItem.positionZ - Memory.readFloat32(actionHandler, 8));
        computedMetricSeventh = ((((computedMetric - computedMetricAux) * (computedMetric - computedMetricAux)) + ((computedMetricNext - computedMetricExtra) * (computedMetricNext - computedMetricExtra))) + ((computedMetricAlt - computedMetricFifth) * (computedMetricAlt - computedMetricFifth))) > ((targetX + targetY) + computedMetricSixth);
        return computedMetricSeventh;
    }

    static processSpawnDefLogicVariant10(actionHandler, target, context, options) {
        let actionPropsNext = 0, actionPropsAlt = 0, actionPropsAux = 0, entityWeakRefTenth = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0;
        WeakRef.initEmpty(entityWeakRefSeventh);
        WeakRef.copyAssign(entityWeakRefSeventh, target);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, actionHandler);
        let actionProps = ZombieSpawnActionHandler.getProps(options, entityWeakRefSeventh, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSeventh);
        workItem = context;
        workItemNext = options;
        stepGuard: {
            if ((actionProps & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, context);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                actionPropsNext = ZombieSpawnActionHandler.getProps(options, entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                if ((actionPropsNext & 1) == 0) break stepGuard;
                WeakRef.copyHandle();
                WeakRef.assign(actionHandler, context);
                WeakRef.assign(context, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                return 1;
            }
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, context);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, target);
            actionPropsAlt = ZombieSpawnActionHandler.getProps(options, entityWeakRefFifth, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefFifth);
            if ((actionPropsAlt & 1) != 0) {
                WeakRef.copyHandle(entityWeakRefEighth, target);
                WeakRef.assign(target, context);
                WeakRef.assign(context, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, target);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, actionHandler);
                actionPropsAux = ZombieSpawnActionHandler.getProps(options, entityWeakRefAux, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                if ((actionPropsAux & 1) != 0) {
                    WeakRef.copyHandle(entityWeakRefEighth, actionHandler);
                    WeakRef.assign(actionHandler, target);
                    WeakRef.assign(target, entityWeakRefEighth);
                    WeakRef.clear(entityWeakRefEighth);
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        WeakRef.copyHandle();
        WeakRef.assign(actionHandler, target);
        WeakRef.assign(target, entityWeakRefEighth);
        WeakRef.clear(entityWeakRefEighth);
        WeakRef.initEmpty(entityWeakRefNinth);
        WeakRef.copyAssign(entityWeakRefNinth, context);
        WeakRef.initEmpty(entityWeakRefTenth);
        WeakRef.copyAssign(entityWeakRefTenth, target);
        let actionPropsExtra = ZombieSpawnActionHandler.getProps(options, entityWeakRefNinth, entityWeakRefTenth);
        WeakRef.clear(entityWeakRefTenth);
        WeakRef.clear(entityWeakRefNinth);
        if ((actionPropsExtra & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefEighth, target);
            WeakRef.assign(target, context);
            WeakRef.assign(context, entityWeakRefEighth);
            WeakRef.clear(entityWeakRefEighth);
            return 2;
        }
        return 1;
    }

    static processSpawnDefLogicVariant11(actionHandler, target, context, options) {
        let actionPropsNext = 0, actionPropsAlt = 0, workItemAux = 0, entityWeakRefSixth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = ZombieSpawnActionHandler.processSpawnDefLogicVariant10(actionHandler, target, context, workItemAux);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, options);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let actionProps = ZombieSpawnActionHandler.getProps(workItemAux, entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        workItem = queryResult;
        workItemNext = workItemAux;
        workItemAlt = options;
        if ((actionProps & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefExtra, context);
            WeakRef.assign(context, options);
            WeakRef.assign(options, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            actionPropsNext = ZombieSpawnActionHandler.getProps(workItemAux, entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            if ((actionPropsNext & 1) != 0) {
                WeakRef.copyHandle(entityWeakRefExtra, target);
                WeakRef.assign(target, context);
                WeakRef.assign(context, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, target);
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, actionHandler);
                actionPropsAlt = ZombieSpawnActionHandler.getProps(workItemAux, entityWeakRefFifth, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.clear(entityWeakRefFifth);
                if ((actionPropsAlt & 1) == 0) {
                    return (workItem) + 2;
                }
                WeakRef.copyHandle(entityWeakRefExtra, actionHandler);
                WeakRef.assign(actionHandler, target);
                WeakRef.assign(target, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                return (workItem) + 3;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processSpawnDefLogicVariant12(actionHandler, target, context, options) {
        let actionPropsNext = 0, actionPropsAlt = 0, actionPropsAux = 0, workItemExtra = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0;
        let queryResult = ZombieSpawnActionHandler.processSpawnDefLogicVariant11(actionHandler, target, context, options, workItemExtra);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefEighth);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, options);
        let actionProps = ZombieSpawnActionHandler.getProps(workItemExtra, entityWeakRefFifth, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefFifth);
        workItem = queryResult;
        workItemNext = workItemExtra;
        workItemAlt = options;
        workItemAux = entityWeakRefEighth;
        if ((actionProps & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefSixth, options);
            WeakRef.assign(options, entityWeakRefEighth);
            WeakRef.assign(entityWeakRefEighth, entityWeakRefSixth);
            WeakRef.clear(entityWeakRefSixth);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, options);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, context);
            actionPropsNext = ZombieSpawnActionHandler.getProps(workItemExtra, entityWeakRefAux, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            if ((actionPropsNext & 1) != 0) {
                WeakRef.copyHandle(entityWeakRefSixth, context);
                WeakRef.assign(context, options);
                WeakRef.assign(options, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, context);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                actionPropsAlt = ZombieSpawnActionHandler.getProps(workItemExtra, entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                if ((actionPropsAlt & 1) == 0) {
                    return (workItem) + 2;
                }
                WeakRef.copyHandle(entityWeakRefSixth, target);
                WeakRef.assign(target, context);
                WeakRef.assign(context, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.initEmpty(entityWeakRefSeventh);
                WeakRef.copyAssign(entityWeakRefSeventh, target);
                WeakRef.initEmpty(entityWeakRefNinth);
                WeakRef.copyAssign(entityWeakRefNinth, actionHandler);
                actionPropsAux = ZombieSpawnActionHandler.getProps(workItemExtra, entityWeakRefSeventh, entityWeakRefNinth);
                WeakRef.clear(entityWeakRefNinth);
                WeakRef.clear(entityWeakRefSeventh);
                if ((actionPropsAux & 1) == 0) {
                    return (workItem) + 3;
                }
                WeakRef.copyHandle(entityWeakRefSixth, actionHandler);
                WeakRef.assign(actionHandler, target);
                WeakRef.assign(target, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processSpawnDefLogicVariant13(actionHandler, target, context) {
        let actionProps = 0, actionPropsNext = 0, entityWeakRefSeventh = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        workItem = (target - actionHandler) >> 3;
        workItemNext = context;
        entityWeakRef = target;
        stepGuard: {
            if (workItem <= 5) {
                workItemExtra = 1;
                computedMetric = Memory.readInt32(ZombieSpawnActionHandler.staticDescriptorPrimary + (workItem << 2)) + ZombieSpawnActionHandler.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return (workItemExtra);
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    ZombieSpawnActionHandler.processSpawnDefLogicVariant10(actionHandler, (actionHandler + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) {
                    ZombieSpawnActionHandler.processSpawnDefLogicVariant11(actionHandler, (actionHandler + 8), (actionHandler + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    ZombieSpawnActionHandler.processSpawnDefLogicVariant12(actionHandler, (actionHandler + 8), (actionHandler + 16), (actionHandler + 24), (target - 8), context);
                    return 1;
                }
            }
            ZombieSpawnActionHandler.processSpawnDefLogicVariant10(actionHandler, (actionHandler + 8), (actionHandler + 16), context);
            workItem = actionHandler + 24;
            workItemAux = actionHandler + 16;
            if (workItem != target) {
                workItemFifth = 0;
                workItemSixth = 0;
                do {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, workItem);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemAux);
                    actionProps = ZombieSpawnActionHandler.getProps(context, entityWeakRefAlt, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefAlt);
                    workItemAlt = workItem;
                    if ((actionProps & 1) != 0) {
                        WeakRef.copyHandle(entityWeakRefFifth, workItemAlt);
                        workItem = workItemFifth;
                        do {
                            WeakRef.assign(((actionHandler + workItem) + 24), ((actionHandler + workItem) + 16));
                            workItemExtra = workItem;
                            shouldJumpFirst = false;
                            if (workItemExtra != -16) {
                                WeakRef.initEmpty(entityWeakRefSixth);
                                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
                                WeakRef.initEmpty(entityWeakRefSeventh);
                                WeakRef.copyAssign(entityWeakRefSeventh, ((actionHandler + workItemExtra) + 8));
                                actionPropsNext = ZombieSpawnActionHandler.getProps(context, entityWeakRefSixth, entityWeakRefSeventh);
                                WeakRef.clear(entityWeakRefSeventh);
                                WeakRef.clear(entityWeakRefSixth);
                                workItem = workItemExtra - 8;
                                if ((actionPropsNext & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        WeakRef.assign(((actionHandler + workItemExtra) + 16), entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        workItemExtra = (workItemAlt + 8) == target;
                        workItemSixth = (workItemSixth) + 1;
                        if (workItemSixth == 8) return (workItemExtra);
                    }
                    workItem = workItemAlt + 8;
                    workItemAux = workItemAlt;
                    workItemExtra = 1;
                    workItemFifth = workItemFifth + 8;
                } while (workItem != target);
                return workItemExtra;
            }
            return 1;
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (target - 8));
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, actionHandler);
        let actionPropsAlt = ZombieSpawnActionHandler.getProps(context, entityWeakRefExtra, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        entityWeakRef = target - 8;
        if ((actionPropsAlt & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefFifth, actionHandler);
            WeakRef.assign(actionHandler, entityWeakRef);
            WeakRef.assign(entityWeakRef, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
        }
        return 1;
    }

}
