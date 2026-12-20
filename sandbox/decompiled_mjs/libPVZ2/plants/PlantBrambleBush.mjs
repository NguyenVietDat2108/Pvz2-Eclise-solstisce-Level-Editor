/**
 * PlantBrambleBush extends PlantFramework
 * Hierarchy: PlantBrambleBush -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBrambleBush extends PlantFramework {
    constructor() {
        super();
        this.trapNumber = null;
        this.numberOfZombiesAttacked = null;
        this.draggedZombie = null;
        this.refreshCycleTime = null;
        this.damageZombieTime = null;
        this.trappedZombies = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantBrambleBush._cachedRtClass) {
            PlantBrambleBush._cachedRtClass = RtClass.create("PlantBrambleBush", PlantFramework.getStaticClass());
            PlantBrambleBush.registerReflection();
        }
        return PlantBrambleBush._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBrambleBush.ClassDescriptor;
        this.processBrambleBushStepVariant12();
        Engine.executeHelperVariant259(engine.messageRouter, this);
        workItem = this.trappedZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.trappedZombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.draggedZombie);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.draggedZombie);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0;
        let result = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(this.plant + 156, 4);
        if (this.trappedZombies == this.cachedHandle) {
            animRig = Plant.getAnimRig();
            animRig.playWalkAnim();
        }
        let animRigNext = Plant.getAnimRig();
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 1) {
            Memory.writeFloat64((result + 588), 5e-324);
        }
        let props = this.getProps();
        this.getAsPlantAnimRig_BrambleBush(Memory.readInt32(props, 452));
        this.numberOfZombiesAttacked = 0;
        timeMgr = TimeManager.getInstance();
        this.refreshCycleTime = 0;
        this.damageZombieTime = BitUtils.toInt32Bits(timeMgr.curTime);
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantBrambleBush.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot197, localDataNext);
        return queryResult;
    }

    setupPlantProperties() {
        let result = 0;
        result = this;
        if (result.cachedHandle == result.trappedZombies) {
            return PlantFramework.prototype.setupPlantProperties.call();
        }
        return BoardEntity.computeRenderOrder(409000, Memory.readInt32((Memory.readInt64(result, 8)) + 184), (800.0 - Memory.readFloat32((Memory.readInt64(result, 8)) + 24)), (800.0 - Memory.readFloat32((Memory.readInt64(result, 8)) + 24)), Memory.readFloat32((Memory.readInt64(result, 8)) + 24));
    }

    onPlantStateUpdated() {
        let queryResultAlt = 0;
        let result = 0, audioMgr = 0;
        let localData = 0, localDataNext = 0;
        this.processBrambleBushStepVariant13();
        this.processBrambleBushStepVariant12();
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 100);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Plant.getAnimRig(this.plant);
        let queryResult = PlantBrambleBush.processBrambleBushStep();
        Engine.executeHelperVariant321(audioMgr, "Play_Plant_Bramblebush_Attack_End", queryResult, 0.0);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let allocatedBufferNext = Memory.allocate(48);
        localDataNext = allocatedBufferNext;
        Memory.writeInt32(allocatedBufferNext, 32, StringUtils.packAscii("_End"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Plant.getAnimRig(this.plant);
        let queryResultNext = PlantBrambleBush.processBrambleBushStep();
        let computedMetric = Engine.executeHelperVariant321(audioMgr, "Play_Plant_Bramblebush_Plantfood_End", queryResultNext, 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, animRigNext = 0, animRigAlt = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataNext = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || ((Memory.readInt32(result, 156)) != 11)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                }
                if (enterBranchSeventh || ((workItem) != 10)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if ((workItem) != 4) return result;
                        if ((result.zombieRuntimeFlags) != 0) return result;
                        if ((Memory.readUint8(result, 195)) != 0) return result;
                        isMatch = WeakRef.isValid(result + 8);
                        result = isMatch;
                        if ((result & 1) == 0) return result;
                        queryResult = PlantBrambleBush.processAloeStepVariant9(this.plant);
                        result = queryResult;
                        if ((result & 1) != 0) return result;
                        queryResultNext = this.processBrambleBushStepVariant12();
                        result = queryResultNext;
                        if (this.trappedZombies == this.cachedHandle) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpFourth)) {
                        enterBranchSixth = false;
                        if (this.trapNumber >= 1) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return result;
                        }
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        resolvedEntity = this.trappedZombies;
                        workItemNext = this.cachedHandle;
                        if (resolvedEntity == workItemNext) {
                            Memory.writeInt32(result, 156, 11);
                            return result;
                        }
                        do {
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, resolvedEntity);
                            this.getCachedStringList(entityWeakRefAlt);
                            WeakRef.clear(entityWeakRefAlt);
                            resolvedEntity = resolvedEntity + 8;
                        } while (workItemNext != resolvedEntity);
                        queryResultAlt = this.processBrambleBushStepVariant17();
                        return queryResultAlt;
                    }
                }
            }
            if (!shouldJumpFifth) {
                enterBranchThird = Boolean(shouldJumpSecond);
                if (!enterBranchThird) {
                    animRig = Plant.getAnimRig();
                }
                if (!enterBranchThird) {
                    WeakRef.initEmpty(entityWeakRef);
                }
                if (!enterBranchThird) {
                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                }
                if (!enterBranchThird) {
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                }
                if (!enterBranchThird) {
                    PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefNext, "onAnimStoppedCallback");
                }
                if (!enterBranchThird) {
                    PopAnimRig.playClipLooped(animRig, "ATTACK_END", 0, entityWeakRefFifth);
                }
                if (!enterBranchThird) {
                    WeakRef.clear(entityWeakRefFifth);
                }
                if (!enterBranchThird) {
                    WeakRef.clear(entityWeakRefNext);
                }
                if (!enterBranchThird) {
                    WeakRef.clear(entityWeakRef);
                }
                if (!enterBranchThird) {
                    Memory.writeInt32(this.plant + 156, 4);
                }
                if (!enterBranchThird) {
                    if (this.trappedZombies == this.cachedHandle) {
                        animRigNext = Plant.getAnimRig();
                        animRigNext.playWalkAnim();
                    }
                }
                if (!enterBranchThird) {
                    animRigAlt = Plant.getAnimRig();
                }
                if (!enterBranchThird) {
                    result = animRigAlt;
                }
                if (!enterBranchThird) {
                    if ((Memory.readInt32(result, 588)) != 1) {
                        Memory.writeFloat64((result + 588), 5e-324);
                    }
                }
                if (!enterBranchThird) {
                    return result;
                }
            }
            if (!enterBranchThird) {
                workItem = this.trapNumber;
            }
            if (enterBranchThird || (workItem != 0)) {
                if (!enterBranchThird) {
                    if ((workItem) < 1) return result;
                }
                Memory.writeFloat64(localDataNext, 5e-324);
                this.computeActionTriggerRect(0, localData);
                this.findPrimaryTarget(localData, 0, localDataNext, entityWeakRefExtra);
                isMatchNext = WeakRef.isValid(entityWeakRefExtra);
                if ((isMatchNext & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                    this.processBrambleBushStepVariant16(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    this.processATTACKSTART(10);
                    this.getProps();
                    workItemNext = queryResultExtra;
                    resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                    queryResultFifth = PlantBrambleBush.processBrambleBushStepVariant28((resolvedEntity + 520), workItemNext);
                    if ((queryResultFifth & 1) != 0) {
                        this.getAsPlantAnimRig_BrambleBush(this.trapNumber - 1);
                    }
                }
                queryResultAux = WeakRef.clear(entityWeakRefExtra);
                return queryResultAux;
            }
            queryResultSixth = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            result = queryResultSixth;
            enterBranchSixth = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        this.processBrambleBushStepVariant18();
        let props = this.getProps();
        this.getAsPlantAnimRig_BrambleBush(Memory.readInt32(props, 452));
        if (this.trappedZombies != this.cachedHandle) {
            this.processATTACKSTART(10);
        }
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let animRig = 0;
        let result = 0;
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        if (this.trappedZombies == this.cachedHandle) {
            animRig = Plant.getAnimRig();
            animRig.playWalkAnim();
        }
        let animRigNext = Plant.getAnimRig();
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 1) {
            Memory.writeFloat64((result + 588), 5e-324);
        }
        return result;
    }

    blocksZombieLane() {
        let result = 0;
        result = this;
        if (result.cachedHandle == result.trappedZombies) {
            return (Memory.readInt32((Memory.readInt64(result, 8)) + 156)) != 4;
        }
        return 1;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        if (damageInfo != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = damageInfo.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = damageInfo.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) != 0) {
                    rtClassAlt = PlantBrambleBush.getStaticClass();
                    isMatchAlt = damageInfo.isInstanceOf(rtClassAlt);
                    if ((isMatchAlt & 1) != 0) {
                        Zombie.resetToIdleAction(damageInfo, this.plant);
                        queryResult = this.getAsPlantAnimRig_BrambleBush(this.trapNumber - 1);
                        result = queryResult;
                        if (this.trappedZombies != this.cachedHandle) {
                            if (this.trapNumber > 0) {
                                return result;
                            }
                            return super.getEffectiveAttackDamage(damageInfo);
                        }
                        workItem = this.trapNumber;
                        if (workItem == 0) {
                            queryResultNext = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                            result = queryResultNext;
                            if (this.trapNumber > 0) {
                            return result;
                            }
                            return super.getEffectiveAttackDamage(damageInfo);
                        }
                        if ((workItem) <= 0) return super.getEffectiveAttackDamage(damageInfo);
                        return result;
                    }
                }
            }
        }
        return super.getEffectiveAttackDamage(damageInfo);
    }

    handleVirtualBrambleBushStep() {
        this.processBrambleBushStepVariant13();
        return this.processBrambleBushStepVariant12();
    }

    handleVirtualBrambleBushStepSecondary() {
        this.processBrambleBushStepVariant13();
        return this.processBrambleBushStepVariant12();
    }

    handleVirtualATTACKSTART(target) {
        let queryResult = 0, animRig = 0, animRigNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 12) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "ATTACK_START", 12);
            result = queryResult;
            if (result == 0) {
                animRig = Plant.getAnimRig(this.plant);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PlantBrambleBush.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                PopAnimRig.queueClip(animRig, "ATTACK_LOOP", 0, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
            }
        }
        return result;
    }

    canTriggerPowerTile() {
        return 1;
    }

    canTargetZombieEntity(target) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, props = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultAux = Zombie.isDyingOrDead(target);
        workItemAlt = target;
        if ((queryResultAux & 1) == 0) {
            queryResult = Engine.executeHelperVariant384(target);
            if ((queryResult & 1) != 0) {
                workItem = target.entityFlags;
                workItemNext = Memory.readInt32(this.plant + 36);
                workItemAux = this.plant;
                shouldJumpFirst = false;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 272));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        queryResultNext = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
                        if ((queryResultNext & 1) != 0) {
                            queryResultAlt = Engine.executeHelperVariant397(target);
                            if ((queryResultAlt & 1) == 0) {
                                props = this.getProps();
                                queryResultExtra = Engine.executeHelperVariant625((props + 480), target);
                                workItemAlt = queryResultExtra;
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                return ((workItemAlt) ^ 1) & 1;
                            }
                        }
                        workItemAlt = 1;
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        return ((workItemAlt) ^ 1) & 1;
                    }
                }
            }
        }
        return 0;
        return 0;
    }

    static processBrambleBushStep() {
        return;
    }

    static processBrambleBushStepSecondary(zombie, duration) {
        let result = 0, resolvedEntity = 0;
        let targetY = 0.0, computedMetric = 0.0, targetX = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        targetY = zombie.positionY;
        computedMetricNext = duration;
        targetX = zombie.positionX;
        resolvedEntity = WeakRef.resolve(board + 984);
        let workItem = computedMetric;
        computedMetric = ((targetX + computedMetric) > ((Memory.readInt32(resolvedEntity, 120)) + 776)) ? ((Memory.readInt32(resolvedEntity, 120)) + 776) : (targetX + computedMetric);
        let queryResult = WeakRef.clear(entityWeakRef, ((Memory.readInt32(resolvedEntity, 120)) + 776));
        result = queryResult;
        return computedMetricNext;
    }

    static processBrambleBushStepTertiary(zombie, target) {
        Memory.writeInt64(zombie, EntityFinder_BoardEntitySorter_ClosestByPoint.ClassDescriptor);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target));
        return;
    }

    static processBrambleBushStepFourth(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, targetX = 0, entityWeakRef = 0, workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = context;
        workItemNext = queryResult;
        workItemAlt = Memory.readInt32(zombie, 12);
        workItemAux = Memory.readInt32(zombie, 8);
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
        let workItemExtra = workItemNext;
        workItemNext = queryResultExtra;
        computedMetric = Memory.readFloat32(workItemExtra, 28);
        computedMetricNext = Memory.readFloat32(workItemExtra, 32);
        computedMetricAlt = Memory.readFloat32(workItemExtra, 24);
        if ((isMatchNext & 1) == 0) {
            queryResultFifth = WeakRef.getTableId(entityWeakRef);
            queryResultSixth = ObjectIdManager.getTable(workItemNext, queryResultFifth);
            result = queryResultSixth;
            if (result != 0) {
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSeventh;
                WeakRef.clear(entityWeakRef);
                targetX = Math.abs(workItem.positionX - ((workItemAlt) * 76));
                computedMetricAux = (workItemAlt) * 76;
                if ((Math.abs(computedMetricAlt - ((workItemAux) << 6))) == targetX) {
                }
                return ((workItemFifth >> 3) & 1) != (workItemFifth & 1);
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        targetX = Math.abs(workItem.positionX - ((workItemAlt) * 76));
        computedMetricAux = (workItemAlt) * 76;
        if ((Math.abs(computedMetricAlt - ((workItemAux) << 6))) == targetX) {
        }
        return ((workItemFifth >> 3) & 1) != (workItemFifth & 1);
    }

    static processBrambleBushStepFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant817(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant50((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processBrambleBushStepSixth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processBrambleBushStepSeventh(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = PlantBrambleBush.processBrambleBushStepFifth(zombie);
        return queryResult;
    }

    static getStaticClass() {
        if (!ZombiePirateBarrel._cachedRtClass) {
            ZombiePirateBarrel._cachedRtClass = RtClass.create("ZombiePirateBarrel", PlantFramework.getStaticClass());
            ZombiePirateBarrel.registerReflection();
        }
        return ZombiePirateBarrel._cachedRtClass;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrel", 1120);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static processBrambleBushStepEighth(zombie, target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        workItemNext = Memory.readInt64(zombie, 536);
        workItemAlt = target;
        if (workItemNext != Memory.readInt64(zombie, 544)) {
            do {
                if ((workItemAlt) == 0) {
                    return 1;
                }
                resolvedEntity = WeakRef.resolve(workItemNext);
                workItem = resolvedEntity.velocityX;
                if (workItem == 0) {
                    resolvedEntityNext = Memory.readInt64(resolvedEntity, 16);
                    if (resolvedEntityNext == 0) {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity + 24);
                        Memory.writeInt64(resolvedEntity, 16, resolvedEntityNext);
                    }
                    workItem = Memory.readInt32(resolvedEntityNext, 92);
                }
                if (((workItem) & (workItemAlt)) != 0) {
                    return 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemNext != Memory.readInt64(zombie, 544));
        }
        return 0;
    }

    static processBrambleBushStepVariant9(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAux = 0;
        let localData = 0;
        workItemNext = Memory.readInt64(zombie, 536);
        workItemAlt = target;
        workItemAux = Memory.readInt64(zombie, 544);
        shouldJumpFourth = false;
        enterBranchFifth = false;
        shouldJumpStep12 = false;
        while (true) {
            shouldJumpStep11 = false;
            if (enterBranchFifth || (workItemNext != workItemAux)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (!enterBranchSixth) {
                    shouldJumpThird = false;
                }
                shouldJumpStep10 = false;
                do {
                    skipSectionSeventh = Boolean(enterBranchSixth);
                    if (!skipSectionSeventh) {
                        resolvedEntityNext = WeakRef.resolve(workItemNext);
                    }
                    if (!skipSectionSeventh) {
                        workItem = resolvedEntityNext.velocityX;
                    }
                    if (!skipSectionSeventh) {
                        shouldJumpSecond = false;
                    }
                    shouldJumpStep9 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpEighth = false;
                        if (workItem != 0) {
                            if (((workItem) & (workItemAlt)) != 0) {
                                shouldJumpEighth = true;
                            }
                        } else {
                            resolvedEntityAlt = Memory.readInt64(resolvedEntityNext, 16);
                            if (resolvedEntityAlt == 0) {
                                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext + 24);
                                Memory.writeInt64(resolvedEntityNext, 16, resolvedEntityAlt);
                            }
                            shouldJumpFirst = false;
                            if (((Memory.readInt32(resolvedEntityAlt, 92)) & (workItemAlt)) != 0) {
                                resolvedEntityNext = WeakRef.resolve(localData);
                                if ((resolvedEntityNext.prevPositionY) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    if (!skipSectionSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                    }
                    if (!skipSectionSeventh) {
                        resolvedEntityNext = 1;
                    }
                    skipSectionSeventh = false;
                    enterBranchFifth = false;
                    if (((resolvedEntityNext) & 1) == 0) return resolvedEntity;
                    workItemNext = workItemNext + 8;
                } while (workItemAux != workItemNext);
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            if (!shouldJumpFourth) {
                return 0;
            }
            resolvedEntity = WeakRef.resolve(localData);
            queryResult = resolvedEntity.getPlantHitOffset(context);
            resolvedEntity = queryResult;
            resolvedEntityNext = 0;
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processBrambleBushStepVariant10(zombie, target) {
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

    static processBrambleBushStepVariant11(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BrambleBushProps", 560);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBrambleBush", 64);
        }
    }

    processBrambleBushStepVariant12() {
        let queryResult = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0;
        result = this;
        workItem = this.trappedZombies;
        entityWeakRef = this.cachedHandle;
        if (result.trappedZombies != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                this.processBrambleBushStepVariant15(entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItem = workItem + 8;
            } while (entityWeakRef != workItem);
            workItem = this.trappedZombies;
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    queryResultNext = WeakRef.clear(entityWeakRef - 8);
                    result = queryResultNext;
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
            }
        }
        this.cachedHandle = workItem;
        return result;
    }

    processBrambleBushStepVariant13() {
        let queryResult = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = this;
        workItem = this.trappedZombies;
        workItemNext = this.cachedHandle;
        if (result.trappedZombies != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                this.processBrambleBushStepVariant14(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    static processBrambleBushStepVariant14(zombie, target) {
        let queryResult = 0, queryResultAlt = 0, board = 0, rtClass = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNext = 0;
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItemNext = zombie;
        workItemAlt = target;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            queryResult = resolvedEntity.handleVirtualFrameworkStepSixth(0);
            result = queryResult;
            if ((result & 1) != 0) {
                PlantBrambleBush.getProps(zombie);
                resolvedEntityNext = queryResultNext;
                resolvedEntity = WeakRef.resolve(target);
                queryResultAlt = PlantBrambleBush.processBrambleBushStepSecondary(resolvedEntityNext, Memory.readFloat32(resolvedEntity, 456));
                Memory.writeFloat32(localDataAux, queryResultAlt);
                Memory.writeFloat32(localDataExtra, computedMetric);
                Memory.writeFloat32(localData, computedMetricNext);
                computedMetricAux = queryResultAlt;
                resolvedEntityNext = WeakRef.resolve(target);
                result = queryResultAux;
                if (computedMetricAlt > resolvedEntityNext.positionX) {
                    board = Board.getCurrent();
                    rtClass = ZombieTosserSubSystem.getStaticClass();
                    Board.spawnGridItemAtCell(board, rtClass);
                    workItemAux = queryResultExtra;
                    resolvedEntityNext = WeakRef.resolve(target);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataAlt = 0;
                    localDataNext = 0;
                    queryResultFifth = Engine.executeHelperVariant119(resolvedEntityNext, workItemAlt, localDataAux, entityWeakRef, 0, Memory.readInt64(zombie, 8), Memory.readFloat32(resolvedEntity, 460), Memory.readFloat32(resolvedEntity, 464));
                    workItemNext = queryResultFifth;
                    queryResultSixth = WeakRef.clear(entityWeakRef);
                    result = queryResultSixth;
                    if (((workItemNext) & 1) != 0) {
                        queryResultSeventh = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        result = queryResultSeventh;
                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        workItemNext = engine.messageRouter;
                        workItemAlt = Memory.readInt64(queryResultSeventh);
                        resolvedEntity = Memory.readInt64(queryResultSeventh, 8);
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            do {
                                computedMetricExtra = workItemAlt.registerOrSerializeFields(0);
                                result = computedMetricExtra;
                                workItemAlt = workItemAlt + 48;
                            } while (resolvedEntity != workItemAlt);
                            workItem = Memory.readInt32(workItemNext, 80);
                        }
                        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                        if (((workItem) - 1) == 0) {
                            queryResultEighth = MessageRouter.flushDeferred(workItemNext);
                            result = queryResultEighth;
                        }
                    }
                }
            }
        }
        return result;
    }

    static processBrambleBushStepVariant15(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItem = target;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            Zombie.removeCondition(resolvedEntity, "bramblebushstunned");
            resolvedEntity = WeakRef.resolve(target);
            queryResult = Zombie.refreshRowAttachment(workItem, 0);
            result = queryResult;
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BrambleBushProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processATTACKSTART(target) {
        let animRig = 0, animRigNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target;
        if (workItem != 10) {
            if ((workItem) != 4) return result;
            if (this.trappedZombies == this.cachedHandle) {
                animRig = Plant.getAnimRig();
                animRig.playWalkAnim();
            }
            animRigNext = Plant.getAnimRig();
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) == 1) return result;
            computedMetric = 5e-324;
            Memory.writeFloat64((result + 588), computedMetric);
            return result;
        }
        let animRigAlt = Plant.getAnimRig();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PopAnimRig.playClipLooped(animRigAlt, "ATTACK_START", 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRigAux = Plant.getAnimRig(this.plant);
        result = animRigAux;
        if ((Memory.readInt32(result, 588)) != 14) {
            computedMetric = 7e-323;
            Memory.writeFloat64((result + 588), computedMetric);
        }
        return result;
    }

    getAsPlantAnimRig_BrambleBush(targetPlant) {
        let workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.trapNumber = targetPlant;
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = targetPlant;
        workItemAlt = animRig;
        let workItemAux = rt_dynamic_cast<PlantAnimRig_BrambleBush>workItemAlt;
        Memory.writeInt32(workItemAux, 1060, (workItemNext));
        let animRigNext = Plant.getAnimRig(this.plant);
        workItem = animRigNext;
        if (workItem != 0) {
            workItemExtra = rt_dynamic_cast<PlantAnimRig_BrambleBush>workItem;
        }
        return PlantBrambleBush.updateBerryLayer();
    }

    processBrambleBushStepVariant16(target) {
        let queryResult = 0, props = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItem = target;
        if ((result & 1) != 0) {
            timeMgr = this.cachedHandle;
            if (timeMgr != this.cachedHandleSecondary) {
                WeakRef.initEmpty(timeMgr);
                WeakRef.copyAssign(timeMgr, target);
                this.cachedHandle = this.cachedHandle + 8;
            } else {
                PlantBrambleBush.processBrambleBushStepVariant10(this.trappedZombies, target);
            }
            WeakRef.initEmpty(entityWeakRef);
            queryResult = WeakRef.copyAssign(entityWeakRef, target);
            PlantBrambleBush.processBrambleBushStepVariant19(queryResult, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            this.processBrambleBushStepVariant20(entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            props = this.getProps();
            result = props;
            workItem = props;
            timeMgr = TimeManager.getInstance();
            this.refreshCycleTime = timeMgr.curTime + Memory.readFloat32(workItem, 468);
        }
        return result;
    }

    getCachedStringList(target) {
        let queryResultFifth = 0, queryResultSixth = 0, computedMetricTenth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let props = 0, allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, randomUnit = 0, computedMetric = 0, allocatedBufferNext = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, computedMetricNext = 0, typeDirectory = 0, resolvedEntity = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0, entityWeakRef = 0, entityWeakRefNext = 0, targetX = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let isMatchAlt = WeakRef.isValid(entityWeakRef);
        typeDirectory = this;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                if (enterBranchFourth || (enterBranchSecond || ((isMatchAlt & 1) != 0))) {
                    enterBranchFifth = Boolean(enterBranchFourth);
                    shouldJumpSixth = false;
                    if (!enterBranchFifth) {
                        if (enterBranchSecond) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            targetX = resolvedEntity.positionX;
                            computedMetricNinth = resolvedEntity.positionZ;
                            props = this.getProps();
                            resolvedEntity = props;
                            computedMetricExtra = Memory.readFloat32(this.plant + 24) + 0.0;
                            if (((Memory.atomicLoad(PlantBrambleBush.staticDescriptorPrimary)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            enterBranchThird = false;
                            enterBranchSecond = false;
                            computedMetricSeventh = (Memory.readFloat32(targetX) > computedMetricExtra) ? -1.0 : 1.0;
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            computedMetricFifth = -1.0;
                            computedMetricSixth = Memory.readFloat32(targetX);
                            computedMetricEighth = Memory.readFloat32(PlantBrambleBush.staticDescriptorSecondary);
                            if (typeDirectory == 0) {
                                allocatedBuffer = Memory.allocate(104);
                                Memory.fill(allocatedBuffer, 0, 104);
                                Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                typeDirectory = allocatedBuffer;
                            }
                            Memory.writeFloat32(targetX, (computedMetricSixth + ((computedMetricEighth * computedMetricSeventh) * typeDirectory.gridCol)));
                            workItem = computedMetricSixth > computedMetricExtra;
                            computedMetricNext = (computedMetricSixth + ((computedMetricEighth * computedMetricSeventh) * typeDirectory.gridCol)) < computedMetricExtra;
                            stepGuard: {
                                if ((((computedMetricSeventh > 0.0) & ((computedMetricSixth + ((computedMetricEighth * computedMetricSeventh) * typeDirectory.gridCol)) > computedMetricExtra)) & 1) == 0) {
                                    if (((workItem) & (computedMetricNext)) == 0) {
                                        queryResult = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
                                        isMatch = WeakRef.isNull(entityWeakRefNext);
                                        typeDirectory = queryResult;
                                        if ((isMatch & 1) != 0) {
                                            typeDirectory = 0;
                                            WeakRef.clear(entityWeakRefNext);
                                            Zombie.applyCondition(typeDirectory, "bramblebushgrabbed", 0, Number.MAX_VALUE, 0.0);
                                            break stepGuard;
                                        }
                                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                                        queryResultFifth = ObjectIdManager.getTable(typeDirectory, queryResultNext);
                                        result = queryResultFifth;
                                        if (result == 0) {
                                            typeDirectory = 0;
                                            WeakRef.clear(entityWeakRefNext);
                                            Zombie.applyCondition(typeDirectory, "bramblebushgrabbed", 0, Number.MAX_VALUE, 0.0);
                                            break stepGuard;
                                        }
                                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                        typeDirectory = queryResultSixth;
                                        WeakRef.clear(entityWeakRefNext);
                                        Zombie.applyCondition(typeDirectory, "bramblebushgrabbed", 0, Number.MAX_VALUE, 0.0);
                                        break stepGuard;
                                    }
                                }
                                Memory.writeFloat32(targetX, computedMetricExtra);
                                typeDirectory = WeakRef.resolve(entityWeakRef);
                                Zombie.removeCondition(typeDirectory, "bramblebushgrabbed");
                            }
                            computedMetricAlt = Memory.readFloat32(targetX);
                            if (computedMetricAlt != computedMetricExtra) {
                                queryResultAlt = Math.sin(computedMetricAlt + computedMetricAlt);
                                computedMetricExtra = ((queryResultAlt + computedMetricFifth) * 0.5) * 10.0;
                            } else {
                                randomUnit = RandomGenerator.nextUnitFloat();
                                computedMetric = -((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 10.0) + 0.0);
                                computedMetricExtra = computedMetric;
                            }
                            typeDirectory = Memory.readInt64(resolvedEntity, 16);
                            computedMetricFifth = Memory.readFloat32(computedMetricNinth);
                            if (typeDirectory == 0) {
                                allocatedBufferNext = Memory.allocate(104);
                                Memory.fill(allocatedBufferNext, 0, 104);
                                Memory.writeInt64(resolvedEntity, 16, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                typeDirectory = allocatedBufferNext;
                            }
                            computedMetricAux = ((((computedMetricExtra - computedMetricFifth) * typeDirectory.gridCol) * 10.0) >= 0.0) ? 0.0 : (((computedMetricExtra - computedMetricFifth) * typeDirectory.gridCol) * 10.0);
                            computedMetricAlt = ((((computedMetricExtra - computedMetricFifth) * typeDirectory.gridCol) * 10.0) > -10.0) ? computedMetricAux : -10.0;
                            Memory.writeFloat32(computedMetricNinth, computedMetricAlt);
                            computedMetricTenth = ObjectIdManager.getInstance(computedMetricAlt, computedMetricAux, 10.0, 0.0);
                            ObjectIdManager.lookupHandle(computedMetricTenth, entityWeakRef, entityWeakRefNext);
                            isMatchNext = WeakRef.isNull(entityWeakRefNext);
                            typeDirectory = computedMetricTenth;
                            if ((isMatchNext & 1) == 0) {
                                queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                                queryResultSeventh = ObjectIdManager.getTable(typeDirectory, queryResultAux);
                                result = queryResultSeventh;
                                if (result != 0) {
                                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                    typeDirectory = queryResultEighth;
                                    WeakRef.clear(entityWeakRefNext);
                                    typeDirectory.onPlantDamaged(targetX);
                                    queryResultExtra = WeakRef.clear(entityWeakRef);
                                    return queryResultExtra;
                                }
                            }
                            typeDirectory = 0;
                            WeakRef.clear(entityWeakRefNext);
                            typeDirectory.onPlantDamaged(targetX);
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = WeakRef.clear(entityWeakRef);
                    return queryResultExtra;
                }
                queryResultNinth = NativeRuntime.StaticInitGuard.acquire(PlantBrambleBush.staticDescriptorPrimary);
                if (queryResultNinth == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Memory.writeFloat32(PlantBrambleBush.staticDescriptorSecondary, (Memory.readFloat32(resolvedEntity, 472) * 64.0));
            NativeRuntime.StaticInitGuard.release(PlantBrambleBush.staticDescriptorPrimary, (Memory.readFloat32(resolvedEntity, 472) * 64.0), 64.0);
            enterBranchThird = true; continue;
            break;
        }
    }

    processBrambleBushStepVariant17() {
        let computedMetric = 0, workItemNext = 0, allocatedBuffer = 0, props = 0, computedMetricNext = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0, timeMgr = 0, workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        typeDirectory = queryResult;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.damageZombieTime) {
            this.isUndergroundOrLowPlant((typeDirectory) & 1);
            workItem = queryResultNext;
            timeMgr = WeakRef.resolve(this.plant.propertySheet);
            computedMetric = Memory.readInt64(workItem, 152) + (((typeDirectory) & 1) * 120);
            PlantBrambleBush.processHollyBarrierLeafStepTertiary(this.plant, 0, (Memory.readInt32(computedMetric, 44)), (timeMgr | 32768));
            workItemNext = typeDirectory;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItem = (workItemNext) & 1;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            props = this.getProps();
            computedMetricNext = typeDirectory.entityFlags + Memory.readFloat32((Memory.readInt64(props, 152) + (workItem * 120)) + 36);
            this.damageZombieTime = computedMetricNext;
        }
        let queryResultAlt = this.processBrambleBushStepVariant21();
        result = queryResultAlt;
        if (this.trappedZombies == this.cachedHandle) {
            if (this.trapNumber == 0) {
                queryResultAux = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultAux;
            }
        }
        return result;
    }

    static updateBerryLayer(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = Memory.readInt32(zombie, 1060);
        if (workItem >= 1) {
            workItemNext = "berry";
            workItemAlt = 0;
            do {
                NativeRuntime.std_to_string(((workItemAlt) + 1), localDataAux);
                queryResult = Engine.executeHelperVariant141(localDataAux, 0, workItemNext, 5);
                localDataAlt = Memory.readInt64(queryResult, 16);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(queryResult));
                Memory.writeInt64(queryResult, 0);
                Memory.writeInt64(queryResult, 8, 0);
                Memory.writeInt64(queryResult, 16, 0);
                queryResultNext = PopAnimRig.setLayerVisible(zombie, localDataNext, 1);
                result = queryResultNext;
                if ((localDataNext & 1) != 0) {
                    queryResultAlt = Memory.release(localDataAlt);
                    result = queryResultAlt;
                }
                if ((localDataAux & 1) != 0) {
                    queryResultAux = Memory.release(localData);
                    result = queryResultAux;
                }
                workItem = Memory.readInt32(zombie, 1060);
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < workItem);
            if ((workItem) > 4) return result;
        }
        workItemNext = "berry";
        workItemAlt = (workItem) - 1;
        do {
            NativeRuntime.std_to_string(((workItemAlt) + 2), localDataAux);
            queryResultExtra = Engine.executeHelperVariant141(localDataAux, 0, workItemNext, 5);
            localDataAlt = Memory.readInt64(queryResultExtra, 16);
            Memory.writeBlock128(localDataNext, Memory.readBlock128(queryResultExtra));
            Memory.writeInt64(queryResultExtra, 0);
            Memory.writeInt64(queryResultExtra, 8, 0);
            Memory.writeInt64(queryResultExtra, 16, 0);
            queryResultFifth = PopAnimRig.setLayerVisible(zombie, localDataNext, 0);
            result = queryResultFifth;
            if ((localDataNext & 1) != 0) {
                queryResultSixth = Memory.release(localDataAlt);
                result = queryResultSixth;
            }
            if ((localDataAux & 1) != 0) {
                queryResultSeventh = Memory.release(localData);
                result = queryResultSeventh;
            }
            workItemAlt = (workItemAlt) + 1;
        } while (workItemAlt < 4);
        return result;
    }

    processBrambleBushStepVariant18() {
        let isMatchAux = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let isMatch = 0, queryResult = 0, queryResultNext = 0, isMatchNext = 0, rtClass = 0, isMatchAlt = 0, queryResultAlt = 0;
        let result = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0;
        let queryResultAux = this.getProjectileTypeOverride(2, 32768, localDataAlt);
        result = queryResultAux;
        entityWeakRefNext = this;
        shouldJumpSecond = false;
        enterBranchFourth = false;
        enterBranchFifth = false;
        shouldJumpStep11 = false;
        while (true) {
            shouldJumpStep10 = false;
            while (enterBranchFifth || true) {
                enterBranchSixth = Boolean(enterBranchFifth);
                shouldJumpStep9 = false;
                if (enterBranchSixth || (enterBranchFourth || (workItem != resolvedEntity))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    shouldJumpEighth = false;
                    if (!enterBranchSeventh) {
                        if (enterBranchFourth) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            localData = 0;
                            PlantBrambleBush.processBrambleBushStepTertiary(localDataNext, localData);
                            PlantBrambleBush.processBrambleBushStepVariant22(resolvedEntity, workItem, localDataNext);
                            WeakRef.initEmpty(entityWeakRefAlt);
                            if (localDataAux != localDataAlt) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (enterBranchSeventh || (!shouldJumpSecond)) {
                            enterBranchFifth = false;
                            enterBranchFourth = false;
                            isMatch = WeakRef.isValid(entityWeakRefAlt);
                            if ((isMatch & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                this.processBrambleBushStepVariant16(entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                this.getAsPlantAnimRig_BrambleBush(this.trapNumber + 1);
                            }
                            queryResult = WeakRef.clear(entityWeakRefAlt);
                            result = queryResult;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                if (!shouldJumpSecond) {
                    if (resolvedEntity != 0) {
                        if (this != resolvedEntity) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (resolvedEntity != entityWeakRefNext);
                            result = localDataAlt;
                            queryResultNext = Memory.release(result);
                            return queryResultNext;
                        }
                        result = resolvedEntity;
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    return result;
                }
                workItem = 0;
                shouldJumpThird = false;
                do {
                    isMatchNext = WeakRef.isValid(entityWeakRefAlt);
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpThird = true;
                        break;
                    }
                    resolvedEntity = WeakRef.resolve(workItemNext + (workItem << 3));
                    if (resolvedEntity != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatchAlt = resolvedEntity.isInstanceOf(rtClass);
                        workItemNext = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                        if ((isMatchAlt & 1) != 0) {
                            queryResultAlt = this.canTargetZombieEntity(resolvedEntity);
                            if ((queryResultAlt & 1) != 0) {
                                resolvedEntity = this.trappedZombies;
                                workItemNext = this.cachedHandle;
                                if (workItemNext != resolvedEntity) {
                                    do {
                                        isMatchAux = WeakRef.areEqual(resolvedEntity, entityWeakRefAlt);
                                        shouldJumpFirst = false;
                                        if ((isMatchAux & 1) == 0) {
                                            resolvedEntity = resolvedEntity + 8;
                                            if (workItemNext != resolvedEntity) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpFirst);
                                    workItemNext = this.cachedHandle;
                                }
                                if (workItemNext == resolvedEntity) {
                                    WeakRef.copyAssign(entityWeakRefAlt, (localDataAlt + (workItem << 3)));
                                }
                            }
                        }
                    }
                    workItem = workItem + 1;
                } while (((localDataAux - localDataAlt) >> 3) > workItem);
                if (shouldJumpThird) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
                break;
            }
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processBrambleBushStepVariant19(target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItem = target;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            queryResult = PlantBrambleBush.processBrambleBushStepEighth(resolvedEntity, 4);
            result = queryResult;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(target);
                queryResultNext = PlantBrambleBush.processBrambleBushStepVariant9(workItem, 4, 34359738368);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processBrambleBushStepVariant20(target) {
        let queryResultAlt = 0, queryResultNext = 0;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0;
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(target);
        if (resolvedEntityNext != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                stepGuard: {
                    if (resolvedEntityNext != 0) {
                        rtClassNext = ZombieZombossMech.getStaticClass();
                        isMatchNext = resolvedEntityNext.isInstanceOf(rtClassNext);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((isMatchNext & 1) == 0) break stepGuard;
                    }
                    WeakRef.clear(entityWeakRef);
                }
                resolvedEntityNext = WeakRef.resolve(target);
                Zombie.applyCondition(resolvedEntityNext, "bramblebushstunned", 0, Number.MAX_VALUE, 0.0);
                resolvedEntityNext = WeakRef.resolve(target);
                queryResultAlt = Zombie.refreshRowAttachment(resolvedEntity, 1);
                result = queryResultAlt;
            }
        }
    }

    static processBrambleBushStepVariant21(zombie) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let isMatch = 0, queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, entityWeakRef = 0, computedMetricNext = 0;
        result = zombie;
        computedMetric = zombie.gridCol;
        shouldJumpFourth = false;
        if (result.prevPositionX != result.gridCol) {
            shouldJumpThird = false;
            do {
                isMatch = WeakRef.isValid(computedMetric);
                shouldJumpSecond = false;
                stepGuard: {
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(computedMetric);
                        queryResult = Zombie.isDyingOrDead(resolvedEntity);
                        result = queryResult;
                        if ((result & 1) == 0) {
                            computedMetric = computedMetric + 8;
                            resolvedEntity = zombie.prevPositionX;
                            break stepGuard;
                        }
                    }
                    entityWeakRef = computedMetric + 8;
                    computedMetricNext = zombie.prevPositionX;
                    shouldJumpFirst = false;
                    if (entityWeakRef != computedMetricNext) {
                        entityWeakRef = computedMetric;
                        do {
                            queryResultAlt = WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                            workItem = (entityWeakRef + 16) != computedMetricNext;
                            result = queryResultAlt;
                            resolvedEntity = entityWeakRef + 8;
                            entityWeakRef = entityWeakRef + 8;
                        } while (workItem);
                        entityWeakRef = zombie.prevPositionX;
                        if (entityWeakRef != resolvedEntity) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        resolvedEntity = computedMetric;
                        do {
                            queryResultNext = WeakRef.clear(entityWeakRef - 8);
                            result = queryResultNext;
                            entityWeakRef = entityWeakRef - 8;
                        } while (resolvedEntity != entityWeakRef);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeInt64(zombie, 48, resolvedEntity);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
            } while (resolvedEntity != computedMetric);
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_BrambleBush", 1064);
        }
    }

    static processBrambleBushStepVariant22(zombie, target, context) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, workItemExtra = 0;
        let entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, entityWeakRefSlot12 = 0, entityWeakRefSlot13 = 0, entityWeakRefSlot14 = 0, entityWeakRefSlot15 = 0, entityWeakRefSlot16 = 0, entityWeakRefSlot17 = 0, entityWeakRefSlot18 = 0, entityWeakRefSlot19 = 0, entityWeakRefSlot20 = 0, entityWeakRefSlot21 = 0, entityWeakRefSlot22 = 0, entityWeakRefSlot23 = 0, entityWeakRefSlot24 = 0, entityWeakRefSlot25 = 0, entityWeakRefSlot26 = 0;
        result = zombie;
        workItemAlt = context;
        workItemAux = target;
        entityWeakRefAlt = zombie;
        entityWeakRefFifth = 7993;
        repeatStep43: while (true) {
            entityWeakRef = workItemAux - 8;
            entityWeakRefNext = entityWeakRefAlt;
            workItemExtra = workItemAux - 16;
            shouldJumpStep40 = false;
            do {
                workItem = (workItemAux - entityWeakRefNext) >> 3;
                workItemNext = workItemAux - entityWeakRefNext;
                shouldJumpSecond = false;
                shouldJumpSeventh = false;
                shouldJumpStep12 = false;
                shouldJumpStep36 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    shouldJumpStep11 = false;
                    shouldJumpStep35 = false;
                    shouldJumpStep38 = false;
                    if (workItem > 5) {
                        if (workItemNext <= 55) {
                            queryResultFifth = PlantBrambleBush.processBrambleBushStepVariant26(entityWeakRefNext, workItemAux, workItemAlt);
                            return queryResultFifth;
                        }
                        entityWeakRefAlt = entityWeakRefNext + ((((workItem >= 0) ? workItem : (workItem + 1)) << 2) & 18446744073709551608);
                        if (workItemNext >= entityWeakRefFifth) {
                            queryResultSixth = PlantBrambleBush.processBrambleBushStepVariant25(entityWeakRefNext, (entityWeakRefNext + ((((workItem < 0) ? (workItem + 3) : workItem) << 1) & 18446744073709551608)), entityWeakRefAlt, (entityWeakRefAlt + ((((workItem < 0) ? (workItem + 3) : workItem) << 1) & 18446744073709551608)), entityWeakRef, workItemAlt);
                            result = queryResultSixth;
                        } else {
                            queryResultSeventh = PlantBrambleBush.processBrambleBushStepVariant23(entityWeakRefNext, entityWeakRefAlt, entityWeakRef, workItemAlt);
                            result = queryResultSeventh;
                        }
                        WeakRef.initEmpty(entityWeakRefSlot23);
                        WeakRef.copyAssign(entityWeakRefSlot23, entityWeakRefNext);
                        WeakRef.initEmpty(entityWeakRefSlot22);
                        WeakRef.copyAssign(entityWeakRefSlot22, entityWeakRefAlt);
                        queryResultEighth = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot23, entityWeakRefSlot22);
                        WeakRef.clear(entityWeakRefSlot22);
                        WeakRef.clear(entityWeakRefSlot23);
                        entityWeakRefAux = result;
                        shouldJumpFifth = false;
                        shouldJumpStep10 = false;
                        enterBranchStep28 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep33 = false;
                            if (enterBranchStep28 || ((queryResultEighth & 1) != 0)) {
                                if (!enterBranchStep28) {
                                    entityWeakRefFifth = entityWeakRef;
                                }
                                enterBranchStep28 = false;
                                entityWeakRefExtra = entityWeakRefNext + 8;
                                shouldJumpFourth = false;
                                shouldJumpStep9 = false;
                                enterBranchStep23 = false;
                                shouldJumpStep32 = false;
                                while (true) {
                                    shouldJumpStep31 = false;
                                    if (enterBranchStep23 || (entityWeakRefExtra >= entityWeakRefFifth)) {
                                        enterBranchStep23 = false;
                                        entityWeakRefFifth = 7993;
                                        if (entityWeakRefExtra != entityWeakRefAlt) {
                                            WeakRef.initEmpty(entityWeakRefSeventh);
                                            WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefAlt);
                                            WeakRef.initEmpty(entityWeakRefSixth);
                                            WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
                                            queryResultNinth = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSeventh, entityWeakRefSixth);
                                            WeakRef.clear(entityWeakRefSixth);
                                            WeakRef.clear(entityWeakRefSeventh);
                                            if ((queryResultNinth & 1) != 0) {
                                                WeakRef.copyHandle(entityWeakRefSlot26, entityWeakRefExtra);
                                                WeakRef.assign(entityWeakRefExtra, entityWeakRefAlt);
                                                WeakRef.assign(entityWeakRefAlt, entityWeakRefSlot26);
                                                WeakRef.clear(entityWeakRefSlot26);
                                                entityWeakRefAux = (entityWeakRefAux) + 1;
                                            }
                                            entityWeakRefFifth = 7993;
                                        }
                                        shouldJumpThird = false;
                                        if ((entityWeakRefAux) == 0) {
                                            queryResultTenth = PlantBrambleBush.processBrambleBushStepVariant27(entityWeakRefNext, entityWeakRefExtra, workItemAlt);
                                            queryResultSlot11 = PlantBrambleBush.processBrambleBushStepVariant27((entityWeakRefExtra + 8), workItemAux, workItemAlt);
                                            result = queryResultSlot11;
                                            entityWeakRefAlt = entityWeakRefExtra + 8;
                                            entityWeakRefAux = queryResultTenth;
                                            if ((result & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                if (((entityWeakRefAux) & 1) != 0) {
                                                    workItem = 2;
                                                    break stepGuard;
                                                }
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        shouldJumpEighth = false;
                                        shouldJumpStep30 = false;
                                        if (!shouldJumpFourth) {
                                            shouldJumpStep29 = false;
                                            if ((entityWeakRefExtra - entityWeakRefNext) < (workItemAux - entityWeakRefExtra)) {
                                                queryResultSlot12 = PlantBrambleBush.processBrambleBushStepVariant22(entityWeakRefNext, entityWeakRefExtra, workItemAlt);
                                                result = queryResultSlot12;
                                                entityWeakRefNext = entityWeakRefExtra + 8;
                                                shouldJumpStep29 = true;
                                            }
                                            if (shouldJumpStep29) {
                                                shouldJumpStep30 = true;
                                            }
                                            if (!shouldJumpStep30) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                        if (shouldJumpStep30) {
                                            shouldJumpStep31 = true;
                                        }
                                        if (!shouldJumpStep31) {
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep31) {
                                        shouldJumpStep32 = true;
                                        break;
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    shouldJumpStep22 = false;
                                    if (!shouldJumpStep10) {
                                        if (shouldJumpFourth) {
                                            shouldJumpFifth = true;
                                        }
                                        shouldJumpStep21 = false;
                                        if (!shouldJumpFifth) {
                                            shouldJumpStep20 = false;
                                            repeatStep19: while (true) {
                                                WeakRef.initEmpty(entityWeakRefSlot11);
                                                WeakRef.copyAssign(entityWeakRefSlot11, entityWeakRefExtra);
                                                WeakRef.initEmpty(entityWeakRefTenth);
                                                WeakRef.copyAssign(entityWeakRefTenth, entityWeakRefAlt);
                                                queryResultSlot13 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot11, entityWeakRefTenth);
                                                WeakRef.clear(entityWeakRefTenth);
                                                WeakRef.clear(entityWeakRefSlot11);
                                                shouldJumpStep18 = false;
                                                if ((queryResultSlot13 & 1) != 0) {
                                                    entityWeakRefExtra = entityWeakRefExtra + 8;
                                                    shouldJumpStep18 = true;
                                                }
                                                if (shouldJumpStep18) {
                                                    continue repeatStep19;
                                                }
                                                do {
                                                    WeakRef.initEmpty(entityWeakRefNinth);
                                                    WeakRef.copyAssign(entityWeakRefNinth, (entityWeakRefFifth - 8));
                                                    WeakRef.initEmpty(entityWeakRefEighth);
                                                    WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefAlt);
                                                    queryResultSlot14 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefNinth, entityWeakRefEighth);
                                                    WeakRef.clear(entityWeakRefEighth);
                                                    WeakRef.clear(entityWeakRefNinth);
                                                    entityWeakRefFifth = entityWeakRefFifth - 8;
                                                } while ((queryResultSlot14 & 1) == 0);
                                                if (entityWeakRefExtra > entityWeakRefFifth) {
                                                    shouldJumpStep20 = true;
                                                    break;
                                                }
                                                WeakRef.copyHandle(entityWeakRefSlot26, entityWeakRefExtra);
                                                WeakRef.assign(entityWeakRefExtra, entityWeakRefFifth);
                                                WeakRef.assign(entityWeakRefFifth, entityWeakRefSlot26);
                                                WeakRef.clear(entityWeakRefSlot26);
                                                entityWeakRefAlt = (entityWeakRefAlt == entityWeakRefExtra) ? entityWeakRefFifth : entityWeakRefAlt;
                                                entityWeakRefAux = (entityWeakRefAux) + 1;
                                                entityWeakRefExtra = entityWeakRefExtra + 8;
                                                continue repeatStep19;
                                                break;
                                            }
                                            if (shouldJumpStep20) {
                                                shouldJumpStep21 = true;
                                            }
                                        }
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                    }
                                    if (shouldJumpStep22) {
                                        enterBranchStep23 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            shouldJumpStep27 = false;
                            if (!shouldJumpStep11) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                shouldJumpStep26 = false;
                                if (!shouldJumpSixth) {
                                    entityWeakRefFifth = workItemExtra;
                                    shouldJumpStep25 = false;
                                    stepGuardSecond: {
                                        shouldJumpStep24 = false;
                                        if (entityWeakRefNext != entityWeakRefFifth) {
                                            do {
                                                WeakRef.initEmpty(entityWeakRefSlot13);
                                                WeakRef.copyAssign(entityWeakRefSlot13, entityWeakRefFifth);
                                                WeakRef.initEmpty(entityWeakRefSlot12);
                                                WeakRef.copyAssign(entityWeakRefSlot12, entityWeakRefAlt);
                                                queryResultSlot15 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot13, entityWeakRefSlot12);
                                                WeakRef.clear(entityWeakRefSlot12);
                                                WeakRef.clear(entityWeakRefSlot13);
                                                shouldJumpStep17 = false;
                                                if ((queryResultSlot15 & 1) == 0) {
                                                    entityWeakRefFifth = entityWeakRefFifth - 8;
                                                    if (entityWeakRefNext != entityWeakRefFifth) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        break stepGuardSecond;
                                                    }
                                                }
                                            } while (shouldJumpStep17);
                                            WeakRef.copyHandle(entityWeakRefSlot26, entityWeakRefNext);
                                            WeakRef.assign(entityWeakRefNext, entityWeakRefFifth);
                                            WeakRef.assign(entityWeakRefFifth, entityWeakRefSlot26);
                                            WeakRef.clear(entityWeakRefSlot26);
                                            entityWeakRefAux = (entityWeakRefAux) + 1;
                                            shouldJumpStep24 = true;
                                        }
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                    if (!shouldJumpStep26) {
                                        WeakRef.initEmpty(entityWeakRefSlot21);
                                        WeakRef.copyAssign(entityWeakRefSlot21, entityWeakRefNext);
                                        WeakRef.initEmpty(entityWeakRefSlot20);
                                        WeakRef.copyAssign(entityWeakRefSlot20, entityWeakRef);
                                        queryResultSlot16 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot21, entityWeakRefSlot20);
                                        WeakRef.clear(entityWeakRefSlot20);
                                        queryResult = WeakRef.clear(entityWeakRefSlot21);
                                        result = queryResult;
                                        entityWeakRefAlt = entityWeakRefNext + 8;
                                        entityWeakRefFifth = 7993;
                                        stepGuardThird: {
                                            if ((queryResultSlot16 & 1) != 0) {
                                                if (entityWeakRefAlt != entityWeakRef) break stepGuardThird;
                                                return result;
                                            }
                                            if (entityWeakRefAlt == entityWeakRef) return result;
                                            entityWeakRefAlt = entityWeakRefNext + 16;
                                            do {
                                                WeakRef.initEmpty(entityWeakRefSlot19);
                                                WeakRef.copyAssign(entityWeakRefSlot19, entityWeakRefNext);
                                                WeakRef.initEmpty(entityWeakRefSlot18);
                                                WeakRef.copyAssign(entityWeakRefSlot18, (entityWeakRefAlt - 8));
                                                queryResultSlot17 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot19, entityWeakRefSlot18);
                                                WeakRef.clear(entityWeakRefSlot18);
                                                queryResultNext = WeakRef.clear(entityWeakRefSlot19);
                                                result = queryResultNext;
                                                entityWeakRefAux = entityWeakRefAlt - 8;
                                                shouldJumpStep16 = false;
                                                if ((queryResultSlot17 & 1) == 0) {
                                                    entityWeakRefAlt = entityWeakRefAlt + 8;
                                                    if (workItemAux != entityWeakRefAlt) {
                                                        shouldJumpStep16 = true;
                                                    }
                                                    if (!shouldJumpStep16) {
                                                        return result;
                                                    }
                                                }
                                            } while (shouldJumpStep16);
                                            WeakRef.copyHandle(entityWeakRefSlot26, entityWeakRefAux);
                                            WeakRef.assign(entityWeakRefAux, entityWeakRef);
                                            WeakRef.assign(entityWeakRef, entityWeakRefSlot26);
                                            queryResultAlt = WeakRef.clear(entityWeakRefSlot26);
                                            result = queryResultAlt;
                                            if (entityWeakRefAlt == entityWeakRef) {
                                                return result;
                                            }
                                        }
                                        repeatStep15: while (true) {
                                            WeakRef.initEmpty(entityWeakRefSlot17);
                                            WeakRef.copyAssign(entityWeakRefSlot17, entityWeakRefNext);
                                            WeakRef.initEmpty(entityWeakRefSlot16);
                                            WeakRef.copyAssign(entityWeakRefSlot16, entityWeakRefAlt);
                                            queryResultSlot18 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot17, entityWeakRefSlot16);
                                            WeakRef.clear(entityWeakRefSlot16);
                                            WeakRef.clear(entityWeakRefSlot17);
                                            shouldJumpStep13 = false;
                                            if ((queryResultSlot18 & 1) == 0) {
                                                entityWeakRefAlt = entityWeakRefAlt + 8;
                                                shouldJumpStep13 = true;
                                            }
                                            if (shouldJumpStep13) {
                                                continue repeatStep15;
                                            }
                                            do {
                                                WeakRef.initEmpty(entityWeakRefSlot15);
                                                WeakRef.copyAssign(entityWeakRefSlot15, entityWeakRefNext);
                                                WeakRef.initEmpty(entityWeakRefSlot14);
                                                WeakRef.copyAssign(entityWeakRefSlot14, (entityWeakRef - 8));
                                                queryResultSlot19 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot15, entityWeakRefSlot14);
                                                WeakRef.clear(entityWeakRefSlot14);
                                                queryResultAux = WeakRef.clear(entityWeakRefSlot15);
                                                result = queryResultAux;
                                                entityWeakRef = entityWeakRef - 8;
                                            } while ((queryResultSlot19 & 1) != 0);
                                            shouldJumpStep14 = false;
                                            if (entityWeakRefAlt < entityWeakRef) {
                                                WeakRef.copyHandle(entityWeakRefSlot26, entityWeakRefAlt);
                                                WeakRef.assign(entityWeakRefAlt, entityWeakRef);
                                                WeakRef.assign(entityWeakRef, entityWeakRefSlot26);
                                                WeakRef.clear(entityWeakRefSlot26);
                                                entityWeakRefAlt = entityWeakRefAlt + 8;
                                                shouldJumpStep14 = true;
                                            }
                                            if (shouldJumpStep14) {
                                                continue repeatStep15;
                                            }
                                            break;
                                        }
                                        workItem = 4;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                enterBranchStep28 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                    } else {
                        computedMetric = Memory.readInt32(PlantBrambleBush.staticDescriptorPrimary + (workItem << 2)) + PlantBrambleBush.staticDescriptorPrimary;
                        if ((computedMetric == 0) || (computedMetric == 1)) return result;
                        if (computedMetric == 2) {
                            shouldJumpFirst = true;
                        }
                        shouldJumpStep37 = false;
                        if (!shouldJumpFirst) {
                            if (computedMetric == 3) {
                                queryResultSlot20 = PlantBrambleBush.processBrambleBushStepVariant23(entityWeakRefNext, (entityWeakRefNext + 8), entityWeakRef, workItemAlt);
                                return queryResultSlot20;
                            }
                            if (computedMetric == 4) {
                                queryResultSlot21 = PlantBrambleBush.processBrambleBushStepVariant24(entityWeakRefNext, (entityWeakRefNext + 8), (entityWeakRefNext + 16), entityWeakRef, workItemAlt);
                                return queryResultSlot21;
                            }
                            return result;
                            queryResultSlot22 = PlantBrambleBush.processBrambleBushStepVariant22((entityWeakRefExtra + 8), workItemAux, workItemAlt);
                            result = queryResultSlot22;
                            workItemAux = entityWeakRefExtra;
                            entityWeakRefAlt = entityWeakRefNext;
                            shouldJumpStep37 = true;
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep35) {
                            shouldJumpStep36 = true;
                        }
                        if (!shouldJumpStep36) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep36);
            if (shouldJumpStep40) {
                continue repeatStep43;
            }
            shouldJumpStep42 = false;
            if (!shouldJumpSecond) {
                workItem = (workItem) & 7;
                shouldJumpStep41 = false;
                if (workItem <= 4) {
                    if (((1 << ((workItem) & 31)) & 21) != 0) {
                        shouldJumpStep41 = true;
                    }
                }
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                }
                if (!shouldJumpStep42) {
                    return result;
                }
            }
            if (shouldJumpStep42) {
                continue repeatStep43;
            }
            break;
        }
        WeakRef.initEmpty(entityWeakRefSlot25);
        WeakRef.copyAssign(entityWeakRefSlot25, entityWeakRef);
        WeakRef.initEmpty(entityWeakRefSlot24);
        WeakRef.copyAssign(entityWeakRefSlot24, entityWeakRefNext);
        let queryResultSlot23 = PlantBrambleBush.processBrambleBushStepFourth(workItemAlt, entityWeakRefSlot25, entityWeakRefSlot24);
        WeakRef.clear(entityWeakRefSlot24);
        let queryResultSlot24 = WeakRef.clear(entityWeakRefSlot25);
        result = queryResultSlot24;
        if ((queryResultSlot23 & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefSlot26, entityWeakRefNext);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.assign(entityWeakRef, entityWeakRefSlot26);
            queryResultExtra = WeakRef.clear(entityWeakRefSlot26);
            result = queryResultExtra;
        }
        return result;
    }

    static processBrambleBushStepVariant23(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefTenth = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0;
        WeakRef.initEmpty(entityWeakRefSeventh);
        WeakRef.copyAssign(entityWeakRefSeventh, target);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, zombie);
        let queryResult = PlantBrambleBush.processBrambleBushStepFourth(options, entityWeakRefSeventh, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSeventh);
        workItem = context;
        workItemNext = options;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, context);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResultNext = PlantBrambleBush.processBrambleBushStepFourth(options, entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                if ((queryResultNext & 1) == 0) break stepGuard;
                WeakRef.copyHandle();
                WeakRef.assign(zombie, context);
                WeakRef.assign(context, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                return 1;
            }
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, context);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, target);
            queryResultAlt = PlantBrambleBush.processBrambleBushStepFourth(options, entityWeakRefFifth, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefFifth);
            if ((queryResultAlt & 1) != 0) {
                WeakRef.copyHandle(entityWeakRefEighth, target);
                WeakRef.assign(target, context);
                WeakRef.assign(context, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, target);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, zombie);
                queryResultAux = PlantBrambleBush.processBrambleBushStepFourth(options, entityWeakRefAux, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                if ((queryResultAux & 1) != 0) {
                    WeakRef.copyHandle(entityWeakRefEighth, zombie);
                    WeakRef.assign(zombie, target);
                    WeakRef.assign(target, entityWeakRefEighth);
                    WeakRef.clear(entityWeakRefEighth);
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        WeakRef.copyHandle();
        WeakRef.assign(zombie, target);
        WeakRef.assign(target, entityWeakRefEighth);
        WeakRef.clear(entityWeakRefEighth);
        WeakRef.initEmpty(entityWeakRefNinth);
        WeakRef.copyAssign(entityWeakRefNinth, context);
        WeakRef.initEmpty(entityWeakRefTenth);
        WeakRef.copyAssign(entityWeakRefTenth, target);
        let queryResultExtra = PlantBrambleBush.processBrambleBushStepFourth(options, entityWeakRefNinth, entityWeakRefTenth);
        WeakRef.clear(entityWeakRefTenth);
        WeakRef.clear(entityWeakRefNinth);
        if ((queryResultExtra & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefEighth, target);
            WeakRef.assign(target, context);
            WeakRef.assign(context, entityWeakRefEighth);
            WeakRef.clear(entityWeakRefEighth);
            return 2;
        }
        return 1;
    }

    static processBrambleBushStepVariant24(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, workItemAux = 0, entityWeakRefSixth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = PlantBrambleBush.processBrambleBushStepVariant23(zombie, target, context, workItemAux);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, options);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, context);
        let queryResultNext = PlantBrambleBush.processBrambleBushStepFourth(workItemAux, entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        workItem = queryResult;
        workItemNext = workItemAux;
        workItemAlt = options;
        if ((queryResultNext & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefExtra, context);
            WeakRef.assign(context, options);
            WeakRef.assign(options, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, context);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultAlt = PlantBrambleBush.processBrambleBushStepFourth(workItemAux, entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            if ((queryResultAlt & 1) != 0) {
                WeakRef.copyHandle(entityWeakRefExtra, target);
                WeakRef.assign(target, context);
                WeakRef.assign(context, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, target);
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, zombie);
                queryResultAux = PlantBrambleBush.processBrambleBushStepFourth(workItemAux, entityWeakRefFifth, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.clear(entityWeakRefFifth);
                if ((queryResultAux & 1) == 0) {
                    return (workItem) + 2;
                }
                WeakRef.copyHandle(entityWeakRefExtra, zombie);
                WeakRef.assign(zombie, target);
                WeakRef.assign(target, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                return (workItem) + 3;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processBrambleBushStepVariant25(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemExtra = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0;
        let queryResult = PlantBrambleBush.processBrambleBushStepVariant24(zombie, target, context, options, workItemExtra);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefEighth);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, options);
        let queryResultNext = PlantBrambleBush.processBrambleBushStepFourth(workItemExtra, entityWeakRefFifth, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefFifth);
        workItem = queryResult;
        workItemNext = workItemExtra;
        workItemAlt = options;
        workItemAux = entityWeakRefEighth;
        if ((queryResultNext & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefSixth, options);
            WeakRef.assign(options, entityWeakRefEighth);
            WeakRef.assign(entityWeakRefEighth, entityWeakRefSixth);
            WeakRef.clear(entityWeakRefSixth);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, options);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, context);
            queryResultAlt = PlantBrambleBush.processBrambleBushStepFourth(workItemExtra, entityWeakRefAux, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            if ((queryResultAlt & 1) != 0) {
                WeakRef.copyHandle(entityWeakRefSixth, context);
                WeakRef.assign(context, options);
                WeakRef.assign(options, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, context);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResultAux = PlantBrambleBush.processBrambleBushStepFourth(workItemExtra, entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                if ((queryResultAux & 1) == 0) {
                    return (workItem) + 2;
                }
                WeakRef.copyHandle(entityWeakRefSixth, target);
                WeakRef.assign(target, context);
                WeakRef.assign(context, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.initEmpty(entityWeakRefSeventh);
                WeakRef.copyAssign(entityWeakRefSeventh, target);
                WeakRef.initEmpty(entityWeakRefNinth);
                WeakRef.copyAssign(entityWeakRefNinth, zombie);
                queryResultExtra = PlantBrambleBush.processBrambleBushStepFourth(workItemExtra, entityWeakRefSeventh, entityWeakRefNinth);
                WeakRef.clear(entityWeakRefNinth);
                WeakRef.clear(entityWeakRefSeventh);
                if ((queryResultExtra & 1) == 0) {
                    return (workItem) + 3;
                }
                WeakRef.copyHandle(entityWeakRefSixth, zombie);
                WeakRef.assign(zombie, target);
                WeakRef.assign(target, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processBrambleBushStepVariant26(zombie, target, context) {
        let queryResultAux = 0, queryResultExtra = 0, entityWeakRefExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResultAlt = PlantBrambleBush.processBrambleBushStepVariant23(zombie, (zombie + 8), (zombie + 16), context);
        result = queryResultAlt;
        workItem = zombie + 24;
        workItemAlt = zombie + 16;
        if (workItem != target) {
            workItemAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItem);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
                queryResultAux = PlantBrambleBush.processBrambleBushStepFourth(context, entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRefAlt);
                result = queryResult;
                workItemNext = workItem;
                if ((queryResultAux & 1) != 0) {
                    WeakRef.copyHandle(entityWeakRef, workItemNext);
                    workItem = workItemAux;
                    do {
                        WeakRef.assign(((zombie + workItem) + 24), ((zombie + workItem) + 16));
                        workItemExtra = workItem;
                        shouldJumpFirst = false;
                        if (workItemExtra != -16) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRef);
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, ((zombie + workItemExtra) + 8));
                            queryResultExtra = PlantBrambleBush.processBrambleBushStepFourth(context, entityWeakRefAux, entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefAux);
                            workItem = workItemExtra - 8;
                            if ((queryResultExtra & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    WeakRef.assign(((zombie + workItemExtra) + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                }
                workItem = workItemNext + 8;
                workItemAlt = workItemNext;
                workItemAux = workItemAux + 8;
            } while (workItem != target);
        }
        return result;
    }

    static processBrambleBushStepVariant27(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, entityWeakRefSeventh = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        workItem = (target - zombie) >> 3;
        workItemNext = context;
        entityWeakRef = target;
        stepGuard: {
            if (workItem <= 5) {
                workItemExtra = 1;
                computedMetric = Memory.readInt32(PlantBrambleBush.staticDescriptorPrimary + (workItem << 2)) + PlantBrambleBush.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return (workItemExtra);
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    PlantBrambleBush.processBrambleBushStepVariant23(zombie, (zombie + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) {
                    PlantBrambleBush.processBrambleBushStepVariant24(zombie, (zombie + 8), (zombie + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    PlantBrambleBush.processBrambleBushStepVariant25(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
            PlantBrambleBush.processBrambleBushStepVariant23(zombie, (zombie + 8), (zombie + 16), context);
            workItem = zombie + 24;
            workItemAux = zombie + 16;
            if (workItem != target) {
                workItemFifth = 0;
                workItemSixth = 0;
                do {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, workItem);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemAux);
                    queryResult = PlantBrambleBush.processBrambleBushStepFourth(context, entityWeakRefAlt, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefAlt);
                    workItemAlt = workItem;
                    if ((queryResult & 1) != 0) {
                        WeakRef.copyHandle(entityWeakRefFifth, workItemAlt);
                        workItem = workItemFifth;
                        do {
                            WeakRef.assign(((zombie + workItem) + 24), ((zombie + workItem) + 16));
                            workItemExtra = workItem;
                            shouldJumpFirst = false;
                            if (workItemExtra != -16) {
                                WeakRef.initEmpty(entityWeakRefSixth);
                                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefFifth);
                                WeakRef.initEmpty(entityWeakRefSeventh);
                                WeakRef.copyAssign(entityWeakRefSeventh, ((zombie + workItemExtra) + 8));
                                queryResultNext = PlantBrambleBush.processBrambleBushStepFourth(context, entityWeakRefSixth, entityWeakRefSeventh);
                                WeakRef.clear(entityWeakRefSeventh);
                                WeakRef.clear(entityWeakRefSixth);
                                workItem = workItemExtra - 8;
                                if ((queryResultNext & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        WeakRef.assign(((zombie + workItemExtra) + 16), entityWeakRefFifth);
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
        WeakRef.copyAssign(entityWeakRefAux, zombie);
        let queryResultAlt = PlantBrambleBush.processBrambleBushStepFourth(context, entityWeakRefExtra, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        entityWeakRef = target - 8;
        if ((queryResultAlt & 1) != 0) {
            WeakRef.copyHandle(entityWeakRefFifth, zombie);
            WeakRef.assign(zombie, entityWeakRef);
            WeakRef.assign(entityWeakRef, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
        }
        return 1;
    }

    static processHollyBarrierLeafStepTertiary(zombie, target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeFloat32(localDataAlt, context);
        Memory.fill((localDataNext + 24), 0, 100);
        localData = 0;
        (Memory.readInt64(zombie, 128)).getProjectileSpawnOffset(target, computedMetric);
        Engine.executeHelperVariant192(localData, 2, computedMetric, Memory.readInt32(zombie, 184), (Memory.readInt32(zombie, 184)));
        workItemNext = target;
        shouldJumpFirst = false;
        if (workItemNext != workItemExtra) {
            workItemAux = 0;
            do {
                queryResult = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), 40964, zombie);
                workItemAlt = Memory.readInt64(workItemNext);
                if ((queryResult & 1) == 0) {
                    workItemAlt.onAttackAnimationComplete(localDataNext);
                    workItemAux = 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
            if (workItemNext != 0) {
                shouldJumpFirst = true;
            }
        } else {
            workItemAux = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
        }
        if (zombie != 0) {
            workItem = localDataSeventh;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataSixth;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        return (workItemAux) & 1;
    }

    static processAloeStepVariant9(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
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

    static processBrambleBushStepVariant28(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant819((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
