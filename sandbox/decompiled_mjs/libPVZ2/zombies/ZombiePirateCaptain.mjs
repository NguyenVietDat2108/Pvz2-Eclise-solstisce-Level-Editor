/**
 * ZombiePirateCaptain extends Zombie
 * Hierarchy: ZombiePirateCaptain -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateCaptain extends Zombie {
    constructor() {
        super();
        this.parrotLaunchTime = null;
        this.parrotHealth = null;
        this.parrotPtr = null;
        this.parrotShown = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!ZombiePirateCaptain._cachedRtClass) {
            ZombiePirateCaptain._cachedRtClass = RtClass.create("ZombiePirateCaptain", Zombie.getStaticClass());
            ZombiePirateCaptain.registerReflection();
        }
        return ZombiePirateCaptain._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombiePirateCaptain.ClassDescriptor;
        this.secondaryInterface = ZombiePirateCaptain.ClassDescriptor + 1664;
        WeakRef.clear(this.parrotPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombiePirateCaptain.ClassDescriptor;
        this.secondaryInterface = ZombiePirateCaptain.ClassDescriptor + 1664;
        WeakRef.clear(this.parrotPtr);
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        let queryResult = this.getZombiePirateCaptainProps();
        this.parrotLaunchTime = timeMgr.curTime + Memory.readFloat32(queryResult, 564);
        return super.onSpawned();
    }

    onConditionApplied(conditionType) {
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRig = 0, queryResultExtra = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItem = this;
        stepGuardSecond: {
            stepGuard: {
                if (conditionType == 43) {
                    isMatch = WeakRef.isValid(this.parrotPtr);
                    result = isMatch;
                    workItemNext = this.parrotPtr;
                    if ((result & 1) != 0) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
                        isMatchNext = WeakRef.isNull(entityWeakRef);
                        workItem = queryResult;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                        result = queryResultAlt;
                        if (result == 0) break stepGuard;
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItem = queryResultAux;
                        break stepGuardSecond;
                    }
                    if (this.parrotShown != 0) {
                        this.parrotShown = 0;
                        animRig = Zombie.getAnimRig(this);
                        queryResultExtra = ZombiePirateCaptain.updateParrotFootLayer(animRig, 0);
                        result = queryResultExtra;
                    }
                    this.parrotLaunchTime = Number.MAX_VALUE;
                }
                return result;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombiePirateParrot>workItem;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign((workItem + 1096), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = Zombie.isInState(workItem, 20);
        result = queryResultFifth;
        if ((result & 1) != 0) {
            queryResultSixth = Zombie.enterState(workItem, 21, 0);
            result = queryResultSixth;
        }
        return result;
    }

    updateStateWalk() {
        this.processPirateCaptainLogic();
        return super.updateStateWalk();
    }

    updateStateEat() {
        this.processPirateCaptainLogic();
        return super.updateStateEat();
    }

    setupFromProperties() {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        typeDirectory = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), "pirate_captain_parrot");
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        typeDirectory = WeakRef.resolve(typeDirectory + 224);
        let queryResultNext = ZombiePirateCaptain.getStaticClassVariant2();
        let isMatch = typeDirectory.isInstanceOf(queryResultNext);
        this.parrotHealth = Memory.readInt32((((isMatch & 1) != 0) ? typeDirectory : 0) + 72);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.parrotPtr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.parrotShown = 1;
        let queryResultAlt = ZombiePirateCaptain.getStaticClassVariant3();
        let queryResultAux = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultAlt);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        queryResultAux.syncAttachedEntities(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        return queryResultExtra;
    }

    onSpecialStateInterrupted() {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.parrotPtr);
        result = isMatch;
        workItem = this.parrotPtr;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<ZombiePirateParrot>resolvedEntity;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.assign((resolvedEntity + 1096), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = Zombie.isInState(resolvedEntity, 20);
            result = queryResult;
            if ((result & 1) != 0) {
                queryResultNext = Zombie.enterState(resolvedEntity, 21, 0);
                result = queryResultNext;
            }
        }
        return result;
    }

    onDeathCleanup(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = target;
        stepGuard: {
            if (result.isStateFlagActive == 0) {
                if (((Memory.readUint8(workItem, 17)) & BitUtils.bitMask(5)) == 0) {
                    queryResult = Engine.executeHelperVariant57();
                    localDataNext = 0;
                    localData = 0;
                    queryResultNext = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot232));
                    workItemNext = queryResult;
                    workItemAlt = Memory.readInt64(EngineGlobals.staticSlot232);
                    workItemAux = queryResultNext;
                    if (workItemAux >= -16) break stepGuard;
                    if (workItemAux < 23) {
                        localData = workItemAux << 1;
                        workItemExtra = computedMetric | 1;
                        if (workItemAux != 0) {
                            Memory.copy(workItemExtra, workItemAlt, workItemAux);
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                            Engine.invokeProcessEntityLogicVariant59Helper(workItemNext, computedMetric, 100.0);
                            Engine.executeHelperVariant57();
                            queryResultAlt = Engine.executeHelperVariant58();
                            return queryResultAlt;
                        }
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Engine.invokeProcessEntityLogicVariant59Helper(workItemNext, computedMetric, 100.0);
                        Engine.executeHelperVariant57();
                        queryResultAlt = Engine.executeHelperVariant58();
                        return queryResultAlt;
                    }
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAlt, workItemAux);
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Engine.invokeProcessEntityLogicVariant59Helper(workItemNext, computedMetric, 100.0);
                    Engine.executeHelperVariant57();
                    queryResultAlt = Engine.executeHelperVariant58();
                    result = queryResultAlt;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptain", 1120);
        }
    }

    static getZombiePirateCaptainProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombiePirateCaptain.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processPirateCaptainLogic() {
        let isMatch = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, timeMgr = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0;
        result = this;
        entityWeakRef = this;
        if ((result.teamFlags & 1) == 0) {
            if (this.parrotShown != 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime > this.parrotLaunchTime) {
                    ZombiePirateCaptain.processPirateCaptainLogicSecondary(localData);
                    isMatch = WeakRef.isValid(localData);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, localData);
                        this.processPirateCaptainParrot(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        entityWeakRef = localData;
                    } else {
                        timeMgr = Memory.readInt64(workItem, 16);
                        if (timeMgr == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItem, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            timeMgr = allocatedBuffer;
                        }
                        queryResult = this.getZombiePirateCaptainProps();
                        this.parrotLaunchTime = timeMgr.curTime + Memory.readFloat32(queryResult, 568);
                        entityWeakRef = localData;
                    }
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    static processPirateCaptainLogicSecondary(outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, isMatchNext = 0, queryResultNext = 0, isMatchAlt = 0, queryResultAlt = 0, isMatchAux = 0, queryResultAux = 0;
        let result = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefSixth = 0, localDataExtra = 0, entityWeakRefSeventh = 0;
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.initEmpty(entityWeakRefSixth + 8);
        WeakRef.initEmpty(entityWeakRefSixth + 16);
        WeakRef.initEmpty(entityWeakRefSixth + 24);
        WeakRef.initEmpty((entityWeakRefSixth + 32), entityWeakRefSixth);
        Memory.writeBlock128(entityWeakRefSixth, 0.0);
        Memory.writeBlock128(localDataExtra, 0.0);
        entityWeakRefNext = outResult;
        resolvedEntity = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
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
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 71, localData);
        workItem = engine.app;
        workItemNext = entityWeakRefSixth;
        do {
            queryResultExtra = Engine.executeHelperVariant165(localData);
            shouldJumpSeventh = false;
            shouldJumpStep15 = false;
            enterBranchStep16 = false;
            shouldJumpStep26 = false;
            while (true) {
                shouldJumpStep25 = false;
                if (enterBranchStep16 || ((queryResultExtra & 1) != 0)) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    if (!enterBranchStep17) {
                        RtObjectIdMgr.getInstance(localData, entityWeakRefFifth);
                        WeakRef.initEmpty(entityWeakRefExtra);
                        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                        shouldJumpSixth = false;
                        shouldJumpStep14 = false;
                    }
                    if (enterBranchStep17 || (((Memory.readInt32(resolvedEntity, 124)) & BitUtils.bitMask(31)) == 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                            shouldJumpFifth = false;
                            shouldJumpStep13 = false;
                        }
                        if (enterBranchStep18 || ((Memory.readInt32(resolvedEntity, 128)) < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItem)) + 2472)) + 220)))) {
                            enterBranchStep19 = Boolean(enterBranchStep18);
                            if (!enterBranchStep19) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                                shouldJumpFourth = false;
                                shouldJumpStep12 = false;
                            }
                            if (enterBranchStep19 || (Memory.readInt64(resolvedEntity, 136) != Memory.readInt64(resolvedEntity, 144))) {
                                enterBranchStep20 = Boolean(enterBranchStep19);
                                if (!enterBranchStep20) {
                                    resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                                    ZombiePirateCaptain.processSpawnDefLogicFifth((resolvedEntity + 136), entityWeakRefAux);
                                    resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                                    queryResult = ZombiePirateCaptain.processDarkWizardZapDefLogicNinth(resolvedEntity);
                                    WeakRef.clear(entityWeakRefAux);
                                    resolvedEntity = queryResult;
                                    shouldJumpThird = false;
                                    shouldJumpStep11 = false;
                                }
                                if (enterBranchStep20 || ((resolvedEntity & 1) != 0)) {
                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                    if (!enterBranchStep21) {
                                        WeakRef.initEmpty(entityWeakRefSeventh);
                                        WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefExtra);
                                        ZombiePirateCaptain.processPirateCaptainLogicTertiary(entityWeakRefSeventh, entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefSeventh);
                                        isMatch = WeakRef.isValid(entityWeakRefAlt);
                                        shouldJumpSecond = false;
                                        shouldJumpStep10 = false;
                                        if ((isMatch & 1) != 0) {
                                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                            isMatchNext = WeakRef.isValid(workItemNext + (Memory.readInt32(resolvedEntity, 184) << 3));
                                            shouldJumpFirst = false;
                                            shouldJumpStep9 = false;
                                            if ((isMatchNext & 1) != 0) {
                                                queryResultNext = ObjectIdManager.getInstance();
                                                ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefAlt, entityWeakRefFifth);
                                                isMatchAlt = WeakRef.isNull(entityWeakRefFifth);
                                                resolvedEntity = queryResultNext;
                                                if ((isMatchAlt & 1) != 0) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    queryResultAlt = WeakRef.getTableId(entityWeakRefFifth);
                                                    queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                                                    result = queryResultFifth;
                                                    if (result == 0) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    if (!shouldJumpStep9) {
                                                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                                                        resolvedEntity = queryResultSixth;
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                                    WeakRef.copyAssign((workItemNext + (Memory.readInt32(resolvedEntity, 184) << 3)), entityWeakRefAlt);
                                                }
                                            }
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                    }
                                    if (enterBranchStep21 || (!shouldJumpStep11)) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                        if (!enterBranchStep22) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                        if (enterBranchStep22 || (!shouldJumpThird)) {
                                            enterBranchStep16 = false;
                                            WeakRef.clear(entityWeakRefAlt);
                                        }
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    shouldJumpStep24 = false;
                    if (!shouldJumpStep15) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep23 = false;
                        if (!shouldJumpSeventh) {
                            WeakRef.clear(entityWeakRefExtra);
                            Engine.executeHelperVariant164(localData);
                            shouldJumpStep23 = true;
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
                    shouldJumpStep26 = true;
                    break;
                }
                if (!shouldJumpStep15) {
                    skipSectionEighth = Boolean(shouldJumpSeventh);
                    if (!skipSectionEighth) {
                        Engine.invokeClearHelperVariant2(localData);
                    }
                    if (!skipSectionEighth) {
                        localDataAlt = 0;
                    }
                    if (!skipSectionEighth) {
                        localDataAux = 0;
                    }
                    if (!skipSectionEighth) {
                        localDataNext = 0;
                    }
                    if (!skipSectionEighth) {
                        localData = 0;
                    }
                    if (!skipSectionEighth) {
                        stepGuard: {
                            if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItem)) + 2472)) + 220)) > 0) {
                                resolvedEntity = entityWeakRefSixth;
                                workItemNext = 0;
                                do {
                                    isMatchAux = WeakRef.isValid(resolvedEntity);
                                    if ((isMatchAux & 1) != 0) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                        ZombiePirateCaptain.processPirateCaptainLogicFourth(localData, entityWeakRef, 100);
                                        WeakRef.clear(entityWeakRef);
                                    }
                                    resolvedEntity = resolvedEntity + 8;
                                    workItemNext = workItemNext + 1;
                                } while (workItemNext < Memory.readInt32((Memory.readInt64((Memory.readInt64(workItem)) + 2472)) + 220));
                                if (localDataNext != localData) {
                                    ZombiePirateCaptain.processPirateCaptainLogicFifth(localData);
                                    break stepGuard;
                                }
                            }
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                    }
                    if (!skipSectionEighth) {
                        if (localDataAux != 0) {
                            result = localDataAlt;
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionEighth) {
                        localDataAlt = 0;
                    }
                    if (!skipSectionEighth) {
                        if (resolvedEntity != 0) {
                            if (entityWeakRefNext != resolvedEntity) {
                                do {
                                    WeakRef.clear(entityWeakRefNext - 16);
                                    entityWeakRefNext = entityWeakRefNext - 16;
                                } while (resolvedEntity != entityWeakRefNext);
                                result = localData;
                                Memory.release(result);
                                WeakRef.clear(entityWeakRefSixth + 32);
                                WeakRef.clear(entityWeakRefSixth + 24);
                                WeakRef.clear(entityWeakRefSixth + 16);
                                WeakRef.clear(entityWeakRefSixth + 8);
                                queryResultAux = WeakRef.clear(entityWeakRefSixth);
                                return queryResultAux;
                            }
                            result = resolvedEntity;
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionEighth) {
                        WeakRef.clear(entityWeakRefSixth + 32);
                    }
                    if (!skipSectionEighth) {
                        WeakRef.clear(entityWeakRefSixth + 24);
                    }
                    if (!skipSectionEighth) {
                        WeakRef.clear(entityWeakRefSixth + 16);
                    }
                    if (!skipSectionEighth) {
                        WeakRef.clear(entityWeakRefSixth + 8);
                    }
                    if (!skipSectionEighth) {
                        queryResultAux = WeakRef.clear(entityWeakRefSixth);
                    }
                    if (!skipSectionEighth) {
                        result = queryResultAux;
                    }
                    if (!skipSectionEighth) {
                        return result;
                    }
                }
                if (!skipSectionEighth) {
                    resolvedEntity = 0;
                }
                skipSectionEighth = false;
                WeakRef.clear(entityWeakRefFifth);
                resolvedEntity = WeakRef.resolve(workItemNext + (Memory.readInt32(resolvedEntity, 184) << 3));
                workItemAlt = resolvedEntity;
                computedMetric = Memory.readFloat32(workItemAlt, 24);
                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                if (computedMetric < resolvedEntity.positionX) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    WeakRef.copyAssign((workItemNext + (Memory.readInt32(resolvedEntity, 184) << 3)), entityWeakRefAlt);
                }
                enterBranchStep16 = true; continue;
                break;
            }
        } while (shouldJumpStep26);
    }

    static processPirateCaptainParrot(zombie, target) {
        let animRig = 0;
        let workItem = 0, resolvedEntity = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Memory.writeUint8(zombie, 1113, 1);
        resolvedEntity = target;
        if ((Memory.readUint8(zombie, 1112)) != 0) {
            Memory.writeUint8(zombie, 1112, 0);
            animRig = Zombie.getAnimRig(zombie);
            ZombiePirateCaptain.updateParrotFootLayer(animRig, 0);
        }
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        typeDirectory = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), "pirate_captain_parrot");
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
        }
        let queryResultNext = Board.spawnZombieByType(workItem, entityWeakRefAlt, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRefAlt);
        workItem = queryResultNext;
        typeDirectory = WeakRef.resolve(target);
        let workItemAlt = typeDirectory;
        workItemNext = Memory.readInt32(workItemAlt, 188);
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(workItem, 1120, (workItemNext));
        Memory.writeInt32(workItem, 1124, (Memory.readInt32(resolvedEntity, 184)));
        entityWeakRefNext = zombie.positionX;
        BoardEntity.setPosition3D(workItem, entityWeakRefNext);
        ZombiePirateCaptain.onCakeTankHook(workItem, Memory.readFloat32(zombie, 1100));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.copyAssign((workItem + 1096), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (workItem + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
        WeakRef.assign((zombie + 1104), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefAux);
        return queryResultAlt;
    }

    static updateParrotFootLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "parrot_foot", (target & 1));
        workItem = target;
        computedMetric = "parrot_wing_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_tail";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_body";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_head";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

    static processPirateCaptainLogicTertiary(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0, entityWeakRefAux = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(zombie);
        ZombieSpawnActionDefinition.processSpawnDefLogicSixth(resolvedEntityNext, 0, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            queryResultNext = ZombiePirateParrot.processPirateCaptainParrot(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            if ((queryResultNext & 1) != 0) {
                WeakRef.copyHandle(outResult, entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                return queryResultAlt;
            }
        }
        resolvedEntityNext = WeakRef.resolve(zombie);
        ZombieSpawnActionDefinition.processSpawnDefLogicSixth(resolvedEntity, 1, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatchNext = WeakRef.isValid(entityWeakRefNext);
        if ((isMatchNext & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
            queryResultAux = ZombiePirateParrot.processPirateCaptainParrot(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            if ((queryResultAux & 1) != 0) {
                WeakRef.copyHandle(outResult, entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                return queryResultAlt;
            }
        }
        WeakRef.initEmpty(outResult);
        queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processPirateCaptainLogicFourth(zombie, target, context) {
        let isMatch = 0, targetX = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = Memory.readInt64(zombie);
        workItemNext = context;
        workItemAlt = target;
        if (Memory.readInt64(zombie, 8) != workItem) {
            workItemAux = 8;
            workItemExtra = 0;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAux) - 8), target);
                result = isMatch;
                if ((result & 1) != 0) {
                    targetX = ((workItemNext) - (Memory.readInt32((Memory.readInt64(zombie)) + workItemAux))) + (zombie.positionX);
                    Memory.writeInt32(zombie, 24, targetX);
                    Memory.writeInt32((Memory.readInt64(zombie)) + workItemAux, (workItemNext));
                    return result;
                }
                workItem = Memory.readInt64(zombie);
                workItemAux = workItemAux + 16;
                workItemExtra = workItemExtra + 1;
            } while (workItemExtra < ((Memory.readInt64(zombie, 8) - workItem) >> 4));
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        localData = workItemNext;
        workItemAlt = Memory.readInt64(zombie, 8);
        if (workItemAlt < (Memory.readInt64(zombie, 16))) {
            WeakRef.copyHandle(workItemAlt, entityWeakRef);
            Memory.writeInt32(workItemAlt, 8, localData);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 16));
        } else {
            Engine.invokeCopyHandleHelperVariant5(zombie, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 24, ((zombie.positionX) + (workItemNext)));
        return queryResult;
    }

    static processPirateCaptainLogicFifth(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, queryResultAlt = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        targetX = zombie.positionX;
        if (zombie.positionZ != 0) {
            queryResult = Engine.executeHelperVariant192();
            result = queryResult;
        } else {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            result = randomRoll;
        }
        workItemAlt = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie);
        if (workItemAlt != 0) {
            workItem = 0;
            workItemNext = 0;
            workItemAlt = workItemAlt >> 4;
            do {
                workItemNext = (Memory.readInt32(workItemAux, 8)) + (workItemNext);
                if ((result) < workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAlt = WeakRef.copyAssign(outResult, workItemAux);
                    return queryResultAlt;
                }
                workItem = workItem + 1;
                workItemAux = workItemAux + 16;
            } while (workItem < workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateParrot", 1144);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCarnieDove.getStaticClass(), [
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static onCakeTankHook(zombie, duration) {
        Memory.writeFloat32(zombie, 376, duration);
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateCaptain.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateCaptain.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCaptainProps", workItem, ZombiePirateCaptainProps.createInstance);
            ZombiePirateCaptain.registerReflectionVariant3();
            result = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptainProps", 576);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePirateCaptain.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePirateCaptain.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePirateCaptainParrotProps", workItem, ZombiePirateCaptainParrotProps.createInstance);
            ZombiePirateCaptain.registerReflectionVariant4();
            result = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptainParrotProps", 600);
        }
    }

    static getStaticClassVariant3() {
        if (!ZombieAudioCaptainAndParrotSubsystem._cachedRtClass) {
            ZombieAudioCaptainAndParrotSubsystem._cachedRtClass = RtClass.create("ZombieAudioCaptainAndParrotSubsystem", Zombie.getStaticClass());
            ZombieAudioCaptainAndParrotSubsystem.registerReflection();
        }
        return ZombieAudioCaptainAndParrotSubsystem._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 72);
        }
    }

    static processDarkWizardZapDefLogicNinth(zombie) {
        let enterBranchFirst = false;
        let eatTarget = 0, queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        if ((zombie.gridItemPropsRef) == 0) {
            eatTarget = (Memory.readInt64(zombie, 128)).findEatTarget();
            if ((eatTarget & 1) == 0) {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary) != 0)) {
                        if (!enterBranchFirst) {
                            if ((zombie.zombieRuntimeFlags) != 0) {
                                return 0;
                            }
                        }
                        enterBranchFirst = false;
                        if (((zombie.gridCol) & BitUtils.bitMask(2)) != 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        workItemNext = zombie + 400;
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        queryResult = (Memory.readInt64(zombie, 128)).requestIdleState();
                        if ((queryResult & 1) == 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        return (Memory.readInt64(zombie, 128)).requestWarpingInState();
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
                    if ((zombie.zombieRuntimeFlags) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
        }
        return 0;
    }

    static processEntityLogicVariant59(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processSpawnDefLogicFifth(zombie, outResult) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) == workItem) {
            return WeakRef.initEmpty(outResult);
        }
        WeakRef.initEmpty(outResult);
        let queryResult = WeakRef.copyAssign(outResult, workItem);
        return queryResult;
    }

    static processEntityLogicVariant61(target) {
        return ZombiePirateCaptain.processEntityLogicVariant69(target);
    }

    static processEntityLogicVariant69(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant196(zombie);
        let queryResultNext = queryResult.getRenderSortOrder(Memory.readInt64((Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(ZombiePirateCaptain.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant197(zombie, computedMetric);
        Engine.executeHelperVariant199(ZombiePirateCaptain.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant198(computedMetric);
        return queryResultAlt;
    }

}
