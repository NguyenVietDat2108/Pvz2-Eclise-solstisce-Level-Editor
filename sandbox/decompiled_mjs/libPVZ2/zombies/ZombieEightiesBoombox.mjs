/**
 * ZombieEightiesBoombox extends Zombie
 * Hierarchy: ZombieEightiesBoombox -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesBoombox extends Zombie {
    constructor() {
        super();
        this.boomTimeEnd = 0.0;
        this.nextBoomTime = 3.4028235e+38;
        this.hasBoomed = false;
        this.plantsToBoom = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieEightiesBoombox._cachedRtClass) {
            ZombieEightiesBoombox._cachedRtClass = RtClass.create("ZombieEightiesBoombox", Zombie.getStaticClass());
            ZombieEightiesBoombox.registerReflection();
        }
        return ZombieEightiesBoombox._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieEightiesBoombox.ClassDescriptor;
        this.secondaryInterface = ZombieEightiesBoombox.ClassDescriptor + 1712;
        workItem = this.plantsToBoom;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantsToBoom;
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
        this.classDescriptor = ZombieEightiesBoombox.ClassDescriptor;
        this.secondaryInterface = ZombieEightiesBoombox.ClassDescriptor + 1712;
        workItem = this.plantsToBoom;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantsToBoom;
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

    onRemovedFromBoard() {
        Zombie.prototype.onRemovedFromBoard.call();
        return Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot225);
    }

    onJamChanged(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieEightiesBoombox.getProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = props;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 608)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 608) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 608));
            } else {
                workItemNext = Memory.readInt64(result, 616);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 624);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    updateStateWalk() {
        let rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let targetX = 0.0;
        super.updateStateWalk();
        let eatTarget = this.findTargetInAttackRect();
        let props = this.getProps();
        let queryResult = this.isInState("ZS_BleedingOut");
        result = queryResult;
        workItem = props;
        workItemNext = eatTarget;
        targetX = this.positionX;
        if ((result & 1) == 0) {
            if (workItemNext != 0) {
                rtClass = PlantGroup.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) != 0) {
                    return result;
                }
            }
            if (workItem.BoomBoxColumn >= (Math.floor((targetX + -200.0) * 0.015625))) {
                if (this.hasBoomed == 0) {
                    if ((this.teamFlags & BitUtils.bitMask(1)) != 0) return this.enterState("ZS_BOOMBOX_BoomBoxUp");
                }
            }
        }
        return result;
    }

    setupFromProperties() {
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1336, 1);
        return;
    }

    enterStateBoomBoxUp() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onBoomboxRaised");
        ZombieEightiesBoombox.processEightiesBoomboxLogicSecondary(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateBoomBoxUp() {
        return;
    }

    exitStateBoomBoxUp() {
        return;
    }

    enterStateBoomBox() {
        let computedMetric = {};
        let timeMgr = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1337, 1);
        this.processEightiesBoomboxLogicTertiary();
        let animRig = Zombie.getAnimRig(this);
        timeMgr = animRig;
        workItem = 1;
        if ((Memory.readInt32(timeMgr, 588)) != 7) {
            localData = 0;
            localData = 10;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(timeMgr, computedMetric, 0, localDataAlt);
            Memory.writeInt32(timeMgr, 588, 7);
        }
        this.hasBoomed = workItem;
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.boomTimeEnd = timeMgr.curTime + props.BoomBoxDuration;
        this.processEightiesBoomboxLogicFourth();
        let queryResult = this.processEightiesBoomboxLogicFifth();
        return queryResult;
    }

    updateStateBoomBox() {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.nextBoomTime) {
            queryResult = this.processEightiesBoomboxLogicFifth();
            result = queryResult;
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        }
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            timeMgr = allocatedBuffer;
        }
        if (timeMgr.curTime >= this.boomTimeEnd) {
            animRig = Zombie.getAnimRig(this);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onBoomboxLowered");
            ZombieEightiesBoombox.processPowerDown(animRig, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    exitStateBoomBox() {
        return Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot225);
    }

    static processEightiesBoomboxLogic(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesBoomboxProps", 648);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesBoombox", 1136);
        }
        StateMachineTableBuilder.registerClassStates(ZombieEightiesBoombox.getStaticClass(), [
            { stateId: 16, name: "ZS_BOOMBOX_BoomBoxUp", onEnter: "enterStateBoomBoxUp", onUpdate: "updateStateBoomBoxUp", onExit: "exitStateBoomBoxUp" },
            { stateId: 17, name: "ZS_BOOMBOX_BoomBox", onEnter: "enterStateBoomBox", onUpdate: "updateStateBoomBox", onExit: "exitStateBoomBox" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesBoomboxProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEightiesBoomboxLogicSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if ((Memory.readInt32(result, 588)) != 6) {
                localDataFifth = 0;
                localData = 0;
                localDataFifth = 16;
                WeakRef.copy(entityWeakRef, target);
                localDataAlt = 0;
                localDataNext = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemNext >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemNext < 23) {
                        localDataNext = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, targetX, workItemNext);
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
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    FunctionPointer.invoke(workItemAux)(zombie, localDataFifth, 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if ((localDataFifth & 1) != 0) {
                        queryResultNext = Memory.release(localData);
                        result = queryResultNext;
                    }
                    Memory.writeInt32(zombie, 588, 6);
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    processEightiesBoomboxLogicTertiary() {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let props = ZombieEightiesBoombox.getProps();
        localDataNext = 0;
        localData = 0;
        result = props;
        workItem = engine.messageRouter;
        stepGuard: {
            if (((Memory.readUint8(result, 608)) & 1) == 0) {
                localDataNext = Memory.readInt64((result + 608) + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result + 608));
            } else {
                workItemNext = Memory.readInt64(result, 616);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 624);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = Engine.invokeFlushDeferredHelper(workItem, EngineGlobals.staticSlot226, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = Engine.invokeFlushDeferredHelper(workItem, EngineGlobals.staticSlot226, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = Engine.invokeFlushDeferredHelper(workItem, EngineGlobals.staticSlot226, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processEightiesBoomboxLogicFourth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        entityWeakRef = Memory.readInt64(zombie, 1120);
        workItemNext = Memory.readInt64(zombie, 1112);
        if (entityWeakRef != workItemNext) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItemNext != entityWeakRef);
        }
        Memory.writeInt64(zombie, 1120, workItemNext);
        localDataNext = 0;
        localDataAlt = 0;
        let props = ZombieEightiesBoombox.getProps(zombie);
        targetX = zombie.positionX;
        Memory.writeFloat32(localData, (zombie.positionY - zombie.positionZ));
        computedMetric = simd_scvtf(Memory.readFloat32(props, 636));
        let computedMetricNext = Engine.invokeInvokeGetCurrentHelperHelperVariant3(localDataNext, 1, targetX, -1, -1, computedMetric, zombie.positionZ, Memory.readFloat32(props, 636));
        result = computedMetricNext;
        if (entityWeakRef != workItem) {
            workItemNext = zombie + 1112;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (Memory.readInt64(entityWeakRef) + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                result = Memory.readInt64(zombie, 1120);
                if (result < (Memory.readInt64(zombie, 1128))) {
                    WeakRef.copyHandle(result, entityWeakRefNext);
                    Memory.writeInt64(zombie, 1120, (Memory.readInt64(zombie, 1120) + 8));
                } else {
                    ZombieEightiesBoombox.processEightiesBoomboxLogic(workItemNext, entityWeakRefNext);
                }
                WeakRef.clear(entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRefAlt);
                result = queryResult;
                entityWeakRef = entityWeakRef + 8;
            } while (entityWeakRef != localDataAlt);
        }
        if (entityWeakRef != 0) {
            queryResultNext = Memory.release(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    processEightiesBoomboxLogicFifth() {
        let allocatedBuffer = 0, queryResult = 0, props = 0, isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, timeMgr = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let iterEnd = 0.0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        result = this;
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        iterEnd = this.boomTimeEnd;
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            timeMgr = allocatedBuffer;
        }
        iterEnd = Math.min((iterEnd - timeMgr.curTime), 0.5);
        if (iterEnd > 0.0) {
            props = this.getProps();
            result = props;
            timeMgr = this.plantsToBoom;
            workItemNext = this.cachedHandle;
            if (timeMgr != workItemNext) {
                workItem = result + 568;
                do {
                    isMatch = WeakRef.isValid(timeMgr);
                    result = isMatch;
                    if ((result & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(timeMgr);
                        isMatchNext = WeakRef.isValid(resolvedEntity + 8);
                        result = isMatchNext;
                        if ((result & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(timeMgr);
                            queryResultNext = Engine.executeHelperVariant129(resolvedEntity);
                            result = queryResultNext;
                            if ((result & 1) == 0) {
                                resolvedEntity = WeakRef.resolve(timeMgr);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                                queryResultAlt = ZombieEightiesBoombox.processBeachSnorkelLogicSixth(workItem, entityWeakRef);
                                queryResultAux = WeakRef.clear(entityWeakRef);
                                result = queryResultAux;
                                if ((queryResultAlt & 1) != 0) {
                                    resolvedEntity = WeakRef.resolve(timeMgr);
                                    computedMetricNext = ZombieEightiesBoombox.processDarkWizardZapLogicEighth(resolvedEntity, 10, computedMetric, 0.0, 0.0);
                                    result = computedMetricNext;
                                }
                            }
                        }
                    }
                    timeMgr = timeMgr + 8;
                } while (workItemNext != timeMgr);
            }
        }
        timeMgr = TimeManager.getInstance();
        this.nextBoomTime = timeMgr.curTime + 0.16666667;
        return result;
    }

    static processPowerDown(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        stepGuard: {
            if ((Memory.readInt32(result, 588)) != 8) {
                WeakRef.copy(entityWeakRef, target);
                localDataNext = 0;
                localData = 0;
                result = entityWeakRef + 8;
                workItem = target + 8;
                workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItem));
                } else {
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemNext >= -16) break stepGuard;
                    targetX = target.positionX;
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) {
                            Memory.copy(workItemAlt, targetX, workItemNext);
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                            FunctionPointer.invoke(workItemAux)(zombie, "power_down", 0, entityWeakRef);
                            queryResult = WeakRef.clear(entityWeakRef);
                            result = queryResult;
                            Memory.writeInt32(zombie, 588, 8);
                            return result;
                        }
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        FunctionPointer.invoke(workItemAux)(zombie, "power_down", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        Memory.writeInt32(zombie, 588, 8);
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                FunctionPointer.invoke(workItemAux)(zombie, "power_down", 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                Memory.writeInt32(zombie, 588, 8);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processDarkWizardZapLogicEighth(zombie, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            ZombieEightiesBoombox.onEightiesBoomboxHook((zombie + 400), (workItem), computedMetricNext);
        }
        return ZombieEightiesBoombox.processEightiesBoomboxLogicSixth((zombie + 400), zombie, (workItem), duration, targetX);
    }

    static processEightiesBoomboxLogicSixth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return ZombiePirateParrot.checkPlanttargetSquidType(target, (workItem));
        }
        return result;
    }

    static onEightiesBoomboxHook(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processBeachSnorkelLogicSixth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAux = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAux, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuardSecond: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultExtra = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultExtra == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
