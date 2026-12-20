/**
 * LightningBolt extends RayEntity
 * Hierarchy: LightningBolt -> RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class LightningBolt extends RayEntity {
    constructor() {
        super();
        this.bounceCount = 0;
        this.maxBounces = 0;
        this.damage = 0.0;
        this.bounceDamagePercent = 0.0;
        this.damageMasteryPiercing = 0.0;
        this.hitTargets = [];
        this.bounceTime = null;
        this.bounceDelay = 0.0;
        this.bouncePopAnimName = "";
        this.plantTypeName = "";
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
    }

    getRtClass() {
        if (!LightningBolt._cachedRtClass) {
            LightningBolt._cachedRtClass = RtClass.create("LightningBolt", RayEntity.getStaticClass());
            LightningBolt.registerReflection();
        }
        return LightningBolt._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LightningBolt.ClassDescriptor;
        this.secondaryInterface = LightningBolt.ClassDescriptor + 448;
        shouldJumpEighth = false;
        shouldJumpStep9 = false;
        shouldJumpStep10 = false;
        if ((this.plantTypeName & 1) == 0) {
            if ((this.bouncePopAnimName & 1) != 0) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                workItem = this.hitTargets;
                if (workItem != 0) {
                    shouldJumpEighth = true;
                }
            }
        } else {
            Memory.release(this.cachedHandleSlot12);
            if ((this.bouncePopAnimName & 1) == 0) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                Memory.release(this.cachedHandleSlot10);
                workItem = this.hitTargets;
                if (workItem != 0) {
                    entityWeakRef = this.cachedHandleSeventh;
                    if (entityWeakRef != workItem) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItem != entityWeakRef);
                        result = this.hitTargets;
                    } else {
                        result = workItem;
                    }
                    this.cachedHandleSeventh = workItem;
                    Memory.release(result);
                }
            }
        }
        this.classDescriptor = RayEntity.ClassDescriptor;
        this.secondaryInterface = RayEntity.ClassDescriptor + 448;
        workItem = this.tiledRigs;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSixth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.tiledRigs;
            } else {
                result = workItem;
            }
            this.cachedHandleSixth = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.owner);
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((this.isStateFlagActiveFourth & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((this.isStateFlagActiveTertiary & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                            if (!enterBranchSeventh) {
                                skipSectionFourth = Boolean(enterBranchThird);
                            }
                            enterBranchSixth = false;
                            if (!skipSectionFourth) {
                                if ((this.isStateFlagActiveSecondary & 1) != 0) break stepGuard;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((this.isStateFlagActive & 1) != 0) {
                                Memory.release(this.cachedHandleSecondary);
                                if ((this.data & 1) != 0) {
                                    Memory.release(this.cachedHandle);
                                    return super.destroy();
                                }
                                return super.destroy();
                            }
                            if ((this.data & 1) != 0) {
                                Memory.release(this.cachedHandle);
                            }
                            return super.destroy();
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        Memory.release(this.cachedHandleFifth);
                        if ((this.isStateFlagActiveTertiary & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.isStateFlagActiveSecondary & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.isStateFlagActive & 1) == 0) {
            if ((this.data & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.data & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.bounceTime = timeMgr.curTime + this.bounceDelay;
        return timeMgr.curTime + this.bounceDelay;
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = this.processLightningBoltStepFourth();
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        computedMetric = this.destroyTime;
        computedMetricNext = timeMgr.curTime;
        if (computedMetricNext < computedMetric) {
            if (computedMetric == Number.MAX_VALUE) {
                computedMetric = this.bounceTime;
                if (computedMetricNext >= computedMetric) {
                    if (this.bounceCount < this.maxBounces) {
                        queryResultNext = this.processLightningBoltStepSecondary();
                        result = queryResultNext;
                        computedMetric = this.bounceTime;
                    }
                    this.destroyTime = computedMetric + this.decayDelay;
                }
            }
            return result;
        }
        return Board.attachEffectToEntity(this);
    }

    handleVirtualLightningBoltStep(target) {
        let queryResultNext = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        super.handleVirtualAnimation(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let resolvedEntityNext = WeakRef.resolve(target);
        result = resolvedEntityNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            result = queryResult;
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, target);
                this.processLightningBoltStep(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processBlastberryStepFourth(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LightningBolt", 440);
        }
    }

    processLightningBoltStep(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, resolvedEntity = 0;
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0;
        let queryResultNext = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatchAlt = WeakRef.isNull(entityWeakRef);
        typeDirectory = queryResultNext;
        stepGuard: {
            if ((isMatchAlt & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(typeDirectory, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    typeDirectory = queryResultAux;
                    break stepGuard;
                }
            }
            typeDirectory = 0;
        }
        WeakRef.clear(entityWeakRef);
        shouldJumpFirst = false;
        if (typeDirectory != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = typeDirectory.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            typeDirectory = WeakRef.resolve(target);
        }
        if (enterBranchSecond || (typeDirectory != 0)) {
            enterBranchThird = Boolean(enterBranchSecond);
            if (!enterBranchThird) {
                rtClassNext = GridItem.getStaticClass();
                isMatchNext = typeDirectory.isInstanceOf(rtClassNext);
            }
            if (enterBranchThird || ((isMatchNext & 1) != 0)) {
                computedMetric = this.damage;
                if (this.cachedHandleSeventh != this.hitTargets) {
                    computedMetric = computedMetric * this.bounceDamagePercent;
                }
                resolvedEntityNext = queryResultExtra;
                typeDirectory = WeakRef.resolve(this.owner);
                Memory.writeFloat32(localData, computedMetric);
                Memory.fill((entityWeakRef + 24), 0, 96);
                resolvedEntity = WeakRef.resolve(typeDirectory);
                stepGuardSecond: {
                    if ((resolvedEntity & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(typeDirectory);
                        if (typeDirectory != 0) break stepGuardSecond;
                    }
                    typeDirectory = Memory.readInt64(LightningBolt.staticDescriptorPrimary);
                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                    queryResultFifth = Engine.executeHelperVariant28((typeDirectory + 8), this.plantTypeName);
                    resolvedEntityNext = queryResultFifth;
                    if ((typeDirectory + 16) != resolvedEntityNext) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefNext);
                    }
                    typeDirectory = WeakRef.resolve(entityWeakRefNext);
                    result = entityWeakRef + 96;
                    if (result != (typeDirectory + 120)) {
                        Engine.executeHelperVariant85(result, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
                    }
                    WeakRef.clear(entityWeakRefNext);
                }
                typeDirectory = WeakRef.resolve(target);
                typeDirectory.takeDamage(entityWeakRef);
                if (typeDirectory != 0) {
                    workItem = localDataFifth;
                    if (workItem != typeDirectory) {
                        resolvedEntityNext = workItem;
                        do {
                            resolvedEntityNext = resolvedEntityNext - 24;
                            if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = resolvedEntityNext;
                        } while (typeDirectory != workItem);
                        result = localDataExtra;
                    } else {
                        result = typeDirectory;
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
            }
        }
        typeDirectory = this.cachedHandleSeventh;
        if (typeDirectory != this.cachedHandleEighth) {
            WeakRef.initEmpty(typeDirectory);
            queryResultSixth = WeakRef.copyAssign(typeDirectory, target);
            this.cachedHandleSeventh = this.cachedHandleSeventh + 8;
            result = queryResultSixth;
        } else {
            queryResultSeventh = Engine.executeHelperVariant376(this.hitTargets, target);
            result = queryResultSeventh;
        }
        return result;
    }

    processLightningBoltStepSecondary() {
        let queryResultSixth = 0, randomRoll = 0, randomRollNext = 0, workItemTenth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, skipSectionStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, enterBranchStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, enterBranchStep82 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, rtClassAlt = 0, rtClassAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, typeDirectory = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0, localDataSlot11 = 0;
        let queryResultFifth = this.processAkeeStep(this.endPosX);
        let gridRow = Board.pixelToRow(this.endPosY);
        let workItemEighth = (queryResultFifth - 1) & (~((queryResultFifth - 1) >> 31));
        let workItemNinth = (gridRow - 1) & (~((gridRow - 1) >> 31));
        localDataNinth = 0;
        localDataTenth = 0;
        localDataSixth = workItemEighth;
        localDataSeventh = (queryResultFifth + 2) - workItemEighth;
        Board.queryEntitiesInGridRect(localDataNinth, 6, localDataSixth);
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        workItem = localDataNinth;
        workItemNext = localDataTenth - localDataNinth;
        shouldJumpFirst = false;
        shouldJumpEighth = false;
        shouldJumpStep12 = false;
        shouldJumpStep16 = false;
        enterBranchStep43 = false;
        while (true) {
            enterBranchStep53 = false;
            while (true) {
                enterBranchStep82 = false;
                while (true) {
                    if (enterBranchStep82 || (enterBranchStep53 || (enterBranchStep43 || (((localDataTenth - workItem) >> 3) > 0)))) {
                        if (!enterBranchStep82) {
                            enterBranchStep54 = Boolean(enterBranchStep53);
                            if (!enterBranchStep54) {
                                enterBranchStep44 = Boolean(enterBranchStep43);
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    localData = this.plantTypeName;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    workItemSeventh = (workItemNext << 29) >> 32;
                                }
                            }
                        }
                        do {
                            enterBranchStep82 = false;
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    entityWeakRef = Memory.readInt64(workItem + ((workItemSeventh - 1) << 3));
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    workItemFifth = workItemSeventh - 1;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    if (entityWeakRef != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = entityWeakRef.isInstanceOf(rtClass);
                                        workItem = localDataNinth;
                                        entityWeakRef = ((isMatch & 1) != 0) ? entityWeakRef : 0;
                                    }
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    workItemAux = Memory.readInt64(workItem + (workItemFifth << 3));
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    if (workItemAux != 0) {
                                        rtClassNext = GridItem.getStaticClass();
                                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                                        workItemAux = ((isMatchNext & 1) != 0) ? workItemAux : 0;
                                    }
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    workItemAlt = this.hitTargets;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    shouldJumpSeventh = false;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    shouldJumpStep11 = false;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    shouldJumpStep15 = false;
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    stepGuard: {
                                        shouldJumpSixth = false;
                                        shouldJumpStep10 = false;
                                        shouldJumpStep14 = false;
                                        enterBranchStep64 = false;
                                        while (true) {
                                            if (enterBranchStep64 || (this.cachedHandleSeventh == workItemAlt)) {
                                                enterBranchStep64 = false;
                                                if (workItemAux != 0) {
                                                    queryResult = workItemAux.setupCustomArmor();
                                                    if ((queryResult & 1) == 0) break stepGuard;
                                                }
                                                if (entityWeakRef == 0) {
                                                    shouldJumpStep14 = true;
                                                }
                                                if (!shouldJumpStep14) {
                                                    queryResultNext = Zombie.isDyingOrDead(entityWeakRef);
                                                    if ((queryResultNext & 1) != 0) break stepGuard;
                                                    workItemAux = Memory.readInt64(LightningBolt.staticDescriptorPrimary);
                                                    workItemExtra = Memory.readInt64((Memory.readInt64(entityWeakRef)) + 744);
                                                    if (workItemAux == 0) {
                                                        allocatedBuffer = Memory.allocate(64);
                                                        Memory.writeInt64(LightningBolt.staticDescriptorPrimary, allocatedBuffer);
                                                        Memory.writeInt64(allocatedBuffer, 24, 0);
                                                        Memory.writeInt64(allocatedBuffer, 32, 0);
                                                        Memory.writeInt64(allocatedBuffer, typeDirectory);
                                                        Memory.writeInt64((allocatedBuffer + 16), 0);
                                                        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                                        Memory.writeInt64(allocatedBuffer, 40, 0);
                                                        Memory.writeInt64(allocatedBuffer, 48, 0);
                                                        Memory.writeUint8(allocatedBuffer, 56, 0);
                                                        Memory.writeInt32(allocatedBuffer, 60, -1);
                                                        workItemAux = allocatedBuffer;
                                                    }
                                                    queryResultSixth = Engine.executeHelperVariant28((workItemAux + 8), localData);
                                                    resolvedEntity = queryResultSixth;
                                                    if ((workItemAux + 16) == resolvedEntity) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                    if (!shouldJumpStep10) {
                                                        WeakRef.initEmpty(entityWeakRefFifth);
                                                        WeakRef.copyAssign(entityWeakRefFifth, (resolvedEntity + 56));
                                                        shouldJumpSixth = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep14) {
                                                shouldJumpStep15 = true;
                                            }
                                            shouldJumpStep63 = false;
                                            if (!shouldJumpStep15) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                                shouldJumpStep62 = false;
                                                if (!shouldJumpStep11) {
                                                    if (shouldJumpSixth) {
                                                        shouldJumpSeventh = true;
                                                    }
                                                    shouldJumpStep61 = false;
                                                    if (!shouldJumpSeventh) {
                                                        workItemExtra = 0;
                                                        workItemSixth = 0;
                                                        shouldJumpStep60 = false;
                                                        do {
                                                            resolvedEntity = WeakRef.resolve(workItemAlt + workItemExtra);
                                                            shouldJumpStep57 = false;
                                                            shouldJumpStep59 = false;
                                                            if (Memory.readInt64(localDataNinth + (workItemFifth << 3)) != resolvedEntity) {
                                                                workItemAlt = this.hitTargets;
                                                                workItemExtra = workItemExtra + 8;
                                                                workItemSixth = workItemSixth + 1;
                                                                if (((this.cachedHandleSeventh - workItemAlt) >> 3) > workItemSixth) {
                                                                    shouldJumpStep57 = true;
                                                                }
                                                                shouldJumpStep58 = false;
                                                                if (!shouldJumpStep57) {
                                                                    shouldJumpStep58 = true;
                                                                }
                                                                if (shouldJumpStep58) {
                                                                    shouldJumpStep59 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep59) {
                                                                shouldJumpStep60 = true;
                                                                break;
                                                            }
                                                        } while (shouldJumpStep57);
                                                        if (shouldJumpStep60) {
                                                            shouldJumpStep61 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep61) {
                                                        shouldJumpStep62 = true;
                                                    }
                                                }
                                                if (shouldJumpStep62) {
                                                    shouldJumpStep63 = true;
                                                }
                                            }
                                            if (shouldJumpStep63) {
                                                enterBranchStep64 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep54) {
                                if (!enterBranchStep44) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                            }
                            shouldJumpStep68 = false;
                            if (enterBranchStep54 || (enterBranchStep44 || (!shouldJumpStep16))) {
                                enterBranchStep55 = Boolean(enterBranchStep54);
                                if (!enterBranchStep55) {
                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                    if (!enterBranchStep45) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep67 = false;
                                if (enterBranchStep55 || (enterBranchStep45 || (!shouldJumpStep12))) {
                                    enterBranchStep56 = Boolean(enterBranchStep55);
                                    if (!enterBranchStep56) {
                                        enterBranchStep46 = Boolean(enterBranchStep45);
                                        if (!enterBranchStep46) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                    shouldJumpStep66 = false;
                                    if (enterBranchStep56 || (enterBranchStep46 || (!shouldJumpEighth))) {
                                        if (!enterBranchStep56) {
                                            skipSectionStep47 = Boolean(enterBranchStep46);
                                        }
                                        enterBranchStep53 = false;
                                        if (!skipSectionStep47) {
                                            workItemAlt = (localDataTenth - ((localDataNinth + (workItemFifth << 3)) + 8)) >> 3;
                                        }
                                        if (!skipSectionStep47) {
                                            entityWeakRef = localDataNinth + (workItemFifth << 3);
                                        }
                                        if (!skipSectionStep47) {
                                            if ((localDataTenth - (entityWeakRef + 8)) != 0) {
                                                Memory.move(entityWeakRef);
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            localDataTenth = entityWeakRef + (workItemAlt << 3);
                                        }
                                        skipSectionStep47 = false;
                                        enterBranchStep43 = false;
                                        shouldJumpStep65 = false;
                                        if (workItemSeventh >= 2) {
                                            workItem = localDataNinth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpStep65 = true;
                                        }
                                        if (shouldJumpStep65) {
                                            shouldJumpStep66 = true;
                                        }
                                        if (!shouldJumpStep66) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpStep66) {
                                        shouldJumpStep67 = true;
                                    }
                                }
                                if (shouldJumpStep67) {
                                    shouldJumpStep68 = true;
                                }
                            }
                        } while (shouldJumpStep68);
                    }
                    skipSectionStep17 = Boolean(shouldJumpStep16);
                    if (!skipSectionStep17) {
                        skipSectionStep13 = Boolean(shouldJumpStep12);
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep13) {
                            skipSectionStep9 = Boolean(shouldJumpEighth);
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep13) {
                            if (!skipSectionStep9) {
                                skipSectionFifth = Boolean(shouldJumpFirst);
                            }
                        }
                    }
                    if (!skipSectionStep17) {
                        if (!skipSectionStep13) {
                            if (!skipSectionStep9) {
                                if (!skipSectionFifth) {
                                    workItem = 0 - 0;
                                }
                            }
                        }
                    }
                    shouldJumpStep22 = false;
                    enterBranchStep23 = false;
                    shouldJumpStep42 = false;
                    shouldJumpStep52 = false;
                    shouldJumpStep81 = false;
                    while (true) {
                        enterBranchStep28 = false;
                        shouldJumpStep41 = false;
                        shouldJumpStep51 = false;
                        shouldJumpStep80 = false;
                        while (true) {
                            if (enterBranchStep28 || (enterBranchStep23 || (!skipSectionStep17))) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                if (!enterBranchStep29) {
                                    enterBranchStep24 = Boolean(enterBranchStep23);
                                    if (!enterBranchStep24) {
                                        shouldJumpStep21 = false;
                                    }
                                }
                                if (enterBranchStep29 || (enterBranchStep24 || (!skipSectionStep13))) {
                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                    if (!enterBranchStep30) {
                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                        if (!enterBranchStep25) {
                                            shouldJumpStep20 = false;
                                        }
                                    }
                                    if (enterBranchStep30 || (enterBranchStep25 || (!skipSectionStep9))) {
                                        enterBranchStep31 = Boolean(enterBranchStep30);
                                        if (!enterBranchStep31) {
                                            enterBranchStep26 = Boolean(enterBranchStep25);
                                            if (!enterBranchStep26) {
                                                shouldJumpStep19 = false;
                                            }
                                        }
                                        if (enterBranchStep31 || (enterBranchStep26 || (!skipSectionFifth))) {
                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                            if (!enterBranchStep32) {
                                                enterBranchStep27 = Boolean(enterBranchStep26);
                                                if (!enterBranchStep27) {
                                                    shouldJumpStep18 = false;
                                                }
                                            }
                                            if (enterBranchStep32 || (!enterBranchStep27 && (workItem != 0))) {
                                                enterBranchStep28 = false;
                                                entityWeakRefFifth = 0;
                                                localDataSlot11 = ((workItem << 29) >> 32) - 1;
                                                queryResultAlt = RandomGenerator.getGlobal();
                                                randomRoll = RandomGenerator.nextInt(entityWeakRefFifth, queryResultAlt, entityWeakRefFifth);
                                                result = randomRoll;
                                                workItem = localDataSixth;
                                            } else {
                                                enterBranchStep23 = false;
                                                result = localDataAux;
                                                workItem = localDataExtra - localDataAux;
                                                if ((localDataExtra - result) == 0) {
                                                    shouldJumpStep18 = true;
                                                }
                                                if (!shouldJumpStep18) {
                                                    entityWeakRefFifth = 0;
                                                    localDataSlot11 = ((workItem << 29) >> 32) - 1;
                                                    queryResultAux = RandomGenerator.getGlobal();
                                                    randomRollNext = RandomGenerator.nextInt(entityWeakRefFifth, queryResultAux, entityWeakRefFifth);
                                                    result = randomRollNext;
                                                    workItem = localDataAux;
                                                }
                                            }
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                            }
                                        }
                                        if (shouldJumpStep19) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                            }
                            if (!shouldJumpStep22) {
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                workItemTenth = workItem;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                workItem = Memory.readInt64(LightningBolt.staticDescriptorSecondary);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                workItemAux = Memory.readInt64((Memory.readInt64(workItemTenth)) + (result << 3));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (workItem == 0) {
                                                    rtClassAlt = RtClass.create();
                                                    Memory.writeInt64(entityWeakRef, 432, rtClassAlt);
                                                    rtClassAux = LightningBolt.getStaticClass();
                                                    rtClassAlt.initializeRtClass("LightningBolt", rtClassAux, LightningBolt.createInstance);
                                                    LightningBolt.registerReflection();
                                                    workItem = Memory.readInt64(entityWeakRef, 432);
                                                    resolvedEntity = Memory.readInt64((Memory.readInt64(rtClassAlt)) + 64);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                queryResultSeventh = Board.createBoardEffect(workItem, 66, 1);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                BoardEntity.setPosition3D(queryResultSeventh, this.endPos);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                LightningBolt.processBlastberryStepFourth(localDataNext, this.hitTargets);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                result = queryResultSeventh + 360;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                workItemAlt = queryResultSeventh;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                entityWeakRef = localDataNext;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (entityWeakRef != result) {
                                                    LightningBolt.processLightningBoltStepTertiary(result, localDataNext, localDataAlt);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (resolvedEntity != 0) {
                                                    if (entityWeakRef != resolvedEntity) {
                                                        do {
                                                            WeakRef.clear(entityWeakRef - 8);
                                                            entityWeakRef = entityWeakRef - 8;
                                                        } while (resolvedEntity != entityWeakRef);
                                                        result = localDataNext;
                                                    } else {
                                                        result = resolvedEntity;
                                                    }
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                Memory.writeInt32(workItemAlt, 340, this.maxBounces);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                Memory.writeInt32(workItemAlt, 388, this.bounceDelay);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (this != workItemAlt) {
                                                    StringUtils.assign((workItemAlt + 392), (((this.bouncePopAnimName & 1) != 0) ? this.cachedHandleSlot10 : (this.bouncePopAnimName + 1)), (((this.bouncePopAnimName & 1) == 0) ? (this.bouncePopAnimName >> 1) : this.cachedHandleSlot9));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                result = workItemAlt + 416;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                workItem = this.plantTypeName;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                if (workItem != result) {
                                                    StringUtils.assign(result, (((this.plantTypeName & 1) != 0) ? this.cachedHandleSlot12 : (workItem + 1)), (((this.plantTypeName & 1) == 0) ? (this.plantTypeName >> 1) : this.cachedHandleSlot11));
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                Memory.writeInt64(workItemAlt, 344, this.damage);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                Memory.writeInt32(workItemAlt, 352, this.damageMasteryPiercing);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.initEmpty(entityWeakRefAux);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.copyAssign(entityWeakRefAux, this.owner);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                LightningBolt.processElectriciteaStepFifth(workItemAlt, this.data, entityWeakRefAux, this.decayDelay);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.clear(entityWeakRefAux);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.initEmpty(entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.initEmpty(entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.initEmpty(entityWeakRefFifth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                workItemAlt.handleVirtualLightningBoltStep(entityWeakRefFifth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.clear(entityWeakRefFifth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.clear(entityWeakRefAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                WeakRef.clear(entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                Memory.writeInt32(workItemAlt, 336, (this.bounceCount + 1));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep17) {
                                    if (!skipSectionStep13) {
                                        if (!skipSectionStep9) {
                                            if (!skipSectionFifth) {
                                                result = localDataAux;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            if (result != 0) {
                                                localDataExtra = result;
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            result = localDataSixth;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            if (result != 0) {
                                                localDataSeventh = result;
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            result = localDataNinth;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            if (result != 0) {
                                                localDataTenth = result;
                                                queryResultExtra = Memory.release(result);
                                                result = queryResultExtra;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep17) {
                                if (!skipSectionStep13) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionFifth) {
                                            return result;
                                        }
                                    }
                                }
                            }
                            skipSectionStep17 = false;
                            if (!skipSectionStep13) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionFifth) {
                                        shouldJumpThird = false;
                                    }
                                }
                            }
                            shouldJumpStep74 = false;
                            if (!skipSectionStep13) {
                                shouldJumpStep73 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep72 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep71 = false;
                                        if (workItemAux != 0) {
                                            entityWeakRefFifth = workItemAux;
                                            workItem = localDataExtra;
                                            shouldJumpSecond = false;
                                            shouldJumpStep70 = false;
                                            if (workItem < localDataFifth) {
                                                Memory.writeInt64(workItem, workItemAux);
                                                localDataExtra = localDataExtra + 8;
                                                shouldJumpStep69 = false;
                                                if (workItemSeventh >= 2) {
                                                    workItem = localDataNinth;
                                                    workItemSeventh = workItemFifth;
                                                    shouldJumpStep69 = true;
                                                }
                                                if (shouldJumpStep69) {
                                                    shouldJumpStep70 = true;
                                                }
                                                if (!shouldJumpStep70) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                            if (shouldJumpStep70) {
                                                shouldJumpStep71 = true;
                                            }
                                            if (!shouldJumpStep71) {
                                                if (shouldJumpSecond) {
                                                    shouldJumpThird = true;
                                                }
                                                if (!shouldJumpThird) {
                                                    Engine.executeHelperVariant195(localDataAux, entityWeakRefFifth);
                                                }
                                            }
                                        }
                                        if (shouldJumpStep71) {
                                            shouldJumpStep72 = true;
                                        }
                                    }
                                    if (shouldJumpStep72) {
                                        shouldJumpStep73 = true;
                                    }
                                }
                                if (shouldJumpStep73) {
                                    shouldJumpStep74 = true;
                                }
                            }
                            if (shouldJumpStep74) {
                                shouldJumpStep80 = true;
                                break;
                            }
                            if (!skipSectionStep13) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionFifth) {
                                        skipSectionFourth = Boolean(shouldJumpThird);
                                    }
                                }
                            }
                            shouldJumpStep36 = false;
                            if (!skipSectionStep13) {
                                shouldJumpStep35 = false;
                                if (!skipSectionStep9) {
                                    shouldJumpStep34 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep33 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep33 = true;
                                        }
                                        if (shouldJumpStep33) {
                                            shouldJumpStep34 = true;
                                        }
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep41 = true;
                                break;
                            }
                            skipSectionStep13 = false;
                            if (!skipSectionStep9) {
                                if (!skipSectionFifth) {
                                    if (!skipSectionFourth) {
                                        WeakRef.initEmpty(entityWeakRefFifth);
                                    }
                                }
                            }
                            skipSectionStep9 = false;
                            if (!skipSectionFifth) {
                                if (!skipSectionFourth) {
                                    WeakRef.initEmpty(entityWeakRefExtra);
                                }
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionFourth) {
                                    WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                                }
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionFourth) {
                                    queryResultEighth = FunctionPointer.invoke(workItemExtra)(entityWeakRef, entityWeakRefExtra);
                                }
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionFourth) {
                                    WeakRef.clear(entityWeakRefExtra);
                                }
                            }
                            if (!skipSectionFifth) {
                                if (!skipSectionFourth) {
                                    WeakRef.clear(entityWeakRefFifth);
                                }
                            }
                            shouldJumpStep40 = false;
                            shouldJumpStep50 = false;
                            shouldJumpStep79 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep39 = false;
                                shouldJumpStep49 = false;
                                shouldJumpStep78 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep38 = false;
                                    shouldJumpStep48 = false;
                                    shouldJumpStep77 = false;
                                    if ((queryResultEighth & 1) != 0) {
                                        entityWeakRefFifth = entityWeakRef;
                                        workItem = localDataSeventh;
                                        shouldJumpStep37 = false;
                                        if (workItem >= localDataEighth) {
                                            Engine.executeHelperVariant195(localDataSixth, entityWeakRefFifth);
                                            shouldJumpStep37 = true;
                                        }
                                        if (shouldJumpStep37) {
                                            shouldJumpStep38 = true;
                                        }
                                        shouldJumpStep76 = false;
                                        if (!shouldJumpStep38) {
                                            Memory.writeInt64(workItem, entityWeakRef);
                                            localDataSeventh = localDataSeventh + 8;
                                            shouldJumpStep75 = false;
                                            if (workItemSeventh >= 2) {
                                                workItem = localDataNinth;
                                                workItemSeventh = workItemFifth;
                                                shouldJumpStep75 = true;
                                            }
                                            if (shouldJumpStep75) {
                                                shouldJumpStep76 = true;
                                            }
                                        }
                                        if (shouldJumpStep76) {
                                            shouldJumpStep77 = true;
                                        }
                                    } else {
                                        shouldJumpStep48 = true;
                                    }
                                    if (shouldJumpStep77) {
                                        shouldJumpStep78 = true;
                                    }
                                    if (!shouldJumpStep78) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                        if (!shouldJumpStep49) {
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep78) {
                                    shouldJumpStep79 = true;
                                }
                                if (!shouldJumpStep79) {
                                    if (shouldJumpStep49) {
                                        shouldJumpStep50 = true;
                                    }
                                    if (!shouldJumpStep50) {
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep79) {
                                shouldJumpStep80 = true;
                                break;
                            }
                            if (shouldJumpStep50) {
                                shouldJumpStep51 = true;
                                break;
                            }
                            if (shouldJumpStep40) {
                                shouldJumpStep41 = true;
                                break;
                            }
                            if (!skipSectionFifth) {
                                skipSectionFourth = false;
                            }
                            skipSectionFifth = false;
                            workItem = localDataSeventh - localDataSixth;
                            if (workItem != 0) {
                                enterBranchStep28 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep51) {
                            shouldJumpStep52 = true;
                            break;
                        }
                        if (shouldJumpStep41) {
                            shouldJumpStep42 = true;
                            break;
                        }
                        enterBranchStep23 = true; continue;
                        break;
                    }
                    if (shouldJumpStep81) {
                        enterBranchStep82 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep52) {
                    enterBranchStep53 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep42) {
                enterBranchStep43 = true;
                continue;
            }
            break;
        }
    }

    static processLightningBoltStepTertiary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRef = context;
        entityWeakRefNext = target;
        entityWeakRefAlt = Memory.readInt64(zombie);
        workItemAlt = (context - target) >> 3;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((entityWeakRef - entityWeakRefNext) >> 3) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
                if (entityWeakRefAlt == 0) break stepGuard;
                entityWeakRefAux = Memory.readInt64(zombie, 8);
                if (entityWeakRefAux == entityWeakRefAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRefAux - 8);
                        entityWeakRefAux = entityWeakRefAux - 8;
                    } while (entityWeakRefAlt != entityWeakRefAux);
                    result = Memory.readInt64(zombie);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt)) : context;
                entityWeakRefAux = target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt);
                workItemAux = workItem;
                workItemExtra = (Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3;
                if (workItemAux != target) {
                    do {
                        queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 8;
                        entityWeakRefAlt = entityWeakRefAlt + 8;
                    } while (workItemAux != entityWeakRefNext);
                }
                if (workItemAlt > workItemExtra) {
                    if (workItemAux == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(zombie, 8) + 8;
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (context != entityWeakRefAux);
                    return result;
                }
                entityWeakRef = Memory.readInt64(zombie, 8);
                if (entityWeakRef != entityWeakRefAlt) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 8);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 8;
                    } while (entityWeakRefAlt != entityWeakRef);
                }
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                return result;
                result = entityWeakRefAlt;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemNext = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 61) == 0) {
                    if ((workItemNext >> 3) > (1152921504606846974)) break stepGuardSecond;
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemAlt) break stepGuardThird;
                    workItemAlt = workItemNext;
                    if ((workItemAlt >> 61) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(zombie);
            }
            workItemAlt = 2305843009213693951;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 3);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemAlt << 3)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAux = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 8;
                entityWeakRefAlt = Memory.readInt64(zombie, 8) + 8;
            } while (context != entityWeakRefNext);
        }
        return result;
    }

    static getStaticClass() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", RayEntity.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RayEntityData", 128);
        }
    }

    static processElectriciteaStepFifth(zombie, context, duration) {
        LightningBolt.processElectriciteaStepSixth(zombie + 128);
        let queryResult = WeakRef.copyAssign((zombie + 256), context);
        Memory.writeFloat32(zombie, 268, duration);
        return queryResult;
    }

    static processElectriciteaStepSixth(zombie, target) {
        let workItem = 0, targetX = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        if (zombie != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetX = (((target.positionX) & 1) == 0) ? (target + 25) : target.gridCol;
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            workItemNext = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemAlt = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItemNext, workItemAlt);
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemExtra = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAux, workItemExtra);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemSixth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemFifth, workItemSixth);
        }
        Memory.writeInt64(zombie, 120, Memory.readInt64(target, 120));
        return zombie;
    }

    static processLightningBoltStepFourth(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        computedMetric = zombie.animRigRef;
        if (Memory.readInt64(result, 320) != result.animRigRef) {
            workItem = 0;
            workItemNext = 0;
            workItemAux = TimeMgr.ClassDescriptor;
            do {
                resolvedEntity = WeakRef.resolve(computedMetric + workItem);
                computedMetric = Memory.readInt64(workItemAlt, 16);
                if (computedMetric == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemAux);
                    computedMetric = allocatedBuffer;
                }
                queryResult = Engine.executeHelperVariant293(resolvedEntity, computedMetric.entityFlags, computedMetric.gridCol);
                result = queryResult;
                computedMetric = zombie.animRigRef;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
            } while (((Memory.readInt64(zombie, 320) - computedMetric) >> 3) > workItemNext);
        }
        return result;
    }

}
