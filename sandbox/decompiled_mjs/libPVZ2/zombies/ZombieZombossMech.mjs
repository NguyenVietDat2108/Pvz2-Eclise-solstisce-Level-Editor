/**
 * ZombieZombossMech extends ZombieWithActions
 * Hierarchy: ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech extends ZombieWithActions {
    constructor() {
        super();
        this.scheduledStateEndTime = null;
        this.currentStageIndex = null;
        this.movementCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.effectCurves = {"m_sequenceNames": [], "m_sequences": []};
        this.colorCurve = {"m_segments": []};
        this.zombossScaledTime = null;
        this.dyingAnimDone = null;
        this.exitAnimDone = null;
        this.playingStunStart = null;
        this.playingStunEnd = null;
        this.takenStunAttack = null;
        this.haveShownHalfDamagePhase = null;
        this.cheatKillZombie = null;
        this.slideWithStreetView = null;
        this.canShowDamageEffects = null;
        this.zombieDamageSparks = null;
        this.droppedDebrisCount = null;
        this.plantfoodDamageTaken = null;
        this.zombieWavesFullySpawned = null;
        this.nextZombieWaveWithPlantfood = null;
        this.activeRockets = [];
        this.lootForSpawnedZombies = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
        this.remainingCount = 0;
    }

    getRtClass() {
        if (!ZombieZombossMech._cachedRtClass) {
            ZombieZombossMech._cachedRtClass = RtClass.create("ZombieZombossMech", ZombieWithActions.getStaticClass());
            ZombieZombossMech.registerReflection();
        }
        return ZombieZombossMech._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItemNext = 0;
        this.classDescriptor = ZombieZombossMech.ClassDescriptor;
        this.secondaryInterface = ZombieZombossMech.ClassDescriptor + 2056;
        let isMatch = WeakRef.isValid(this.zombieDamageSparks);
        entityWeakRefNext = this.zombieDamageSparks;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        result = this.lootForSpawnedZombies;
        if (result != 0) {
            this.cachedHandleNinth = result;
            Memory.release(result);
        }
        workItemNext = this.activeRockets;
        if (workItemNext != 0) {
            resolvedEntity = this.cachedHandleEighth;
            if (resolvedEntity != workItemNext) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItemNext != resolvedEntity);
                result = this.activeRockets;
            } else {
                result = workItemNext;
            }
            this.cachedHandleEighth = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRefNext);
        result = this.colorCurve;
        if (result != 0) {
            this.cachedHandleSeventh = result;
            Memory.release(result);
        }
        entityWeakRefNext = this.cachedHandleFifth;
        if (entityWeakRefNext != 0) {
            workItem = this.cachedHandleSixth;
            if (workItem != entityWeakRefNext) {
                resolvedEntity = workItem;
                do {
                    result = Memory.readInt64(resolvedEntity - 24);
                    resolvedEntity = resolvedEntity - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = resolvedEntity;
                } while (entityWeakRefNext != workItem);
                result = this.cachedHandleFifth;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandleSixth = entityWeakRefNext;
            Memory.release(result);
        }
        entityWeakRefNext = this.effectCurves;
        if (entityWeakRefNext != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != entityWeakRefNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (entityWeakRefNext != workItem);
                result = this.effectCurves;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandleFourth = entityWeakRefNext;
            Memory.release(result);
        }
        entityWeakRefNext = this.cachedHandleSecondary;
        if (entityWeakRefNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != entityWeakRefNext) {
                resolvedEntity = workItem;
                do {
                    result = Memory.readInt64(resolvedEntity - 24);
                    resolvedEntity = resolvedEntity - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = resolvedEntity;
                } while (entityWeakRefNext != workItem);
                result = this.cachedHandleSecondary;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandleTertiary = entityWeakRefNext;
            Memory.release(result);
        }
        entityWeakRefNext = this.movementCurves;
        if (entityWeakRefNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != entityWeakRefNext) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (entityWeakRefNext != workItem);
                result = this.movementCurves;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandle = entityWeakRefNext;
            Memory.release(result);
        }
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        resolvedEntity = this.actionQueue;
        if (resolvedEntity != 0) {
            entityWeakRefNext = this.activeActionsEnd;
            if (entityWeakRefNext != resolvedEntity) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (resolvedEntity != entityWeakRefNext);
                result = this.actionQueue;
                this.activeActionsEnd = resolvedEntity;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                queryResult = super.destroy();
                return queryResult;
            }
            result = resolvedEntity;
            this.activeActionsEnd = resolvedEntity;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.initialize();
        localDataNext = 1;
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieZombossMech.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataAlt = ZombieZombossMech.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataAux);
        localDataAux = Sexy_Delegate1_Sexy_TRect_int.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieZombossMech.staticDescriptorTertiary));
        localDataAlt = ZombieZombossMech.staticDescriptorFourth;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot19, localDataAux);
        return queryResult;
    }

    update() {
        let animRig = 0, props = 0, isMatch = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        timeMgr = TimeManager.getInstance();
        let queryResult = Zombie.getTypeRefPtr(this);
        let workItemExtra = timeMgr;
        timeMgr = queryResult;
        computedMetricNext = Memory.readFloat32(workItemExtra, 40);
        if ((Memory.readUint8(Memory.readInt64(timeMgr, 80))) != 0) {
            timeMgr.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(timeMgr, 80), 0);
        }
        this.zombossScaledTime = this.zombossScaledTime + (computedMetricNext * timeMgr.velocityX);
        if (this.haveShownHalfDamagePhase == 0) {
            if (this.hitpoints < (this.maxHitpoints * 0.5)) {
                animRig = Zombie.getAnimRig(this);
                props = Zombie.getPropertySheet(this);
                result = props;
                timeMgr = animRig;
                workItemAux = this.currentStageIndex;
                if ((Memory.readUint8(result, 696)) != 0) {
                    computedMetric = Memory.readInt64(result, 728);
                    workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                    if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                        workItem = 0;
                        workItemNext = 0;
                        workItemAlt = workItemAlt >> 2;
                        do {
                            workItemAux = (workItemAux) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                            if (workItemAux < 0) {
                                computedMetric = Memory.readInt64(result, 672) + workItem;
                                ZombieZombossMech.processZombossMechLogicVariant45(timeMgr, Memory.readInt32(computedMetric, 8));
                                this.haveShownHalfDamagePhase = 1;
                                if (this.takenStunAttack != 0) {
                                isMatch = this.hasCondition("stun");
                                if ((isMatch & 1) == 0) {
                                this.takenStunAttack = 0;
                                this.getZombossMechProps(21);
                                }
                                }
                                return super.update();
                            }
                            workItem = workItem + 104;
                            workItemNext = workItemNext + 1;
                        } while (workItemAlt > workItemNext);
                    }
                    computedMetric = Memory.readInt64(result, 680) - 104;
                    ZombieZombossMech.processZombossMechLogicVariant45(timeMgr, Memory.readInt32(computedMetric, 8));
                    this.haveShownHalfDamagePhase = 1;
                    if (this.takenStunAttack != 0) {
                    isMatch = this.hasCondition("stun");
                    if ((isMatch & 1) == 0) {
                    this.takenStunAttack = 0;
                    this.getZombossMechProps(21);
                    }
                    }
                    return super.update();
                }
                computedMetric = Memory.readInt64(result, 672) + (workItemAux * 104);
                ZombieZombossMech.processZombossMechLogicVariant45(timeMgr, Memory.readInt32(computedMetric, 8));
                this.haveShownHalfDamagePhase = 1;
            }
        }
        if (this.takenStunAttack != 0) {
            isMatch = this.hasCondition("stun");
            if ((isMatch & 1) == 0) {
                this.takenStunAttack = 0;
                this.getZombossMechProps(21);
            }
        }
        return super.update();
    }

    takeDamage(damageInfo) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false;
        let rtClass = 0, isMatch = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, resolvedEntity = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let queryResultNext = this.isInState(19);
        result = queryResultNext;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        shouldJumpStep17 = false;
        shouldJumpStep23 = false;
        enterBranchStep24 = false;
        enterBranchStep25 = false;
        shouldJumpStep38 = false;
        shouldJumpStep57 = false;
        shouldJumpStep80 = false;
        shouldJumpStep107 = false;
        while (true) {
            shouldJumpStep37 = false;
            shouldJumpStep56 = false;
            shouldJumpStep79 = false;
            shouldJumpStep106 = false;
            while (enterBranchStep25 || true) {
                enterBranchStep26 = Boolean(enterBranchStep25);
                shouldJumpStep36 = false;
                enterBranchStep41 = false;
                enterBranchStep42 = false;
                shouldJumpStep55 = false;
                shouldJumpStep78 = false;
                shouldJumpStep105 = false;
                while (true) {
                    shouldJumpStep54 = false;
                    shouldJumpStep77 = false;
                    shouldJumpStep104 = false;
                    while (enterBranchStep42 || true) {
                        enterBranchStep43 = Boolean(enterBranchStep42);
                        shouldJumpStep53 = false;
                        enterBranchStep62 = false;
                        enterBranchStep63 = false;
                        shouldJumpStep76 = false;
                        shouldJumpStep103 = false;
                        while (true) {
                            shouldJumpStep75 = false;
                            shouldJumpStep102 = false;
                            while (enterBranchStep63 || true) {
                                enterBranchStep64 = Boolean(enterBranchStep63);
                                shouldJumpStep74 = false;
                                enterBranchStep87 = false;
                                enterBranchStep88 = false;
                                shouldJumpStep101 = false;
                                while (true) {
                                    shouldJumpStep100 = false;
                                    while (enterBranchStep88 || true) {
                                        enterBranchStep89 = Boolean(enterBranchStep88);
                                        shouldJumpStep99 = false;
                                        if (enterBranchStep89 || (enterBranchStep87 || (enterBranchStep64 || (enterBranchStep62 || (enterBranchStep43 || (enterBranchStep41 || (enterBranchStep26 || (enterBranchStep24 || ((result & 1) == 0))))))))) {
                                            enterBranchStep90 = Boolean(enterBranchStep89);
                                            shouldJumpStep98 = false;
                                            if (!enterBranchStep90) {
                                                if (enterBranchStep87) {
                                                    shouldJumpStep98 = true;
                                                }
                                                if (!shouldJumpStep98) {
                                                    enterBranchStep65 = Boolean(enterBranchStep64);
                                                    shouldJumpStep73 = false;
                                                    if (!enterBranchStep65) {
                                                        if (enterBranchStep62) {
                                                            shouldJumpStep73 = true;
                                                        }
                                                        if (!shouldJumpStep73) {
                                                            enterBranchStep44 = Boolean(enterBranchStep43);
                                                            shouldJumpStep52 = false;
                                                            if (!enterBranchStep44) {
                                                                if (enterBranchStep41) {
                                                                    shouldJumpStep52 = true;
                                                                }
                                                                if (!shouldJumpStep52) {
                                                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                                                    shouldJumpStep35 = false;
                                                                    if (!enterBranchStep27) {
                                                                        if (enterBranchStep24) {
                                                                            shouldJumpStep35 = true;
                                                                        }
                                                                        if (!shouldJumpStep35) {
                                                                            queryResultAlt = this.isInState(20);
                                                                            result = queryResultAlt;
                                                                            shouldJumpFourth = false;
                                                                            shouldJumpStep10 = false;
                                                                            shouldJumpStep16 = false;
                                                                            shouldJumpStep22 = false;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep35) {
                                                                        shouldJumpStep36 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep52) {
                                                                shouldJumpStep53 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep73) {
                                                        shouldJumpStep74 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep98) {
                                                shouldJumpStep99 = true;
                                            }
                                            if (!shouldJumpStep99) {
                                                if (enterBranchStep90 || (!shouldJumpStep74)) {
                                                    enterBranchStep91 = Boolean(enterBranchStep90);
                                                    if (enterBranchStep91 || (enterBranchStep65 || (!shouldJumpStep53))) {
                                                        enterBranchStep92 = Boolean(enterBranchStep91);
                                                        if (!enterBranchStep92) {
                                                            enterBranchStep66 = Boolean(enterBranchStep65);
                                                        }
                                                        if (enterBranchStep92 || (enterBranchStep66 || (enterBranchStep44 || (!shouldJumpStep36)))) {
                                                            enterBranchStep93 = Boolean(enterBranchStep92);
                                                            if (!enterBranchStep93) {
                                                                enterBranchStep67 = Boolean(enterBranchStep66);
                                                                if (!enterBranchStep67) {
                                                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                                                }
                                                            }
                                                            if (enterBranchStep93 || (enterBranchStep67 || (enterBranchStep45 || (enterBranchStep27 || ((result & 1) == 0))))) {
                                                                enterBranchStep94 = Boolean(enterBranchStep93);
                                                                if (!enterBranchStep94) {
                                                                    enterBranchStep68 = Boolean(enterBranchStep67);
                                                                    if (!enterBranchStep68) {
                                                                        enterBranchStep46 = Boolean(enterBranchStep45);
                                                                        if (!enterBranchStep46) {
                                                                            enterBranchStep28 = Boolean(enterBranchStep27);
                                                                            if (!enterBranchStep28) {
                                                                                workItemNinth = Memory.readInt64(damageInfo, 16);
                                                                                if ((workItemNinth & BitUtils.bitMask(12)) != 0) {
                                                                                    this.plantfoodDamageTaken = Memory.readFloat32(damageInfo, 8) + this.plantfoodDamageTaken;
                                                                                }
                                                                                shouldJumpThird = false;
                                                                                shouldJumpStep9 = false;
                                                                                shouldJumpStep15 = false;
                                                                                shouldJumpStep21 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep94 || (enterBranchStep68 || (enterBranchStep46 || (enterBranchStep28 || (this.hitpoints > 0.0))))) {
                                                                    enterBranchStep95 = Boolean(enterBranchStep94);
                                                                    if (!enterBranchStep95) {
                                                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                                                        if (!enterBranchStep69) {
                                                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                                                            if (!enterBranchStep47) {
                                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                                                if (!enterBranchStep29) {
                                                                                    resolvedEntity = Memory.readInt64(damageInfo);
                                                                                    shouldJumpSecond = false;
                                                                                    shouldJumpEighth = false;
                                                                                    shouldJumpStep14 = false;
                                                                                    shouldJumpStep20 = false;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep95 || (enterBranchStep69 || (enterBranchStep47 || (enterBranchStep29 || (resolvedEntity != 0))))) {
                                                                        enterBranchStep96 = Boolean(enterBranchStep95);
                                                                        if (!enterBranchStep96) {
                                                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                                                            if (!enterBranchStep70) {
                                                                                enterBranchStep48 = Boolean(enterBranchStep47);
                                                                                if (!enterBranchStep48) {
                                                                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                                                                    if (!enterBranchStep30) {
                                                                                        rtClass = Plant.getStaticClass();
                                                                                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                                                                                        shouldJumpFirst = false;
                                                                                        shouldJumpSeventh = false;
                                                                                        shouldJumpStep13 = false;
                                                                                        shouldJumpStep19 = false;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep96 || (enterBranchStep70 || (enterBranchStep48 || (enterBranchStep30 || ((isMatch & 1) != 0))))) {
                                                                            enterBranchStep97 = Boolean(enterBranchStep96);
                                                                            if (!enterBranchStep97) {
                                                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                                                if (!enterBranchStep71) {
                                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                                    if (!enterBranchStep49) {
                                                                                        enterBranchStep31 = Boolean(enterBranchStep30);
                                                                                        if (!enterBranchStep31) {
                                                                                            if (((Memory.atomicLoad(ZombieZombossMech.staticDescriptorPrimary)) & 1) == 0) {
                                                                                                shouldJumpStep19 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep97 || (enterBranchStep71 || (enterBranchStep49 || (enterBranchStep31 || (!shouldJumpStep19))))) {
                                                                                if (!enterBranchStep97) {
                                                                                    enterBranchStep72 = Boolean(enterBranchStep71);
                                                                                    if (!enterBranchStep72) {
                                                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                                                    }
                                                                                    if (!enterBranchStep72) {
                                                                                        if (!enterBranchStep50) {
                                                                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep88 = false;
                                                                                enterBranchStep87 = false;
                                                                                if (!enterBranchStep72) {
                                                                                    if (!enterBranchStep50) {
                                                                                        if (!enterBranchStep32) {
                                                                                            if (((Memory.atomicLoad(ZombieZombossMech.staticDescriptorSecondary)) & 1) == 0) {
                                                                                                shouldJumpStep13 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep72 || (enterBranchStep50 || (enterBranchStep32 || (!shouldJumpStep13)))) {
                                                                                    if (!enterBranchStep72) {
                                                                                        enterBranchStep51 = Boolean(enterBranchStep50);
                                                                                        if (!enterBranchStep51) {
                                                                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                                                                        }
                                                                                    }
                                                                                    enterBranchStep63 = false;
                                                                                    enterBranchStep62 = false;
                                                                                    if (!enterBranchStep51) {
                                                                                        if (!enterBranchStep33) {
                                                                                            if (((Memory.atomicLoad(ZombieZombossMech.staticDescriptorTertiary)) & 1) == 0) {
                                                                                                shouldJumpSeventh = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep51 || (enterBranchStep33 || (!shouldJumpSeventh))) {
                                                                                        if (!enterBranchStep51) {
                                                                                            enterBranchStep34 = Boolean(enterBranchStep33);
                                                                                        }
                                                                                        enterBranchStep42 = false;
                                                                                        enterBranchStep41 = false;
                                                                                        if (!enterBranchStep34) {
                                                                                            if (((Memory.atomicLoad(ZombieZombossMech.staticDescriptorFourth)) & 1) == 0) {
                                                                                                shouldJumpFirst = true;
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep34 || (!shouldJumpFirst)) {
                                                                                            enterBranchStep25 = false;
                                                                                            enterBranchStep24 = false;
                                                                                            resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                                                                                            workItemSlot11 = resolvedEntity + 8;
                                                                                            if (((workItemNinth) & BitUtils.bitMask(12)) != 0) {
                                                                                                workItemSlot12 = Memory.readInt64(ZombieZombossMech.staticDescriptorFifth);
                                                                                                workItemSlot13 = Memory.readInt64(ZombieZombossMech.staticDescriptorFifth + 8);
                                                                                                stepGuard: {
                                                                                                    if (workItemSlot13 != workItemSlot12) {
                                                                                                        workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                                                                                                        workItemNext = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : (workItemSlot11 + 1);
                                                                                                        workItemNinth = workItem;
                                                                                                        workItemTenth = workItemNext;
                                                                                                        do {
                                                                                                            workItemAlt = (((Memory.readUint8(workItemSlot12)) & 1) == 0) ? ((Memory.readUint8(workItemSlot12)) >> 1) : Memory.readInt64(workItemSlot12, 8);
                                                                                                            workItemSixth = Memory.readUint8(workItemSlot12);
                                                                                                            workItemSeventh = (Memory.readUint8(workItemSlot12)) >> 1;
                                                                                                            stepGuardSecond: {
                                                                                                                if (workItemAlt == workItemNinth) {
                                                                                                                    result = (((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemSlot12, 16) : (workItemSlot12 + 1);
                                                                                                                    if (((workItemSixth) & 1) == 0) {
                                                                                                                        if (workItemNinth == 0) break stepGuard;
                                                                                                                        workItemSixth = workItemSlot12 + 1;
                                                                                                                        workItemSeventh = -workItemSeventh;
                                                                                                                        workItemEighth = workItemTenth;
                                                                                                                        do {
                                                                                                                            if ((Memory.readUint8(workItemSixth)) != (Memory.readUint8(workItemEighth))) break stepGuardSecond;
                                                                                                                            workItemSixth = workItemSixth + 1;
                                                                                                                            workItemSeventh = workItemSeventh + 1;
                                                                                                                            workItemEighth = workItemEighth + 1;
                                                                                                                        } while (workItemSeventh != 0);
                                                                                                                        break stepGuard;
                                                                                                                    }
                                                                                                                    if (workItemNinth == 0) break stepGuard;
                                                                                                                    queryResultAux = Memory.compare(result, workItemTenth, workItemNinth);
                                                                                                                    if (queryResultAux == 0) break stepGuard;
                                                                                                                }
                                                                                                            }
                                                                                                            workItemSlot12 = workItemSlot12 + 24;
                                                                                                        } while (workItemSlot12 != workItemSlot13);
                                                                                                    }
                                                                                                }
                                                                                                if (workItemSlot13 != workItemSlot12) {
                                                                                                    queryResult = this.getZombossJumpActionDefinition();
                                                                                                    result = queryResult;
                                                                                                    if ((result & 1) == 0) return result;
                                                                                                    this.takenStunAttack = 1;
                                                                                                    Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot235);
                                                                                                    queryResultExtra = super.takeDamage(damageInfo);
                                                                                                    return queryResultExtra;
                                                                                                }
                                                                                            }
                                                                                            workItemTenth = Memory.readInt64(ZombieZombossMech.staticDescriptorEntry6);
                                                                                            workItemSlot12 = Memory.readInt64(ZombieZombossMech.staticDescriptorEntry6 + 8);
                                                                                            if (workItemSlot12 != workItemTenth) {
                                                                                                workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                                                                                                workItemExtra = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : (workItemSlot11 + 1);
                                                                                                resolvedEntity = workItemAux;
                                                                                                workItemNinth = workItemExtra;
                                                                                                do {
                                                                                                    workItemFifth = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                                                                                                    workItemSixth = Memory.readUint8(workItemTenth);
                                                                                                    workItemSeventh = (Memory.readUint8(workItemTenth)) >> 1;
                                                                                                    stepGuardThird: {
                                                                                                        if (workItemFifth == resolvedEntity) {
                                                                                                            result = (((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1);
                                                                                                            if (((workItemSixth) & 1) == 0) {
                                                                                                                if (resolvedEntity == 0) {
                                                                                                                    if (workItemSlot12 != workItemTenth) {
                                                                                                                        queryResult = this.getZombossJumpActionDefinition();
                                                                                                                        result = queryResult;
                                                                                                                        if ((result & 1) == 0) return result;
                                                                                                                        this.takenStunAttack = 1;
                                                                                                                    }
                                                                                                                    Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot235);
                                                                                                                    queryResultExtra = super.takeDamage(damageInfo);
                                                                                                                    return queryResultExtra;
                                                                                                                }
                                                                                                                workItemSixth = workItemTenth + 1;
                                                                                                                workItemSeventh = -workItemSeventh;
                                                                                                                workItemEighth = workItemNinth;
                                                                                                                do {
                                                                                                                    if ((Memory.readUint8(workItemSixth)) != (Memory.readUint8(workItemEighth))) break stepGuardThird;
                                                                                                                    workItemSixth = workItemSixth + 1;
                                                                                                                    workItemSeventh = workItemSeventh + 1;
                                                                                                                    workItemEighth = workItemEighth + 1;
                                                                                                                } while (workItemSeventh != 0);
                                                                                                                if (workItemSlot12 != workItemTenth) {
                                                                                                                    queryResult = this.getZombossJumpActionDefinition();
                                                                                                                    result = queryResult;
                                                                                                                    if ((result & 1) == 0) return result;
                                                                                                                    this.takenStunAttack = 1;
                                                                                                                }
                                                                                                                Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot235);
                                                                                                                queryResultExtra = super.takeDamage(damageInfo);
                                                                                                                return queryResultExtra;
                                                                                                            }
                                                                                                            if (resolvedEntity == 0) {
                                                                                                                if (workItemSlot12 != workItemTenth) {
                                                                                                                    queryResult = this.getZombossJumpActionDefinition();
                                                                                                                    result = queryResult;
                                                                                                                    if ((result & 1) == 0) return result;
                                                                                                                    this.takenStunAttack = 1;
                                                                                                                }
                                                                                                                Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot235);
                                                                                                                queryResultExtra = super.takeDamage(damageInfo);
                                                                                                                return queryResultExtra;
                                                                                                            }
                                                                                                            queryResultFifth = Memory.compare(result, workItemNinth, resolvedEntity);
                                                                                                            if (queryResultFifth == 0) {
                                                                                                                if (workItemSlot12 != workItemTenth) {
                                                                                                                    queryResult = this.getZombossJumpActionDefinition();
                                                                                                                    result = queryResult;
                                                                                                                    if ((result & 1) == 0) return result;
                                                                                                                    this.takenStunAttack = 1;
                                                                                                                }
                                                                                                                Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot235);
                                                                                                                queryResultExtra = super.takeDamage(damageInfo);
                                                                                                                return queryResultExtra;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    workItemTenth = workItemTenth + 24;
                                                                                                } while (workItemTenth != workItemSlot12);
                                                                                            }
                                                                                            if (workItemSlot12 != workItemTenth) {
                                                                                                queryResult = this.getZombossJumpActionDefinition();
                                                                                                result = queryResult;
                                                                                                if ((result & 1) == 0) return result;
                                                                                                this.takenStunAttack = 1;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep19) {
                                                                            shouldJumpStep20 = true;
                                                                        }
                                                                        if (!shouldJumpStep20) {
                                                                            if (shouldJumpStep13) {
                                                                                shouldJumpStep14 = true;
                                                                            }
                                                                            if (!shouldJumpStep14) {
                                                                                if (shouldJumpSeventh) {
                                                                                    shouldJumpEighth = true;
                                                                                }
                                                                                if (!shouldJumpEighth) {
                                                                                    if (shouldJumpFirst) {
                                                                                        shouldJumpSecond = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep20) {
                                                                        shouldJumpStep21 = true;
                                                                    }
                                                                    if (!shouldJumpStep21) {
                                                                        if (shouldJumpStep14) {
                                                                            shouldJumpStep15 = true;
                                                                        }
                                                                        if (!shouldJumpStep15) {
                                                                            if (shouldJumpEighth) {
                                                                                shouldJumpStep9 = true;
                                                                            }
                                                                            if (!shouldJumpStep9) {
                                                                                if (shouldJumpSecond) {
                                                                                    shouldJumpThird = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep21) {
                                                                    shouldJumpStep22 = true;
                                                                }
                                                                if (!shouldJumpStep22) {
                                                                    if (shouldJumpStep15) {
                                                                        shouldJumpStep16 = true;
                                                                    }
                                                                    if (!shouldJumpStep16) {
                                                                        if (shouldJumpStep9) {
                                                                            shouldJumpStep10 = true;
                                                                        }
                                                                        if (!shouldJumpStep10) {
                                                                            if (shouldJumpThird) {
                                                                                shouldJumpFourth = true;
                                                                            }
                                                                            if (!shouldJumpFourth) {
                                                                                Engine.executeHelperVariant70(engine.messageRouter, EngineGlobals.staticSlot235);
                                                                                queryResultExtra = super.takeDamage(damageInfo);
                                                                                result = queryResultExtra;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep22) {
                                                                shouldJumpStep23 = true;
                                                            }
                                                            if (!shouldJumpStep23) {
                                                                if (shouldJumpStep16) {
                                                                    shouldJumpStep17 = true;
                                                                }
                                                                if (!shouldJumpStep17) {
                                                                    if (shouldJumpStep10) {
                                                                        shouldJumpStep11 = true;
                                                                    }
                                                                    if (!shouldJumpStep11) {
                                                                        if (shouldJumpFourth) {
                                                                            shouldJumpFifth = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep99) {
                                            shouldJumpStep100 = true;
                                            break;
                                        }
                                        if (shouldJumpStep74) {
                                            shouldJumpStep75 = true;
                                            break;
                                        }
                                        if (shouldJumpStep53) {
                                            shouldJumpStep54 = true;
                                            break;
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                            break;
                                        }
                                        if (!shouldJumpStep23) {
                                            skipSectionStep18 = Boolean(shouldJumpStep17);
                                            if (!skipSectionStep18) {
                                                skipSectionStep12 = Boolean(shouldJumpStep11);
                                            }
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    skipSectionSixth = Boolean(shouldJumpFifth);
                                                }
                                            }
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep12) {
                                                    if (!skipSectionSixth) {
                                                        return result;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep12) {
                                                if (!skipSectionSixth) {
                                                    queryResultSixth = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech.staticDescriptorPrimary);
                                                }
                                            }
                                        }
                                        shouldJumpStep83 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep82 = false;
                                            if (!skipSectionStep12) {
                                                shouldJumpStep81 = false;
                                                if (!skipSectionSixth) {
                                                    if (queryResultSixth == 0) {
                                                        shouldJumpStep81 = true;
                                                    }
                                                }
                                                if (shouldJumpStep81) {
                                                    shouldJumpStep82 = true;
                                                }
                                            }
                                            if (shouldJumpStep82) {
                                                shouldJumpStep83 = true;
                                            }
                                        }
                                        if (shouldJumpStep83) {
                                            enterBranchStep87 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep100) {
                                        shouldJumpStep101 = true;
                                        break;
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeInt64(ZombieZombossMech.staticDescriptorEntry7, 0);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeInt64(ZombieZombossMech.staticDescriptorEntry7 + 8, 0);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeInt64(ZombieZombossMech.staticDescriptorEntry7 + 16, 0);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeUint8(ZombieZombossMech.staticDescriptorEntry7, 20);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeUint16(ZombieZombossMech.staticDescriptorEntry7 + 9, 28257);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeInt64(ZombieZombossMech.staticDescriptorEntry7 + 1, Memory.readInt64("springbean"));
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                Memory.writeUint8(ZombieZombossMech.staticDescriptorEntry7 + 11, 0);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech.staticDescriptorEntry8, 0, ZombieZombossMech.staticDescriptorEntry9);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep18) {
                                        if (!skipSectionStep12) {
                                            if (!skipSectionSixth) {
                                                NativeRuntime.StaticInitGuard.release(ZombieZombossMech.staticDescriptorPrimary);
                                            }
                                        }
                                    }
                                    shouldJumpStep86 = false;
                                    if (!skipSectionStep18) {
                                        shouldJumpStep85 = false;
                                        if (!skipSectionStep12) {
                                            shouldJumpStep84 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep84 = true;
                                            }
                                            if (shouldJumpStep84) {
                                                shouldJumpStep85 = true;
                                            }
                                        }
                                        if (shouldJumpStep85) {
                                            shouldJumpStep86 = true;
                                        }
                                    }
                                    if (shouldJumpStep86) {
                                        enterBranchStep88 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep101) {
                                    shouldJumpStep102 = true;
                                    break;
                                }
                                skipSectionStep18 = false;
                                if (!skipSectionStep12) {
                                    if (!skipSectionSixth) {
                                        queryResultSeventh = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech.staticDescriptorSecondary);
                                    }
                                }
                                shouldJumpStep59 = false;
                                if (!skipSectionStep12) {
                                    shouldJumpStep58 = false;
                                    if (!skipSectionSixth) {
                                        if (queryResultSeventh == 0) {
                                            shouldJumpStep58 = true;
                                        }
                                    }
                                    if (shouldJumpStep58) {
                                        shouldJumpStep59 = true;
                                    }
                                }
                                if (shouldJumpStep59) {
                                    enterBranchStep62 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep102) {
                                shouldJumpStep103 = true;
                                break;
                            }
                            if (shouldJumpStep75) {
                                shouldJumpStep76 = true;
                                break;
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionSixth) {
                                    Engine.executeHelperVariant18(ZombieZombossMech.staticDescriptorEntry6, ZombieZombossMech.staticDescriptorEntry7, (ZombieZombossMech.staticDescriptorEntry7 + 24));
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionSixth) {
                                    NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech.staticDescriptorEntry10, ZombieZombossMech.staticDescriptorEntry6, ZombieZombossMech.staticDescriptorEntry9);
                                }
                            }
                            if (!skipSectionStep12) {
                                if (!skipSectionSixth) {
                                    NativeRuntime.StaticInitGuard.release(ZombieZombossMech.staticDescriptorSecondary);
                                }
                            }
                            shouldJumpStep61 = false;
                            if (!skipSectionStep12) {
                                shouldJumpStep60 = false;
                                if (!skipSectionSixth) {
                                    shouldJumpStep60 = true;
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                }
                            }
                            if (shouldJumpStep61) {
                                enterBranchStep63 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep103) {
                            shouldJumpStep104 = true;
                            break;
                        }
                        if (shouldJumpStep76) {
                            shouldJumpStep77 = true;
                            break;
                        }
                        skipSectionStep12 = false;
                        if (!skipSectionSixth) {
                            queryResultEighth = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech.staticDescriptorTertiary);
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSixth) {
                            if (queryResultEighth == 0) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep41 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep104) {
                        shouldJumpStep105 = true;
                        break;
                    }
                    if (shouldJumpStep77) {
                        shouldJumpStep78 = true;
                        break;
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                        break;
                    }
                    if (!skipSectionSixth) {
                        Memory.writeBlock128(ZombieZombossMech.staticDescriptorEntry11, 0.0);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeBlock128(ZombieZombossMech.staticDescriptorEntry11 + 16, 0.0);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeUint8(ZombieZombossMech.staticDescriptorEntry11, 18);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeUint8(ZombieZombossMech.staticDescriptorEntry11 + 24, 18);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeUint16(ZombieZombossMech.staticDescriptorEntry11 + 9, 100);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeBlock128(ZombieZombossMech.staticDescriptorEntry11 + 32, 0.0);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeUint16(ZombieZombossMech.staticDescriptorEntry11 + 33, 107);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(ZombieZombossMech.staticDescriptorEntry11 + 1, Memory.readInt64("spikeweed"));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(ZombieZombossMech.staticDescriptorEntry11 + 25, Memory.readInt64("spikerock"));
                    }
                    if (!skipSectionSixth) {
                        NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech.staticDescriptorEntry12, 0, ZombieZombossMech.staticDescriptorEntry9);
                    }
                    if (!skipSectionSixth) {
                        NativeRuntime.StaticInitGuard.release(ZombieZombossMech.staticDescriptorTertiary);
                    }
                    shouldJumpStep40 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep40 = true;
                    }
                    if (shouldJumpStep40) {
                        enterBranchStep42 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep105) {
                    shouldJumpStep106 = true;
                    break;
                }
                if (shouldJumpStep78) {
                    shouldJumpStep79 = true;
                    break;
                }
                if (shouldJumpStep55) {
                    shouldJumpStep56 = true;
                    break;
                }
                skipSectionSixth = false;
                queryResultNinth = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech.staticDescriptorFourth);
                if (queryResultNinth == 0) {
                    enterBranchStep24 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep106) {
                shouldJumpStep107 = true;
                break;
            }
            if (shouldJumpStep79) {
                shouldJumpStep80 = true;
                break;
            }
            if (shouldJumpStep56) {
                shouldJumpStep57 = true;
                break;
            }
            if (shouldJumpStep37) {
                shouldJumpStep38 = true;
                break;
            }
            Engine.executeHelperVariant18(ZombieZombossMech.staticDescriptorFifth, ZombieZombossMech.staticDescriptorEntry11, (ZombieZombossMech.staticDescriptorEntry11 + 48));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech.staticDescriptorEntry10, ZombieZombossMech.staticDescriptorFifth, ZombieZombossMech.staticDescriptorEntry9);
            NativeRuntime.StaticInitGuard.release(ZombieZombossMech.staticDescriptorFourth);
            enterBranchStep25 = true; continue;
            break;
        }
    }

    onSpawned() {
        let queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0;
        super.onSpawned();
        this.processZombossCoverUpLogic();
        this.enterState(19);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL", entityWeakRefNext);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultNext = this.onBossWeaponFired();
        Memory.writeFloat32(localData, queryResultNext);
        Memory.writeFloat32(localDataAlt, computedMetric);
        Memory.writeFloat32(localDataAux, computedMetricNext);
        EffectPopAnim.setWorldPosition(resolvedEntity, this, entityWeakRef, 1);
        localDataAux = 0;
        localDataNext = 0;
        localData = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRef, 0, Number.MAX_VALUE);
        Engine.executeHelperVariant94(resolvedEntity, 0);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAlt);
        WeakRef.assign(this.zombieDamageSparks, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    calculateScaledMaxHealth() {
        let queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricAux = 0, workItemNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.isInState(19);
        result = queryResult;
        workItem = this;
        computedMetric = 0.0;
        if ((result & 1) != 0) {
            computedMetricNext = 0.0;
        } else {
            queryResultNext = this.isInState(20);
            result = queryResultNext;
            computedMetricNext = 0.0;
            if ((result & 1) == 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.propertySheetRef);
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItem = queryResultAlt;
                computedMetric = this.positionZ;
                if ((isMatch & 1) == 0) {
                    queryResultAux = WeakRef.getTableId(entityWeakRef);
                    queryResultExtra = ObjectIdManager.getTable(workItem, queryResultAux);
                    result = queryResultExtra;
                    if (result != 0) {
                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItem = queryResultFifth;
                        WeakRef.clear(entityWeakRef, Math.max((340.0 - computedMetric), 0.0), 0.0);
                        computedMetricAux = WeakRef.clear(entityWeakRefNext, Memory.readFloat32(workItem, 248), Memory.readFloat32(workItem, 252), (Math.min(Math.max((340.0 - computedMetric), 0.0), 340.0) / 340.0));
                        result = computedMetricAux;
                        workItemNext = computedMetric;
                        computedMetric = (Math.min(Math.max((340.0 - computedMetric), 0.0), 340.0) / 340.0) * Memory.readFloat32(workItem, 248);
                        computedMetricNext = (Math.min(Math.max((340.0 - workItemNext), 0.0), 340.0) / 340.0) * Memory.readFloat32(workItem, 252);
                        return computedMetricAlt;
                    }
                }
                workItem = 0;
                WeakRef.clear(entityWeakRef, Math.max((340.0 - computedMetric), 0.0), 0.0);
                computedMetricAux = WeakRef.clear(entityWeakRefNext, Memory.readFloat32(workItem, 248), Memory.readFloat32(workItem, 252), (Math.min(Math.max((340.0 - computedMetric), 0.0), 340.0) / 340.0));
                result = computedMetricAux;
                workItemNext = computedMetric;
                computedMetric = (Math.min(Math.max((340.0 - computedMetric), 0.0), 340.0) / 340.0) * Memory.readFloat32(workItem, 248);
                computedMetricNext = (Math.min(Math.max((340.0 - workItemNext), 0.0), 340.0) / 340.0) * Memory.readFloat32(workItem, 252);
            }
        }
        return computedMetricAlt;
    }

    requestIdleState() {
        return this.enterState(21);
    }

    onConditionApplied(conditionType) {
        let computedMetricNext = 0, props = 0, propsNext = 0, propsAlt = 0, propsAux = 0, propsExtra = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = this;
        computedMetric = conditionType - 1;
        workItemExtra = conditionType;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (computedMetric <= 60) {
                        computedMetricNext = Memory.readInt32(ZombieZombossMech.staticDescriptorPrimary + (computedMetric << 2)) + ZombieZombossMech.staticDescriptorPrimary;
                        if (!(computedMetricNext == 0)) {
                            if (computedMetricNext == 1) break stepGuard;
                            if (computedMetricNext == 2) return Zombie.removeCondition(this);
                            if ((computedMetricNext == 3) || (computedMetricNext == 4) || (computedMetricNext == 5) || (computedMetricNext == 6) || (computedMetricNext == 7) || (computedMetricNext == 8) || (computedMetricNext == 9) || (computedMetricNext == 10) || (computedMetricNext == 11) || (computedMetricNext == 12) || (computedMetricNext == 13) || (computedMetricNext == 14) || (computedMetricNext == 15) || (computedMetricNext == 16) || (computedMetricNext == 17) || (computedMetricNext == 18) || (computedMetricNext == 19) || (computedMetricNext == 20) || (computedMetricNext == 21) || (computedMetricNext == 22) || (computedMetricNext == 23) || (computedMetricNext == 24) || (computedMetricNext == 25) || (computedMetricNext == 26) || (computedMetricNext == 27) || (computedMetricNext == 28) || (computedMetricNext == 29) || (computedMetricNext == 30) || (computedMetricNext == 31) || (computedMetricNext == 32) || (computedMetricNext == 33) || (computedMetricNext == 34) || (computedMetricNext == 35) || (computedMetricNext == 36) || (computedMetricNext == 37) || (computedMetricNext == 38) || (computedMetricNext == 39) || (computedMetricNext == 40) || (computedMetricNext == 41) || (computedMetricNext == 42) || (computedMetricNext == 43) || (computedMetricNext == 45) || (computedMetricNext == 47) || (computedMetricNext == 48) || (computedMetricNext == 49) || (computedMetricNext == 50) || (computedMetricNext == 51) || (computedMetricNext == 52) || (computedMetricNext == 53) || (computedMetricNext == 54) || (computedMetricNext == 57) || (computedMetricNext == 59)) return result;
                            if (computedMetricNext == 44) return Zombie.removeCondition(this);
                            if (computedMetricNext == 46) return Zombie.removeCondition(this);
                            if (computedMetricNext == 55) break stepGuardSecond;
                            if (computedMetricNext == 56) break stepGuardThird;
                            if (computedMetricNext == 58) return Zombie.removeCondition(this);
                            if (computedMetricNext == 60) return Zombie.removeCondition(this);
                            return result;
                        }
                        this.removeCondition("freeze");
                        props = Zombie.getPropertySheet(this);
                        result = props;
                        workItemExtra = this.currentStageIndex;
                        if ((Memory.readUint8(result, 696)) != 0) {
                            computedMetric = Memory.readInt64(result, 728);
                            workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                workItemNext = 0;
                                workItemAlt = 0;
                                workItemAux = workItemAux >> 2;
                                do {
                                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemAlt << 2)));
                                    if (workItemExtra < 0) {
                                        computedMetric = Memory.readInt64(result, 672) + workItemNext;
                                        result = this;
                                        workItem = 0;
                                        return Zombie.applyCondition(result, workItem, 0);
                                    }
                                    workItemNext = workItemNext + 104;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemAux > workItemAlt);
                            }
                            computedMetric = Memory.readInt64(result, 680) - 104;
                            result = this;
                            workItem = 0;
                            return Zombie.applyCondition(result, workItem, 0);
                        }
                        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
                        result = this;
                        workItem = 0;
                        return Zombie.applyCondition(result, workItem, 0);
                    }
                    return result;
                }
                propsNext = Zombie.getPropertySheet(this);
                result = propsNext;
                workItemFifth = this.currentStageIndex;
                stepGuardFourth: {
                    if ((Memory.readUint8(result, 696)) != 0) {
                        computedMetric = Memory.readInt64(result, 728);
                        workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                        if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                            workItemNext = 0;
                            workItemAlt = 0;
                            workItemAux = workItemAux >> 2;
                            do {
                                workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemAlt << 2)));
                                if (workItemFifth < 0) {
                                    computedMetric = Memory.readInt64(result, 672) + workItemNext;
                                    break stepGuardFourth;
                                }
                                workItemNext = workItemNext + 104;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemAux > workItemAlt);
                        }
                        computedMetric = Memory.readInt64(result, 680) - 104;
                    } else {
                        computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
                    }
                }
                if (Memory.readFloat32(computedMetric, 20) > 0.0) {
                    Zombie.removeCondition(this, (workItemExtra));
                    propsAlt = Zombie.getPropertySheet(this);
                    result = propsAlt;
                    workItemExtra = this.currentStageIndex;
                    if ((Memory.readUint8(result, 696)) != 0) {
                        computedMetric = Memory.readInt64(result, 728);
                        workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                        if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                            workItemNext = 0;
                            workItemAlt = 0;
                            workItemAux = workItemAux >> 2;
                            do {
                                workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemAlt << 2)));
                                if (workItemExtra < 0) {
                                    computedMetric = Memory.readInt64(result, 672) + workItemNext;
                                    workItem = 38;
                                    result = this;
                                    return Zombie.applyCondition(result, workItem, 0);
                                }
                                workItemNext = workItemNext + 104;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemAux > workItemAlt);
                        }
                        computedMetric = Memory.readInt64(result, 680) - 104;
                        workItem = 38;
                        result = this;
                        return Zombie.applyCondition(result, workItem, 0);
                    }
                    computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
                    workItem = 38;
                    result = this;
                    return Zombie.applyCondition(result, workItem, 0);
                }
                return result;
            }
            propsAux = Zombie.getPropertySheet(this);
            result = propsAux;
            workItemExtra = this.currentStageIndex;
            stepGuardFifth: {
                if ((Memory.readUint8(result, 696)) != 0) {
                    computedMetric = Memory.readInt64(result, 728);
                    workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                    if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                        workItemNext = 0;
                        workItemAlt = 0;
                        workItemAux = workItemAux >> 2;
                        do {
                            workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemAlt << 2)));
                            if (workItemExtra < 0) {
                                computedMetric = Memory.readInt64(result, 672) + workItemNext;
                                break stepGuardFifth;
                            }
                            workItemNext = workItemNext + 104;
                            workItemAlt = workItemAlt + 1;
                        } while (workItemAux > workItemAlt);
                    }
                    computedMetric = Memory.readInt64(result, 680) - 104;
                } else {
                    computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
                }
            }
            if (Memory.readFloat32(computedMetric, 20) > 0.0) {
                this.removeCondition("dazeystunned");
                propsExtra = Zombie.getPropertySheet(this);
                result = propsExtra;
                workItemExtra = this.currentStageIndex;
                if ((Memory.readUint8(result, 696)) == 0) {
                    computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
                    workItem = 35;
                    result = this;
                    return Zombie.applyCondition(result, workItem, 0);
                }
                computedMetric = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemAlt << 2)));
                        if (workItemExtra < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItemNext;
                            workItem = 35;
                            result = this;
                            return Zombie.applyCondition(result, workItem, 0);
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
                workItem = 35;
                result = this;
                return Zombie.applyCondition(result, workItem, 0);
            }
            return result;
        }
        this.removeCondition("iceblocked");
        let propsFifth = Zombie.getPropertySheet(this);
        result = propsFifth;
        workItemExtra = this.currentStageIndex;
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItemNext = 0;
                workItemAlt = 0;
                workItemAux = workItemAux >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemAlt << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItemNext;
                        result = this;
                        workItem = 0;
                        return Zombie.applyCondition(result, workItem, 0);
                    }
                    workItemNext = workItemNext + 104;
                    workItemAlt = workItemAlt + 1;
                } while (workItemAux > workItemAlt);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            result = this;
            workItem = 0;
            return Zombie.applyCondition(result, workItem, 0);
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        result = this;
        workItem = 0;
        return Zombie.applyCondition(result, workItem, 0);
    }

    canTransitionToDeath() {
        return 0;
    }

    isInBleedingOutState() {
        let queryResult = this.isInState("ZS_BleedingOut");
        if ((queryResult & 1) != 0) {
            return 1;
        }
        return this.isInState(24);
    }

    canDropArmNow() {
        return 0;
    }

    isHypnotizedOrFriendly() {
        return 0;
    }

    canTriggerLawnMowerOrWin() {
        return 0;
    }

    isHeavyGargantuar() {
        return 0;
    }

    canTargetBoardEntity() {
        return 0;
    }

    isFlyingOrElevated() {
        return 0;
    }

    canCrossWater() {
        return 0;
    }

    canBeChilledOrFrozen() {
        return 1;
    }

    getWalkSpeed() {
        let queryResultAlt = 0, isMatch = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent(this);
        let queryResult = ZombieZombossMech.getStaticClassVariant4();
        let queryResultNext = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResult);
        resolvedEntity = queryResultNext;
        if (resolvedEntity != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity + 16);
            if (resolvedEntity != 0) {
                queryResultAlt = ZombieZombossMech.getStaticClassVariant3();
                isMatch = resolvedEntity.isInstanceOf(queryResultAlt);
                resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
            }
            if ((Memory.readUint8(resolvedEntity, 169)) != 0) {
                this.slideWithStreetView = 1;
                this.remainingCount = this.positionX;
            }
        }
        let queryResultAux = super.getWalkSpeed();
        return queryResultAux;
    }

    setupFromProperties() {
        let timeMgr = 0;
        super.setupFromProperties();
        this.scheduledStateEndTime = Number.MAX_VALUE;
        this.cachedHandleSeventh = this.colorCurve;
        timeMgr = TimeManager.getInstance();
        this.dyingAnimDone = 0;
        this.takenStunAttack = 0;
        this.zombossScaledTime = BitUtils.bitCast(timeMgr.curTime);
        Memory.writeUint16(this.slideWithStreetView, 256);
        this.droppedDebrisCount = 0;
        this.currentStageIndex = 0;
        Zombie.getPropertySheet(this);
        this.processZombossMechLogicVariant31(this.currentStageIndex);
        this.cheatKillZombie = 0;
        this.remainingCount = 0;
        this.zombieWavesFullySpawned = simd_splat_imm(18446744069414584320);
        this.processZombossMechLogicVariant23();
        this.onCakeTankHookSecondary(1);
        return ZombieZombossMech.processNarSproutTutorialSecondary((Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 232), 0, this.lootForSpawnedZombies, 5.0);
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        workItemNext = workItemAlt;
        if (workItemNext != 9) {
            if (workItemNext != 10) return super.onPopAnimEvent(eventName, context, options, eventNameNext);
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "stomp_high", 10);
            if (queryResult != 0) return super.onPopAnimEvent(eventName, context, options, eventNameNext);
            return ZombieZombossMech.processZombossMechLogicVariant30();
        }
        let queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "stomp_low", 9);
        if (queryResultNext != 0) {
            return super.onPopAnimEvent(eventName, context, options, eventNameNext);
        }
        return ZombieZombossMech.processZombossMechLogicVariant30();
    }

    isCommandImmune() {
        return 1;
    }

    isInZombossIntroState() {
        let result = 0;
        let queryResult = this.isInState(19);
        result = queryResult;
        if ((result & 1) != 0) {
            return this.enterState(20);
        }
        return result;
    }

    triggerZombossStageTransition() {
        return this.enterState(25);
    }

    canSelectNextBossAction() {
        return 0;
    }

    isBossPhaseReady() {
        return 1;
    }

    getZombossMechProps(target) {
        let board = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemExtra = target;
        computedMetricNext = this.currentStageIndex;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                workItem = Memory.readInt64(result, 728);
                workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - workItem) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux >> 2;
                    do {
                        computedMetricNext = (computedMetricNext) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                        if (computedMetricNext < 0) {
                            computedMetricNext = Memory.readInt64(result, 672) + workItemNext;
                            break stepGuard;
                        }
                        workItemNext = workItemNext + 104;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAux > workItemAlt);
                }
                computedMetricNext = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetricNext = Memory.readInt64(result, 672) + (computedMetricNext * 104);
            }
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (computedMetricNext + 32));
        let queryResult = this.processZombossJumpActionHandler(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        localDataNext = 0;
        computedMetricNext = queryResult;
        if ((workItemExtra) == 24) {
            board = Board.getCurrent();
            queryResultNext = ZombieZombossMech.getStaticClassVariant4();
            Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultNext);
            ZombieZombossMech.processZombossMechLogicVariant41(computedMetric);
            localDataNext = localData;
        } else {
            this.processZombossSpawnDefLogic(localDataNext);
        }
        ZombieZombossMech.onZombossMechHook(computedMetricNext, localDataNext);
        this.setActionBusy(workItemExtra);
        let queryResultAlt = this.enterState(16);
        return queryResultAlt;
    }

    allowsMinionSummonInPhase() {
        return 1;
    }

    getCurrentHealthPhaseIndex() {
        let computedMetricAlt = 0, propsAlt = 0, computedMetricAux = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false;
        let props = 0, propsNext = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        shouldJumpStep20 = false;
        if (this.hitpoints > 0.0) {
            if (this.cheatKillZombie == 0) {
                shouldJumpStep20 = true;
            }
        }
        enterBranchStep21 = Boolean(shouldJumpStep20);
        if (!enterBranchStep21) {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpEighth = false;
            enterBranchStep9 = false;
        }
        while (enterBranchStep21 || true) {
            enterBranchStep22 = Boolean(enterBranchStep21);
            if (!enterBranchStep22) {
                enterBranchStep13 = false;
            }
            while (enterBranchStep22 || true) {
                enterBranchStep23 = Boolean(enterBranchStep22);
                if (!enterBranchStep23) {
                    enterBranchStep17 = false;
                }
                while (enterBranchStep23 || true) {
                    enterBranchStep24 = Boolean(enterBranchStep23);
                    if (enterBranchStep24 || (!enterBranchStep17 && (!enterBranchStep13 && (!enterBranchStep9 && (this.queueEmptyState == 24))))) {
                        result = 0;
                    } else {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    props = Zombie.getPropertySheet(this);
                                }
                                if (!enterBranchStep10) {
                                    shouldJumpFourth = false;
                                }
                                if (!enterBranchStep10) {
                                    shouldJumpSeventh = false;
                                }
                            }
                        }
                        if (enterBranchStep18 || (enterBranchStep14 || (!enterBranchStep10))) {
                            enterBranchStep19 = Boolean(enterBranchStep18);
                            if (!enterBranchStep19) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                            }
                            if (enterBranchStep19 || (enterBranchStep15 || ((Memory.readUint8(props, 696)) != 0))) {
                                if (!enterBranchStep19) {
                                    skipSectionStep16 = Boolean(enterBranchStep15);
                                    if (!skipSectionStep16) {
                                        workItemAux = this.currentStageIndex;
                                    }
                                }
                                enterBranchStep17 = false;
                                if (!skipSectionStep16) {
                                    workItemAlt = engine.messageRouter;
                                }
                                skipSectionStep16 = false;
                                enterBranchStep13 = false;
                                propsNext = Zombie.getPropertySheet(this);
                                result = propsNext;
                                workItemExtra = this.currentStageIndex;
                                if ((Memory.readUint8(result, 696)) == 0) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    workItem = Memory.readInt64(result, 704);
                                    workItemNext = (Memory.readInt64(result, 712) - Memory.readInt64(result, 704)) >> 2;
                                    shouldJumpThird = false;
                                    if ((Memory.readInt32(workItemAux)) >= ((Memory.readInt64(result, 712) - workItem) >> 2)) {
                                        computedMetric = (Memory.readInt32((workItem + (workItemNext << 2)) - 4)) + ((Memory.readInt32(result, 756)) * (((workItemExtra) + 1) - (workItemNext)));
                                        workItemAux = computedMetric;
                                        shouldJumpThird = true;
                                    }
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        workItemAux = Memory.readInt32(workItem + (workItemExtra << 2));
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep10) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                        if (enterBranchStep10 || (!shouldJumpEighth)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                            if (enterBranchStep11 || (!shouldJumpFifth)) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    if (this.cheatKillZombie == 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep12 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep12) {
                                        workItemAlt = engine.messageRouter;
                                    }
                                    enterBranchStep9 = false;
                                    computedMetricNext = workItemAlt.destroyAndFree(EngineGlobals.staticSlot92);
                                    Memory.writeInt32(workItemAlt, 80, ((Memory.readInt32(workItemAlt, 80)) + 1));
                                    workItem = (Memory.readInt32(workItemAlt, 80)) + 1;
                                    workItemAux = Memory.readInt64(computedMetricNext);
                                    workItemExtra = Memory.readInt64(computedMetricNext, 8);
                                    if (workItemAux != workItemExtra) {
                                        do {
                                            workItemAux.registerOrSerializeFields(this, 0);
                                            workItemAux = workItemAux + 48;
                                        } while (workItemExtra != workItemAux);
                                        workItem = Memory.readInt32(workItemAlt, 80);
                                    }
                                    Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                                    if (((workItem) - 1) == 0) {
                                        MessageRouter.flushDeferred(workItemAlt);
                                    }
                                    this.getZombossMechProps(24);
                                    result = 1;
                                }
                            }
                        }
                    }
                    if (!shouldJumpEighth) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                        if (!skipSectionSixth) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                        }
                        if (!skipSectionSixth) {
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionSecond) {
                            workItemAux = 0;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionSecond) {
                        computedMetricAlt = workItemAlt.destroyAndFree(ZombieZombossMech.staticDescriptorPrimary);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemAlt, 80, ((Memory.readInt32(workItemAlt, 80)) + 1));
                    }
                    if (!skipSectionSecond) {
                        workItem = (Memory.readInt32(workItemAlt, 80)) + 1;
                    }
                    if (!skipSectionSecond) {
                        workItemExtra = Memory.readInt64(computedMetricAlt);
                    }
                    if (!skipSectionSecond) {
                        workItemFifth = Memory.readInt64(computedMetricAlt, 8);
                    }
                    if (!skipSectionSecond) {
                        if (workItemExtra != workItemFifth) {
                            do {
                                workItemExtra.registerOrSerializeFields(this, (workItemAux));
                                workItemExtra = workItemExtra + 48;
                            } while (workItemFifth != workItemExtra);
                            workItem = Memory.readInt32(workItemAlt, 80);
                        }
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                    }
                    if (!skipSectionSecond) {
                        if (((workItem) - 1) == 0) {
                            MessageRouter.flushDeferred(workItemAlt);
                        }
                    }
                    if (!skipSectionSecond) {
                        this.enterState(23);
                    }
                    if (!skipSectionSecond) {
                        result = 1;
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    propsAlt = Zombie.getPropertySheet(this);
                    computedMetricAux = ((Memory.readInt64(propsAlt, 680) - Memory.readInt64(propsAlt, 672)) >> 3) * 5675921253449092805;
                    workItemAux = this.currentStageIndex;
                    if ((computedMetricAux - 1) != this.currentStageIndex) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
                workItemAlt = engine.messageRouter;
                if (this.hitpoints > 0.0) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    onPhaseChanged() {
        return;
    }

    onBossActionStarted() {
        return;
    }

    isBossVulnerableToStun() {
        return 0;
    }

    configureBossPhaseParameters() {
        let propsNext = 0, randomUnit = 0, healthThreshold = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0;
        let computedMetricAlt = 0.0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        computedMetricNext = this.currentStageIndex;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        computedMetricNext = (computedMetricNext) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (computedMetricNext < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuard;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (computedMetricNext * 104);
            }
        }
        let queryResult = this.processWithActionsLogicSecondary(computedMetric + 80);
        result = queryResult;
        if ((result & 1) == 0) {
            propsNext = Zombie.getPropertySheet(this);
            result = propsNext;
            computedMetricNext = this.currentStageIndex;
            computedMetricAlt = this.zombossScaledTime;
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        computedMetricNext = (computedMetricNext) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (computedMetricNext < 0) {
                            computedMetricNext = Memory.readInt64(result, 672) + workItem;
                            randomUnit = RandomGenerator.nextUnitFloat();
                            healthThreshold = (Memory.readFloat32(computedMetricNext, 76) - computedMetricNext.maxBaseHealth) * randomUnit;
                            this.scheduledStateEndTime = computedMetricAlt + ((computedMetricNext.maxBaseHealth + healthThreshold) * 0.5);
                            return queryResultNext;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetricNext = Memory.readInt64(result, 680) - 104;
                randomUnit = RandomGenerator.nextUnitFloat();
                healthThreshold = (Memory.readFloat32(computedMetricNext, 76) - computedMetricNext.maxBaseHealth) * randomUnit;
                this.scheduledStateEndTime = computedMetricAlt + ((computedMetricNext.maxBaseHealth + healthThreshold) * 0.5);
                return queryResultNext;
            }
            computedMetricNext = Memory.readInt64(result, 672) + (computedMetricNext * 104);
            randomUnit = RandomGenerator.nextUnitFloat();
            healthThreshold = (Memory.readFloat32(computedMetricNext, 76) - computedMetricNext.maxBaseHealth) * randomUnit;
            this.scheduledStateEndTime = computedMetricAlt + ((computedMetricNext.maxBaseHealth + healthThreshold) * 0.5);
            result = queryResultNext;
        }
        return result;
    }

    getBossFootprintGridRect(target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.getBoundingRect(localDataAlt);
        result = queryResult;
        workItem = Memory.readInt32(target);
        workItemNext = localDataAlt;
        if (workItem >= workItemNext) {
            if ((workItem) < (localData + (workItemNext))) {
                workItem = Memory.readInt32(target, 4);
                workItemNext = localDataAux;
                if (workItem >= workItemNext) {
                    if ((workItem) < (localDataNext + (workItemNext))) {
                        queryResultNext = this.isGroundPlantResistantToBossCrush(context);
                        result = queryResultNext;
                        if ((result & 1) == 0) {
                            localDataAlt = 51;
                            workItem = 51;
                            workItemNext = Memory.readInt64(options, 8);
                            if (workItemNext < (Memory.readInt64(options, 16))) {
                                Memory.writeInt32(workItemNext, (workItem));
                                Memory.writeInt64(options, 8, (workItemNext + 4));
                            } else {
                                queryResultAlt = Engine.executeHelperVariant51(options, localDataAlt);
                                result = queryResultAlt;
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    crushPlantsInBossFootprint() {
        this.processZombossMechLogicVariant27();
        return Board.attachEffectToEntity(this);
    }

    isGroundPlantResistantToBossCrush() {
        return ["spikeweed", "spikerock", "springbean"];
    }

    syncBossAnimRigPhase() {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.updateCustomVisualStage(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = Engine.executeHelperVariant70(engine.messageRouter, ZombieZombossMech.staticDescriptorPrimary);
        return queryResult;
    }

    getActiveBossWeaponMount() {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, targetX = 0;
        let computedMetricNext = 0.0, targetXNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        computedMetric = this.cachedHandle;
        workItemAux = this;
        workItemExtra = this.movementCurves;
        workItemFifth = this.movementCurves;
        if (computedMetric != workItemAux.movementCurves) {
            workItemSixth = computedMetric;
            do {
                workItemSixth = workItemSixth - 24;
                if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                    Memory.release(Memory.readInt64(computedMetric - 8));
                }
                computedMetric = workItemSixth;
            } while (workItemFifth != computedMetric);
        }
        this.cachedHandle = workItemFifth;
        computedMetric = this.cachedHandleTertiary;
        workItemSixth = this.cachedHandleSecondary;
        if (computedMetric != workItemSixth) {
            workItemFifth = computedMetric;
            do {
                result = Memory.readInt64(workItemFifth - 24);
                workItemFifth = workItemFifth - 24;
                if (result != 0) {
                    Memory.writeInt64(computedMetric - 16, result);
                    Memory.release(result);
                }
                computedMetric = workItemFifth;
            } while (workItemSixth != computedMetric);
        }
        this.cachedHandleTertiary = workItemSixth;
        localDataAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 30722;
        localDataAux = 0;
        let queryResultAlt = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemExtra, localDataAlt);
        Memory.writeInt64(queryResultAlt, 8, Memory.readInt64(queryResultAlt));
        workItemFifth = queryResultAlt;
        workItemSixth = Memory.readInt64(queryResultAlt);
        workItemSeventh = this.zombossScaledTime;
        targetX = this.positionX;
        shouldJumpSecond = false;
        if (Memory.readInt64(workItemFifth, 16) != Memory.readInt64(workItemFifth)) {
            Memory.writeInt32(workItemSixth, (targetX));
            Memory.writeInt32(workItemSixth, 4, (targetX));
            Memory.writeInt32(workItemSixth, 8, (workItemSeventh));
            Memory.writeInt32(workItemSixth, 12, (workItemSeventh));
            Memory.writeInt32(workItemSixth, 16, 0);
            Memory.writeInt64(workItemFifth, 8, (Memory.readInt64(workItemFifth, 8) + 20));
            if ((localDataAlt & 1) != 0) {
                shouldJumpSecond = true;
            }
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeInt32(allocatedBuffer, (targetX));
            Memory.writeInt32(allocatedBuffer, 4, (targetX));
            Memory.writeInt32(allocatedBuffer, 8, (workItemSeventh));
            Memory.writeInt32(allocatedBuffer, 12, (workItemSeventh));
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemFifth, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemFifth, 16, (allocatedBuffer + 20));
            if (workItemSixth != 0) {
                Memory.release(workItemSixth);
            }
            if ((localDataAlt & 1) != 0) {
                Memory.release(localDataFifth);
            }
        }
        this.getBoundingRect(localData);
        let workItemEighth = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1096)) + (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088));
        let computedMetricAlt = workItemEighth + ((localDataNext << 6) * -0.5);
        Memory.writeFloat32(localDataSeventh, computedMetricAlt);
        let props = Zombie.getPropertySheet(this, ((localDataNext << 6) * -0.5), workItemEighth, (localDataNext << 6));
        result = props;
        workItemFifth = this.currentStageIndex;
        computedMetricNext = computedMetricAlt;
        targetXNext = this.positionX;
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (workItemFifth < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuard;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
            }
        }
        Memory.writeFloat32(localDataAlt, (targetXNext + computedMetric.velocityZ));
        localDataAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 30722;
        localDataSixth = Memory.readInt32(((targetXNext + computedMetric.velocityZ) < computedMetricNext) ? localDataAlt : localDataSeventh);
        localDataAux = 0;
        let queryResultAux = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemExtra, localDataAlt);
        let propsNext = Zombie.getPropertySheet(this);
        result = propsNext;
        workItemFifth = queryResultAux;
        workItemSixth = this.currentStageIndex;
        stepGuardSecond: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        workItemSixth = (workItemSixth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (workItemSixth < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuardSecond;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (workItemSixth * 104);
            }
        }
        ZombieZombossMech.processZombossDropSandbagLogic(workItemFifth, (Memory.readInt64(workItemFifth, 8) - 16), localDataSixth, 3, Memory.readFloat32(computedMetric, 68));
        localDataAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 30978;
        localDataAux = 0;
        let queryResultExtra = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemExtra, localDataAlt);
        Memory.writeInt64(queryResultExtra, 8, Memory.readInt64(queryResultExtra));
        workItemFifth = queryResultExtra;
        workItemSixth = Memory.readInt64(queryResultExtra);
        workItemSeventh = this.zombossScaledTime;
        targetX = this.positionY;
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemFifth, 16) != Memory.readInt64(workItemFifth)) {
            Memory.writeInt32(workItemSixth, (targetX));
            Memory.writeInt32(workItemSixth, 4, (targetX));
            Memory.writeInt32(workItemSixth, 8, (workItemSeventh));
            Memory.writeInt32(workItemSixth, 12, (workItemSeventh));
            Memory.writeInt32(workItemSixth, 16, 0);
            Memory.writeInt64(workItemFifth, 8, (Memory.readInt64(workItemFifth, 8) + 20));
            if ((localDataAlt & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferNext, (targetX));
            Memory.writeInt32(allocatedBufferNext, 4, (targetX));
            Memory.writeInt32(allocatedBufferNext, 8, (workItemSeventh));
            Memory.writeInt32(allocatedBufferNext, 12, (workItemSeventh));
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemFifth, allocatedBufferNext);
            Memory.writeInt64(workItemFifth, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemFifth, 16, (allocatedBufferNext + 20));
            if (workItemSixth != 0) {
                Memory.release(workItemSixth);
            }
            if ((localDataAlt & 1) != 0) {
                Memory.release(localDataFifth);
            }
        }
        localDataAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 31234;
        localDataAux = 0;
        let queryResultFifth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemExtra, localDataAlt);
        Memory.writeInt64(queryResultFifth, 8, Memory.readInt64(queryResultFifth));
        result = queryResultFifth;
        workItemAux = this.positionZ;
        workItemExtra = queryResultFifth;
        workItemFifth = Memory.readInt64(queryResultFifth);
        workItemSixth = this.zombossScaledTime;
        if (Memory.readInt64(result, 16) != Memory.readInt64(result)) {
            Memory.writeInt32(workItemFifth, (workItemAux));
            Memory.writeInt32(workItemFifth, 4, (workItemAux));
            Memory.writeInt32(workItemFifth, 8, (workItemSixth));
            Memory.writeInt32(workItemFifth, 12, (workItemSixth));
            Memory.writeInt32(workItemFifth, 16, 0);
            Memory.writeInt64(workItemExtra, 8, (Memory.readInt64(workItemExtra, 8) + 20));
            if ((localDataAlt & 1) != 0) {
                queryResult = Memory.release(localDataFifth);
                return queryResult;
            }
            return result;
        }
        let allocatedBufferAlt = Memory.allocate(20);
        Memory.writeInt32(allocatedBufferAlt, (workItemAux));
        Memory.writeInt32(allocatedBufferAlt, 4, (workItemAux));
        Memory.writeInt32(allocatedBufferAlt, 8, (workItemSixth));
        Memory.writeInt32(allocatedBufferAlt, 12, (workItemSixth));
        Memory.writeInt32(allocatedBufferAlt, 16, 0);
        Memory.writeInt64(workItemExtra, allocatedBufferAlt);
        Memory.writeInt64(workItemExtra, 8, (allocatedBufferAlt + 20));
        Memory.writeInt64(workItemExtra, 16, (allocatedBufferAlt + 20));
        result = allocatedBufferAlt;
        if (workItemFifth != 0) {
            queryResultNext = Memory.release(workItemFifth);
            result = queryResultNext;
        }
        if ((localDataAlt & 1) != 0) {
            queryResult = Memory.release(localDataFifth);
            result = queryResult;
        }
        return result;
    }

    onBossWeaponFired() {
        return;
    }

    playBossIdleLoop() {
        let animRigNext = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localDataAlt = 0;
        ZombieZombossMech.processZombossMechLogicVariant46(animRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let props = Zombie.getPropertySheet(this);
        let computedMetricNext = ((Memory.readInt32(props, 568)) << 6) + 232;
        Memory.writeFloat32(localData, computedMetricNext);
        let computedMetricAlt = ((Memory.readInt32(props, 564)) * 76) + 222;
        Memory.writeFloat32(localDataAux, computedMetricAlt);
        this.setPosition(computedMetric);
        let propsNext = Zombie.getPropertySheet(this);
        result = propsNext;
        if ((Memory.readUint8(result, 572)) != 0) {
            animRigNext = Zombie.getAnimRig(this);
            queryResult = Engine.executeHelperVariant84(animRigNext, 1);
            result = queryResult;
        }
        return result;
    }

    onBossDamagedInPhase() {
        return;
    }

    updateBossPhaseThresholds() {
        let animRig = 0;
        let result = 0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        if ((Memory.readUint8(result, 572)) != 0) {
            animRig = Zombie.getAnimRig(this);
            return Engine.executeHelperVariant84(animRig, 0);
        }
        return result;
    }

    enterStateZombossIntro() {
        let queryResultAux = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Zombie.setInvulnerableDuringIntro(this, 1);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onIntroAnimDone");
        ZombieZombossMech.processZombossMechLogicVariant47(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let board = Board.getCurrent();
        let queryResult = ZombieZombossMech.getStaticClassVariant4();
        let queryResultNext = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResult);
        let queryResultAlt = ZombieZombossMech.processZombossMechLogicVariant40(queryResultNext, "Set_Switch_Zomboss_Wave_1");
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    updateStateZombossIntro() {
        return;
    }

    exitStateZombossIntro() {
        return Zombie.setInvulnerableDuringIntro(this, 0);
    }

    enterStateZombossIdle() {
        let randomUnit = 0, healthThreshold = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.updateCustomVisualStage(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let props = Zombie.getPropertySheet(this);
        result = props;
        computedMetric = this.currentStageIndex;
        computedMetricNext = this.zombossScaledTime;
        if ((Memory.readUint8(result, 696)) != 0) {
            workItem = Memory.readInt64(result, 728);
            workItemAux = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - workItem) != 0) {
                workItemNext = 0;
                workItemAlt = 0;
                workItemAux = workItemAux >> 2;
                do {
                    computedMetric = (computedMetric) - (Memory.readInt32(workItem + (workItemAlt << 2)));
                    if (computedMetric < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItemNext;
                        randomUnit = RandomGenerator.nextUnitFloat();
                        healthThreshold = (Memory.readFloat32(computedMetric, 76) - computedMetric.maxBaseHealth) * randomUnit;
                        this.scheduledStateEndTime = computedMetricNext + (computedMetric.maxBaseHealth + healthThreshold);
                        return queryResult;
                    }
                    workItemNext = workItemNext + 104;
                    workItemAlt = workItemAlt + 1;
                } while (workItemAux > workItemAlt);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            randomUnit = RandomGenerator.nextUnitFloat();
            healthThreshold = (Memory.readFloat32(computedMetric, 76) - computedMetric.maxBaseHealth) * randomUnit;
            this.scheduledStateEndTime = computedMetricNext + (computedMetric.maxBaseHealth + healthThreshold);
            return queryResult;
        }
        computedMetric = Memory.readInt64(result, 672) + (computedMetric * 104);
        randomUnit = RandomGenerator.nextUnitFloat();
        healthThreshold = (Memory.readFloat32(computedMetric, 76) - computedMetric.maxBaseHealth) * randomUnit;
        this.scheduledStateEndTime = computedMetricNext + (computedMetric.maxBaseHealth + healthThreshold);
        return queryResult;
    }

    updateStateZombossIdle() {
        let result = 0;
        let queryResult = this.getCurrentHealthPhaseIndex();
        result = queryResult;
        if ((result & 1) == 0) {
            if (this.zombossScaledTime > this.scheduledStateEndTime) {
                return this.configureBossPhaseParameters();
            }
        }
        return result;
    }

    exitStateZombossIdle() {
        return;
    }

    enterStateZombossStun() {
        let queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.playingStunStart = 1;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onStunAnimDone");
        ZombieZombossMech.processZombossMechLogicVariant48(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.applyCondition("zombossstun", 0, Number.MAX_VALUE, 0.0);
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemAux = this.currentStageIndex;
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemAux = (workItemAux) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemAux < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        this.onZombossMechHookSecondary(computedMetric.gridRow);
                        this.getActiveBossWeaponMount();
                        queryResult = this.processZombossMechLogicVariant21();
                        this.playingStunEnd = 0;
                        return queryResult;
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            this.onZombossMechHookSecondary(computedMetric.gridRow);
            this.getActiveBossWeaponMount();
            queryResult = this.processZombossMechLogicVariant21();
            this.playingStunEnd = 0;
            return queryResult;
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemAux * 104);
        this.onZombossMechHookSecondary(computedMetric.gridRow);
        this.getActiveBossWeaponMount();
        queryResult = this.processZombossMechLogicVariant21();
        this.playingStunEnd = 0;
        return queryResult;
    }

    updateStateZombossStun() {
        let animRig = 0, animRigNext = 0, animRigAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0, queryResultNext = 0, props = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0;
        this.processZombossDropSandbagLogicSecondary(this.movementCurves);
        computedMetric = this.cachedHandleSeventh;
        workItem = this.colorCurve;
        shouldJumpFirst = false;
        if (workItem != computedMetric) {
            computedMetricNext = this.zombossScaledTime;
            if (workItem.positionZ <= computedMetricNext) {
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            animRig = Zombie.getAnimRig(this);
            workItemAux = animRig;
        }
        enterBranchFifth = false;
        while (true) {
            do {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (!enterBranchSixth) {
                    skipSectionThird = Boolean(enterBranchSecond);
                    if (!skipSectionThird) {
                        queryResult = Engine.executeHelperVariant82(workItemAux);
                    }
                    if (!skipSectionThird) {
                        result = queryResult;
                    }
                }
                if (enterBranchSixth || (!skipSectionThird)) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (enterBranchSeventh || (this.playingStunStart == 0)) {
                        enterBranchFifth = false;
                        if (this.playingStunEnd == 0) {
                            queryResultNext = this.clearPendingAnimCallback();
                            props = Zombie.getPropertySheet(this);
                            result = props;
                            workItemAux = this.currentStageIndex;
                            computedMetricAlt = queryResultNext;
                            stepGuard: {
                                if ((Memory.readUint8(result, 696)) != 0) {
                                    computedMetric = Memory.readInt64(result, 728);
                                    workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                                    if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                        workItem = 0;
                                        workItemNext = 0;
                                        workItemAlt = workItemAlt >> 2;
                                        do {
                                            workItemAux = (workItemAux) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                                            if (workItemAux < 0) {
                                                computedMetric = Memory.readInt64(result, 672) + workItem;
                                                break stepGuard;
                                            }
                                            workItem = workItem + 104;
                                            workItemNext = workItemNext + 1;
                                        } while (workItemAlt > workItemNext);
                                    }
                                    computedMetric = Memory.readInt64(result, 680) - 104;
                                } else {
                                    computedMetric = Memory.readInt64(result, 672) + (workItemAux * 104);
                                }
                            }
                            if (computedMetricNext > computedMetric.gridCol) {
                                this.playingStunEnd = 1;
                                this.removeCondition("zombossstun");
                                Zombie.getAnimRig(this);
                                Engine.executeHelperVariant82();
                                animRigNext = Zombie.getAnimRig(this);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onStunEndAnimDone");
                                ZombieZombossMech.processZombossMechLogicVariant49(animRigNext, entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                result = queryResultAlt;
                            }
                        }
                    }
                }
                if (!skipSectionThird) {
                    return result;
                }
                skipSectionThird = false;
                animRigAlt = Zombie.getAnimRig(this);
                workItemAux = animRigAlt;
            } while (Memory.readFloat32(computedMetric - 8) <= computedMetricNext);
            ZombieZombossMech.processZombossMechLogicVariant33(this.colorCurve, this.zombossScaledTime, localData);
            queryResultAux = ZombieZombossMech.onAnimationHookSecondary(workItemAux, localData);
            result = queryResultAux;
            shouldJumpFourth = false;
            if (this.playingStunStart == 0) {
                shouldJumpFourth = true;
            }
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        return result;
    }

    exitStateZombossStun() {
        this.removeCondition("zombossstun");
        Zombie.getAnimRig(this);
        Engine.executeHelperVariant82();
        return this.onZombossMechHookSecondary(1.0);
    }

    enterStateZombossStageChange() {
        let animRig = 0, queryResultEighth = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRef = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let queryResultAlt = this.allowsMinionSummonInPhase();
        if ((queryResultAlt & 1) != 0) {
            animRig = Zombie.getAnimRig(this);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataSlot11 = 0;
            localDataSlot12 = 0;
            ZombieZombossMech.processZombossMechLogicVariant48(animRig, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        this.getActiveBossWeaponMount();
        this.currentStageIndex = this.currentStageIndex + 1;
        Zombie.getPropertySheet(this);
        this.processZombossMechLogicVariant31(this.currentStageIndex);
        Engine.executeHelperVariant155("Set_Switch_Zomboss_Wave_%d", (this.currentStageIndex + 1), localDataNinth);
        let board = Board.getCurrent();
        let queryResultAux = ZombieZombossMech.getStaticClassVariant4();
        let queryResultExtra = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultAux);
        ZombieZombossMech.processZombossMechLogicVariant40(queryResultExtra, localDataNinth);
        Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 6, 6, 4.0);
        workItem = this.cachedHandleFourth;
        workItemNext = this.effectCurves;
        workItemAlt = this.effectCurves;
        if (workItem != workItemAlt) {
            workItemAux = workItem;
            do {
                workItemAux = workItemAux - 24;
                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemAux;
            } while (workItemAlt != workItem);
        }
        this.cachedHandleFourth = workItemAlt;
        workItem = this.cachedHandleSixth;
        workItemAux = this.cachedHandleFifth;
        if (workItem != workItemAux) {
            workItemAlt = workItem;
            do {
                result = Memory.readInt64(workItemAlt - 24);
                workItemAlt = workItemAlt - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemAlt;
            } while (workItemAux != workItem);
        }
        this.cachedHandleSixth = workItemAux;
        localDataAux = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        localDataAux = 36;
        localDataEighth = 26478;
        Memory.writeBlock128(localData, Memory.readBlock128("stageChangePlaying"));
        let queryResultFifth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemNext, "stageChangePlaying");
        workItemAlt = queryResultFifth;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt64(workItemAlt, 8, Memory.readInt64(workItemAlt));
        workItemAux = Memory.readInt64(workItemAlt);
        timeMgr = BitUtils.bitCast(timeMgr.curTime);
        if (Memory.readInt64(workItemAlt, 16) != workItemAux) {
            Memory.writeInt32(workItemAux, 8, (timeMgr));
            Memory.writeInt32(workItemAux, 12, (timeMgr));
            Memory.writeInt64(workItemAux, 4575657222473777152);
            Memory.writeInt32(workItemAux, 16, 0);
            Memory.writeInt64(workItemAlt, 8, (Memory.readInt64(workItemAlt, 8) + 20));
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeInt32(allocatedBuffer, 8, (timeMgr));
            Memory.writeInt32(allocatedBuffer, 12, (timeMgr));
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeFloat32(allocatedBuffer, 1.0);
            Memory.writeFloat32(allocatedBuffer, 4, 1.0);
            Memory.writeInt64(workItemAlt, allocatedBuffer);
            Memory.writeInt64(workItemAlt, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemAlt, 16, (allocatedBuffer + 20));
            if (workItemAux != 0) {
                Memory.release(workItemAux);
            }
        }
        localDataAux = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        localDataAux = 36;
        localDataEighth = 26478;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
        let queryResultSixth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataAux);
        localDataAlt = 1.0;
        ZombieZombossMech.processZombossDropSandbagLogic(queryResultSixth, (Memory.readInt64(queryResultSixth, 8) - 16), localDataAlt, 0, 4.0);
        this.droppedDebrisCount = 0;
        localDataAux = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        localDataAux = 20;
        localDataSixth = 0;
        let queryResultSeventh = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataAux);
        workItemAlt = queryResultSeventh;
        timeMgr = Memory.readInt64(workItemExtra, 16);
        workItemFifth = Memory.readInt64("blowChunks");
        if (timeMgr == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemExtra, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBufferNext;
        }
        Memory.writeInt64(workItemAlt, 8, Memory.readInt64(workItemAlt));
        workItemAux = Memory.readInt64(workItemAlt);
        timeMgr = BitUtils.bitCast(timeMgr.curTime);
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemAlt, 16) != workItemAux) {
            Memory.writeInt64(workItemAux, 0);
            Memory.writeInt32(workItemAux, 8, (timeMgr));
            Memory.writeInt32(workItemAux, 12, (timeMgr));
            Memory.writeInt32(workItemAux, 16, 0);
            Memory.writeInt64(workItemAlt, 8, (Memory.readInt64(workItemAlt, 8) + 20));
            if ((localDataAux & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeInt64(allocatedBufferAlt, 0);
            Memory.writeInt32(allocatedBufferAlt, 8, (timeMgr));
            Memory.writeInt32(allocatedBufferAlt, 12, (timeMgr));
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeInt64(workItemAlt, allocatedBufferAlt);
            Memory.writeInt64(workItemAlt, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemAlt, 16, (allocatedBufferAlt + 20));
            if (workItemAux != 0) {
                Memory.release(workItemAux);
            }
            if ((localDataAux & 1) != 0) {
                Memory.release(localDataSeventh);
            }
        }
        workItemAlt = localDataAux | 1;
        workItemAux = -1;
        timeMgr = 20;
        workItemExtra = 29547;
        computedMetric = 0.6666667;
        do {
            localDataAux = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataAux = timeMgr;
            Memory.writeInt64(workItemAlt, workItemFifth);
            Memory.writeUint16(workItemAlt, 8, (workItemExtra));
            localDataSixth = 0;
            queryResultEighth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemNext, localDataAux);
            Memory.writeFloat32(localDataNext, ((workItemAux) + 2));
            Memory.writeFloat32(localDataAlt, ((workItemAux) + 2));
            ZombieZombossMech.processZombossDropSandbagLogic(queryResultEighth, localDataAlt, localDataNext, 0, computedMetricNext);
            workItemAux = (workItemAux) + 1;
        } while (workItemAux < 5);
        this.playingStunEnd = 0;
        let queryResultNinth = this.isBossVulnerableToStun();
        result = queryResultNinth;
        if ((result & 1) != 0) {
            localDataAux = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            allocatedBufferAux = Memory.allocate(48);
            localDataSeventh = allocatedBufferAux;
            Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
            BoardEntity.playSound(this, localDataAux, 0.0);
            localDataAux = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            allocatedBufferExtra = Memory.allocate(48);
            localDataSeventh = allocatedBufferExtra;
            Memory.writeInt32(allocatedBufferExtra, 32, StringUtils.packAscii("ange"));
            Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
            computedMetricAlt = BoardEntity.playSound(this, localDataAux, 0.0);
            result = computedMetricAlt;
            if ((localDataAux & 1) != 0) {
                queryResult = Memory.release(localDataSeventh);
                result = queryResult;
            }
        }
        if ((localDataNinth & 1) != 0) {
            queryResultNext = Memory.release(localDataTenth);
            result = queryResultNext;
        }
        return result;
    }

    updateStateZombossStageChange() {
        let queryResultEighth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot13 = 0, queryResultNinth = 0, animRig = 0, animRigNext = 0, computedMetricSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let allocatedBuffer = 0, rtClass = 0, randomUnit = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, timeMgr = 0, typeDirectory = 0;
        let computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        this.processZombossDropSandbagLogicSecondary(this.movementCurves);
        let queryResultSixth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(this.effectCurves, "blowChunks");
        workItemSeventh = this.effectCurves;
        timeMgr = queryResultSixth;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricEighth = this.droppedDebrisCount;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let queryResultSeventh = Engine.invokeSetDamageFlagsHelper(timeMgr, typeDirectory.entityFlags);
        computedMetricEighth = simd_scvtf(computedMetricEighth);
        result = queryResultSeventh;
        computedMetricNinth = queryResultSeventh;
        if (computedMetricSeventh > computedMetricEighth) {
            this.droppedDebrisCount = this.droppedDebrisCount + 1;
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultEighth = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            targetX = this.positionX;
            localData = this.positionZ;
            randomUnit = RandomGenerator.nextUnitFloat();
            computedMetric = Memory.readFloat32(targetX) + ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 140.0) + 0.0);
            Memory.writeFloat32(targetX, computedMetric);
            computedMetricTenth = RandomGenerator.getGlobal(computedMetric, Memory.readFloat32(targetX), ((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10));
            computedMetricNext = (((Memory.readInt64(computedMetricTenth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
            computedMetricAlt = (((Memory.readInt64(computedMetricTenth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
            computedMetricAux = Memory.readInt64(computedMetricTenth + (((Memory.readInt64(computedMetricTenth, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
            computedMetricExtra = Memory.readInt64(computedMetricTenth + (((Memory.readInt64(computedMetricTenth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
            workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetricTenth + (Memory.readInt64(computedMetricTenth, 4992) << 3)) & 18446744071562067968);
            Memory.writeInt64(computedMetricTenth + (Memory.readInt64(computedMetricTenth, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
            Memory.writeInt64(computedMetricTenth, 4992, ((Memory.readInt64(computedMetricTenth, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
            workItemNext = ((Memory.readInt64(computedMetricTenth + (Memory.readInt64(computedMetricTenth, 4992) << 3))) >> 11) & 4294967295;
            workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricTenth + (Memory.readInt64(computedMetricTenth, 4992) << 3))) << 7);
            workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricTenth + (Memory.readInt64(computedMetricTenth, 4992) << 3)))) << 15);
            workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricTenth + (Memory.readInt64(computedMetricTenth, 4992) << 3))));
            computedMetricFifth = Memory.readFloat32(localData) + ((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) * 240.0) + 0.0);
            Memory.writeFloat32(localData, computedMetricFifth);
            computedMetricSlot11 = this.isTargetableOnBoard(computedMetricFifth, ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10), Memory.readFloat32(localData));
            EffectPopAnim.setPosition3D(queryResultEighth, targetX, (computedMetricSlot11 + 1));
            queryResult = ZombieZombossMech.processBoardEntityConditionTargetLogic(ZombieZombossMech.staticDescriptorPrimary);
            EffectPopAnim.attachRig(queryResultEighth, queryResult, 0);
            EffectPopAnim.setCentered(queryResultEighth, 1);
            computedMetricSlot12 = "animation";
            EffectPopAnim.playEffectClip(queryResultEighth, computedMetricSlot12, 0);
            this.processZombossMechLogicVariant36(0.25);
            allocatedBufferNext = Memory.allocate(48);
            localDataAlt = allocatedBufferNext;
            Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
            computedMetricSlot13 = BoardEntity.playSound(this, localDataNext, 0.0);
            result = computedMetricSlot13;
            if ((localDataNext & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
        }
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || (this.playingStunEnd == 0)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    computedMetricSlot12 = "stageChangePlaying";
                    queryResultNinth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(workItemSeventh, computedMetricSlot12);
                    result = queryResultNinth;
                    workItemSeventh = queryResultNinth;
                    timeMgr = TimeManager.getInstance();
                    workItemFifth = Memory.readInt64(workItemSeventh, 8);
                    workItemSixth = Memory.readInt64(workItemSeventh);
                    shouldJumpFirst = false;
                    if (workItemSixth != workItemFifth) {
                        computedMetricSixth = timeMgr.curTime;
                        if (Memory.readFloat32(workItemSixth, 8) <= computedMetricSixth) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (enterBranchFourth || (!shouldJumpSecond)) {
                    if (!enterBranchFourth) {
                        workItemSeventh = 0;
                    }
                    enterBranchThird = false;
                    if (((workItemSeventh) & 1) == 0) {
                        this.playingStunEnd = 1;
                        animRig = Zombie.getAnimRig(this);
                        queryResultAlt = animRig.updateBossDamageStageVisuals();
                        if ((Memory.readUint8(queryResultAlt)) != 0) {
                            queryResultAux = this.allowsMinionSummonInPhase();
                            if ((queryResultAux & 1) != 0) {
                                animRigNext = Zombie.getAnimRig(this);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                computedMetricSlot12 = "onStunEndAnimDone";
                                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, computedMetricSlot12);
                                ZombieZombossMech.processZombossMechLogicVariant49(animRigNext, entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                queryResultExtra = WeakRef.clear(entityWeakRef);
                                return queryResultExtra;
                            }
                        }
                        queryResultFifth = this.getZombossMechProps(21);
                        result = queryResultFifth;
                    }
                }
            }
            if (!shouldJumpSecond) {
                return result;
            }
            workItemSeventh = Memory.readFloat32(workItemFifth - 8) > computedMetricSixth;
            enterBranchThird = true; continue;
            break;
        }
    }

    exitStateZombossStageChange() {
        return;
    }

    enterStateZombossDying() {
        let queryResultNext = 0, computedMetric = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, targetX = 0;
        let targetXNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant60(this);
        resolvedEntityNext = queryResult;
        workItemNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.type);
        ZombieZombossMech.processZombossMechLogicVariant44(resolvedEntityNext, (workItemNext + 8));
        resolvedEntityNext = WeakRef.resolve(this.zombieDamageSparks);
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntityNext, localDataNext, 0, Number.MAX_VALUE);
        Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 6, 6, 6.0);
        workItem = this.cachedHandle;
        resolvedEntityNext = this.movementCurves;
        workItemNext = this.movementCurves;
        workItemAux = engine.app;
        if (workItem != workItemNext) {
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
        }
        this.cachedHandle = workItemNext;
        workItem = this.cachedHandleTertiary;
        workItemAlt = this.cachedHandleSecondary;
        if (workItem != workItemAlt) {
            workItemNext = workItem;
            do {
                result = Memory.readInt64(workItemNext - 24);
                workItemNext = workItemNext - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemNext;
            } while (workItemAlt != workItem);
        }
        this.cachedHandleTertiary = workItemAlt;
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30722;
        localDataAlt = 0;
        let queryResultAlt = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(resolvedEntityNext, localDataNext);
        Memory.writeInt64(queryResultAlt, 8, Memory.readInt64(queryResultAlt));
        workItemNext = queryResultAlt;
        workItemAlt = Memory.readInt64(queryResultAlt);
        workItemExtra = this.zombossScaledTime;
        targetX = this.positionX;
        shouldJumpThird = false;
        if (Memory.readInt64(workItemNext, 16) != Memory.readInt64(workItemNext)) {
            Memory.writeInt32(workItemAlt, (targetX));
            Memory.writeInt32(workItemAlt, 4, (targetX));
            Memory.writeInt32(workItemAlt, 8, (workItemExtra));
            Memory.writeInt32(workItemAlt, 12, (workItemExtra));
            Memory.writeInt32(workItemAlt, 16, 0);
            Memory.writeInt64(workItemNext, 8, (Memory.readInt64(workItemNext, 8) + 20));
            if ((localDataNext & 1) != 0) {
                shouldJumpThird = true;
            }
        } else {
            allocatedBuffer = Memory.allocate(20);
            Memory.writeInt32(allocatedBuffer, (targetX));
            Memory.writeInt32(allocatedBuffer, 4, (targetX));
            Memory.writeInt32(allocatedBuffer, 8, (workItemExtra));
            Memory.writeInt32(allocatedBuffer, 12, (workItemExtra));
            Memory.writeInt32(allocatedBuffer, 16, 0);
            Memory.writeInt64(workItemNext, allocatedBuffer);
            Memory.writeInt64(workItemNext, 8, (allocatedBuffer + 20));
            Memory.writeInt64(workItemNext, 16, (allocatedBuffer + 20));
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataExtra);
            }
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30722;
        localDataAlt = 0;
        let queryResultAux = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(resolvedEntityNext, localDataNext);
        targetXNext = this.positionX;
        localData = this.positionZ;
        ZombieZombossMech.processZombossDropSandbagLogic(queryResultAux, (Memory.readInt64(queryResultAux, 8) - 16), targetXNext, 1, 3.0);
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30978;
        localDataAlt = 0;
        let queryResultExtra = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(resolvedEntityNext, localDataNext);
        Memory.writeInt64(queryResultExtra, 8, Memory.readInt64(queryResultExtra));
        workItemNext = queryResultExtra;
        workItemAlt = Memory.readInt64(queryResultExtra);
        workItemExtra = this.zombossScaledTime;
        targetX = this.positionY;
        shouldJumpSecond = false;
        if (Memory.readInt64(workItemNext, 16) != Memory.readInt64(workItemNext)) {
            Memory.writeInt32(workItemAlt, (targetX));
            Memory.writeInt32(workItemAlt, 4, (targetX));
            Memory.writeInt32(workItemAlt, 8, (workItemExtra));
            Memory.writeInt32(workItemAlt, 12, (workItemExtra));
            Memory.writeInt32(workItemAlt, 16, 0);
            Memory.writeInt64(workItemNext, 8, (Memory.readInt64(workItemNext, 8) + 20));
            if ((localDataNext & 1) != 0) {
                shouldJumpSecond = true;
            }
        } else {
            allocatedBufferNext = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferNext, (targetX));
            Memory.writeInt32(allocatedBufferNext, 4, (targetX));
            Memory.writeInt32(allocatedBufferNext, 8, (workItemExtra));
            Memory.writeInt32(allocatedBufferNext, 12, (workItemExtra));
            Memory.writeInt32(allocatedBufferNext, 16, 0);
            Memory.writeInt64(workItemNext, allocatedBufferNext);
            Memory.writeInt64(workItemNext, 8, (allocatedBufferNext + 20));
            Memory.writeInt64(workItemNext, 16, (allocatedBufferNext + 20));
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataExtra);
            }
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 30978;
        localDataAlt = 0;
        let queryResultFifth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(resolvedEntityNext, localDataNext);
        targetXNext = this.positionX;
        localData = this.positionZ;
        ZombieZombossMech.processZombossDropSandbagLogic(queryResultFifth, (Memory.readInt64(queryResultFifth, 8) - 16), (targetXNext | 4), 1, 3.0);
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 31234;
        localDataAlt = 0;
        let queryResultSixth = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(resolvedEntityNext, localDataNext);
        Memory.writeInt64(queryResultSixth, 8, Memory.readInt64(queryResultSixth));
        workItemNext = queryResultSixth;
        workItemAlt = Memory.readInt64(queryResultSixth);
        workItemExtra = this.zombossScaledTime;
        targetX = this.positionZ;
        shouldJumpFirst = false;
        if (Memory.readInt64(workItemNext, 16) != Memory.readInt64(workItemNext)) {
            Memory.writeInt32(workItemAlt, (targetX));
            Memory.writeInt32(workItemAlt, 4, (targetX));
            Memory.writeInt32(workItemAlt, 8, (workItemExtra));
            Memory.writeInt32(workItemAlt, 12, (workItemExtra));
            Memory.writeInt32(workItemAlt, 16, 0);
            Memory.writeInt64(workItemNext, 8, (Memory.readInt64(workItemNext, 8) + 20));
            if ((localDataNext & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            allocatedBufferAlt = Memory.allocate(20);
            Memory.writeInt32(allocatedBufferAlt, (targetX));
            Memory.writeInt32(allocatedBufferAlt, 4, (targetX));
            Memory.writeInt32(allocatedBufferAlt, 8, (workItemExtra));
            Memory.writeInt32(allocatedBufferAlt, 12, (workItemExtra));
            Memory.writeInt32(allocatedBufferAlt, 16, 0);
            Memory.writeInt64(workItemNext, allocatedBufferAlt);
            Memory.writeInt64(workItemNext, 8, (allocatedBufferAlt + 20));
            Memory.writeInt64(workItemNext, 16, (allocatedBufferAlt + 20));
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataExtra);
            }
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 31234;
        localDataAlt = 0;
        let queryResultSeventh = ZombieZombossMech.processZombossDarkFireBreathLogicTertiary(resolvedEntityNext, localDataNext);
        targetXNext = this.positionX;
        localData = this.positionZ;
        ZombieZombossMech.processZombossDropSandbagLogic(queryResultSeventh, (Memory.readInt64(queryResultSeventh, 8) - 16), (targetXNext + 8), 1, 3.0);
        this.dyingAnimDone = 0;
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefAlt, "onDyingAnimDone");
        ZombieZombossMech.processZombossMechLogicVariant50(animRig, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear("onDyingAnimDone");
        this.processZombossMechLogicVariant29();
        let rtClass = ZombieZombossMech.getStaticClass();
        Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), rtClass);
        ZombieZombossMech.processZombossMechLogicSecondary();
        let board = Board.getCurrent();
        let queryResultEighth = ZombieZombossMech.getStaticClassVariant4();
        let queryResultNinth = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultEighth);
        computedMetric = "Set_Switch_Zomboss_Win";
        let queryResultTenth = ZombieZombossMech.processZombossMechLogicVariant40(queryResultNinth, computedMetric);
        return queryResultTenth;
    }

    updateStateZombossDying() {
        return;
    }

    exitStateZombossDying() {
        return;
    }

    enterStateZombossDefeatExit() {
        let queryResultFifth = 0, computedMetricNext = 0;
        let result = 0, audioMgr = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let animRig = Zombie.getAnimRig(this);
        this.exitAnimDone = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onDyingAnimDone");
        ZombieZombossMech.processZombossMechLogicVariant51(animRig, entityWeakRefAlt);
        resolvedEntity = animRig;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Zomboss_Global_Exit_VO", 0);
        resolvedEntity.canTriggerLawnMowerOrWin(localDataAlt);
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let queryResultNext = ZombieZombossMech.processBoardEntityConditionTargetLogic(ZombieZombossMech.staticDescriptorPrimary);
        EffectPopAnim.attachRig(queryResult, queryResultNext, 0);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(localDataAlt) - Memory.readFloat32(workItem, 228)), (Memory.readFloat32(localDataAux) - Memory.readFloat32(workItem, 232)));
        let targetX = simd_pack_f32x2((this.positionX + (Memory.readFloat32(localDataAlt) - Memory.readFloat32(workItem, 228))), (this.positionY + (Memory.readFloat32(localDataAux) - Memory.readFloat32(workItem, 232))));
        Memory.writeFloat32(localDataExtra, (this.positionX + (Memory.readFloat32(localDataAlt) - Memory.readFloat32(workItem, 228))));
        Memory.writeFloat32(localDataFifth, (this.positionY + (Memory.readFloat32(localDataAux) - Memory.readFloat32(workItem, 232))));
        Memory.writeFloat32(localDataSixth, (this.positionZ + 0.0));
        let targetXNext = this.isTargetableOnBoard(targetX, (this.positionZ + 0.0), this.positionZ, this.positionX);
        EffectPopAnim.setPosition3D(queryResult, localDataExtra, (targetXNext - 2));
        computedMetricNext = "animation";
        EffectPopAnim.playEffectClip(queryResult, computedMetricNext, 0);
        workItemNext = engine.app;
        let rtClassNext = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), rtClassNext);
        let queryResultAux = ZombieZombossMech.processBoardEntityConditionTargetLogic(ZombieZombossMech.staticDescriptorSecondary);
        EffectPopAnim.attachRig(queryResultAlt, queryResultAux, 0);
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localDataAlt) - Memory.readFloat32(workItem, 228)), (Memory.readFloat32(localDataAux) - Memory.readFloat32(workItem, 232)));
        let targetXAlt = simd_pack_f32x2((this.positionX + (Memory.readFloat32(localDataAlt) - Memory.readFloat32(workItem, 228))), (this.positionY + (Memory.readFloat32(localDataAux) - Memory.readFloat32(workItem, 232))));
        Memory.writeFloat32(localDataExtra, (this.positionX + (Memory.readFloat32(localDataAlt) - Memory.readFloat32(workItem, 228))));
        Memory.writeFloat32(localDataFifth, (this.positionY + (Memory.readFloat32(localDataAux) - Memory.readFloat32(workItem, 232))));
        Memory.writeFloat32(localDataSixth, (this.positionZ + 0.0));
        let targetXAux = this.isTargetableOnBoard(targetXAlt, (this.positionZ + 0.0), this.positionZ, this.positionX);
        EffectPopAnim.setPosition3D(queryResultAlt, localDataExtra, (targetXAux - 1));
        localDataExtra = 0;
        localDataSixth = 0;
        ZombieZombossMech.processZombossMechLogicVariant43(localDataExtra, 1.5);
        localDataSeventh = 0;
        localData = 0;
        localDataNext = 0;
        localDataSeventh = 10;
        localDataEighth = StringUtils.packAscii("star");
        localDataNinth = 116;
        Engine.executeHelperVariant120(localDataExtra, localDataSeventh, 0);
        resolvedEntity = queryResultAlt;
        localDataSeventh = 0;
        localData = 0;
        localDataNext = 0;
        localDataSeventh = 8;
        localDataEighth = StringUtils.packAscii("loop");
        localDataNinth = 0;
        Engine.executeHelperVariant120(localDataExtra, localDataSeventh, 0);
        localDataSeventh = 0;
        localData = 0;
        localDataNext = 0;
        localDataSeventh = 6;
        localDataEighth = StringUtils.packAscii("end");
        Engine.executeHelperVariant120(localDataExtra, localDataSeventh, 0);
        let queryResultExtra = Engine.executeHelperVariant123(resolvedEntity, localDataExtra);
        result = queryResultExtra;
        if (this != 0) {
            audioMgr = localDataSixth;
            if (audioMgr != this) {
                resolvedEntity = audioMgr;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(audioMgr - 16));
                    }
                    audioMgr = resolvedEntity;
                } while (this != audioMgr);
                result = localDataExtra;
                queryResultFifth = Memory.release(result);
                return queryResultFifth;
            }
            result = this;
            queryResultFifth = Memory.release(result);
            result = queryResultFifth;
        }
        return result;
    }

    updateStateZombossDefeatExit() {
        let queryResult = 0;
        let result = 0;
        result = this;
        if (result.exitAnimDone != 0) {
            queryResult = this.clearPendingAnimCallback();
            result = queryResult;
            if (result > 3.0) {
                return this.crushPlantsInBossFootprint();
            }
        }
        return result;
    }

    exitStateZombossDefeatExit() {
        return;
    }

    static processBoardEntityConditionTargetLogic(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.invokeCreateInstanceHelperVariant3();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.invokeCreateInstanceHelperVariant3();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static spawnMissingEffect(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItem = target;
        workItemNext = zombie;
        workItemAlt = Memory.readInt64(EngineGlobals.staticSlot11);
        workItemAux = EngineGlobals.staticSlot11;
        workItemExtra = Memory.readInt32((Memory.readInt64(EngineGlobals.staticSlot11)) + 480);
        if (workItem != 0) {
            Memory.writeInt32(workItemAlt, 480, (workItem));
        }
        let queryResult = Engine.invokeGetStaticClassHelperVariant7();
        let queryResultNext = Engine.invokeExecuteHelperVariant155Helper(workItemAlt, queryResult, zombie);
        WeakRef.initEmpty(outResult);
        workItemNext = queryResultNext;
        if (workItemNext != 0) {
            WeakRef.copyAssign(outResult, (workItemNext + 32));
        }
        if ((workItem) != 0) {
            Memory.writeInt32((Memory.readInt64(workItemAux)) + 480, (workItemExtra));
        }
        let isMatch = WeakRef.isNull(outResult);
        result = isMatch;
        if ((result & 1) != 0) {
            localData = 0;
            localDataNext = 0;
            queryResultAlt = Engine.invokeGetStaticClassHelperVariant7();
            queryResultAux = Engine.invokeExecuteHelperVariant155Helper(Memory.readInt64(workItemAux), queryResultAlt, "POPANIM_MISSING_POPANIM");
            WeakRef.initEmpty(entityWeakRef);
            workItem = queryResultAux;
            if (workItem != 0) {
                WeakRef.copyAssign(entityWeakRef, (workItem + 32));
            }
            WeakRef.assign(outResult, entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
            if ((localData & 1) != 0) {
                queryResultFifth = Memory.release(localDataNext);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static getBoundingRect(zombie, outResult) {
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(zombie, gridCoords);
        let computedMetric = zombie.getRenderSortOrder(localDataNext);
        Memory.writeInt32(outResult, 8, localDataNext);
        Memory.writeInt32(outResult, 12, localDataAlt);
        Memory.writeInt32(outResult, gridCoords);
        Memory.writeInt32(outResult, 4, ((localData + 1) - localDataAlt));
        return computedMetric;
    }

    static processZombossDarkFireBreathLogic(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = target;
        workItemAlt = Memory.readInt64(zombie, 8);
        shouldJumpFirst = false;
        if (workItemAlt != Memory.readInt64(zombie, 16)) {
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
            Memory.writeInt64(workItemAlt, 0);
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
            }
        } else {
            Engine.executeHelperVariant2(zombie);
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        do {
            if (!skipSectionSecond) {
                localDataAlt = 0;
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            if (!skipSectionSecond) {
                localData = 0;
            }
            if (!skipSectionSecond) {
                computedMetricNext = zombie.positionZ;
            }
            if (!skipSectionSecond) {
                if (computedMetricNext < (zombie.gridCol)) {
                    Memory.writeInt64(computedMetricNext, 8, 0);
                    Memory.writeInt64(computedMetricNext, 16, 0);
                    Memory.writeInt64(computedMetricNext, 0);
                    Memory.writeInt64(computedMetricNext, 16, localDataNext);
                    localDataAlt = 0;
                    localDataNext = 0;
                    localData = 0;
                    Memory.writeInt64(zombie, 32, (zombie.positionZ + 24));
                } else {
                    ZombieZombossMech.processZombossDarkFireBreathLogicSecondary((zombie + 24), computedMetric);
                    result = localData;
                    if (result != 0) {
                        localDataAlt = result;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionSecond) {
                computedMetricNext = Memory.readInt64(zombie);
            }
            if (!skipSectionSecond) {
                workItemNext = Memory.readInt64(zombie, 8);
            }
            if (!skipSectionSecond) {
                return (((workItemNext - computedMetricNext) >> 3) * 2863311531) - 1;
            }
            skipSectionSecond = false;
            workItemAux = Memory.readInt64(workItem, 8);
            shouldJumpFifth = false;
            if (workItemAux < -16) {
                workItemExtra = Memory.readInt64(workItem, 16);
                shouldJumpFourth = false;
                if (workItemAux < 23) {
                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                    workItemAlt = workItemAlt + 1;
                    shouldJumpThird = false;
                    if (workItemAux != 0) {
                        Memory.copy(workItemAlt, workItemExtra, workItemAux);
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemAlt, 8, workItemAux);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    shouldJumpFifth = true;
                }
            }
        } while (shouldJumpFifth);
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processZombossDarkFireBreathLogicSecondary(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        workItemAux = zombie;
        workItemExtra = target;
        workItemFifth = 768614336404564650;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemFifth * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItem = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt != workItem) {
                workItem = workItem - workItemAlt;
                workItemNext = 0;
                do {
                    Memory.writeInt64((computedMetric + workItemNext) - 16, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 8, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItemNext) - 24, Memory.readBlock128((workItemAlt + workItemNext) - 24));
                    Memory.writeInt64((computedMetric + workItemNext) - 8, Memory.readInt64((workItemAlt + workItemNext) - 8));
                    Memory.writeInt64((workItemAlt + workItemNext) - 24, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 16, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 8, 0);
                    workItemNext = workItemNext - 24;
                } while (workItem != workItemNext);
                computedMetric = computedMetric + workItemNext;
                workItem = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = workItem;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (workItem != workItemExtra) {
                workItemAux = workItem;
                do {
                    result = Memory.readInt64(workItemAux - 24);
                    workItemAux = workItemAux - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItem = workItemAux;
                } while (workItemExtra != workItem);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossDropSandbagLogic(zombie, target, context, options, duration) {
        let allocatedBuffer = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 8);
        workItem = Memory.readInt64(zombie, 16);
        computedMetricNext = options;
        computedMetricAlt = Memory.readInt32(context);
        workItemAux = Memory.readInt32(target);
        computedMetricExtra = Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8);
        computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8) + duration;
        if (Memory.readInt64(result, 16) != Memory.readInt64(result, 8)) {
            Memory.writeInt32(computedMetric, (workItemAux));
            Memory.writeInt32(computedMetric, 4, (computedMetricAlt));
            Memory.writeFloat32(computedMetric, 8, computedMetricExtra);
            Memory.writeFloat32(computedMetric, 12, computedMetricFifth);
            Memory.writeInt32(computedMetric, 16, (computedMetricNext));
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 20));
            return result;
        }
        computedMetric = (((workItem - Memory.readInt64(zombie)) >> 2) * 14757395258967641293) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = workItem - Memory.readInt64(zombie);
        computedMetricAux = ((workItem - Memory.readInt64(zombie)) >> 2) * 14757395258967641293;
        workItemExtra = 922337203685477580;
        if (computedMetric <= workItemExtra) {
            stepGuard: {
                if (computedMetricAux <= (461168601842738789)) {
                    workItemExtra = ((computedMetricAux << 1) < computedMetric) ? computedMetric : (computedMetricAux << 1);
                    if (workItemExtra == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 2)) << 2);
                result = allocatedBuffer;
            }
            computedMetricSixth = ((workItemAlt * 11068046444225730969) >> 64) >> 3;
            computedMetricSeventh = computedMetricSixth + (((workItemAlt * 11068046444225730969) >> 64) >> 63);
            Memory.writeInt32((result + (computedMetricAux * 20)), (workItemAux));
            Memory.writeInt32((result + (computedMetricAux * 20)) + 4, (computedMetricAlt));
            Memory.writeInt32((result + (computedMetricAux * 20)) + 16, (computedMetricNext));
            Memory.writeFloat32((result + (computedMetricAux * 20)) + 8, computedMetricExtra);
            Memory.writeFloat32((result + (computedMetricAux * 20)) + 12, computedMetricFifth);
            computedMetricNext = (result + (computedMetricAux * 20)) + (computedMetricSeventh * 20);
            computedMetricAlt = (result + (computedMetricAux * 20)) + 20;
            computedMetricAux = result + (workItemExtra * 20);
            if (workItemAlt >= 1) {
                queryResult = Memory.copy(computedMetricNext, workItemNext, workItemAlt);
                result = queryResult;
            }
            Memory.writeInt64(zombie, computedMetricNext);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricAux);
            if (workItemNext == 0) return result;
            return Memory.release(workItemNext);
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossDarkFireBreathLogicTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricExtra = 0, workItemFifth = 0;
        computedMetricNext = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie);
        shouldJumpFifth = false;
        if (computedMetricNext != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemFifth = 24;
            shouldJumpFourth = false;
            do {
                computedMetric = (((Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) & 1) == 0) ? ((Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) >> 1) : Memory.readInt64((workItemExtra + (workItemNext * workItemFifth)) + 8);
                computedMetricNext = workItemExtra + (workItemNext * workItemFifth);
                computedMetricAlt = (Memory.readUint8(workItemExtra + (workItemNext * workItemFifth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemExtra + (workItemNext * workItemFifth));
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemExtra + (workItemNext * workItemFifth)) + 16) : (computedMetricNext + 1);
                        shouldJumpFirst = false;
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = -computedMetricAlt;
                                computedMetricAux = workItemAux;
                                do {
                                    if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                    computedMetricNext = computedMetricNext + 1;
                                    computedMetricAlt = computedMetricAlt + 1;
                                    computedMetricAux = computedMetricAux + 1;
                                } while (computedMetricAlt != 0);
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemAlt == 0) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = Memory.compare(result, workItemAux, workItemAlt);
                                if (queryResult == 0) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                workItemNext = workItemNext + 1;
            } while (computedMetricExtra > workItemNext);
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        enterBranchSixth = Boolean(shouldJumpFifth);
        repeatStep7: while (true) {
            if (!enterBranchSixth) {
                queryResultNext = ZombieZombossMech.processZombossDarkFireBreathLogic(zombie, target);
            }
            if (!enterBranchSixth) {
                workItemNext = queryResultNext;
            }
            do {
                if (!enterBranchSixth) {
                    return zombie.positionX + (workItemNext * 24);
                }
            } while ((workItemNext) != -1);
            continue repeatStep7;
            break;
        }
    }

    static processZenGarden() {
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant42();
        let queryResultNext = Engine.executeHelperVariant43(queryResult, "ZenGarden");
        workItem = queryResultNext;
        return (workItem) & 1;
    }

    static processZombossMechLogic() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultFifth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.invokeExecuteHelperVariant60HelperVariant2();
        if ((queryResult & 1) != 0) {
            queryResultNext = Engine.executeHelperVariant60();
            localData = 0;
            localDataNext = 0;
            localData = 14;
            queryResultAlt = Engine.executeHelperVariant126(queryResultNext, computedMetric);
            workItem = queryResultAlt;
            if ((localData & 1) == 0) return ((workItem) & 1);
            Memory.release(localDataNext);
            return (workItem) & 1;
        }
        let queryResultAux = Engine.invokeFromObjectHelperVariant2();
        let queryResultExtra = Engine.executeHelperVariant60();
        workItem = queryResultAux;
        workItemNext = Memory.readInt64(queryResultAux, 88);
        workItemAlt = queryResultExtra;
        if (workItem.renderScale != workItem.facingDirection) {
            do {
                queryResultFifth = Engine.executeHelperVariant126(workItemAlt, workItemNext);
                if ((queryResultFifth & 1) != 0) {
                    workItem = 1;
                    return (workItem) & 1;
                }
                workItemNext = workItemNext + 24;
            } while (workItemNext != workItem.facingDirection);
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static getStaticClass() {
        if (!ZombieChickenSubsystem._cachedRtClass) {
            ZombieChickenSubsystem._cachedRtClass = RtClass.create("ZombieChickenSubsystem", Zombie.getStaticClass());
            ZombieChickenSubsystem.registerReflection();
        }
        return ZombieChickenSubsystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Chickening", 72);
        }
    }

    static processZombossMechLogicSecondary(zombie) {
        let queryResult = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItem = Memory.readInt64(zombie, 16);
        if (result.positionX != Memory.readInt64(result, 16)) {
            do {
                workItemNext = targetX - 72;
                if (((Memory.readUint8(targetX - 48)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(targetX - 32));
                    result = queryResult;
                }
                targetX = workItemNext;
            } while (workItem != targetX);
        }
        Memory.writeInt64(zombie, 24, workItem);
        return result;
    }

    static processZombossMechLogicTertiary(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = zombie;
        stepGuard: {
            if (target != context) {
                workItemAlt = target;
                workItemFifth = 0;
                do {
                    workItemNext = workItemFifth;
                    workItemAux = Memory.readInt64(workItemAlt, 8);
                    workItemFifth = workItemFifth + 1;
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItemAlt = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                        } while (Memory.readInt64(workItemAlt) != 0);
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        workItemAux = workItemAlt + 16;
                        workItemExtra = Memory.readInt64(workItemAlt, 16);
                    }
                    shouldJumpThird = false;
                    if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemAlt)) {
                        if (!enterBranchSecond) {
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                            } while (workItem);
                        }
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    } else {
                        workItemAlt = workItemExtra;
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    }
                } while (shouldJumpThird);
                if (workItemNext >= (768614336404564650)) break stepGuard;
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemFifth * 24)));
                queryResult = ZombieZombossMech.processZombossMechLogicFourth(zombie, target, context, workItemFifth);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMechLogicFourth(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItemFifth = target;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            if (workItemFifth != context) {
                workItemSixth = Memory.readInt64(zombie, 8);
                shouldJumpThird = false;
                shouldJumpStep9 = false;
                do {
                    Memory.writeInt64(workItemSixth, 8, 0);
                    Memory.writeInt64(workItemSixth, 16, 0);
                    Memory.writeInt64(workItemSixth, 0);
                    workItemAux = workItemFifth + 32;
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                    stepGuardSecond: {
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                            Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemAux, 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemAux));
                            workItemAux = Memory.readInt64(workItemFifth, 8);
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            workItemSeventh = workItemFifth.gridCol;
                            if (workItemSeventh >= -16) break stepGuard;
                            workItemEighth = workItemFifth.prevPositionX;
                            shouldJumpSixth = false;
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(workItemSixth, (workItemSeventh << 1));
                                workItemSixth = workItemSixth + 1;
                                if (workItemSeventh != 0) {
                                    shouldJumpSixth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemSixth, 8, workItemSeventh);
                                Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                                Memory.writeInt64(workItemSixth, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                                workItemSixth = allocatedBuffer;
                                queryResult = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                                result = queryResult;
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                workItemAux = Memory.readInt64(workItemFifth, 8);
                                if (workItemAux != 0) {
                                    do {
                                        workItem = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux);
                                        workItemFifth = workItem;
                                    } while (workItemFifth != 0);
                                    break stepGuardSecond;
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                workItemAux = workItemFifth + 16;
                                workItemExtra = Memory.readInt64(workItemFifth, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemFifth) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                        workItemAlt = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux) + 16;
                                        workItemFifth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                } else {
                                    workItemFifth = workItemExtra;
                                }
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    workItemSixth = Memory.readInt64(zombie, 8) + 24;
                } while (workItemFifth != context);
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    return result;
                }
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static getStaticClassVariant2() {
        if (!ZombossJumpActionDefinition._cachedRtClass) {
            ZombossJumpActionDefinition._cachedRtClass = RtClass.create("ZombossJumpActionDefinition", ZombieWithActions.getStaticClass());
            ZombossJumpActionDefinition.registerReflection();
        }
        return ZombossJumpActionDefinition._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossJumpActionDefinition", 104);
        }
    }

    static processZombossJumpActionHandler(zombie, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossJumpActionHandler", rtClassNext, ZombossJumpActionHandler.createInstance);
            ZombieZombossMech.registerReflectionVariant3();
            workItem = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(zombie, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(zombie, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 1136, (Memory.readInt64(zombie, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((zombie + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossJumpActionHandler", 104);
        }
    }

    static onZombossMechHook(zombie, target) {
        Memory.writeInt64(zombie, 88, Memory.readInt64(target));
        return;
    }

    static processZombossMechLogicFifth(zombie) {
        let queryResult = 0;
        let targetX = 0, computedMetric = 0, targetXNext = 0, workItem = 0;
        targetX = zombie;
        targetXNext = zombie.positionX;
        if (targetX.positionX != 0) {
            computedMetric = zombie.positionZ;
            if (computedMetric != targetXNext) {
                workItem = computedMetric;
                do {
                    targetX = Memory.readInt64(workItem - 24);
                    workItem = workItem - 24;
                    if (targetX != 0) {
                        Memory.writeInt64(computedMetric - 16, targetX);
                        Memory.release(targetX);
                    }
                    computedMetric = workItem;
                } while (targetXNext != computedMetric);
                targetX = zombie.positionX;
            } else {
                targetX = targetXNext;
            }
            Memory.writeInt64(zombie, 32, targetXNext);
            queryResult = Memory.release(targetX);
            targetX = queryResult;
        }
        targetXNext = Memory.readInt64(zombie);
        if (targetXNext != 0) {
            computedMetric = Memory.readInt64(zombie, 8);
            if (computedMetric == targetXNext) {
                targetX = targetXNext;
                Memory.writeInt64(zombie, 8, targetXNext);
                return Memory.release(targetX);
            }
            workItem = computedMetric;
            do {
                workItem = workItem - 24;
                if (((Memory.readUint8(workItem)) & 1) != 0) {
                    Memory.release(Memory.readInt64(computedMetric - 8));
                }
                computedMetric = workItem;
            } while (targetXNext != computedMetric);
            targetX = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, targetXNext);
            return Memory.release(targetX);
        }
        return targetX;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LootEntrySaveData", 48);
        }
    }

    static processZombossMechLogicSixth(zombie, target) {
        let workItemEighth = 0, queryResult = 0;
        let enterBranchFirst = false;
        let workItem = 0, computedMetric = 0;
        let targetX = 0, targetXNext = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        targetXNext = Memory.readInt64((zombie + 16) + 8) - Memory.readInt64(zombie, 16);
        workItemAlt = zombie + 16;
        workItemSixth = Memory.readInt64(zombie, 16);
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (targetXNext == 0)) {
                enterBranchFirst = false;
                localDataAux = 0;
                localData = 0;
                localDataNext = 0;
                StringUtils.assign(localDataAux, ZombieZombossMech.staticDescriptorPrimary, 0);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombieZombossMech.staticDescriptorSecondary));
                targetXNext = zombie.positionX;
                computedMetricAlt = localDataAux;
                if (targetXNext >= (zombie.positionZ)) {
                    ZombieZombossMech.processZombossMechLogicVariant14(zombie, localDataAux);
                    targetX = zombie.positionX - 48;
                    targetXNext = zombie.positionX;
                    if (targetX != target) {
                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                        StringUtils.assign(targetX, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
                        targetXNext = zombie.positionX;
                    }
                    return targetXNext - 48;
                }
                Memory.writeInt64(targetXNext, 16, localDataNext);
                Memory.writeBlock128(targetXNext, Memory.readBlock128(localDataAux));
                localData = 0;
                localDataNext = 0;
                localDataAux = 0;
                Memory.writeInt64(targetXNext, 40, Memory.readInt64((computedMetricAlt + 24) + 16));
                Memory.writeBlock128(targetXNext + 24, Memory.readBlock128(computedMetricAlt + 24));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 48));
                targetX = zombie.positionX - 48;
                targetXNext = zombie.positionX;
                if (targetX != target) {
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(targetX, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
                    targetXNext = zombie.positionX;
                }
                return targetXNext - 48;
            }
            workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = workItemEighth;
            workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemFifth = 48;
            workItemSeventh = 0;
            computedMetricAux = (targetXNext >> 4) * 12297829382473034411;
            do {
                computedMetric = (((Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) & 1) == 0) ? ((Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) >> 1) : Memory.readInt64((workItemSixth + (workItemSeventh * workItemFifth)) + 8);
                targetXNext = Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth));
                computedMetricNext = (Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) >> 1;
                computedMetricAlt = workItemSixth + (workItemSeventh * workItemFifth);
                stepGuard: {
                    if (computedMetric == workItemAux) {
                        targetX = (((targetXNext) & 1) != 0) ? Memory.readInt64((workItemSixth + (workItemSeventh * workItemFifth)) + 16) : (computedMetricAlt + 1);
                        if (((targetXNext) & 1) == 0) {
                            if (workItemAux == 0) return computedMetricAlt;
                            targetXNext = computedMetricAlt + 1;
                            computedMetricNext = -computedMetricNext;
                            workItemNext = workItemExtra;
                            do {
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemNext))) break stepGuard;
                                targetXNext = targetXNext + 1;
                                computedMetricNext = computedMetricNext + 1;
                                workItemNext = workItemNext + 1;
                            } while (computedMetricNext != 0);
                            return computedMetricAlt;
                        }
                        if (workItemAux == 0) return computedMetricAlt;
                        queryResult = Memory.compare(targetX, workItemExtra, workItemAux);
                        if (queryResult == 0) return computedMetricAlt;
                    }
                }
                workItemSeventh = workItemSeventh + 1;
            } while (computedMetricAux > workItemSeventh);
            enterBranchFirst = true; continue;
            break;
        }
        if (targetX != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetXNext = zombie.positionX;
        }
        return targetXNext - 48;
    }

    static processZombossMechLogicSeventh() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0;
        let computedMetric = {};
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            queryResult = WeakRef.fromObject();
            queryResultNext = Engine.executeHelperVariant157(queryResult, "D");
            localDataNext = queryResultNext;
            queryResultAlt = WeakRef.fromObject();
            WeakRef.notEquals(queryResultAlt, queryResultNext);
            queryResultAux = WeakRef.fromObject();
            queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
            queryResultFifth = WeakRef.fromObject();
            queryResultSixth = Engine.executeHelperVariant157(queryResultFifth, "L");
            localData = queryResultSixth;
            queryResultSeventh = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSeventh, localData);
            queryResultEighth = WeakRef.fromObject();
            queryResultNinth = WeakRef.equals(queryResultEighth, localData);
            Engine.executeHelperVariant159(entityWeakRef, localDataNext, computedMetric);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultTenth = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultTenth, localData);
            queryResultSlot11 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot11, localDataNext);
        }
        return resolvedEntity;
    }

    static processZombossMechLogicEighth(zombie, target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, queryResult = 0, queryResultNext = 0, computedMetricAux = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricExtra = 0, queryResultExtra = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricEighth = 0, healthThreshold = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAlt = target;
        let queryResultFifth = Engine.executeHelperVariant146(zombie);
        let queryResultSixth = ZombieZombossMech.processZombossMechLogicVariant38(queryResultFifth, zombie);
        result = queryResultSixth;
        shouldJumpFirst = false;
        if (result != 0) {
            localDataExtra = 0;
            localDataFifth = 0;
            localDataAux = 0;
            computedMetricFifth = result + 56;
            if (((Memory.readUint8(computedMetricFifth)) & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                localDataFifth = Memory.readInt64(computedMetricFifth, 16);
                Memory.writeBlock128(localDataAux, Memory.readBlock128(computedMetricFifth));
            }
        } else {
            localDataAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        do {
            if (!skipSectionSecond) {
                queryResultSeventh = ZombieZombossMech.processZombossMechLogicSeventh();
            }
            if (!skipSectionSecond) {
                result = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                computedMetricEighth = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                workItemSixth = Memory.readInt64(queryResultSeventh, 8);
            }
            shouldJumpSeventh = false;
            shouldJumpStep12 = false;
            shouldJumpStep19 = false;
            shouldJumpStep25 = false;
            if (!skipSectionSecond) {
                shouldJumpSixth = false;
                shouldJumpStep11 = false;
                shouldJumpStep18 = false;
                shouldJumpStep24 = false;
                if (Memory.readInt64(result, 16) != Memory.readInt64(result, 8)) {
                    localDataSixth = localDataAlt + 25;
                    localData = localDataAux | 1;
                    workItemSeventh = 0;
                    workItemEighth = 144;
                    shouldJumpFifth = false;
                    shouldJumpStep10 = false;
                    shouldJumpStep17 = false;
                    shouldJumpStep23 = false;
                    do {
                        healthThreshold = workItemSixth + (workItemSeventh * workItemEighth);
                        computedMetricTenth = (workItemSixth + (workItemSeventh * workItemEighth)) + 24;
                        computedMetricSlot11 = Memory.readInt32((workItemSixth + (workItemSeventh * workItemEighth)) + 24);
                        shouldJumpFourth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep16 = false;
                        shouldJumpStep22 = false;
                        if (((healthThreshold.positionX) & 4294967292) != 4) {
                            computedMetric = (((Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 48)) & 1) == 0) ? ((Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 48)) >> 1) : Memory.readInt64(((workItemSixth + (workItemSeventh * workItemEighth)) + 48) + 8);
                            workItemAlt = computedMetric;
                            computedMetricFifth = (workItemSixth + (workItemSeventh * workItemEighth)) + 48;
                            computedMetricSixth = (Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 48)) >> 1;
                            computedMetricSeventh = Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 48);
                            stepGuard: {
                                if (workItemAlt != 0) {
                                    workItemAux = localDataAux;
                                    if (workItemAlt != (((workItemAux & 1) == 0) ? (workItemAux >> 1) : localDataExtra)) {
                                        workItemExtra = 0;
                                        break stepGuard;
                                    }
                                    workItemNext = (((workItemAux) & 1) == 0) ? localData : localDataFifth;
                                    if (((computedMetricSeventh) & 1) != 0) {
                                        computedMetricNext = Memory.compare(Memory.readInt64((workItemSixth + (workItemSeventh * workItemEighth)) + 64));
                                        result = computedMetricNext;
                                        workItemExtra = computedMetricNext == 0;
                                        break stepGuard;
                                    }
                                    computedMetricFifth = computedMetricFifth + 1;
                                    computedMetricSixth = -computedMetricSixth;
                                    do {
                                        if ((Memory.readUint8(computedMetricFifth)) != (Memory.readUint8(workItemNext))) {
                                            workItemExtra = 0;
                                            break stepGuard;
                                        }
                                        workItemNext = workItemNext + 1;
                                        computedMetricFifth = computedMetricFifth + 1;
                                        computedMetricSixth = computedMetricSixth + 1;
                                    } while (computedMetricSixth != 0);
                                }
                                workItemExtra = 1;
                            }
                            computedMetricAlt = (((Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 72)) & 1) == 0) ? ((Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 72)) >> 1) : Memory.readInt64(((workItemSixth + (workItemSeventh * workItemEighth)) + 72) + 8);
                            computedMetricNinth = (workItemSixth + (workItemSeventh * workItemEighth)) + 72;
                            shouldJumpStep15 = false;
                            shouldJumpStep21 = false;
                            stepGuardSecond: {
                                shouldJumpStep14 = false;
                                shouldJumpStep20 = false;
                                if (computedMetricAlt != 0) {
                                    queryResult = Engine.executeHelperVariant60();
                                    queryResultEighth = Engine.executeHelperVariant126(queryResult, computedMetricNinth);
                                    result = queryResultEighth;
                                    computedMetricNinth = queryResultEighth;
                                    computedMetricSlot11 = Memory.readInt32(computedMetricTenth);
                                    if (computedMetricSlot11 == 12) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
                                        if ((computedMetricSlot11) == 11) {
                                            computedMetricTenth = 0;
                                            break stepGuardSecond;
                                        }
                                        computedMetricTenth = 1;
                                    }
                                } else {
                                    computedMetricNinth = 1;
                                    if ((computedMetricSlot11) != 12) {
                                        shouldJumpStep20 = true;
                                    }
                                    if (!shouldJumpStep20) {
                                        queryResultNext = ZombieZombossMech.processNarSproutTutorial(0);
                                        result = queryResultNext;
                                        computedMetricTenth = queryResultNext;
                                    }
                                }
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                }
                                if (!shouldJumpStep21) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                            if (!shouldJumpStep22) {
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    computedMetricAux = (((Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 96)) & 1) == 0) ? ((Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 96)) >> 1) : Memory.readInt64(((workItemSixth + (workItemSeventh * workItemEighth)) + 96) + 8);
                                    workItemAlt = computedMetricAux;
                                    computedMetricFifth = (workItemSixth + (workItemSeventh * workItemEighth)) + 96;
                                    computedMetricSixth = Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 96);
                                    workItemFifth = computedMetricAux == 0;
                                    stepGuardThird: {
                                        if (workItemAlt != 0) {
                                            if (localDataAlt != 0) {
                                                workItem = (((Memory.readUint8(localDataAlt, 24)) & 1) == 0) ? ((Memory.readUint8(localDataAlt, 24)) >> 1) : Memory.readInt64(localDataAlt, 32);
                                                computedMetricSeventh = Memory.readUint8(localDataAlt, 24);
                                                workItemAux = (Memory.readUint8(localDataAlt, 24)) >> 1;
                                                if (workItem == workItemAlt) {
                                                    workItemNext = (((computedMetricSixth) & 1) != 0) ? Memory.readInt64((workItemSixth + (workItemSeventh * workItemEighth)) + 112) : (computedMetricFifth + 1);
                                                    if (((computedMetricSeventh) & 1) != 0) {
                                                        queryResultAlt = Memory.compare(Memory.readInt64(localDataAlt, 40));
                                                        result = queryResultAlt;
                                                        workItemFifth = queryResultAlt == 0;
                                                        break stepGuardThird;
                                                    }
                                                    computedMetricFifth = -workItemAux;
                                                    computedMetricSixth = localDataSixth;
                                                    do {
                                                        shouldJumpStep13 = false;
                                                        if ((Memory.readUint8(computedMetricSixth)) == (Memory.readUint8(workItemNext))) {
                                                            workItemNext = workItemNext + 1;
                                                            computedMetricFifth = computedMetricFifth + 1;
                                                            computedMetricSixth = computedMetricSixth + 1;
                                                            if (computedMetricFifth != 0) {
                                                                shouldJumpStep13 = true;
                                                            }
                                                            if (!shouldJumpStep13) {
                                                                workItemFifth = 1;
                                                                break stepGuardThird;
                                                            }
                                                        }
                                                    } while (shouldJumpStep13);
                                                }
                                                workItemFifth = 0;
                                            }
                                        }
                                    }
                                    computedMetricFifth = Memory.readUint8((workItemSixth + (workItemSeventh * workItemEighth)) + 120);
                                    computedMetricSlot11 = (workItemSixth + (workItemSeventh * workItemEighth)) + 120;
                                    shouldJumpThird = false;
                                    shouldJumpEighth = false;
                                    if ((computedMetricFifth & 1) == 0) {
                                        if ((computedMetricFifth >> 1) == 0) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            queryResultAux = Engine.executeHelperVariant42();
                                            queryResultNinth = Engine.executeHelperVariant43(queryResultAux, computedMetricSlot11);
                                            result = queryResultNinth;
                                            computedMetricFifth = queryResultNinth ^ 1;
                                        }
                                    } else {
                                        if (Memory.readInt64((workItemSixth + (workItemSeventh * workItemEighth)) + 128) != 0) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            computedMetricFifth = 1;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            if (((((workItemExtra) & (computedMetricNinth)) & (computedMetricTenth)) & (workItemFifth)) == 1) {
                                                if (((computedMetricFifth) & 1) != 0) {
                                                    result = Memory.readInt64(localDataNext, 8);
                                                    computedMetricSixth = localDataNext;
                                                    if (result != Memory.readInt64(computedMetricSixth, 16)) {
                                                        queryResultTenth = ZombieZombossMech.processZombossMechLogicVariant16(result, healthThreshold);
                                                        Memory.writeInt64(localDataNext, 8, (Memory.readInt64(localDataNext, 8) + 144));
                                                        result = queryResultTenth;
                                                    } else {
                                                        queryResultSlot11 = ZombieZombossMech.processZombossMechLogicVariant15(computedMetricSixth, healthThreshold);
                                                        result = queryResultSlot11;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep22) {
                            shouldJumpStep23 = true;
                            break;
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                            break;
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                            break;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                            break;
                        }
                        computedMetricExtra = ((Memory.readInt64(computedMetricEighth, 16) - Memory.readInt64(computedMetricEighth, 8)) >> 4) * 10248191152060862009;
                        workItemSixth = Memory.readInt64(computedMetricEighth, 8);
                        workItemSeventh = workItemSeventh + 1;
                    } while (computedMetricExtra > workItemSeventh);
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                        if (!shouldJumpStep18) {
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                if (!shouldJumpStep25) {
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                }
            }
            if (!skipSectionSecond) {
                if ((localDataAux & 1) != 0) {
                    queryResultExtra = Memory.release(localDataFifth);
                    result = queryResultExtra;
                }
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            computedMetricEighth = result.velocityZ;
            shouldJumpStep28 = false;
            if (computedMetricEighth < -16) {
                healthThreshold = result.maxBaseHealth;
                shouldJumpStep27 = false;
                if (computedMetricEighth < 23) {
                    localDataAux = computedMetricEighth << 1;
                    computedMetricNinth = localDataAux | 1;
                    shouldJumpStep26 = false;
                    if (computedMetricEighth != 0) {
                        Memory.copy(computedMetricNinth, healthThreshold, computedMetricEighth);
                        Memory.writeUint8(computedMetricNinth + computedMetricEighth, 0);
                        shouldJumpStep26 = true;
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                    }
                    if (!shouldJumpStep27) {
                        Memory.writeUint8(computedMetricNinth + computedMetricEighth, 0);
                        shouldJumpStep27 = true;
                    }
                }
                if (shouldJumpStep27) {
                    shouldJumpStep28 = true;
                }
                if (!shouldJumpStep28) {
                    allocatedBuffer = Memory.allocate((computedMetricEighth + 16) & 18446744073709551600);
                    localDataAux = ((computedMetricEighth + 16) & 18446744073709551600) | 1;
                    computedMetricNinth = allocatedBuffer;
                    Memory.copy(computedMetricNinth, healthThreshold, computedMetricEighth);
                    Memory.writeUint8(computedMetricNinth + computedMetricEighth, 0);
                    shouldJumpStep28 = true;
                }
            }
        } while (shouldJumpStep28);
        RuntimeError.throwLengthError(localDataAux);
    }

    static processZombossMechLogicNinth(zombie, target) {
        let queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false;
        let workItem = 0, computedMetric = 0, queryResult = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, workItemFifth = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let targetY = 0.0;
        result = zombie;
        computedMetricNext = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 10248191152060862009;
        computedMetricExtra = Memory.readInt64(zombie);
        workItemSeventh = Memory.readInt64(zombie, 8);
        shouldJumpSecond = false;
        enterBranchStep10 = false;
        while (true) {
            if (enterBranchStep10 || ((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * 10248191152060862009) >= 1)) {
                if (!enterBranchStep10) {
                    workItemEighth = target + 1;
                    workItemNinth = 144;
                    workItemTenth = computedMetricNext;
                }
                do {
                    enterBranchStep10 = false;
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    computedMetric = (((Memory.readUint8(computedMetricExtra + ((workItemTenth - 1) * workItemNinth))) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra + ((workItemTenth - 1) * workItemNinth))) >> 1) : Memory.readInt64((computedMetricExtra + ((workItemTenth - 1) * workItemNinth)) + 8);
                    workItemExtra = workItem;
                    computedMetricNext = Memory.readUint8(target);
                    workItemFifth = (Memory.readUint8(target)) >> 1;
                    computedMetricAlt = computedMetricExtra + ((workItemTenth - 1) * workItemNinth);
                    computedMetricAux = Memory.readUint8(computedMetricExtra + ((workItemTenth - 1) * workItemNinth));
                    workItemSlot11 = workItemTenth - 1;
                    shouldJumpFifth = false;
                    stepGuard: {
                        shouldJumpFourth = false;
                        if (workItemExtra == computedMetric) {
                            result = (((computedMetricNext) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                            workItemAux = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((computedMetricExtra + (workItemSlot11 * workItemNinth)) + 16) : (computedMetricAlt + 1);
                            shouldJumpThird = false;
                            if (((computedMetricNext) & 1) == 0) {
                                if (workItemExtra == 0) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    computedMetricNext = -workItemFifth;
                                    workItemFifth = workItemEighth;
                                    do {
                                        if ((Memory.readUint8(workItemFifth)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                        workItemAux = workItemAux + 1;
                                        computedMetricNext = computedMetricNext + 1;
                                        workItemFifth = workItemFifth + 1;
                                    } while (computedMetricNext != 0);
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                if (workItemExtra == 0) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    queryResult = Memory.compare();
                                    result = queryResult;
                                    if (result == 0) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    enterBranchSixth = Boolean(shouldJumpFifth);
                    if (!enterBranchSixth) {
                        shouldJumpFirst = false;
                    }
                    if (enterBranchSixth || ((target.positionX) == (Memory.readInt32((computedMetricExtra + (workItemSlot11 * workItemNinth)) + 24)))) {
                        targetY = target.positionY;
                        if (targetY <= 0.0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            Memory.writeFloat64((computedMetricExtra + (workItemSlot11 * workItemNinth)) + 40, (Memory.readFloat64((computedMetricExtra + (workItemSlot11 * workItemNinth)) + 40) / targetY));
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpEighth = false;
                    if (!shouldJumpSecond) {
                        shouldJumpSeventh = false;
                        if (workItemTenth >= 2) {
                            computedMetricExtra = Memory.readInt64(zombie);
                            workItemTenth = workItemSlot11;
                            shouldJumpSeventh = true;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                } while (shouldJumpEighth);
            }
            if (!shouldJumpSecond) {
                return result;
            }
            computedMetricExtra = computedMetricExtra + (workItemSlot11 * workItemNinth);
            stepGuardSecond: {
                if ((computedMetricExtra + 144) != workItemSeventh) {
                    do {
                        queryResultSixth = Engine.invokeExecuteHelperVariant11Helper(computedMetricExtra, (computedMetricExtra + 144));
                        workItemNext = (computedMetricExtra + 288) != workItemSeventh;
                        result = queryResultSixth;
                        workItemAlt = computedMetricExtra;
                        computedMetricExtra = computedMetricExtra + 144;
                        workItemSixth = workItemAlt + 144;
                    } while (workItemNext);
                    computedMetricExtra = workItemSixth;
                    workItemSeventh = Memory.readInt64(zombie, 8);
                    if (workItemSeventh == computedMetricExtra) break stepGuardSecond;
                }
                workItemSixth = 0;
                workItemSlot12 = computedMetricExtra - workItemSeventh;
                do {
                    workItemEighth = workItemSeventh + workItemSixth;
                    if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                        queryResultNext = Memory.release(Memory.readInt64(workItemEighth - 8));
                        result = queryResultNext;
                    }
                    if (((Memory.readUint8(workItemEighth - 48)) & 1) != 0) {
                        queryResultAlt = Memory.release(Memory.readInt64((workItemSeventh + workItemSixth) - 32));
                        result = queryResultAlt;
                    }
                    workItemEighth = workItemSeventh + workItemSixth;
                    if (((Memory.readUint8(workItemEighth - 72)) & 1) != 0) {
                        queryResultAux = Memory.release(Memory.readInt64(workItemEighth - 56));
                        result = queryResultAux;
                    }
                    if (((Memory.readUint8(workItemEighth - 96)) & 1) != 0) {
                        queryResultExtra = Memory.release(Memory.readInt64((workItemSeventh + workItemSixth) - 80));
                        result = queryResultExtra;
                    }
                    computedMetricNext = workItemSeventh + workItemSixth;
                    if (((Memory.readUint8(computedMetricNext - 144)) & 1) != 0) {
                        queryResultFifth = Memory.release(Memory.readInt64(computedMetricNext - 128));
                        result = queryResultFifth;
                    }
                    workItemSixth = workItemSixth - 144;
                } while (workItemSlot12 != workItemSixth);
            }
            Memory.writeInt64(zombie, 8, computedMetricExtra);
            workItemSeventh = computedMetricExtra;
            shouldJumpStep9 = false;
            if (workItemTenth >= 2) {
                computedMetricExtra = Memory.readInt64(zombie);
                workItemTenth = workItemSlot11;
                shouldJumpStep9 = true;
            }
            if (shouldJumpStep9) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        return result;
    }

    static processZombossMechLogicTenth(zombie) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let allocatedBuffer = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, targetX = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        timeMgr = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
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
            timeMgr = allocatedBuffer;
        }
        Engine.invokeGetInstanceHelperVariant24(timeMgr, 103, localData);
        let queryResultNext = Engine.executeHelperVariant165(localData);
        if ((queryResultNext & 1) != 0) {
            RtObjectIdMgr.getInstance(localData, entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        shouldJumpSecond = false;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || ((isMatch & 1) != 0)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (!enterBranchFifth) {
                    timeMgr = TimeManager.getInstance();
                    Engine.executeHelperVariant116(timeMgr);
                    workItemAlt = queryResultAlt;
                    timeMgr = WeakRef.resolve(entityWeakRefNext);
                    workItemAux = Memory.readInt64(workItemAlt, 8);
                    workItemExtra = Memory.readInt64(workItemAlt, 16);
                    shouldJumpFirst = false;
                }
                if (!enterBranchFifth && (workItemAux == workItemExtra)) {
                } else {
                    enterBranchFourth = false;
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemNext = Memory.readInt64(workItemAux, 8);
                        if (workItemNext == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (timeMgr <= workItem) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                if (timeMgr >= workItemNext) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAlt = Memory.readInt64(workItemAux, 16);
                                    targetX = workItemAux.positionX;
                                    if (workItemAlt == targetX) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        do {
                                            ZombieZombossMech.processZombossMechLogicNinth(zombie, workItemAlt);
                                            workItemAlt = workItemAlt + 32;
                                        } while (targetX != workItemAlt);
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    WeakRef.clear(entityWeakRefNext);
                    queryResult = Engine.invokeClearHelperVariant2(localData);
                    return queryResult;
                }
                workItemAux = workItemAux + 40;
            } while (workItemAux == workItemExtra);
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processZombossMechLogicVariant10(outResult) {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant60();
        Engine.executeHelperVariant106(3, localDataAlt);
        Engine.executeHelperVariant155("loot%d", Memory.readInt32(queryResult, 236), localDataExtra);
        let queryResultNext = Engine.executeHelperVariant27(localDataAlt, (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataNext), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localData));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultNext, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultNext));
        Memory.writeInt64(queryResultNext, 8, 0);
        Memory.writeInt64(queryResultNext, 16, 0);
        Memory.writeInt64(queryResultNext, 0);
        result = queryResultNext;
        if ((localDataExtra & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        if ((localDataAlt & 1) != 0) {
            queryResultAux = Memory.release(localDataAux);
            result = queryResultAux;
        }
        return result;
    }

    static processZombossMechLogicVariant11() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        workItem = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
            workItem = allocatedBuffer;
        }
        ZombieZombossMech.processZombossMechLogicVariant10(computedMetric);
        let queryResult = Engine.invokeGetInstanceHelperVariant22(workItem, 94, computedMetric, 0, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processLootSaveData() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, isMatchAlt = 0, rtClass = 0, rtClassNext = 0, queryResultExtra = 0;
        let computedMetric = 0, queryResultFifth = 0, allocatedBufferAux = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRef = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        WeakRef.initEmpty(entityWeakRefAux);
        resolvedEntity = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 94, entityWeakRefExtra);
        let queryResult = Engine.executeHelperVariant165(entityWeakRefExtra);
        if ((queryResult & 1) != 0) {
            RtObjectIdMgr.getInstance(entityWeakRefExtra, entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            resolvedEntity = 1;
            entityWeakRef = entityWeakRefAlt;
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
            resolvedEntity = 0;
            entityWeakRef = entityWeakRefAlt;
        }
        WeakRef.assign(entityWeakRefAux, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((resolvedEntity) != 0) {
            WeakRef.clear(entityWeakRefNext);
        }
        Engine.invokeClearHelperVariant2(entityWeakRefExtra);
        let isMatch = WeakRef.isValid(entityWeakRefAux);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            queryResultNext = Engine.executeHelperVariant60();
            if ((Memory.readInt32(resolvedEntity, 8)) != (Memory.readInt32(queryResultNext, 236))) {
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.assign(entityWeakRefAux, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
            }
        }
        let isMatchNext = WeakRef.isValid(entityWeakRefAux);
        if ((isMatchNext & 1) == 0) {
            ZombieZombossMech.processZombossMechLogicVariant10(entityWeakRefExtra);
            queryResultAlt = ZombieZombossMech.processZombossMechLogicVariant37(entityWeakRefExtra);
            resolvedEntity = queryResultAlt;
            if (((resolvedEntity) & 1) != 0) {
                resolvedEntity = Memory.readInt64(workItemNext, 216);
                if (resolvedEntity == 0) {
                    allocatedBufferNext = Memory.allocate(176);
                    Memory.writeInt32(allocatedBufferNext, 8, 100);
                    Memory.writeInt64(workItemNext, 216, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, 136, 0);
                    Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
                    Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
                    Memory.writeInt64((allocatedBufferNext + 128), 0);
                    Memory.fill((allocatedBufferNext + 24), 0, 96);
                    Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
                    Memory.writeInt64((allocatedBufferNext + 152), 0);
                    Memory.writeInt64(allocatedBufferNext, 160, 0);
                    Memory.writeUint16(allocatedBufferNext, 172, 0);
                    Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
                    Memory.writeInt32(allocatedBufferNext, 168, 141);
                    resolvedEntity = allocatedBufferNext;
                }
                ZombieZombossMech.processZombossMechLogicVariant10(entityWeakRefExtra);
                ZombieZombossMech.processLastLoadPackage(resolvedEntity, 94, entityWeakRefExtra);
                resolvedEntity = Memory.readInt64(workItemNext, 216);
                if (resolvedEntity == 0) {
                    allocatedBufferAlt = Memory.allocate(176);
                    Memory.writeInt32(allocatedBufferAlt, 8, 100);
                    Memory.writeInt64(workItemNext, 216, allocatedBufferAlt);
                    Memory.writeInt64(allocatedBufferAlt, 136, 0);
                    Memory.writeInt64(allocatedBufferAlt, PVZDB.ClassDescriptor);
                    Memory.writeInt64(allocatedBufferAlt, 16, Sexy_Event0.ClassDescriptor);
                    Memory.writeInt64((allocatedBufferAlt + 128), 0);
                    Memory.fill((allocatedBufferAlt + 24), 0, 96);
                    Memory.writeInt64(allocatedBufferAlt, 120, (allocatedBufferAlt + 128));
                    Memory.writeInt64((allocatedBufferAlt + 152), 0);
                    Memory.writeInt64(allocatedBufferAlt, 160, 0);
                    Memory.writeUint16(allocatedBufferAlt, 172, 0);
                    Memory.writeInt64(allocatedBufferAlt, 144, (allocatedBufferAlt + 152));
                    Memory.writeInt32(allocatedBufferAlt, 168, 141);
                    resolvedEntity = allocatedBufferAlt;
                }
                Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 94, entityWeakRefExtra);
                queryResultAux = Engine.executeHelperVariant165(entityWeakRefExtra);
                if ((queryResultAux & 1) != 0) {
                    RtObjectIdMgr.getInstance(entityWeakRefExtra, entityWeakRefFifth);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefFifth);
                    resolvedEntity = 1;
                    entityWeakRef = entityWeakRefAlt;
                } else {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    resolvedEntity = 0;
                    entityWeakRef = entityWeakRefAlt;
                }
                WeakRef.assign(entityWeakRefAux, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity) != 0) {
                    WeakRef.clear(entityWeakRefFifth);
                }
                Engine.invokeClearHelperVariant2(entityWeakRefExtra);
            }
            isMatchAlt = WeakRef.isValid(entityWeakRefAux);
            result = isMatchAlt;
            if ((result & 1) == 0) {
                workItem = Memory.readInt64(ZombieZombossMech.staticDescriptorSecondary);
                if (workItem == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(entityWeakRef, 1552, rtClass);
                    rtClassNext = RtObject.getStaticClass();
                    rtClass.initializeRtClass("LootSaveData", rtClassNext, LootSaveData.createInstance);
                    queryResultExtra = ZombieZombossMech.registerReflectionVariant4();
                    result = queryResultExtra;
                    workItem = Memory.readInt64(entityWeakRef, 1552);
                }
                computedMetric = result.destroyAndFree();
                queryResultFifth = Engine.executeHelperVariant60();
                Memory.writeInt32(computedMetric, 8, (Memory.readInt32(queryResultFifth, 236)));
                resolvedEntity = computedMetric;
                entityWeakRef = Memory.readInt64(workItemNext, 216);
                if (entityWeakRef == 0) {
                    allocatedBufferAux = Memory.allocate(176);
                    Memory.writeInt64(workItemNext, 216, allocatedBufferAux);
                    Memory.writeInt32(allocatedBufferAux, 8, 100);
                    Memory.writeInt64(allocatedBufferAux, 136, 0);
                    Memory.writeInt64(allocatedBufferAux, PVZDB.ClassDescriptor);
                    Memory.writeInt64(allocatedBufferAux, 16, Sexy_Event0.ClassDescriptor);
                    Memory.writeInt64((allocatedBufferAux + 128), 0);
                    Memory.fill((allocatedBufferAux + 24), 0, 96);
                    Memory.writeInt64(allocatedBufferAux, 120, (allocatedBufferAux + 128));
                    Memory.writeInt64((allocatedBufferAux + 152), 0);
                    Memory.writeInt64(allocatedBufferAux, 160, 0);
                    Memory.writeUint16(allocatedBufferAux, 172, 0);
                    Memory.writeInt64(allocatedBufferAux, 144, (allocatedBufferAux + 152));
                    Memory.writeInt32(allocatedBufferAux, 168, 141);
                    entityWeakRef = allocatedBufferAux;
                }
                queryResultSixth = Engine.invokeGetInstanceHelperVariant23(entityWeakRef, 94);
                Engine.invokeExecuteHelperVariant158Helper(queryResultSixth, 0);
                Engine.invokeExecuteHelperVariant158HelperVariant2(queryResultSixth, resolvedEntity, 1, 1, 0, entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
            }
        }
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        return resolvedEntity;
    }

    static processZombossMechLogicVariant12() {
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        resolvedEntity = WeakRef.resolve(board + 984);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 689)) != 0;
        return resolvedEntity;
    }

    static processNarSproutTutorial(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = ZombieZombossMech.processZenGarden(zombie);
        workItem = zombie;
        if ((queryResult & 1) != 0) {
            queryResultNext = ZombieZombossMech.processZombossMechLogic();
            if ((queryResultNext & 1) != 0) {
                queryResultAlt = ZombieZombossMech.processZombossMechLogicVariant18("nar_sprout_tutorial");
                workItemNext = queryResultAlt;
                if (((workItemNext) & 1) != 0) {
                    result = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
                    if (result == 0) {
                    Memory.allocate(88);
                    Engine.invokeInvokeExecuteHelperVariant7HelperHelperVariant3();
                    result = Memory.readInt64(workItemAlt, 3480);
                    }
                    queryResultAux = ZombieZombossMech.processZombossMechLogicVariant42(result, (workItem));
                    result = queryResultAux;
                    return (result) & 1;
                }
                queryResultExtra = ZombieZombossMech.processZombossMechLogicVariant12();
                if ((queryResultExtra & 1) == 0) {
                    result = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
                    if (result == 0) {
                    Memory.allocate(88);
                    Engine.invokeInvokeExecuteHelperVariant7HelperHelperVariant3();
                    result = Memory.readInt64(workItemAlt, 3480);
                    }
                    queryResultAux = ZombieZombossMech.processZombossMechLogicVariant42(result, (workItem));
                    result = queryResultAux;
                    return (result) & 1;
                }
            }
        }
        result = 0;
        return (result) & 1;
        if (result == 0) {
            Memory.allocate(88);
            Engine.invokeInvokeExecuteHelperVariant7HelperHelperVariant3();
            result = Memory.readInt64(workItemAlt, 3480);
        }
        queryResultAux = ZombieZombossMech.processZombossMechLogicVariant42(result, (workItem));
        result = queryResultAux;
        return (result) & 1;
    }

    static processNarSproutTutorialSecondary(zombie, target, context, duration) {
        let queryResultExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricExtra = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultAux = ZombieZombossMech.processLootSaveData(zombie);
        localDataExtra = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        ZombieZombossMech.processZombossMechLogicEighth(zombie, target, localDataExtra);
        ZombieZombossMech.processZombossMechLogicTenth(localDataExtra);
        workItemNext = queryResultAux;
        elapsedDuration = duration;
        if (workItem == workItemSixth) {
            computedMetricNext = workItem;
        } else {
            workItemAlt = 0;
            workItemAux = 0;
            computedMetricAlt = 10248191152060862009;
            do {
                queryResultExtra = ZombieZombossMech.processZombossMechLogicSixth(workItemNext, (workItemSixth + workItemAlt));
                Memory.writeFloat64(queryResultExtra, 24, (Memory.readFloat64(queryResultExtra, 24) + elapsedDuration));
                localDataSeventh = 0;
                computedMetricNext = localDataAlt;
                if (computedMetricNext < localDataAux) {
                    Memory.writeInt32(computedMetricNext, 0);
                    localDataAlt = computedMetricNext + 4;
                    computedMetricNext = computedMetricNext + 4;
                } else {
                    Engine.executeHelperVariant50(localDataNext, localDataSeventh);
                }
                workItemAlt = workItemAlt + 144;
                workItemAux = workItemAux + 1;
            } while ((((computedMetricNext - workItemSixth) >> 4) * computedMetricAlt) > workItemAux);
            workItem = workItemSixth;
        }
        workItemExtra = 144;
        workItemFifth = localDataSeventh | 1;
        workItemSeventh = 10248191152060862009;
        computedMetricExtra = 1.0;
        do {
            shouldJumpFourth = false;
            shouldJumpSixth = false;
            if (computedMetricNext != workItem) {
                localData = 0;
                workItemAlt = 0;
                shouldJumpThird = false;
                do {
                    result = Memory.readInt32(localDataNext + (workItemAlt << 2));
                    computedMetricNext = Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 24);
                    computedMetricAlt = (workItemSixth + (workItemAlt * workItemExtra)) + 24;
                    shouldJumpSecond = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if (computedMetricNext != 12) {
                            if ((computedMetricNext) == 11) break stepGuard;
                            if ((computedMetricNext) != 3) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                if ((result) < 10) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } else {
                            queryResult = ZombieZombossMech.processNarSproutTutorial();
                            if ((queryResult & 1) != 0) {
                                computedMetricFifth = ZombieZombossMech.processZombossMechLogicSixth(workItemNext, (workItemSixth + (workItemAlt * workItemExtra)));
                                workItemAux = computedMetricFifth;
                                computedMetricAux = workItemSixth + (workItemAlt * workItemExtra);
                                targetX = Memory.readFloat64(computedMetricFifth, 24);
                                if (workItemAux.positionZ < workItemAux.positionX) {
                                    computedMetricSixth = Engine.invokeGetGlobalHelperVariant4(Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 28), Memory.readInt32((workItemSixth + (workItemAlt * workItemExtra)) + 32));
                                    workItemExtra = computedMetricSixth;
                                    if (workItemExtra >= 1) {
                                        workItemSeventh = 0;
                                        do {
                                            computedMetricNext = Memory.readInt64(context, 8);
                                            if (computedMetricNext != Memory.readInt64(context, 16)) {
                                                Memory.writeInt32(computedMetricNext, (Memory.readInt32(computedMetricAlt)));
                                                Memory.writeInt64(context, 8, (computedMetricNext + 4));
                                            } else {
                                                ZombieZombossMech.processZombossMechLogicVariant17(context, computedMetricAlt);
                                            }
                                            Engine.invokeExecuteHelperVariant27HelperVariant2(computedMetricAux, "\n", localDataSeventh);
                                            Engine.executeHelperVariant27(localDataFifth, (((localDataSeventh & 1) == 0) ? workItemFifth : localDataNinth), (((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth));
                                            workItemSeventh = (workItemSeventh) + 1;
                                        } while (workItemSeventh < (workItemExtra));
                                    }
                                    Memory.writeInt64(workItemAux, 32, 5183643170566569984);
                                    computedMetricNext = 5183643170566569984;
                                    workItemExtra = 144;
                                    workItemSeventh = 10248191152060862009;
                                    targetX = workItemAux.positionX;
                                }
                                if (workItemAux.gridCol < targetX) {
                                    stepGuardSecond: {
                                        if ((Memory.readInt32(localDataNext + (workItemAlt << 2))) == 0) {
                                            if ((Memory.readInt32(computedMetricAlt)) == 12) {
                                                localDataSeventh = 0;
                                                localDataEighth = 0;
                                                localDataSeventh = 38;
                                                localDataNinth = 0;
                                                queryResultNext = ZombieZombossMech.processZombossMechLogicVariant18(localDataSeventh);
                                                computedMetricAlt = queryResultNext;
                                                if (((computedMetricAlt) & 1) == 0) break stepGuardSecond;
                                            }
                                        }
                                    }
                                    computedMetric = Engine.invokeGetGlobalHelperVariant3(0.0);
                                    Memory.writeFloat64(workItemAux, 32, (workItemAux.gridCol + computedMetric));
                                    Memory.writeFloat64(workItemAux, 40, (workItemAux.gridCol + Memory.readFloat64((workItemSixth + (workItemAlt * workItemExtra)) + 40)));
                                    Memory.writeInt32(localDataNext + (workItemAlt << 2), ((Memory.readInt32(localDataNext + (workItemAlt << 2))) + 1));
                                    localData = 1;
                                    computedMetricNext = 1;
                                }
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    workItemAlt = workItemAlt + 1;
                } while ((((computedMetricNext - workItemSixth) >> 4) * workItemSeventh) > workItemAlt);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                shouldJumpFifth = false;
                if (!shouldJumpFourth) {
                    workItem = workItemSixth;
                    if ((localData & 1) != 0) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
        } while (shouldJumpSixth);
        ZombieZombossMech.processZombossMechLogicVariant11();
        result = localDataNext;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
        }
        let queryResultFifth = ZombieZombossMech.processZombossMechLogicVariant13(localDataExtra);
        result = queryResultFifth;
        if ((localDataFifth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSixth);
            result = queryResultAlt;
        }
        return result;
    }

    static processZombossMechLogicVariant13(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(zombie, 8, workItemNext);
                return Memory.release(result);
            }
            workItemAux = 0;
            workItemExtra = workItemNext - workItemAlt;
            do {
                workItemFifth = workItemAlt + workItemAux;
                if (((Memory.readUint8(workItemFifth - 24)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemFifth - 8));
                }
                if (((Memory.readUint8(workItemFifth - 48)) & 1) != 0) {
                    Memory.release(Memory.readInt64((workItemAlt + workItemAux) - 32));
                }
                workItemFifth = workItemAlt + workItemAux;
                if (((Memory.readUint8(workItemFifth - 72)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemFifth - 56));
                }
                if (((Memory.readUint8(workItemFifth - 96)) & 1) != 0) {
                    Memory.release(Memory.readInt64((workItemAlt + workItemAux) - 80));
                }
                workItem = workItemAlt + workItemAux;
                if (((Memory.readUint8(workItem - 144)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 128));
                }
                workItemAux = workItemAux - 144;
            } while (workItemExtra != workItemAux);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItemNext);
            return Memory.release(result);
        }
        return result;
    }

    static processZombossMechLogicVariant14(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        workItemNext = zombie;
        workItemAlt = target;
        workItemAux = 384307168202282325;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 4) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (192153584101141161)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 1)) << 4);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricExtra * 48)) + 16, Memory.readInt64(target, 16));
            Memory.writeBlock128((result + (computedMetricExtra * 48)), Memory.readBlock128(target));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            Memory.writeInt64((result + (computedMetricExtra * 48)) + 40, target.gridCol);
            Memory.writeBlock128((result + (computedMetricExtra * 48)) + 24, Memory.readBlock128(target + 24));
            computedMetric = Memory.readInt64(zombie);
            computedMetricNext = result + (workItemAux * 48);
            computedMetricAlt = result + (computedMetricExtra * 48);
            computedMetricAux = (result + (computedMetricExtra * 48)) + 48;
            workItem = Memory.readInt64(zombie, 8);
            if (workItem != computedMetric) {
                do {
                    Memory.writeInt64(computedMetricAlt - 32, Memory.readInt64(workItem - 32));
                    Memory.writeBlock128(computedMetricAlt - 48, Memory.readBlock128(workItem - 48));
                    Memory.writeInt64(workItem - 40, 0);
                    Memory.writeInt64(workItem - 32, 0);
                    Memory.writeInt64(workItem - 48, 0);
                    Memory.writeInt64(computedMetricAlt - 8, Memory.readInt64(workItem - 8));
                    Memory.writeBlock128(computedMetricAlt - 24, Memory.readBlock128(workItem - 24));
                    computedMetricAlt = computedMetricAlt - 48;
                    workItem = workItem - 48;
                } while (computedMetric != workItem);
                computedMetric = Memory.readInt64(zombie, 8);
                workItemAlt = Memory.readInt64(zombie);
            } else {
                workItemAlt = computedMetric;
            }
            Memory.writeInt64(zombie, computedMetricAlt);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetric != workItemAlt) {
                workItemNext = computedMetric;
                do {
                    workItemNext = workItemNext - 48;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        queryResult = Memory.release(Memory.readInt64(computedMetric - 32));
                        result = queryResult;
                    }
                    computedMetric = workItemNext;
                } while (workItemAlt != computedMetric);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMechLogicVariant15(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0;
        let localData = 0, computedMetricFifth = 0, computedMetricSixth = 0, localDataNext = 0, computedMetricSeventh = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 10248191152060862009) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 10248191152060862009;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 10248191152060862009;
        workItemExtra = 128102389400760775;
        shouldJumpSecond = false;
        if (computedMetricAlt <= workItemExtra) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 4) * computedMetricAux) >= (64051194700380387);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 4) * computedMetricAux;
            shouldJumpFirst = false;
            if (!computedMetricNext) {
                computedMetricSixth = 0;
                localDataNext = workItemNext;
                workItemAux = computedMetric + 24;
                workItemExtra = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemExtra != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    result = 0;
                }
            } else {
                computedMetricSixth = 0;
                localDataNext = workItemNext;
                workItemAux = computedMetric + 24;
                allocatedBuffer = Memory.allocate((workItemExtra + (workItemExtra << 3)) << 4);
                result = allocatedBuffer;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricFifth = result + (computedMetricExtra * 144);
                computedMetricSixth = result + (workItemExtra * 144);
                localData = result;
                computedMetricSeventh = result + (computedMetricExtra * 144);
                ZombieZombossMech.processZombossMechLogicVariant16((result + (computedMetricExtra * 144)), target);
                computedMetricFifth = computedMetricFifth + 144;
                computedMetricAlt = computedMetricFifth + 144;
                workItemNext = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
                if (computedMetricAux != workItemNext) {
                    workItemAlt = computedMetricSeventh - 144;
                    do {
                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(computedMetricAux - 128));
                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(computedMetricAux - 144));
                        Memory.writeInt64(computedMetricAux - 136, 0);
                        Memory.writeInt64(computedMetricAux - 128, 0);
                        Memory.writeInt64(computedMetricAux - 144, 0);
                        Memory.writeInt64(workItemAlt, 40, Memory.readInt64(computedMetricAux - 104));
                        Memory.writeBlock128(workItemAlt + 24, Memory.readBlock128(computedMetricAux - 120));
                        Memory.writeInt64(workItemAlt, 64, Memory.readInt64(computedMetricAux - 80));
                        Memory.writeBlock128(workItemAlt + 48, Memory.readBlock128(computedMetricAux - 96));
                        Memory.writeInt64(computedMetricAux - 96, 0);
                        Memory.writeInt64(computedMetricAux - 88, 0);
                        Memory.writeInt64(computedMetricAux - 80, 0);
                        Memory.writeInt64(workItemAlt, 88, Memory.readInt64(computedMetricAux - 56));
                        Memory.writeBlock128(workItemAlt + 72, Memory.readBlock128(computedMetricAux - 72));
                        Memory.writeInt64(computedMetricAux - 64, 0);
                        Memory.writeInt64(computedMetricAux - 56, 0);
                        Memory.writeInt64(computedMetricAux - 72, 0);
                        Memory.writeInt64(workItemAlt, 112, Memory.readInt64(computedMetricAux - 32));
                        Memory.writeBlock128(workItemAlt + 96, Memory.readBlock128(computedMetricAux - 48));
                        Memory.writeInt64(computedMetricAux - 40, 0);
                        Memory.writeInt64(computedMetricAux - 32, 0);
                        Memory.writeInt64(computedMetricAux - 48, 0);
                        Memory.writeInt64(workItemAlt, 136, Memory.readInt64(computedMetricAux - 8));
                        Memory.writeBlock128(workItemAlt + 120, Memory.readBlock128(computedMetricAux - 24));
                        Memory.writeInt64(computedMetricAux - 16, 0);
                        Memory.writeInt64(computedMetricAux - 8, 0);
                        Memory.writeInt64(computedMetricAux - 24, 0);
                        computedMetricSeventh = workItemAlt;
                        computedMetricAux = computedMetricAux - 144;
                        workItemAlt = workItemAlt - 144;
                    } while (workItemNext != computedMetricAux);
                    workItemNext = Memory.readInt64(zombie);
                    computedMetricAux = Memory.readInt64(zombie, 8);
                    workItemAlt = workItemAlt + 144;
                    Memory.writeInt64(zombie, workItemAlt);
                    Memory.writeInt64(zombie, 8, computedMetricAlt);
                    computedMetricSeventh = workItemNext;
                    computedMetricFifth = computedMetricAux;
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    localData = workItemNext;
                    queryResult = Engine.executeHelperVariant55(computedMetric);
                    return queryResult;
                }
                workItemAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, workItemAlt);
                Memory.writeInt64(zombie, 8, computedMetricAlt);
                computedMetricSeventh = workItemNext;
                computedMetricFifth = computedMetricAux;
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                localData = workItemNext;
                queryResult = Engine.executeHelperVariant55(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMechLogicVariant16(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = zombie;
        workItemAlt = target;
        shouldJumpSeventh = false;
        shouldJumpStep14 = false;
        shouldJumpStep21 = false;
        shouldJumpStep28 = false;
        stepGuardFifth: {
            shouldJumpSixth = false;
            shouldJumpStep13 = false;
            shouldJumpStep20 = false;
            shouldJumpStep27 = false;
            stepGuardFourth: {
                shouldJumpFifth = false;
                shouldJumpStep12 = false;
                shouldJumpStep19 = false;
                shouldJumpStep26 = false;
                stepGuardThird: {
                    shouldJumpFourth = false;
                    shouldJumpStep11 = false;
                    shouldJumpStep18 = false;
                    shouldJumpStep25 = false;
                    stepGuardSecond: {
                        shouldJumpThird = false;
                        shouldJumpStep10 = false;
                        shouldJumpStep17 = false;
                        shouldJumpStep24 = false;
                        stepGuard: {
                            shouldJumpStep23 = false;
                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                Memory.writeBlock128(zombie, Memory.readBlock128(target));
                            } else {
                                workItemNext = Memory.readInt64(target, 8);
                                if (workItemNext >= -16) break stepGuard;
                                workItemAux = Memory.readInt64(target, 16);
                                shouldJumpStep22 = false;
                                if (workItemNext < 23) {
                                    Memory.writeUint8(zombie, (workItemNext << 1));
                                    workItemExtra = zombie + 1;
                                    if (workItemNext != 0) {
                                        shouldJumpStep22 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    Memory.writeInt64(zombie, 8, workItemNext);
                                    Memory.writeInt64(zombie, 16, allocatedBuffer);
                                    Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                                    workItemExtra = allocatedBuffer;
                                    queryResult = Memory.copy(workItemExtra, workItemAux, workItemNext);
                                    result = queryResult;
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    Memory.writeUint8(workItemExtra + workItemNext, 0);
                                }
                            }
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                Memory.writeInt64((zombie + 48), 0);
                                Memory.writeInt64((zombie + 48) - 8, target.gridCol);
                                Memory.writeBlock128((zombie + 48) - 24, Memory.readBlock128(target + 24));
                                Memory.writeInt64((zombie + 48) + 8, 0);
                                Memory.writeInt64((zombie + 48) + 16, 0);
                                workItem = target + 48;
                                workItemNext = zombie + 48;
                                shouldJumpStep16 = false;
                                if (((Memory.readUint8(workItem)) & 1) == 0) {
                                    Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                                    Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                                } else {
                                    workItemAux = target.velocityX;
                                    if (workItemAux >= -16) break stepGuardSecond;
                                    workItemExtra = target.velocityZ;
                                    shouldJumpStep15 = false;
                                    if (workItemAux < 23) {
                                        Memory.writeUint8(workItemNext, (workItemAux << 1));
                                        workItemFifth = workItemNext + 1;
                                        if (workItemAux != 0) {
                                            shouldJumpStep15 = true;
                                        }
                                    } else {
                                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                        Memory.writeInt64(zombie, 56, workItemAux);
                                        Memory.writeInt64(zombie, 64, allocatedBufferNext);
                                        Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                        workItemFifth = allocatedBufferNext;
                                        queryResultNext = Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                        result = queryResultNext;
                                    }
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    if (!shouldJumpStep16) {
                                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    Memory.writeInt64((zombie + 72), 0);
                                    Memory.writeInt64((zombie + 72) + 8, 0);
                                    Memory.writeInt64((zombie + 72) + 16, 0);
                                    workItem = target + 72;
                                    workItemAux = zombie + 72;
                                    shouldJumpStep9 = false;
                                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                                        Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(workItemAux, Memory.readBlock128(workItem));
                                    } else {
                                        workItemExtra = Memory.readInt64(target, 80);
                                        if (workItemExtra >= -16) break stepGuardThird;
                                        workItemFifth = target.renderScale;
                                        shouldJumpEighth = false;
                                        if (workItemExtra < 23) {
                                            Memory.writeUint8(workItemAux, (workItemExtra << 1));
                                            workItemSixth = workItemAux + 1;
                                            if (workItemExtra != 0) {
                                                shouldJumpEighth = true;
                                            }
                                        } else {
                                            allocatedBufferAlt = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                            Memory.writeInt64(zombie, 80, workItemExtra);
                                            Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                                            Memory.writeInt64(zombie, 72, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                            workItemSixth = allocatedBufferAlt;
                                            queryResultAlt = Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                                            result = queryResultAlt;
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            Memory.writeUint8(workItemSixth + workItemExtra, 0);
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        Memory.writeInt64((zombie + 96), 0);
                                        Memory.writeInt64((zombie + 96) + 8, 0);
                                        Memory.writeInt64((zombie + 96) + 16, 0);
                                        workItem = target + 96;
                                        workItemExtra = zombie + 96;
                                        shouldJumpSecond = false;
                                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                                            Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItem, 16));
                                            Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItem));
                                        } else {
                                            workItemFifth = Memory.readInt64(target, 104);
                                            if (workItemFifth >= -16) break stepGuardFourth;
                                            workItemSixth = Memory.readInt64(target, 112);
                                            shouldJumpFirst = false;
                                            if (workItemFifth < 23) {
                                                Memory.writeUint8(workItemExtra, (workItemFifth << 1));
                                                workItemSeventh = workItemExtra + 1;
                                                if (workItemFifth != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            } else {
                                                allocatedBufferAux = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                                Memory.writeInt64(zombie, 104, workItemFifth);
                                                Memory.writeInt64(zombie, 112, allocatedBufferAux);
                                                Memory.writeInt64(zombie, 96, (((workItemFifth + 16) & 18446744073709551600) | 1));
                                                workItemSeventh = allocatedBufferAux;
                                                queryResultAux = Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                                                result = queryResultAux;
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                        if (!shouldJumpThird) {
                                            Memory.writeInt64((zombie + 120), 0);
                                            Memory.writeInt64((zombie + 120) + 8, 0);
                                            Memory.writeInt64((zombie + 120) + 16, 0);
                                            workItem = target + 120;
                                            workItemFifth = zombie + 120;
                                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                Memory.writeInt64(workItemFifth, 16, Memory.readInt64(workItem, 16));
                                                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItem));
                                            } else {
                                                workItemSixth = Memory.readInt64(target, 128);
                                                if (workItemSixth >= -16) break stepGuardFifth;
                                                workItemAlt = Memory.readInt64(target, 136);
                                                if (workItemSixth < 23) {
                                                    Memory.writeUint8(workItemFifth, (workItemSixth << 1));
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemSixth != 0) {
                                                        queryResultExtra = Memory.copy(workItemFifth, workItemAlt, workItemSixth);
                                                        result = queryResultExtra;
                                                        Memory.writeUint8(workItemFifth + workItemSixth, 0);
                                                        return result;
                                                    }
                                                    Memory.writeUint8(workItemFifth + workItemSixth, 0);
                                                    return result;
                                                }
                                                allocatedBufferExtra = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(zombie, 128, workItemSixth);
                                                Memory.writeInt64(zombie, 136, allocatedBufferExtra);
                                                Memory.writeInt64(zombie, 120, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemFifth = allocatedBufferExtra;
                                                queryResultExtra = Memory.copy(workItemFifth, workItemAlt, workItemSixth);
                                                result = queryResultExtra;
                                                Memory.writeUint8(workItemFifth + workItemSixth, 0);
                                            }
                                            return result;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                        }
                        if (!shouldJumpStep25) {
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        RuntimeError.throwLengthError(zombie);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    RuntimeError.throwLengthError(workItemNext);
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                RuntimeError.throwLengthError(workItemAux);
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
                if (!shouldJumpStep21) {
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            RuntimeError.throwLengthError(workItemExtra);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(workItemFifth);
    }

    static processZombossMechLogicVariant17(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossMechLogicVariant18(zombie) {
        let queryResult = Engine.executeHelperVariant60(zombie);
        return Engine.invokeInvokeExecuteHelperVariant4HelperVariant2Helper(queryResult, zombie);
    }

    static onAnimationHookSecondary(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static processZombossSpawnLogicFifth(zombie, target, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = context;
        computedMetric = duration;
        if (result != 0) {
            return result.onDetachingFromBoard(computedMetricNext);
        }
        return result;
    }

    static processGravestoneTimeSpawnerLogicSixth(zombie, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let computedMetric = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        computedMetricAlt = options - context;
        workItemAux = target;
        workItemExtra = zombie;
        workItemFifth = context;
        shouldJumpStep9 = false;
        shouldJumpStep18 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep17 = false;
            stepGuardFourth: {
                shouldJumpSeventh = false;
                shouldJumpStep16 = false;
                stepGuardThird: {
                    shouldJumpSixth = false;
                    shouldJumpStep15 = false;
                    if (computedMetricAlt > 0) {
                        computedMetric = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 12297829382473034411;
                        computedMetricNext = Memory.readInt64(zombie, 16);
                        computedMetricAux = (computedMetricAlt >> 3) * 12297829382473034411;
                        computedMetricSeventh = Memory.readInt64(zombie);
                        computedMetricEighth = ((target - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
                        workItemSixth = Memory.readInt64(zombie, 8);
                        shouldJumpStep14 = false;
                        if (computedMetricAux > computedMetric) {
                            computedMetricAlt = computedMetricAux + (((workItemSixth - computedMetricSeventh) >> 3) * 12297829382473034411);
                            workItemNext = 12297829382473034411;
                            workItemAlt = 768614336404564650;
                            if (computedMetricAlt > workItemAlt) break stepGuard;
                            computedMetricNext = ((computedMetricNext - computedMetricSeventh) >> 3) * workItemNext;
                            stepGuardSecond: {
                                if (computedMetricNext <= (384307168202282324)) {
                                    workItemAlt = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
                                    if (workItemAlt == 0) {
                                        localData = 0;
                                        result = 0;
                                        break stepGuardSecond;
                                    }
                                }
                                localData = workItemAlt;
                                allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 1)) << 3);
                                result = allocatedBuffer;
                            }
                            localDataNext = result;
                            computedMetricExtra = result + (computedMetricEighth * 24);
                            computedMetricFifth = result + (computedMetricEighth * 24);
                            shouldJumpStep13 = false;
                            if (context != options) {
                                shouldJumpStep12 = false;
                                do {
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                    Memory.writeInt64(computedMetricExtra, 16, 0);
                                    Memory.writeInt64(computedMetricExtra, 0);
                                    shouldJumpStep11 = false;
                                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemFifth, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemFifth));
                                    } else {
                                        computedMetricSixth = Memory.readInt64(workItemFifth, 8);
                                        if (computedMetricSixth >= -16) break stepGuardThird;
                                        computedMetricSeventh = Memory.readInt64(workItemFifth, 16);
                                        shouldJumpStep10 = false;
                                        if (computedMetricSixth < 23) {
                                            Memory.writeUint8(computedMetricExtra, (computedMetricSixth << 1));
                                            computedMetricEighth = computedMetricExtra + 1;
                                            if (computedMetricSixth != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                        } else {
                                            allocatedBufferNext = Memory.allocate((computedMetricSixth + 16) & 18446744073709551600);
                                            Memory.writeInt64(computedMetricExtra, 8, computedMetricSixth);
                                            Memory.writeInt64(computedMetricExtra, 16, allocatedBufferNext);
                                            Memory.writeInt64(computedMetricExtra, (((computedMetricSixth + 16) & 18446744073709551600) | 1));
                                            computedMetricEighth = allocatedBufferNext;
                                            Memory.copy(computedMetricEighth, computedMetricSeventh, computedMetricSixth);
                                        }
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            Memory.writeUint8(computedMetricEighth + computedMetricSixth, 0);
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                        break;
                                    }
                                    workItemFifth = workItemFifth + 24;
                                    computedMetricExtra = computedMetricExtra + 24;
                                } while (options != workItemFifth);
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    computedMetricSeventh = Memory.readInt64(zombie);
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                computedMetricNext = computedMetricFifth;
                                if (computedMetricSeventh != target) {
                                    computedMetricAlt = target;
                                    do {
                                        Memory.writeInt64(computedMetricNext - 8, Memory.readInt64(computedMetricAlt - 8));
                                        Memory.writeBlock128(computedMetricNext - 24, Memory.readBlock128(computedMetricAlt - 24));
                                        Memory.writeInt64(computedMetricAlt - 24, 0);
                                        Memory.writeInt64(computedMetricAlt - 16, 0);
                                        Memory.writeInt64(computedMetricAlt - 8, 0);
                                        computedMetricNext = computedMetricNext - 24;
                                        computedMetricAlt = computedMetricAlt - 24;
                                    } while (computedMetricSeventh != computedMetricAlt);
                                }
                                computedMetricAlt = localDataNext + (localData * 24);
                                workItemNext = Memory.readInt64(zombie, 8);
                                if (workItemNext != target) {
                                    do {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemAux, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemAux));
                                        Memory.writeInt64(workItemAux, 0);
                                        Memory.writeInt64(workItemAux, 8, 0);
                                        Memory.writeInt64(workItemAux, 16, 0);
                                        workItemAux = workItemAux + 24;
                                        computedMetricExtra = computedMetricExtra + 24;
                                    } while (workItemNext != workItemAux);
                                    workItemAux = Memory.readInt64(zombie, 8);
                                }
                                Memory.writeInt64(zombie, computedMetricNext);
                                Memory.writeInt64(zombie, 8, computedMetricExtra);
                                Memory.writeInt64(zombie, 16, computedMetricAlt);
                                workItemFifth = Memory.readInt64(zombie);
                                if (workItemAux != workItemFifth) {
                                    workItemExtra = workItemAux;
                                    do {
                                        workItemExtra = workItemExtra - 24;
                                        if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItemAux - 8));
                                        }
                                        workItemAux = workItemExtra;
                                    } while (workItemFifth != workItemAux);
                                }
                                if (workItemFifth != 0) {
                                    Memory.release(workItemFifth);
                                }
                                return computedMetricFifth;
                            }
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localDataNext = computedMetricAux;
                            computedMetricNext = ((workItemSixth - target) >> 3) * 12297829382473034411;
                            shouldJumpFifth = false;
                            if (computedMetricAux > computedMetricNext) {
                                computedMetricExtra = workItemSixth;
                                computedMetricEighth = context + (computedMetricNext * 24);
                                shouldJumpFourth = false;
                                if (computedMetricEighth != options) {
                                    shouldJumpThird = false;
                                    do {
                                        Memory.writeInt64(computedMetricExtra, 8, 0);
                                        Memory.writeInt64(computedMetricExtra, 16, 0);
                                        Memory.writeInt64(computedMetricExtra, 0);
                                        shouldJumpSecond = false;
                                        if (((Memory.readUint8(computedMetricEighth)) & 1) == 0) {
                                            Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(computedMetricEighth, 16));
                                            Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(computedMetricEighth));
                                        } else {
                                            computedMetricFifth = Memory.readInt64(computedMetricEighth, 8);
                                            if (computedMetricFifth >= -16) break stepGuardFourth;
                                            computedMetricSixth = Memory.readInt64(computedMetricEighth, 16);
                                            shouldJumpFirst = false;
                                            if (computedMetricFifth < 23) {
                                                Memory.writeUint8(computedMetricExtra, (computedMetricFifth << 1));
                                                computedMetricExtra = computedMetricExtra + 1;
                                                if (computedMetricFifth != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((computedMetricFifth + 16) & 18446744073709551600);
                                                Memory.writeInt64(computedMetricExtra, 8, computedMetricFifth);
                                                Memory.writeInt64(computedMetricExtra, 16, allocatedBufferAlt);
                                                Memory.writeInt64(computedMetricExtra, (((computedMetricFifth + 16) & 18446744073709551600) | 1));
                                                computedMetricExtra = allocatedBufferAlt;
                                                computedMetricSeventh = (computedMetricFifth + 16) & 18446744073709551600;
                                                Memory.copy(computedMetricExtra, computedMetricSixth, computedMetricFifth);
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(computedMetricExtra + computedMetricFifth, 0);
                                            }
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                                        computedMetricExtra = Memory.readInt64(zombie, 8) + 24;
                                        computedMetricEighth = computedMetricEighth + 24;
                                    } while (options != computedMetricEighth);
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if (localData < 1) {
                                        return workItemAux;
                                    }
                                }
                            } else {
                                computedMetricExtra = workItemSixth;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                computedMetricNext = computedMetricExtra - (target + ((localDataNext + (localDataNext << 1)) << 3));
                                computedMetricAlt = computedMetricExtra - ((localDataNext + (localDataNext << 1)) << 3);
                                if (computedMetricAlt < workItemSixth) {
                                    workItemNext = computedMetricExtra;
                                    do {
                                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(computedMetricAlt, 16));
                                        Memory.writeBlock128(workItemNext, Memory.readBlock128(computedMetricAlt));
                                        Memory.writeInt64(computedMetricAlt, 8, 0);
                                        Memory.writeInt64(computedMetricAlt, 16, 0);
                                        Memory.writeInt64(computedMetricAlt, 0);
                                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                                        computedMetricAlt = computedMetricAlt + 24;
                                        workItemNext = Memory.readInt64(zombie, 8) + 24;
                                    } while (computedMetricAlt < workItemSixth);
                                }
                                if (computedMetricNext != 0) {
                                    computedMetricFifth = 0;
                                    computedMetricSixth = ((computedMetricNext >> 3) * 12297829382473034411) * 18446744073709551592;
                                    computedMetricSeventh = (computedMetricSeventh + ((computedMetricEighth + ((computedMetricNext >> 3) * 12297829382473034411)) * 24)) - 24;
                                    do {
                                        computedMetricNext = computedMetricExtra + computedMetricFifth;
                                        workItemExtra = (computedMetricExtra + computedMetricFifth) - 24;
                                        if (((Memory.readUint8(computedMetricNext - 24)) & 1) == 0) {
                                            Memory.writeUint8(computedMetricNext - 23, 0);
                                            Memory.writeUint8(workItemExtra, 0);
                                        } else {
                                            Memory.writeUint8(Memory.readInt64(computedMetricNext - 8), 0);
                                            Memory.writeInt64(computedMetricNext - 16, 0);
                                        }
                                        Engine.executeHelperVariant11(workItemExtra, 0);
                                        Memory.writeInt64(workItemExtra, 16, Memory.readInt64((computedMetricSeventh + computedMetricFifth) + 16));
                                        Memory.writeBlock128(workItemExtra, Memory.readBlock128(computedMetricSeventh + computedMetricFifth));
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth), 0);
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth) + 8, 0);
                                        Memory.writeInt64((computedMetricSeventh + computedMetricFifth) + 16, 0);
                                        computedMetricFifth = computedMetricFifth - 24;
                                    } while (computedMetricSixth != computedMetricFifth);
                                }
                                if (context != options) {
                                    workItemExtra = target;
                                    do {
                                        if (workItemFifth != workItemExtra) {
                                            workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                            StringUtils.assign(workItemExtra, ((((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1)), workItem);
                                        }
                                        workItemExtra = workItemExtra + 24;
                                        workItemFifth = workItemFifth + 24;
                                    } while (options != workItemFifth);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            return workItemAux;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
                if (!shouldJumpStep17) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        RuntimeError.throwLengthError(computedMetricExtra);
                    }
                }
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
            }
            if (!shouldJumpStep18) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    RuntimeError.throwLengthError(computedMetricExtra);
                }
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossSpawnLogicSeventh(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemNext = context;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAlt + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 73, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Zombie.processEntityLogicEighth(queryResultAlt, entityWeakRef, (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
        Memory.writeFloat32(localDataNext, (((resolvedEntity) * 76) + 222));
        BoardEntity.setPosition3D(queryResultAlt, computedMetric);
        return queryResultAlt;
    }

    static processGravestoneTimeSpawnerLogicEighth(zombie, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return ZombieZombossMech.processGravestoneTimeSpawnerLogicSixth((zombie + 296), zombie.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static processZombossMechLogicVariant19(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = 12297829382473034411;
            do {
                queryResult = ZombieZombossMech.processZombossMechLogicVariant20(zombie, (workItem + workItemNext));
                result = queryResult;
                workItem = Memory.readInt64(target);
                workItemNext = workItemNext + 24;
                workItemAlt = workItemAlt + 1;
            } while ((((Memory.readInt64(target, 8) - workItem) >> 3) * workItemAux) > workItemAlt);
        }
        return result;
    }

    static processZombossMechLogicVariant20(zombie, target) {
        let workItemFifth = 0, workItemSixth = 0, queryResultNext = 0, queryResultAlt = 0, workItemSeventh = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.invokeExecuteHelperVariant4Helper(Memory.readInt64(engine.app));
        result = queryResult;
        workItemExtra = target;
        computedMetric = zombie.gridItemPropsRef;
        computedMetricNext = zombie.hasCustomAnimRig;
        stepGuard: {
            if (computedMetricNext != computedMetric) {
                workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemAux = workItemFifth;
                workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                do {
                    workItemSixth = (((Memory.readUint8(computedMetric)) & 1) == 0) ? ((Memory.readUint8(computedMetric)) >> 1) : Memory.readInt64(computedMetric, 8);
                    workItem = Memory.readUint8(computedMetric);
                    workItemNext = (Memory.readUint8(computedMetric)) >> 1;
                    stepGuardSecond: {
                        if (workItemSixth == workItemAux) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(computedMetric, 16) : (computedMetric + 1);
                            if (((workItem) & 1) == 0) {
                                if (workItemAux == 0) break stepGuard;
                                workItem = computedMetric + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemExtra;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuard;
                            }
                            if (workItemAux == 0) break stepGuard;
                            queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                            result = queryResultNext;
                            if (result == 0) break stepGuard;
                        }
                    }
                    computedMetric = computedMetric + 24;
                } while (computedMetric != computedMetricNext);
            }
        }
        if ((computedMetric + 24) != computedMetricNext) {
            workItemAux = computedMetric;
            workItemExtra = computedMetricNext - 24;
            do {
                if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                    Memory.writeUint16(workItemAux, 0);
                } else {
                    Memory.writeUint8(Memory.readInt64(workItemAux, 16), 0);
                    Memory.writeInt64(workItemAux, 8, 0);
                }
                queryResultAlt = Engine.executeHelperVariant11(workItemAux, 0);
                Memory.writeInt64(workItemAux, 24, 0);
                Memory.writeInt64(workItemAux, 32, 0);
                Memory.writeInt64(workItemAux, 16, workItemAux.gridCol);
                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemAux + 24));
                Memory.writeInt64(workItemAux, 40, 0);
                result = queryResultAlt;
                workItemSeventh = workItemAux;
                workItemAux = workItemAux + 24;
                computedMetric = workItemSeventh + 24;
            } while (workItemExtra != workItemAux);
            computedMetricNext = zombie.hasCustomAnimRig;
            if (computedMetricNext == computedMetric) {
                Memory.writeInt64(zombie, 304, computedMetric);
                return result;
            }
        }
        workItemAux = computedMetricNext;
        do {
            workItemAux = workItemAux - 24;
            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                queryResultAux = Memory.release(Memory.readInt64(computedMetricNext - 8));
                result = queryResultAux;
            }
            computedMetricNext = workItemAux;
        } while (computedMetric != computedMetricNext);
        Memory.writeInt64(zombie, 304, computedMetric);
        return result;
    }

    static processEntityLogicVariant19(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processZombossSpawnDefLogic(zombie, target) {
        let randomRoll = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let queryResultExtra = ZombieZombossMech.getStaticClassVariant4();
        let queryResultFifth = Engine.invokeIsValidHelper(Memory.readInt64(board, 992), queryResultExtra);
        workItemSixth = zombie;
        if (queryResultFifth != 0) {
            queryResult = ZombieZombossMech.processZombossSpawnDefLogicTertiary();
            result = queryResult;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        }
        localDataNext = result;
        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
        ZombieZombossMech.processZombossSpawnDefLogicSecondary(zombie, localDataNext, computedMetric);
        BoardEntity.getGridCoords(zombie, gridCoords);
        workItemNext = localData;
        workItemAlt = localDataExtra;
        workItemFifth = localDataExtra - localData;
        stepGuard: {
            enterBranchSecond = false;
            while (true) {
                if (enterBranchSecond || ((workItemAlt - workItemNext) == 0)) {
                    if (!enterBranchSecond) {
                        workItem = workItemNext == workItemAlt;
                        workItemNext = workItemAlt;
                        if (workItem) break stepGuard;
                    }
                    enterBranchSecond = false;
                    gridCoords = 0;
                    queryResultNext = RandomGenerator.getGlobal();
                    randomRoll = RandomGenerator.nextInt(gridCoords, queryResultNext, gridCoords);
                    Memory.writeInt64(target, Memory.readInt64(localData + (randomRoll << 3)));
                    result = localData;
                    if (result != 0) {
                        localDataExtra = result;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    return result;
                }
                workItemAux = 0;
                workItemExtra = localDataAux;
                workItemFifth = workItemFifth >> 3;
                workItemSixth = workItemNext;
                do {
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(workItemSixth, 4)) != (workItemExtra)) {
                        workItemAux = workItemAux + 1;
                        workItemSixth = workItemSixth + 8;
                        if (workItemFifth > workItemAux) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        workItemSeventh = (workItemAlt - (workItemSixth + 8)) >> 3;
                        if ((workItemAlt - (workItemSixth + 8)) != 0) {
                            Memory.move(workItemSixth);
                            workItemNext = localData;
                        }
                        localDataExtra = workItemSixth + (workItemSeventh << 3);
                        workItemAlt = workItemSixth + (workItemSeventh << 3);
                    }
                } while (shouldJumpFirst);
                if (workItemNext != workItemAlt) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        let boardNext = Board.getCurrent();
        let queryResultSixth = ZombieZombossMech.getStaticClassVariant4();
        let queryResultSeventh = Engine.invokeIsValidHelper(Memory.readInt64(boardNext, 992), queryResultSixth);
        if (queryResultSeventh != 0) {
            queryResultAux = ZombieZombossMech.processZombossSpawnDefLogicTertiary();
            result = queryResultAux;
        } else {
            result = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1;
        }
        Memory.writeInt64(target, ((result) | 12884901888));
        result = localData;
        if (result != 0) {
            localDataExtra = result;
            queryResultAlt = Memory.release(result);
            return queryResultAlt;
        }
        return result;
    }

    static processZombossMechLogicVariant21(zombie) {
        let queryResult = 0, computedMetricFifth = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(zombie, 1272, Memory.readInt64(zombie, 1264));
        let props = Zombie.getPropertySheet(zombie);
        result = props;
        workItemAux = zombie + 1264;
        workItemExtra = Memory.readInt32(zombie, 1160);
        stepGuard: {
            if ((Memory.readUint8(result, 696)) != 0) {
                computedMetric = Memory.readInt64(result, 728);
                workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAlt = workItemAlt >> 2;
                    do {
                        workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                        if (workItemExtra < 0) {
                            computedMetric = Memory.readInt64(result, 672) + workItem;
                            break stepGuard;
                        }
                        workItem = workItem + 104;
                        workItemNext = workItemNext + 1;
                    } while (workItemAlt > workItemNext);
                }
                computedMetric = Memory.readInt64(result, 680) - 104;
            } else {
                computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
            }
        }
        Engine.executeHelperVariant176(computedMetricFifth, 255, 255, 255, 255);
        Memory.writeInt64(zombie, 1272, Memory.readInt64(zombie, 1264));
        Engine.executeHelperVariant173(localDataNext);
        Engine.executeHelperVariant173(localDataNext + 16);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        workItemExtra = localDataNext + 16;
        workItemFifth = Memory.readInt64(zombie, 1272);
        workItemSixth = localDataNext;
        computedMetricAlt = computedMetric.gridCol;
        if (workItemFifth != Memory.readInt64(zombie, 1280)) {
            StringUtils.copy(workItemFifth, localDataNext);
            StringUtils.copy((workItemFifth + 16), workItemExtra);
            Memory.writeInt32(workItemFifth, 40, (Memory.readInt32((workItemSixth + 32) + 8)));
            Memory.writeInt64(workItemFifth, 32, workItemSixth.positionZ);
            Memory.writeInt64(zombie, 1272, (Memory.readInt64(zombie, 1272) + 44));
        } else {
            ZombieZombossMech.processZombossMechLogicVariant35(workItemAux, localDataNext);
        }
        Engine.executeHelperVariant176(localDataNext, 255, 255, 255, 0);
        let computedMetricSixth = ZombieZombossMech.processZombossMechLogicVariant28(workItemAux, (Memory.readInt64(zombie, 1272) - 28), localDataNext, 3, 0.2);
        result = computedMetricSixth;
        computedMetricNext = 0.2;
        if (computedMetricAlt > 0.0) {
            computedMetricAux = 0.0;
            do {
                Engine.executeHelperVariant176(localDataNext, 50, 50, 50, 255);
                Engine.executeHelperVariant176(computedMetricFifth, 255, 255, 255, 0);
                queryResult = ZombieZombossMech.processZombossMechLogicVariant28(workItemAux, computedMetricFifth, localDataNext, 9, computedMetricExtra);
                result = queryResult;
                computedMetricAux = computedMetricAux + computedMetricNext;
            } while (computedMetricAux < computedMetricAlt);
        }
        return result;
    }

    static processZombossDropSandbagLogicSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        if (target.positionZ != target.positionX) {
            localDataNext = 0;
            localDataAlt = 0;
            localDataFifth = 0;
            localData = 0;
            localDataSixth = 0;
            localData = 30722;
            localDataExtra = 0;
            ZombieZombossMech.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResult = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataAlt, queryResult);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 30978;
            localDataExtra = 0;
            ZombieZombossMech.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultNext = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataAux, queryResultNext);
            localData = 0;
            localDataSixth = 0;
            localDataNext = 0;
            localData = 31234;
            localDataExtra = 0;
            ZombieZombossMech.processZombossDropSandbagLogicFourth(target, computedMetric);
            queryResultAlt = Engine.invokeSetDamageFlagsHelper(Memory.readFloat32(zombie, 1288));
            Memory.writeFloat32(localDataFifth, queryResultAlt);
            computedMetricNext = zombie.setPosition(localDataAlt);
            result = computedMetricNext;
        }
        return result;
    }

    static processZombossCoverUpLogic(zombie) {
        let animRig = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let props = Zombie.getPropertySheet(zombie);
        result = props;
        workItemAux = zombie;
        workItemExtra = Memory.readInt32(zombie, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        animRig = Zombie.getAnimRig(zombie);
                        queryResult = Zombie.getTypeRefPtr(zombie);
                        workItemAux = queryResult;
                        workItemExtra = animRig;
                        computedMetricNext = Memory.readFloat32(computedMetric, 12);
                        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
                        workItemAux.destroyAndFree();
                        Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
                        }
                        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            animRig = Zombie.getAnimRig(zombie);
            queryResult = Zombie.getTypeRefPtr(zombie);
            workItemAux = queryResult;
            workItemExtra = animRig;
            computedMetricNext = Memory.readFloat32(computedMetric, 12);
            if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
            }
            return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        animRig = Zombie.getAnimRig(zombie);
        queryResult = Zombie.getTypeRefPtr(zombie);
        workItemAux = queryResult;
        workItemExtra = animRig;
        computedMetricNext = Memory.readFloat32(computedMetric, 12);
        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
        }
        return Engine.invokeSetLayerVisibleHelper(workItemExtra, (computedMetricNext * workItemAux.velocityX));
    }

    static getZombossJumpActionDefinition(zombie) {
        let queryResultAux = 0, allocatedBuffer = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResultAlt = ZombieZombossMech.processZombossMechLogicVariant39(zombie);
        stepGuard: {
            if (queryResultAlt != 0) {
                ZombieActionHandler.getActionDefinition(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    queryResult = ZombieZombossMech.getStaticClassVariant2();
                    isMatch = resolvedEntity.isInstanceOf(queryResult);
                    WeakRef.clear(entityWeakRef);
                    if ((isMatch & 1) == 0) break stepGuard;
                    return 0;
                }
                WeakRef.clear(entityWeakRef);
            }
        }
        enterBranchSecond = false;
        enterBranchThird = false;
        while (true) {
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombieZombossMech.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchThird = false;
                    enterBranchSecond = false;
                    queryResultNext = Engine.executeHelperVariant101(zombie);
                    result = queryResultNext;
                    resolvedEntity = ZombieZombossMech.staticDescriptorSecondary;
                    workItem = Memory.readInt64(ZombieZombossMech.staticDescriptorSecondary);
                    workItemNext = Memory.readInt64(ZombieZombossMech.staticDescriptorSecondary + 8);
                    if (Memory.readInt64(resolvedEntity, 8) != Memory.readInt64(resolvedEntity)) {
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readInt32(workItem)) != (result)) {
                                workItem = workItem + 4;
                                if (workItemNext != workItem) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    result = Memory.readInt64(resolvedEntity, 8) == workItem;
                    return result;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech.staticDescriptorPrimary);
                if (queryResultAux == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            Memory.writeInt64(ZombieZombossMech.staticDescriptorSecondary, 0);
            Memory.writeInt64(ZombieZombossMech.staticDescriptorSecondary + 8, 0);
            Memory.writeInt64(ZombieZombossMech.staticDescriptorSecondary + 16, 0);
            allocatedBuffer = Memory.allocate(12);
            Memory.writeInt64(ZombieZombossMech.staticDescriptorSecondary, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, (Memory.readInt32(ZombieZombossMech.staticDescriptorTertiary + 8)));
            Memory.writeInt64(allocatedBuffer, Memory.readInt64(ZombieZombossMech.staticDescriptorTertiary));
            Memory.writeInt64(ZombieZombossMech.staticDescriptorSecondary + 8, (allocatedBuffer + 12));
            Memory.writeInt64(ZombieZombossMech.staticDescriptorSecondary + 16, (allocatedBuffer + 12));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech.staticDescriptorFourth, ZombieZombossMech.staticDescriptorSecondary, ZombieZombossMech.staticDescriptorFifth);
            NativeRuntime.StaticInitGuard.release(ZombieZombossMech.staticDescriptorPrimary);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processZombossMechLogicVariant22(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSixth = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(resolvedEntity + 224);
        result = queryResultExtra;
        workItem = Memory.readInt64(resolvedEntity, 680);
        workItemNext = Memory.readInt64(resolvedEntity, 672);
        if (workItem == workItemNext) {
            return result;
        }
        workItemAlt = 104;
        workItemAux = 5675921253449092805;
        workItemExtra = 0;
        do {
            computedMetric = Memory.readInt64((workItemNext + (workItemExtra * workItemAlt)) + 80);
            computedMetricNext = (workItemNext + (workItemExtra * workItemAlt)) + 80;
            computedMetricAlt = ((workItemNext + (workItemExtra * workItemAlt)) + 80) + 8;
            if (Memory.readInt64(computedMetricNext, 8) != computedMetric) {
                workItemFifth = 0;
                workItemSixth = 0;
                do {
                    resolvedEntityNext = WeakRef.resolve(computedMetric + workItemSixth);
                    queryResultFifth = resolvedEntityNext.setPosition(target);
                    result = queryResultFifth;
                    computedMetric = Memory.readInt64(computedMetricNext);
                    workItemFifth = workItemFifth + 1;
                    workItemSixth = workItemSixth + 8;
                } while (((Memory.readInt64(computedMetricAlt) - computedMetric) >> 3) > workItemFifth);
                workItem = Memory.readInt64(resolvedEntity, 680);
                workItemNext = Memory.readInt64(resolvedEntity, 672);
                workItemAlt = 104;
                workItemAux = 5675921253449092805;
            }
            workItemExtra = workItemExtra + 1;
        } while ((((workItem - workItemNext) >> 3) * workItemAux) > workItemExtra);
        return result;
    }

    processZombossMechLogicVariant23() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.type);
        ZombieZombossMech.processZombossMechLogicVariant22(entityWeakRef, localDataNext);
        WeakRef.clear(entityWeakRef);
        ZombieZombossMech.processZombossMechLogicTertiary(computedMetric, localDataNext, (localDataNext + 8));
        ZombieZombossMech.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        workItemNext = localDataNext + 8;
        if (workItemNext != 0) {
            workItem = localDataAux;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                queryResult = Engine.executeHelperVariant14(localDataNext, localDataAlt);
                return queryResult;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResult = Engine.executeHelperVariant14(localDataNext, localDataAlt);
        return queryResult;
    }

    static processZombossMechLogicVariant24(zombie) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie);
        workItem = zombie;
        if (result != 0) {
            Memory.writeInt64(workItem, 8, result);
            return Memory.release(result);
        }
        return result;
    }

    static processZombossMechLogicVariant25(zombie) {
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

    static processZombossMechLogicVariant26(zombie) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie);
        workItem = zombie;
        if (result != 0) {
            Memory.writeInt64(workItem, 8, result);
            return Memory.release(result);
        }
        return result;
    }

    static processZombossMechLogicVariant27(zombie) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 160));
        ZombieZombossMech.processZombossMechLogicVariant22(entityWeakRef, localDataNext);
        WeakRef.clear(entityWeakRef);
        ZombieZombossMech.processZombossMechLogicTertiary(computedMetric, localDataNext, (localDataNext + 8));
        ZombieZombossMech.processZombossMechLogicVariant19(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        workItemNext = localDataNext + 8;
        if (workItemNext != 0) {
            workItem = localDataAux;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                queryResult = Engine.executeHelperVariant14(localDataNext, localDataAlt);
                return queryResult;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResult = Engine.executeHelperVariant14(localDataNext, localDataAlt);
        return queryResult;
    }

    static processZombossBeachDiveDefLogicFourth(zombie, target) {
        let props = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 160));
        let queryResult = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target, 4)), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemAux = target;
        workItemSixth = engine.app;
        stepGuardSecond: {
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt32(target);
                if (workItemExtra < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 216))) {
                    props = Zombie.getPropertySheet(zombie);
                    result = props;
                    workItemFifth = Memory.readInt32(zombie, 1160);
                    stepGuard: {
                        if ((Memory.readUint8(result, 696)) != 0) {
                            computedMetric = Memory.readInt64(result, 728);
                            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                workItem = 0;
                                workItemNext = 0;
                                workItemAlt = workItemAlt >> 2;
                                do {
                                    workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                                    if (workItemFifth < 0) {
                                        computedMetric = Memory.readInt64(result, 672) + workItem;
                                        break stepGuard;
                                    }
                                    workItem = workItem + 104;
                                    workItemNext = workItemNext + 1;
                                } while (workItemAlt > workItemNext);
                            }
                            computedMetric = Memory.readInt64(result, 680) - 104;
                        } else {
                            computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
                        }
                    }
                    if ((workItemExtra) >= (computedMetric.positionX)) break stepGuardSecond;
                }
            }
            return 0;
        }
        let propsNext = Zombie.getPropertySheet(zombie);
        result = propsNext;
        workItemAux = Memory.readInt32(target);
        workItemExtra = Memory.readInt32(zombie, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        return (workItemAux) <= (computedMetric.positionY);
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            return (workItemAux) <= (computedMetric.positionY);
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        return (workItemAux) <= (computedMetric.positionY);
    }

    static processZombossSpawnDefLogicSecondary(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItemNext = Memory.readInt32(target, 8);
        if (workItemNext >= 1) {
            workItem = Memory.readInt32(target, 12);
            workItemAlt = Memory.readInt32(target);
            workItemAux = Memory.readInt32(target);
            do {
                if ((workItem) >= 1) {
                    workItemExtra = Memory.readInt32(target, 4);
                    do {
                        localData = workItemAux;
                        queryResult = ZombieZombossMech.processZombossBeachDiveDefLogicFourth(zombie, computedMetric);
                        result = queryResult;
                        if ((result & 1) != 0) {
                            workItem = Memory.readInt64(outResult, 8);
                            if (workItem != Memory.readInt64(outResult, 16)) {
                                Memory.writeInt64(workItem, localData);
                                Memory.writeInt64(outResult, 8, (workItem + 8));
                            } else {
                                queryResultNext = Engine.executeHelperVariant41(outResult, computedMetric);
                                result = queryResultNext;
                            }
                        }
                        workItem = Memory.readInt32(target, 12);
                        workItemExtra = (workItemExtra) + 1;
                    } while (workItemExtra < (workItem + (Memory.readInt32(target, 4))));
                    workItemNext = Memory.readInt32(target, 8);
                    workItemAlt = Memory.readInt32(target);
                }
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < ((workItemNext) + (workItemAlt)));
        }
        return result;
    }

    static processZombossMechLogicVariant28(zombie, target, context, duration) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant173(computedMetric);
        Engine.executeHelperVariant173(computedMetric + 16);
        Memory.writeBlock128(localData, Memory.readBlock128(target));
        Memory.writeFloat32(localDataAlt, Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8) + duration));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        workItem = computedMetric + 16;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAlt = computedMetric;
        if (workItemNext != Memory.readInt64(zombie, 16)) {
            StringUtils.copy(workItemNext, computedMetric);
            queryResult = StringUtils.copy((workItemNext + 16), workItem);
            Memory.writeInt32(workItemNext, 40, (Memory.readInt32((workItemAlt + 32) + 8)));
            Memory.writeInt64(workItemNext, 32, workItemAlt.positionZ);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 44));
            result = queryResult;
        } else {
            queryResultNext = ZombieZombossMech.processZombossMechLogicVariant35(zombie, computedMetric);
            result = queryResultNext;
        }
        return result;
    }

    processZombossMechLogicVariant29() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.invokeInvokeGetCurrentHelperHelper(computedMetric, 2);
        result = localData;
        workItem = localDataNext;
        if (workItem != result) {
            workItemAlt = 0;
            do {
                workItemNext = Memory.readInt64(result + (workItemAlt << 3));
                if (workItemNext != this) {
                    workItemNext.onHealthChanged();
                    ZombieZombossMech.processStateTransition(workItemNext);
                    result = localData;
                    workItem = localDataNext;
                }
                workItemAlt = workItemAlt + 1;
            } while (((workItem - result) >> 3) > workItemAlt);
        }
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processZombossMechLogicVariant30(target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let gridCoords = 0, localData = 0, localDataNext = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        localDataNext = 0;
        gridCoords = gridCoords - 1;
        localData = localData - (target & 1);
        let queryResult = Engine.invokeQueryEntitiesInGridRectHelper(localDataNext, 1, (gridCoords - 1), (localData - (target & 1)));
        result = queryResult;
        workItem = target;
        if (workItem != workItemNext) {
            do {
                queryResultNext = Engine.invokeIsValidHelperVariant4(Memory.readInt64(workItem), this);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            queryResultAlt = Memory.release(workItem);
            result = queryResultAlt;
        }
        return result;
    }

    processZombossMechLogicVariant31(target) {
        let animRig = 0, propsNext = 0, queryResult = 0, queryResultNext = 0, computedMetricSixth = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricAux = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let props = Zombie.getPropertySheet(this);
        result = props;
        workItemTenth = target;
        workItemSlot11 = this;
        shouldJumpThird = false;
        if ((Memory.readUint8(result, 696)) != 0) {
            workItemAlt = Memory.readInt64(result, 728);
            workItemExtra = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            workItemSeventh = workItemTenth;
            shouldJumpSecond = false;
            if ((Memory.readInt64(result, 736) - workItemAlt) != 0) {
                workItemNext = 0;
                workItemAux = 0;
                workItem = workItemExtra;
                workItemExtra = 4294967296;
                workItemFifth = workItem >> 2;
                workItemSixth = 4294967296;
                workItemEighth = workItemTenth;
                shouldJumpFirst = false;
                do {
                    workItemSeventh = (workItemEighth) - (Memory.readInt32(workItemAlt + (workItemAux << 2)));
                    workItemNinth = Memory.readInt32(workItemAlt + (workItemAux << 2));
                    if (workItemSeventh < 0) {
                        shouldJumpFirst = true;
                        break;
                    }
                    workItemNext = workItemNext + 104;
                    workItemAux = workItemAux + 1;
                    workItemExtra = workItemExtra + workItemSixth;
                    workItemEighth = workItemSeventh;
                } while (workItemFifth > workItemAux);
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetric = (Memory.readInt32(Memory.readInt64(result, 680) - 104)) + ((Memory.readInt32(result, 752)) * (workItemSeventh));
                workItemNext = computedMetric;
                computedMetricAux = Memory.readInt64(result, 680) - 104;
            }
        } else {
            computedMetricNext = Memory.readInt32(Memory.readInt64(result, 672) + (workItemTenth * 104));
            workItemNext = computedMetricNext;
            computedMetricAux = Memory.readInt64(result, 672) + (workItemTenth * 104);
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                this.onCakeTankHook(workItemNext);
            }
            if (!skipSectionFourth) {
                this.onZombossMechHookTertiary(workItemNext);
            }
            if (!skipSectionFourth) {
                animRig = Zombie.getAnimRig(this);
            }
            if (!skipSectionFourth) {
                ZombieZombossMech.processZombossMechLogicVariant45(animRig, Memory.readInt32(computedMetricAux, 4));
            }
            if (!skipSectionFourth) {
                this.haveShownHalfDamagePhase = 0;
            }
            if (!skipSectionFourth) {
                this.processZombossMechLogicVariant32(workItemTenth);
            }
            if (!skipSectionFourth) {
                propsNext = Zombie.getPropertySheet(this);
            }
            if (!skipSectionFourth) {
                result = propsNext;
            }
            if (!skipSectionFourth) {
                computedMetricAux = engine.messageRouter;
            }
            if (!skipSectionFourth) {
                stepGuard: {
                    if ((Memory.readUint8(result, 696)) != 0) {
                        workItemNext = Memory.readInt64(result, 704);
                        workItemAlt = (Memory.readInt64(result, 712) - Memory.readInt64(result, 704)) >> 2;
                        if (this.currentStageIndex >= ((Memory.readInt64(result, 712) - workItemNext) >> 2)) {
                            computedMetricAlt = (Memory.readInt32((workItemNext + (workItemAlt << 2)) - 4)) + ((Memory.readInt32(result, 756)) * (((workItemTenth) + 1) - (workItemAlt)));
                            workItemSlot11 = computedMetricAlt;
                            break stepGuard;
                        }
                        workItemSlot11 = Memory.readInt32(workItemNext + (workItemTenth << 2));
                    } else {
                        workItemSlot11 = 0;
                    }
                }
            }
            if (!skipSectionFourth) {
                queryResult = computedMetricAux.destroyAndFree(EngineGlobals.staticSlot192);
            }
            if (!skipSectionFourth) {
                Memory.writeInt32(computedMetricAux, 80, ((Memory.readInt32(computedMetricAux, 80)) + 1));
            }
            if (!skipSectionFourth) {
                result = queryResult;
            }
            if (!skipSectionFourth) {
                workItemNext = (Memory.readInt32(computedMetricAux, 80)) + 1;
            }
            if (!skipSectionFourth) {
                workItemSlot12 = Memory.readInt64(queryResult);
            }
            if (!skipSectionFourth) {
                workItemSlot13 = Memory.readInt64(queryResult, 8);
            }
            if (!skipSectionFourth) {
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    do {
                        queryResultNext = workItemSlot12.registerOrSerializeFields((workItemTenth), (workItemSlot11));
                        result = queryResultNext;
                        workItemSlot12 = workItemSlot12 + 48;
                    } while (workItemSlot13 != workItemSlot12);
                    workItemNext = Memory.readInt32(computedMetricAux, 80);
                }
            }
            if (!skipSectionFourth) {
                Memory.writeInt32(computedMetricAux, 80, ((workItemNext) - 1));
            }
            if (!skipSectionFourth) {
                if (((workItemNext) - 1) != 0) {
                    return result;
                }
            }
            if (!skipSectionFourth) {
                return MessageRouter.flushDeferred(computedMetricAux);
            }
            skipSectionFourth = false;
            computedMetricExtra = simd_scvtf(Memory.readFloat32((Memory.readInt64(result, 672)) + ((workItemExtra >> 32) * 104)));
            computedMetricFifth = simd_scvtf(Memory.readFloat32(Memory.readInt64(result, 672) + workItemNext));
            computedMetricSixth = ((workItemEighth / workItemNinth) * (computedMetricExtra - computedMetricFifth)) + computedMetricFifth;
            workItemSlot14 = workItemNext;
            workItemNext = computedMetricSixth;
            computedMetricAux = Memory.readInt64(result, 672) + workItemSlot14;
            continue repeatStep5;
            break;
        }
    }

    static processZombossMechLogicVariant32(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let isMatchNext = WeakRef.isValid(zombie + 1304);
        result = isMatchNext;
        workItem = zombie;
        workItemNext = zombie + 1304;
        resolvedEntity = target;
        stepGuard: {
            if ((result & 1) != 0) {
                if ((resolvedEntity) != 1) {
                    if ((resolvedEntity) != 0) break stepGuard;
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, workItemNext, computedMetric);
                    isMatch = WeakRef.isNull(computedMetric);
                    workItem = queryResult;
                    queryResultNext = WeakRef.getTableId(computedMetric);
                    queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                    result = queryResultAux;
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, computedMetric);
                    workItem = queryResultExtra;
                }
                resolvedEntity = WeakRef.resolve(workItemNext);
                localDataAux = 0;
                localDataAlt = 0;
                localData = 12;
                localDataNext = StringUtils.packAscii("dama");
                EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetric, 0, Number.MAX_VALUE);
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.executeHelperVariant94();
                result = queryResultAlt;
            }
            return result;
        }
        if ((resolvedEntity) >= 2) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            localData = 0;
            localDataAux = 0;
            localDataAlt = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("damage2");
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, computedMetric, 0, Number.MAX_VALUE);
            resolvedEntity = WeakRef.resolve(workItemNext);
            queryResultAlt = Engine.executeHelperVariant94();
            return queryResultAlt;
        }
    }

    static processZombossMechLogicVariant33(zombie, outResult, duration) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        workItem = Memory.readInt64(zombie);
        workItemNext = outResult;
        computedMetric = Memory.readInt64(zombie, 8);
        computedMetricNext = duration;
        if (!(workItem != computedMetric) || !(workItem.positionZ <= computedMetricNext)) {
            return StringUtils.copy(workItemNext);
        }
        computedMetric = (((computedMetric - workItem) >> 2) * 3353953467947191203) - 1;
        if (Memory.readFloat32((workItem + (computedMetric * 44)) + 36) > computedMetricNext) {
            result = workItem - 44;
            do {
                workItemAlt = Memory.readFloat32(result, 80) <= computedMetricNext;
                workItemAux = result;
                result = result + 44;
                computedMetricAlt = Memory.readFloat32(workItemAux, 80);
            } while (workItemAlt);
            return ZombieZombossMech.processZombossMechLogicVariant34(result, (result + 16), result.gridCol, ((computedMetricNext - result.positionZ) / (computedMetricAlt - result.positionZ)), (computedMetricAlt - result.positionZ), result.positionZ);
        }
        return StringUtils.copy(workItemNext, ((workItem + (computedMetric * 44)) + 16));
    }

    static processZombossMechLogicVariant34(zombie, target, context, outResult, duration) {
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        workItem = context;
        computedMetric = duration;
        if (computedMetric > 0.0) {
            if (computedMetric < 1.0) {
                queryResult = DamageInfo.setDamageFlags(workItem);
                computedMetricNext = (Memory.readInt32(target, 4)) - (Memory.readInt32(zombie, 4));
                computedMetricAlt = queryResult * ((Memory.readInt32(target)) - (Memory.readInt32(zombie)));
                computedMetricAux = (Memory.readInt32(target, 8)) - (Memory.readInt32(zombie, 8));
                computedMetricExtra = (Memory.readInt32(target, 12)) - (Memory.readInt32(zombie, 12));
                return Engine.executeHelperVariant176(outResult, (computedMetricAlt + (Memory.readInt32(zombie))), ((queryResult * computedMetricNext) + (Memory.readInt32(zombie, 4))), ((queryResult * computedMetricAux) + (Memory.readInt32(zombie, 8))), ((queryResult * computedMetricExtra) + (Memory.readInt32(zombie, 12))), ((queryResult * computedMetricExtra) + (Memory.readInt32(zombie, 12))), (computedMetricAlt + (Memory.readInt32(zombie))), ((queryResult * computedMetricNext) + (Memory.readInt32(zombie, 4))), ((queryResult * computedMetricAux) + (Memory.readInt32(zombie, 8))));
            }
            if (workItem > 14) return StringUtils.copy();
            if (((1 << ((workItem) & 31)) & 30464) == 0) return StringUtils.copy();
        }
        return StringUtils.copy();
    }

    static processZombossDropSandbagLogicFourth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0;
        let result = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0, workItemSixth = 0;
        workItemNext = target;
        computedMetricNext = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = Memory.readInt64(zombie);
        shouldJumpFirst = false;
        if (computedMetricNext == 0) {
            workItemExtra = 18446744073709551615;
        } else {
            workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            workItemAlt = workItem;
            workItemAux = (((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            workItemExtra = 0;
            computedMetricExtra = (computedMetricNext >> 3) * 12297829382473034411;
            workItemSixth = 24;
            do {
                computedMetric = (((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) & 1) == 0) ? ((Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1) : Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 8);
                computedMetricNext = workItemFifth + (workItemExtra * workItemSixth);
                computedMetricAlt = (Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth))) >> 1;
                computedMetricAux = Memory.readUint8(workItemFifth + (workItemExtra * workItemSixth));
                stepGuard: {
                    if (computedMetric == workItemAlt) {
                        result = (((computedMetricAux) & 1) != 0) ? Memory.readInt64((workItemFifth + (workItemExtra * workItemSixth)) + 16) : (computedMetricNext + 1);
                        if (((computedMetricAux) & 1) == 0) {
                            if (workItemAlt == 0) {
                                return zombie.positionX + (workItemExtra * 24);
                            }
                            computedMetricNext = computedMetricNext + 1;
                            computedMetricAlt = -computedMetricAlt;
                            computedMetricAux = workItemAux;
                            do {
                                if ((Memory.readUint8(computedMetricNext)) != (Memory.readUint8(computedMetricAux))) break stepGuard;
                                computedMetricNext = computedMetricNext + 1;
                                computedMetricAlt = computedMetricAlt + 1;
                                computedMetricAux = computedMetricAux + 1;
                            } while (computedMetricAlt != 0);
                            return zombie.positionX + (workItemExtra * 24);
                        }
                        if (workItemAlt == 0) return (zombie.positionX + (workItemExtra * 24));
                        queryResult = Memory.compare(result, workItemAux, workItemAlt);
                        if (queryResult == 0) return (zombie.positionX + (workItemExtra * 24));
                    }
                }
                workItemExtra = workItemExtra + 1;
            } while (computedMetricExtra > workItemExtra);
            shouldJumpFirst = true;
        }
        return zombie.positionX + (workItemExtra * 24);
    }

    static processZombossMechLogicVariant35(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 3353953467947191203) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 3353953467947191203;
        workItemAlt = target;
        workItemAux = 419244183493398900;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 3353953467947191203;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 2) * workItem;
            stepGuard: {
                if (computedMetricNext <= (209622091746699449)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 44);
                workItemNext = allocatedBuffer;
            }
            StringUtils.copy((workItemNext + (computedMetricAux * 44)), target);
            StringUtils.copy(((workItemNext + (computedMetricAux * 44)) + 16), (target + 16));
            Memory.writeInt32((workItemNext + (computedMetricAux * 44)) + 40, (target.gridCol));
            Memory.writeInt64((workItemNext + (computedMetricAux * 44)) + 32, target.positionZ);
            result = Memory.readInt64(zombie);
            computedMetricAlt = workItemNext + (computedMetricAux * 44);
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemExtra = 44;
            if (workItemAlt != result) {
                computedMetricAux = 0;
                workItemFifth = result - workItemAlt;
                do {
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 44), ((workItemAlt + computedMetricAux) - 44));
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 28), ((workItemAlt + computedMetricAux) - 28));
                    Memory.writeInt32((computedMetricAlt + computedMetricAux) - 4, (Memory.readInt32((workItemAlt + computedMetricAux) - 4)));
                    Memory.writeInt64((computedMetricAlt + computedMetricAux) - 12, Memory.readInt64((workItemAlt + computedMetricAux) - 12));
                    computedMetricAux = computedMetricAux - 44;
                } while (workItemFifth != computedMetricAux);
                result = Memory.readInt64(zombie);
                computedMetric = computedMetricAlt + computedMetricAux;
                Memory.writeInt64(zombie, computedMetric);
                Memory.writeInt64(zombie, 8, (computedMetricAlt + 44));
                Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
                if (result != 0) {
                return Memory.release(result);
                }
                return result;
            }
            computedMetric = computedMetricAlt;
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, (computedMetricAlt + 44));
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (result != 0) {
                return Memory.release(result);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processZombossSpawnLogicVariant11(zombie) {
        let animRig = 0, computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 568);
        if ((Memory.readUint8(workItem, 3)) != 0) {
            animRig = Zombie.getAnimRig(zombie);
            Engine.invokeSetLayerVisibleHelperVariant2(animRig, 1);
            workItem = Memory.readInt64(zombie, 568);
        }
        if ((Memory.readUint8(workItem, 45)) == 0) {
            if ((Memory.readUint8(workItem, 47)) == 0) {
                if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
                (zombie + 560).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
                }
                Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
                computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
                Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
                return computedMetric;
            }
        }
        let animRigNext = Zombie.getAnimRig(zombie);
        Engine.invokeSetLayerVisibleHelperVariant3(animRigNext, 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
        computedMetric = Engine.invokeSetLayerVisibleHelper(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
        Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
        return computedMetric;
    }

    static onCakeTankHook(zombie, duration) {
        Memory.writeFloat32(zombie, 376, duration);
        return;
    }

    static processZombossMechLogicVariant36(zombie, duration) {
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = zombie;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(zombie, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 28)) != 0) {
                if (Memory.readFloat32(workItem, 452) >= computedMetric) {
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 452, computedMetric);
            Memory.writeInt32(workItem, 448, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 28, 1);
            return Engine.invokeProcessZombossSpawnLogicVariant11Helper(zombie, 28);
        }
        return result;
    }

    static onZombossMechHookSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 400, duration);
        return;
    }

    static processStateTransition(zombie) {
        let result = 0, workItem = 0;
        let computedMetric = zombie.canBeTossedWeak();
        result = computedMetric;
        if ((result & 1) != 0) {
            if ((Memory.readInt32(zombie, 176)) != 6) {
                workItem = 6;
                return Zombie.enterState(zombie, workItem, 0);
            }
            return result;
        }
        let animRig = Zombie.getAnimRig(zombie);
        Engine.executeHelperVariant84(animRig, 0);
        workItem = 4;
        return Zombie.enterState(zombie, workItem, 0);
    }

    static onCakeTankHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 512) : ((Memory.readInt32(zombie, 368)) & 4294966783);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static onZombossMechHookTertiary(zombie, duration) {
        Memory.writeFloat32(zombie, 380, duration);
        return;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processZombossMechLogicVariant37(zombie) {
        return Engine.executeHelperVariant163(Memory.readInt64(engine.app), zombie);
    }

    static processZombossMechLogicVariant38(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant110(zombie, 1, target);
        result = queryResult;
        shouldJumpSecond = false;
        if (result != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
            shouldJumpFirst = false;
            if ((Memory.readInt64(zombie, 16) - workItem) == 0) {
                result = 0;
            } else {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = result + 384;
                workItemExtra = 12297829382473034411;
                do {
                    result = Memory.readInt64(workItem + (workItemNext << 3));
                    if (result != 0) {
                        computedMetric = result.gridCol - result.positionZ;
                        computedMetricNext = result.positionZ;
                        if (computedMetric != 0) {
                            workItemFifth = 0;
                            computedMetric = (computedMetric >> 7) * workItemExtra;
                            computedMetricNext = workItemAux - computedMetricNext;
                            do {
                                computedMetricNext = computedMetricNext - 384;
                                if (computedMetricNext == 0) {
                                    return result;
                                }
                                workItemFifth = workItemFifth + 1;
                            } while (computedMetric > workItemFifth);
                        }
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return result;
    }

    static processWithActionsLogic(zombie) {
        let isMatch = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        stepGuard: {
            if ((Memory.readInt32(zombie, 1104)) >= 1) {
                WeakRef.initEmpty(entityWeakRef);
                isMatch = WeakRef.areEqual((zombie + 1112), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((isMatch & 1) == 0) break stepGuard;
            }
            return 0;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 1112));
        let queryResult = ZombieZombossMech.startAction(zombie, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResult & 1) != 0) {
            workItem = 1;
            workItemNext = (Memory.readInt32(zombie, 1104)) - 1;
        } else {
            workItem = 0;
            workItemNext = 0;
        }
        Memory.writeInt32(zombie, 1104, (workItemNext));
        return workItem;
    }

    static startAction(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, zombie);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(zombie, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static processWithActionsLogicSecondary(zombie, target) {
        let queryResultExtra = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, isMatchAux = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false;
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefSeventh = 0;
        let queryResultAux = ZombieZombossMech.processWithActionsLogic(zombie);
        entityWeakRef = zombie;
        resolvedEntity = target;
        shouldJumpFifth = false;
        enterBranchStep11 = false;
        shouldJumpStep16 = false;
        shouldJumpStep28 = false;
        while (true) {
            shouldJumpStep15 = false;
            enterBranchStep20 = false;
            shouldJumpStep27 = false;
            while (true) {
                shouldJumpStep26 = false;
                enterBranchStep34 = false;
                while (true) {
                    if (!enterBranchStep34 && (!enterBranchStep20 && (!enterBranchStep11 && ((queryResultAux & 1) != 0)))) {
                        entityWeakRefAlt = 1;
                    } else {
                        enterBranchStep35 = Boolean(enterBranchStep34);
                        if (!enterBranchStep35) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            shouldJumpStep25 = false;
                            if (!enterBranchStep21) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                shouldJumpStep14 = false;
                                shouldJumpStep19 = false;
                                if (!enterBranchStep12) {
                                    isMatch = WeakRef.isValid(zombie + 1112);
                                    entityWeakRefNext = zombie + 1112;
                                    stepGuard: {
                                        if ((isMatch & 1) != 0) {
                                            queryResult = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefSixth);
                                            isMatchNext = WeakRef.isNull(entityWeakRefSixth);
                                            entityWeakRefAlt = queryResult;
                                            if ((isMatchNext & 1) != 0) {
                                                entityWeakRefAlt = 0;
                                                WeakRef.clear(entityWeakRefSixth);
                                                workItemAux = (entityWeakRefAlt.prevPositionY) != 0;
                                                break stepGuard;
                                            }
                                            queryResultNext = WeakRef.getTableId(entityWeakRefSixth);
                                            queryResultExtra = ObjectIdManager.getTable(entityWeakRefAlt, queryResultNext);
                                            result = queryResultExtra;
                                            if (result == 0) {
                                                entityWeakRefAlt = 0;
                                                WeakRef.clear(entityWeakRefSixth);
                                                workItemAux = (entityWeakRefAlt.prevPositionY) != 0;
                                                break stepGuard;
                                            }
                                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefSixth);
                                            entityWeakRefAlt = queryResultFifth;
                                            WeakRef.clear(entityWeakRefSixth);
                                            workItemAux = (entityWeakRefAlt.prevPositionY) != 0;
                                        } else {
                                            workItemAux = 0;
                                        }
                                    }
                                    localDataExtra = 0;
                                    localDataFifth = 0;
                                    localDataAux = 0;
                                    localDataAlt = 0;
                                    entityWeakRefSixth = 0;
                                    entityWeakRefAlt = Memory.readInt64(target);
                                    workItemAlt = Memory.readInt64(target, 8);
                                    shouldJumpFourth = false;
                                    shouldJumpStep10 = false;
                                    shouldJumpStep18 = false;
                                    if (entityWeakRefAlt != workItemAlt) {
                                        do {
                                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                            if ((resolvedEntity.gridCol) >= 1) {
                                                if ((Memory.readInt32(resolvedEntity, 80)) == (Memory.readInt32(zombie, 1152))) {
                                                    queryResultAlt = resolvedEntity.onPositionUpdated(zombie);
                                                    if ((queryResultAlt & 1) != 0) {
                                                        resolvedEntity = WeakRef.resolve(localDataNext);
                                                        ZombieZombossMech.processWithActionsLogicTertiary(entityWeakRefSixth, localData, resolvedEntity.gridCol);
                                                    }
                                                }
                                            }
                                            entityWeakRefAlt = entityWeakRefAlt + 8;
                                        } while (workItemAlt != entityWeakRefAlt);
                                        if (localDataAlt != entityWeakRefSixth) {
                                            shouldJumpFourth = true;
                                        }
                                        shouldJumpStep9 = false;
                                        shouldJumpStep17 = false;
                                        if (!shouldJumpFourth) {
                                            entityWeakRefAlt = 0;
                                            if (localDataFifth != 0) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                shouldJumpStep9 = true;
                                            }
                                        }
                                        if (shouldJumpStep17) {
                                            shouldJumpStep18 = true;
                                        }
                                        if (!shouldJumpStep18) {
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                    if (!shouldJumpStep19) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep19) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                        }
                        if (enterBranchStep35 || (!shouldJumpStep26)) {
                            enterBranchStep36 = Boolean(enterBranchStep35);
                            if (enterBranchStep36 || (enterBranchStep21 || (!shouldJumpStep15))) {
                                enterBranchStep37 = Boolean(enterBranchStep36);
                                if (!enterBranchStep37) {
                                    enterBranchStep22 = Boolean(enterBranchStep21);
                                }
                                if (enterBranchStep37 || (enterBranchStep22 || (enterBranchStep12 || (!shouldJumpFifth)))) {
                                    if (!enterBranchStep37) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23) {
                                            skipSectionStep13 = Boolean(enterBranchStep12);
                                        }
                                        if (!enterBranchStep23) {
                                            if (!skipSectionStep13) {
                                                entityWeakRefAlt = 0;
                                            }
                                        }
                                    }
                                    enterBranchStep34 = false;
                                    if (enterBranchStep23 || (!skipSectionStep13)) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (enterBranchStep24 || (localDataFifth != 0)) {
                                            enterBranchStep20 = false;
                                            result = localDataExtra;
                                            if (result != 0) {
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                    skipSectionStep13 = false;
                                    enterBranchStep11 = false;
                                    localDataExtra = 0;
                                    if (entityWeakRefNext != 0) {
                                        if (zombie != entityWeakRefNext) {
                                            do {
                                                WeakRef.clear(entityWeakRef - 16);
                                                entityWeakRef = entityWeakRef - 16;
                                            } while (entityWeakRefNext != entityWeakRef);
                                            result = entityWeakRefSixth;
                                            Memory.release(result);
                                            return entityWeakRefAlt;
                                        }
                                        result = entityWeakRefNext;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                        break;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                        break;
                    }
                    if (!shouldJumpFifth) {
                        return entityWeakRefAlt;
                    }
                    shouldJumpStep33 = false;
                    do {
                        ZombieZombossMech.processWithActionsLogicFourth(entityWeakRefSixth, entityWeakRefFifth);
                        shouldJumpSecond = false;
                        if (((workItemAux) & 1) == 0) {
                            isMatchAlt = WeakRef.areEqual(entityWeakRefFifth, entityWeakRefNext);
                            if ((isMatchAlt & 1) != 0) {
                                shouldJumpSecond = true;
                            }
                        }
                        enterBranchThird = Boolean(shouldJumpSecond);
                        if (!enterBranchThird) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                            queryResultSixth = ZombieZombossMech.startAction(zombie, entityWeakRefExtra);
                            WeakRef.clear(entityWeakRefExtra);
                            entityWeakRefAlt = queryResultSixth;
                        }
                        shouldJumpEighth = false;
                        shouldJumpStep32 = false;
                        if (enterBranchThird || ((entityWeakRefAlt & 1) == 0)) {
                            WeakRef.initEmpty(entityWeakRefSeventh);
                            WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefFifth);
                            workItemNext = entityWeakRefSixth;
                            enterBranchFirst = false;
                            shouldJumpSeventh = false;
                            shouldJumpStep31 = false;
                            while (true) {
                                shouldJumpSixth = false;
                                shouldJumpStep30 = false;
                                if (enterBranchFirst || (localDataAlt == workItemNext)) {
                                    enterBranchFirst = false;
                                    WeakRef.clear(entityWeakRefSeventh);
                                    WeakRef.clear(entityWeakRefFifth);
                                    entityWeakRefAlt = 0;
                                    if (localDataAlt != entityWeakRefSixth) {
                                        shouldJumpSixth = true;
                                    }
                                    shouldJumpStep29 = false;
                                    if (!shouldJumpSixth) {
                                        shouldJumpStep29 = true;
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                    break;
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                                workItemExtra = 0;
                                do {
                                    isMatchAux = WeakRef.areEqual((workItemNext + (workItemExtra << 4)), entityWeakRefSeventh);
                                    stepGuardSecond: {
                                        if ((isMatchAux & 1) != 0) {
                                            localDataAux = localDataAux - (Memory.readInt32((entityWeakRefSixth + (workItemExtra << 4)) + 8));
                                            entityWeakRefAlt = entityWeakRefSixth + (workItemExtra << 4);
                                            resolvedEntity = (entityWeakRefSixth + (workItemExtra << 4)) + 16;
                                            workItemFifth = localDataAlt;
                                            if ((entityWeakRefAlt + 16) != workItemFifth) {
                                                do {
                                                    WeakRef.assign(entityWeakRefAlt, (entityWeakRefAlt + 16));
                                                    Memory.writeInt32(entityWeakRefAlt, 8, (entityWeakRefAlt.positionX));
                                                    workItem = entityWeakRefAlt;
                                                    entityWeakRefAlt = entityWeakRefAlt + 16;
                                                    workItemAlt = workItem + 16;
                                                } while (workItemAlt != workItemFifth);
                                                entityWeakRefAlt = workItemAlt;
                                                if (resolvedEntity == entityWeakRefAlt) break stepGuardSecond;
                                            }
                                            do {
                                                WeakRef.clear(resolvedEntity - 16);
                                                resolvedEntity = resolvedEntity - 16;
                                            } while (entityWeakRefAlt != resolvedEntity);
                                        }
                                    }
                                    workItemNext = entityWeakRefSixth;
                                    workItemExtra = workItemExtra + 1;
                                } while (workItemExtra < ((entityWeakRefAlt - workItemNext) >> 4));
                                enterBranchFirst = true; continue;
                                break;
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                            }
                            if (!shouldJumpStep32) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                        }
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                            break;
                        }
                    } while (shouldJumpEighth);
                    if (shouldJumpStep33) {
                        enterBranchStep34 = true;
                        continue;
                    }
                    break;
                }
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefFifth);
                WeakRef.initEmpty(entityWeakRefAux);
                queryResultSeventh = WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                queryResultEighth = ZombieZombossMech.processWithActionsLogicFifth(queryResultSeventh, entityWeakRefAux);
                Memory.writeInt32(zombie, 1104, queryResultEighth);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefFifth);
                entityWeakRefAlt = 1;
                if (localDataFifth != 0) {
                    enterBranchStep20 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
                break;
            }
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static processWithActionsLogicTertiary(zombie, target, context) {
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
            ZombieZombossMech.processWithActionsLogicSixth(zombie, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 24, ((zombie.positionX) + (workItemNext)));
        return queryResult;
    }

    static processWithActionsLogicFourth(zombie, outResult) {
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

    static processWithActionsLogicFifth(target) {
        let queryResultNext = 0, randomRoll = 0, queryResult = 0;
        let computedMetric = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        workItem = target;
        resolvedEntity = WeakRef.resolve(target);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        computedMetric = workItem.prevPositionX;
        if (computedMetric > (resolvedEntity)) {
            localData = 0;
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
            resolvedEntity = randomRoll + (resolvedEntity);
        }
        return resolvedEntity;
    }

    static processZombossMechLogicVariant39(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 1120), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

    static processWithActionsLogicSixth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        workItemAux = target;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemFifth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 4);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 4)), target);
            Memory.writeInt32((workItemAlt + (entityWeakRef << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            workItemSeventh = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 4);
            workItemAux = (workItemAlt + (workItemSeventh << 4)) + 16;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemSixth = Memory.readInt64(zombie, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 16), (workItemSixth - 16));
                    Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemSixth - 8)));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 16;
                    workItemSixth = workItemSixth - 16;
                } while (entityWeakRefNext != workItemSixth);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 4)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 16);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 16;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant3() {
        if (!ZombossBattleModuleProperties._cachedRtClass) {
            ZombossBattleModuleProperties._cachedRtClass = RtClass.create("ZombossBattleModuleProperties", ZombieWithActions.getStaticClass());
            ZombossBattleModuleProperties.registerReflection();
        }
        return ZombossBattleModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModuleProperties", 176);
        }
    }

    static getStaticClassVariant4() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombieActionDefinition.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossMechLogicVariant40(zombie, target) {
        let workItem = 0, queryResult = 0;
        let result = 0, audioMgr = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant86(audioMgr, target, 0);
        result = zombie + 40;
        if (result != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            result = queryResult;
        }
        return result;
    }

    static processZombossSpawnDefLogicTertiary(zombie) {
        let board = Board.getCurrent(zombie);
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let workItem = (Memory.readInt32(board, 216)) - (Memory.readInt32(queryResult, 132));
        return workItem;
    }

    static processZombossMechLogicVariant41(zombie, outResult) {
        let queryResult = Engine.invokeGetInstanceHelperVariant3(zombie);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant3(zombie);
        Memory.writeInt32(outResult, (Memory.readInt32(queryResult, 140)));
        Memory.writeInt32(outResult, 4, (Memory.readInt32(queryResultNext, 136)));
        return queryResultNext;
    }

    static getStaticClassVariant5() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", ZombieActionHandler.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static processZombossMechLogicVariant42(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.invokeExecuteHelperVariant60Helper(zombie);
        workItem = target;
        if ((queryResult & 1) != 0) {
            result = 1;
        } else {
            workItemNext = Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary);
            if (workItemNext == 0) {
                Memory.allocate(232);
                Engine.invokeExecuteHelperVariant7Helper();
                workItemNext = Memory.readInt64(workItemAlt, 4008);
            }
            queryResultNext = workItemNext.destroy();
            if ((queryResultNext & 1) != 0) {
                workItemNext.destroyAndFree();
            } else {
            }
            queryResultAlt = Engine.executeHelperVariant128();
            queryResultAux = Engine.executeHelperVariant119(zombie);
            result = (((workItem) + queryResultAlt) + 1) < queryResultAux;
        }
        return result;
    }

    static processLastLoadPackage(zombie, target, context) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        Engine.executeHelperVariant180(localData);
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        workItemNext = context;
        workItemAlt = target;
        if (workItemAux != 0) {
            Engine.executeHelperVariant200("LastLoadPackage", ((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)));
            queryResult = Engine.executeHelperVariant162(Memory.readInt64(EngineGlobals.staticSlot47), context, localData, 1);
            if ((queryResult & 1) == 0) {
                Engine.executeHelperVariant201(9, "PVZDB::LoadPackageForTableFromRTONFile failed to open file for reading", ((((Memory.readUint8(context)) & 1) == 0) ? (context + 1) : Memory.readInt64(context, 16)));
                workItemNext = 0;
                Sexy_Buffer.prototype.getRtClass.call(localData);
                return (workItemNext) & 1;
            }
        }
        let queryResultNext = Engine.executeHelperVariant182(localData);
        let queryResultAlt = Engine.executeHelperVariant181(localData);
        Engine.executeHelperVariant167(computedMetric, queryResultNext, queryResultAlt);
        let queryResultAux = Engine.invokeGetInstanceHelperVariant21(zombie, (workItemAlt), computedMetric, context);
        Engine.invokeExecuteHelperVariant63Helper(computedMetric);
        workItemNext = queryResultAux;
        Sexy_Buffer.prototype.getRtClass.call(localData);
        return (workItemNext) & 1;
    }

    static processZombossMechLogicVariant43(zombie, duration) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        Memory.writeBlock128(localData, 0);
        Memory.writeFloat32(localDataAux, duration);
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItem, 8, 0);
                Memory.writeInt64(workItem, 16, 0);
                Memory.writeInt64(workItem, 0);
                if ((localData & 1) != 0) break stepGuard;
                Memory.writeInt64(workItem, 16, localDataNext);
                Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                Memory.writeInt64(workItem, 24, localDataAlt);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 32));
                if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                return queryResult;
                }
                return result;
            }
            queryResultNext = Engine.executeHelperVariant124(zombie, localData);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            return result;
        }
        if (workItemNext < -16) {
            stepGuardSecond: {
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, (workItemNext << 1));
                    workItemAux = workItem + 1;
                    if (workItemNext != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeInt64(workItem, 24, localDataAlt);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 32));
                    if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    return queryResult;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 8, workItemNext);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(workItem, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBuffer;
            }
            queryResultAlt = Memory.copy(workItemAux, workItemAlt, workItemNext);
            result = queryResultAlt;
            Memory.writeUint8(workItemAux + workItemNext, 0);
            Memory.writeInt64(workItem, 24, localDataAlt);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 32));
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                return queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(workItem);
    }

    static processZombossMechLogicVariant44(zombie) {
        let result = 0;
        let queryResult = ZombieZombossMech.processZombossMechLogicVariant52(zombie + 160);
        result = queryResult;
        if ((result & 1) != 0) {
            if (Memory.readInt64(ZombieZombossMech.staticDescriptorPrimary) == 0) {
                Memory.allocate(232);
                Engine.invokeExecuteHelperVariant7Helper();
            }
            return Engine.executeHelperVariant85();
        }
        return result;
    }

    static processZombossSpawnLogicVariant12(zombie) {
        WeakRef.copyAssign(zombie + 352);
        return zombie.onConditionRemoved();
    }

    static processZombossMechLogicVariant45(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = zombie.isStunnedByEmp(0);
        workItem = target;
        workItemNext = Memory.readInt64(computedMetric);
        workItemAux = Memory.readInt64(computedMetric, 8);
        if (workItemNext != workItemAux) {
            workItemAlt = (workItem >> 31) ^ 1;
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, (workItemAlt));
                workItemNext = workItemNext + 24;
            } while (workItemAux != workItemNext);
        }
        let computedMetricNext = zombie.isStunnedByEmp(1);
        workItemNext = Memory.readInt64(computedMetricNext);
        workItemAlt = Memory.readInt64(computedMetricNext, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 0));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricAlt = zombie.isStunnedByEmp(2);
        workItemNext = Memory.readInt64(computedMetricAlt);
        workItemAlt = Memory.readInt64(computedMetricAlt, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 1));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricAux = zombie.isStunnedByEmp(3);
        workItemNext = Memory.readInt64(computedMetricAux);
        workItemAlt = Memory.readInt64(computedMetricAux, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 2));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricExtra = zombie.isStunnedByEmp(4);
        workItemNext = Memory.readInt64(computedMetricExtra);
        workItemAlt = Memory.readInt64(computedMetricExtra, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 3));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricFifth = zombie.isStunnedByEmp(5);
        workItemNext = Memory.readInt64(computedMetricFifth);
        workItemAlt = Memory.readInt64(computedMetricFifth, 8);
        if (workItemNext != workItemAlt) {
            do {
                PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 4));
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        let computedMetricSixth = zombie.isStunnedByEmp(6);
        result = computedMetricSixth;
        workItemNext = Memory.readInt64(computedMetricSixth);
        workItemAlt = Memory.readInt64(computedMetricSixth, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResult = PopAnimRig.setLayerVisible(zombie, workItemNext, ((workItem) > 5));
                result = queryResult;
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

    static processZombossMechLogicVariant46(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = zombie.onConditionApplied();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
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
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        PopAnimRig.queueClip(zombie, localDataFifth, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((localDataFifth & 1) != 0) {
                            queryResultNext = Memory.release(localData);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant47(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = zombie.onConditionRemoved();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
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
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant48(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = zombie.onPlantContact();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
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
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant49(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = zombie.canCrushPlant();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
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
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant50(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = zombie.getZombieTypeProps();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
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
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant51(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetric = zombie.isHypnotizedOrFriendly();
        localData = 0;
        localDataFifth = 0;
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        workItemNext = computedMetric;
        targetX = queryResultAlt;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie)) + 312);
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (targetX < -16) {
                shouldJumpFifth = false;
                if (targetX < 23) {
                    localDataFifth = targetX << 1;
                    workItemAlt = localDataFifth | 1;
                    if (targetX != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((targetX + 16) & 18446744073709551600);
                    localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, targetX);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemAlt + targetX, 0);
                    WeakRef.copy(entityWeakRef, target);
                    localDataAlt = 0;
                    localDataNext = 0;
                    result = entityWeakRef + 8;
                    workItem = target + 8;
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
                            allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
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
                        return result;
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    static processZombossMechLogicVariant52(zombie, target) {
        let allocatedBuffer = 0;
        let computedMetric = {};
        let computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localDataExtra = 0;
        zombie.destroy(target, localDataExtra);
        let queryResult = ZombieZombossMech.processZombossMechLogicVariant53(zombie, localDataExtra, localDataAux);
        workItemNext = zombie;
        if ((queryResult & 1) != 0) {
            workItemNext = 0;
            if ((localDataExtra & 1) != 0) {
                Memory.release(localDataFifth);
            }
            return workItemNext;
        }
        let queryResultNext = Engine.invokeExecuteHelperVariant4HelperVariant2(zombie, localDataExtra);
        localDataAlt = queryResultNext;
        computedMetricNext = zombie.positionZ;
        workItem = queryResultNext;
        computedMetricAlt = Memory.readInt64((zombie.positionZ) + 8);
        if (Memory.readInt64(computedMetricNext, 8) != Memory.readInt64(computedMetricNext, 16)) {
            Memory.writeInt32(computedMetricAlt, (workItem));
            Memory.writeInt64(computedMetricNext, 8, (computedMetricAlt + 4));
        } else {
            IntVector.pushBackSlowPath(computedMetricNext, localDataAlt);
        }
        localDataNext = 0;
        localData = 0;
        workItemNext = engine.messageRouter;
        stepGuard: {
            if ((localDataExtra & 1) == 0) {
                localDataNext = localDataFifth;
                Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
            } else {
                if (workItemAlt >= -16) break stepGuard;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemExtra = computedMetric | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Engine.invokeFlushDeferredHelper(workItemNext, ZombieZombossMech.staticDescriptorPrimary, computedMetric);
                        workItemNext = 1;
                        if ((localDataExtra & 1) != 0) {
                        Memory.release(localDataFifth);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Engine.invokeFlushDeferredHelper(workItemNext, ZombieZombossMech.staticDescriptorPrimary, computedMetric);
                    workItemNext = 1;
                    if ((localDataExtra & 1) != 0) {
                    Memory.release(localDataFifth);
                    return workItemNext;
                    }
                    return workItemNext;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Engine.invokeFlushDeferredHelper(workItemNext, ZombieZombossMech.staticDescriptorPrimary, computedMetric);
            workItemNext = 1;
            if ((localDataExtra & 1) != 0) {
                Memory.release(localDataFifth);
                return workItemNext;
            }
            return workItemNext;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processZombossMechLogicVariant53(zombie, target, context) {
        let queryResultNext = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSeventh = false;
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        zombie.destroy(target, computedMetricAlt);
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = ((localData & 1) == 0) ? (localData >> 1) : localDataAlt;
        workItemAlt = localData;
        workItemAux = localData >> 1;
        workItemExtra = Memory.readUint8(target);
        workItemFifth = zombie;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        if (workItemNext == workItemSixth) {
            workItem = (((workItemExtra) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            computedMetricNext = computedMetricAlt | 1;
            if (((workItemAlt) & 1) != 0) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (workItemNext == 0) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemAlt = -workItemAux;
                    do {
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if ((Memory.readUint8(computedMetricNext)) == (Memory.readUint8(workItem))) {
                            workItem = workItem + 1;
                            computedMetricNext = computedMetricNext + 1;
                            workItemAlt = workItemAlt + 1;
                            if (workItemAlt != 0) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpSeventh);
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            }
        }
        skipSectionFifth = Boolean(shouldJumpFourth);
        if (!skipSectionFifth) {
            enterBranchThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionFifth) {
            if (!enterBranchThird) {
                computedMetricNext = 1;
            }
        }
        repeatStep6: while (true) {
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    Memory.writeUint8(context, (computedMetricNext));
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    if (zombie.positionZ != 0) {
                        queryResultNext = Engine.invokeExecuteHelperVariant4HelperVariant2(zombie, computedMetricAlt);
                        computedMetric = Memory.readInt64((zombie.positionZ) + 8) - Memory.readInt64(zombie.positionZ);
                        result = queryResultNext;
                        computedMetricNext = Memory.readInt64(zombie.positionZ);
                        workItemAux = computedMetric;
                        if ((Memory.readInt64((zombie.positionZ) + 8) - computedMetricNext) != 0) {
                            workItemAlt = 0;
                            workItemAux = workItemAux >> 2;
                            do {
                                if ((Memory.readInt32(computedMetricNext + (workItemAlt << 2))) == (result)) {
                                    workItemFifth = 1;
                                    if ((localData & 1) != 0) {
                                        Memory.release(localDataNext);
                                        return workItemFifth;
                                    }
                                    return workItemFifth;
                                }
                                workItemAlt = workItemAlt + 1;
                            } while (workItemAux > workItemAlt);
                        }
                    }
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    workItemFifth = 0;
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                }
            }
            if (!skipSectionFifth) {
                if (!enterBranchThird) {
                    return workItemFifth;
                }
            }
            skipSectionFifth = false;
            if (!enterBranchThird && (workItemNext != 0)) {
                queryResult = Memory.compare();
                computedMetricNext = queryResult != 0;
            } else {
                computedMetricNext = 0;
            }
            continue repeatStep6;
            break;
        }
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return workItemFifth;
        }
        return workItemFifth;
    }

}
