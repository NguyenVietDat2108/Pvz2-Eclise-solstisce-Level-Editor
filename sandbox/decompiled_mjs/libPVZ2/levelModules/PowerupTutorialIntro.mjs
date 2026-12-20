/**
 * PowerupTutorialIntro extends StandardLevelIntro
 * Hierarchy: PowerupTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PowerupTutorialIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.tutorialState = null;
        this.nextTutorialPortionState = null;
        this.stateEntryTime = null;
        this.tutorialAttemptCount = null;
        this.firstTimeThroughDemo = null;
        this.throwSnowballs = null;
        this.waitingForIdleToFinish = null;
        this.shortenPowerupTutorial = null;
        this.nextSnowballLaunchTime = null;
        this.currentPowerupName = "";
        this.demoBarText = "";
        this.currentZombieOffsets = [];
        this.currentHandActions = [];
        this.currentPowerupUseAdvice = "";
        this.bouncingArrow = null;
        this.handAnimation = null;
        this.tutorialZombies = [];
        this.currentHandAction = null;
        this.wFGameObject = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
    }

    getRtClass() {
        if (!PowerupTutorialIntro._cachedRtClass) {
            PowerupTutorialIntro._cachedRtClass = RtClass.create("PowerupTutorialIntro", StandardLevelIntro.getStaticClass());
            PowerupTutorialIntro.registerReflection();
        }
        return PowerupTutorialIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        this.classDescriptor = PowerupTutorialIntro.ClassDescriptor;
        WeakRef.clear(this.wFGameObject);
        workItemNext = this.tutorialZombies;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandleSixth;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.tutorialZombies;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSixth = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.handAnimation);
        WeakRef.clear(this.bouncingArrow);
        if ((this.currentPowerupUseAdvice & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        entityWeakRef = this.currentHandActions;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandleFourth;
            if (workItem != entityWeakRef) {
                do {
                    workItemNext = workItem - 56;
                    if (((Memory.readUint8(workItem - 32)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemNext;
                } while (entityWeakRef != workItem);
                result = this.currentHandActions;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleFourth = entityWeakRef;
            Memory.release(result);
        }
        result = this.currentZombieOffsets;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        if ((this.demoBarText & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.currentPowerupName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 488);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorSecondary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorTertiary));
        localDataSixth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = PowerupTutorialIntro.staticDescriptorFourth;
        result = queryResultAlt;
        workItem = Memory.readInt64(queryResultAlt, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        computedMetricNext = localDataEighth;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataSixth);
        }
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(computedMetricNext + 8, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorFifth));
        localDataEighth = Sexy_Delegate1_BasePowerup.ClassDescriptor;
        localDataSlot11 = PowerupTutorialIntro.staticDescriptorEntry6;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot162, localDataEighth);
        localDataTenth = 1;
        localDataNinth = this;
        Memory.writeBlock128(computedMetricNext + 8, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorEntry7));
        localDataEighth = Sexy_Delegate1_BasePowerup.ClassDescriptor;
        localDataSlot11 = PowerupTutorialIntro.staticDescriptorEntry6;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot163, localDataEighth);
        localDataNinth = this;
        localDataTenth = 1;
        Memory.writeBlock128(computedMetricNext + 8, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorEntry7));
        localDataEighth = Sexy_Delegate1_BasePowerup.ClassDescriptor;
        localDataSlot11 = PowerupTutorialIntro.staticDescriptorEntry6;
        let queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot164, localDataEighth);
        return queryResultAux;
    }

    handleVirtualGameObjectStepFourth() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let isMatch = WeakRef.isValid(this.handAnimation);
        result = isMatch;
        workItem = this.handAnimation;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorPrimary));
            localDataNext = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
            queryResult = PowerupTutorialIntro.processBombegranateStepSecondary(resolvedEntity, localDataNext);
            result = queryResult;
        }
        return result;
    }

    drawModuleForeground() {
        super.drawModuleForeground();
        this.tutorialAttemptCount = 0;
        this.tutorialState = simd_splat_imm(18446744073709551615);
        this.currentHandAction = -1;
        this.firstTimeThroughDemo = 1;
        this.waitingForIdleToFinish = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ShortenPowerupTutorial");
        this.shortenPowerupTutorial = queryResultNext & 1;
        return queryResultNext;
    }

    handleVirtualPowerupSnowball() {
        let computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant212(this);
        let queryResultNext = Engine.executeHelperVariant143();
        let queryResultAlt = Engine.executeHelperVariant144(queryResultNext, "PowerupSnowball");
        workItem = queryResult;
        workItemNext = queryResultAlt;
        if (((workItemNext) & 1) != 0) {
            computedMetricNext = "powerupsnowball";
            PowerupTutorialIntro.processBeghouledModuleStepVariant13(workItem, computedMetric, 1);
        } else {
            computedMetricNext = "poweruppinchzombie";
            PowerupTutorialIntro.processBeghouledModuleStepVariant13(workItem, computedMetric, 1);
        }
        computedMetricNext = "powerupwizardfinger";
        PowerupTutorialIntro.processBeghouledModuleStepVariant13(workItem, computedMetric, 1);
        computedMetricNext = "powerupflickzombie";
        PowerupTutorialIntro.processBeghouledModuleStepVariant13(workItem, computedMetric, 1);
        let queryResultAux = this.processUITutorialDemoBar(0);
        return queryResultAux;
    }

    static processCowboyMinigameModuleStepSecondary(zombie, target, outResult) {
        return WeakRef.copy(outResult, (Memory.readInt64(zombie, 120) + (target << 3)));
    }

    static processBoardStepTertiary(zombie, target, context) {
        let localData = 0;
        let queryResult = Engine.executeHelperVariant819((((Memory.readUint8(zombie)) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1));
        let queryResultNext = Board.createBoardEffect(queryResult, 62, 1);
        localData = Memory.readInt32(target);
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, (Memory.readInt32(target)));
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, (Memory.readInt32(target)));
        Engine.executeHelperVariant39(queryResultNext, localData);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, (Memory.readInt32(target)));
        Engine.executeHelperVariant38(queryResultNext);
        let workItem = ((context & 1) != 0) ? ((Memory.readInt32(queryResultNext, 144)) | 1) : ((Memory.readInt32(queryResultNext, 144)) & 4294967294);
        Memory.writeInt32(queryResultNext, 144, workItem);
        queryResultNext.handleVirtualStandardLevelIntroStepFourth(context & 1);
        return queryResultNext;
    }

    static registerStates() {
        StateMachineTableBuilder.registerClassStates(PowerupTutorialIntro.getStaticClass(), [
        ]);
    }

    static processPowerupTutorialIntroStep(zombie) {
        Memory.writeInt32(zombie, 40, 0);
        return PowerupTutorialIntro.registerStates(zombie, 0);
    }

    static processPowerupTutorialIntroStepSecondary(zombie) {
        PowerupTutorialIntro.registerStates(zombie, 0);
        Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        return PowerupTutorialIntro.processPowerupTutorialIntroStepSixth();
    }

    static processPowerupTutorialIntroStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 416), entityWeakRef);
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

    static processBowlingBulbProjectileStepSecondary(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processPowerupTutorialIntroStepFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 48), entityWeakRef);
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

    static processPowerupPurchaseIntroStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 16), entityWeakRef);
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

    static processLastStandMinigameModuleStepSixth(zombie, target) {
        Memory.writeUint8(zombie, 64, (target & 1));
        return;
    }

    static processPowerupTutorialIntroStepFifth(zombie) {
        let result = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
    }

    static processPowerupTutorialIntroStepSixth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 48));
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 48), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        let computedMetric = resolvedEntity.destroyAndFree(PowerupTutorialIntro.staticDescriptorPrimary);
        Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
        workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
        workItemAlt = Memory.readInt64(computedMetric);
        workItemAux = Memory.readInt64(computedMetric, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(workItemNext);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processPowerupTutorialIntroStepSeventh(zombie) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0, entityWeakRef = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = PowerupTutorialIntro.processPowerupTutorialIntroStepFifth(zombie + 48);
        resolvedEntity = zombie + 48;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                queryResultNext = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultNext, resolvedEntity, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItemNext = queryResultNext;
                if ((isMatch & 1) != 0) break stepGuard;
                queryResultAlt = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                result = queryResultAux;
                if (result == 0) break stepGuard;
                queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemNext = queryResultExtra;
                WeakRef.clear(entityWeakRef);
                PowerupTutorialIntro.processPowerupTutorialIntroStepSecondary(workItemNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(resolvedEntity, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign((zombie + 40), entityWeakRef);
                queryResultFifth = WeakRef.clear(entityWeakRef);
                return queryResultFifth;
            }
            queryResultSixth = PowerupTutorialIntro.processPowerupTutorialIntroStepFifth(zombie + 40);
            workItemNext = zombie + 40;
            if ((queryResultSixth & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                PowerupTutorialIntro.processPowerupTutorialIntroStep(resolvedEntity);
                workItemAlt = queryResultSeventh;
                resolvedEntity = WeakRef.resolve(workItemNext);
                computedMetric = resolvedEntity.destroyAndFree(PowerupTutorialIntro.staticDescriptorPrimary);
                Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
                workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
                workItemAlt = Memory.readInt64(computedMetric);
                workItemAux = Memory.readInt64(computedMetric, 8);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(workItemNext);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItem = Memory.readInt32(resolvedEntity, 80);
                }
                Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    MessageRouter.flushDeferred(resolvedEntity);
                }
            }
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign((zombie + 40), entityWeakRef);
            queryResultFifth = WeakRef.clear(entityWeakRef);
            return queryResultFifth;
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        PowerupTutorialIntro.processPowerupTutorialIntroStepSecondary(workItemNext);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(resolvedEntity, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 40), entityWeakRef);
        queryResultFifth = WeakRef.clear(entityWeakRef);
        return queryResultFifth;
    }

    static processUIPowerupHolder(zombie, target, context, options) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultTenth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBuffer = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        workItemNext = target;
        workItemAlt = options;
        workItemAux = zombie;
        workItemExtra = context;
        typeDirectory = Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
        let queryResultSeventh = PowerupTutorialIntro.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), target);
        resolvedEntity = queryResultSeventh;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        typeDirectory = zombie + 16;
        workItemFifth = Memory.readInt64(zombie, 16);
        shouldJumpFirst = false;
        shouldJumpSixth = false;
        if (Memory.readInt64(typeDirectory, 8) == Memory.readInt64(typeDirectory)) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefExtra, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                targetX = queryResultEighth;
                if (targetX == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(targetX, entityWeakRefNext);
                    resolvedEntity = queryResultNinth;
                }
            }
        } else {
            workItemSixth = 0;
            workItemSeventh = 0;
            shouldJumpFifth = false;
            do {
                resolvedEntity = WeakRef.resolve(workItemFifth + workItemSixth);
                PowerupTutorialIntro.processPowerupPurchaseIntroStep(resolvedEntity);
                workItemFifth = queryResultTenth;
                resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                shouldJumpSecond = false;
                shouldJumpFourth = false;
                if (resolvedEntity != workItemFifth) {
                    workItemFifth = Memory.readInt64(zombie, 16);
                    workItemSixth = workItemSixth + 8;
                    workItemSeventh = workItemSeventh + 1;
                    if (((zombie.positionX - workItemFifth) >> 3) > workItemSeventh) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpThird = false;
                    if (!shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
            } while (shouldJumpSecond);
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                return queryResultAlt;
                resolvedEntity = 0;
            }
        }
        WeakRef.clear(entityWeakRefNext);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        }
        let queryResultSlot11 = Engine.executeHelperVariant819();
        let queryResultSlot12 = Board.createBoardEffect(queryResultSlot11, 80, 1);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
        WeakRef.copyAssign((queryResultSlot12 + 16), entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeUint8(queryResultSlot12, 25, ((workItemExtra) & 1));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultSlot12 + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        targetX = zombie.positionX;
        if (targetX < (zombie.positionZ)) {
            WeakRef.copyHandle(targetX, entityWeakRefNext);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
        } else {
            PowerupTutorialIntro.processPowerupPurchaseIntroStepSecondary(typeDirectory, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSlot13 = Engine.executeHelperVariant36("UIPowerupHolder");
        workItemAux = queryResultSlot13;
        if (workItemAux == 0) {
            queryResultAux = WeakRef.fromObject();
            queryResultSlot14 = Engine.executeHelperVariant730(queryResultAux, "U");
            localDataAlt = queryResultSlot14;
            queryResultExtra = WeakRef.fromObject();
            WeakRef.notEquals(queryResultExtra, localDataAlt);
            queryResultFifth = WeakRef.fromObject();
            queryResultSlot15 = WeakRef.equals(queryResultFifth, localDataAlt);
            localDataAux = queryResultSlot15;
            queryResultSlot16 = Engine.executeHelperVariant37(localDataAlt, 0);
            queryResultSixth = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSixth, localDataAlt);
            localDataAux = PowerupTutorialIntro.staticDescriptorSecondary;
            workItemAux = queryResultSlot16;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        PowerupTutorialIntro.processPowerupPurchaseIntroStepTertiary(workItemAux, entityWeakRef, ((workItemAlt) & 1));
        WeakRef.clear(entityWeakRef);
        stepGuard: {
            if (((workItemAlt) & 1) == 0) {
                localDataNext = 0;
                localData = 0;
                workItemAlt = engine.messageRouter;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    localDataNext = Memory.readInt64(target, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemAux < 23) {
                        localData = workItemAux << 1;
                        workItemExtra = "UIPowerupHolder" | 1;
                        if (workItemAux != 0) {
                            Memory.copy(workItemExtra, workItemNext, workItemAux);
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                            Engine.executeHelperVariant121(workItemAlt, PowerupTutorialIntro.staticDescriptorTertiary, computedMetric);
                            queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                            return queryResultAlt;
                        }
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Engine.executeHelperVariant121(workItemAlt, PowerupTutorialIntro.staticDescriptorTertiary, computedMetric);
                        queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                        return queryResultAlt;
                    }
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemNext, workItemAux);
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
                Engine.executeHelperVariant121(workItemAlt, PowerupTutorialIntro.staticDescriptorTertiary, computedMetric);
            }
            queryResultAlt = WeakRef.clear(entityWeakRefExtra);
            return queryResultAlt;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPowerupPurchaseIntroStepSecondary(zombie, target) {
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

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static processLevelOfTheDayIntroStepSeventh(zombie, target, context) {
        let workItemEighth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = target;
        workItemAlt = context - target;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = context;
        workItemSixth = (context - target) >> 2;
        stepGuardSecond: {
            stepGuard: {
                if (((workItemExtra - workItemNext) >> 2) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2)) {
                    if (workItemAux != 0) {
                        Memory.writeInt64(zombie, 8, workItemAux);
                        Memory.release(workItemAux);
                        Memory.writeInt64(zombie, 0);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        workItem = 0;
                    }
                    if ((workItemSixth >> 62) == 0) {
                        if ((workItem >> 2) > (2305843009213693950)) break stepGuard;
                        workItem = workItem >> 1;
                        if (workItem < workItemSixth) break stepGuardSecond;
                        workItemSixth = workItem;
                        if ((workItemSixth >> 62) == 0) break stepGuardSecond;
                    }
                    RuntimeError.throwLengthError(zombie);
                }
                workItemEighth = (workItemSixth > ((Memory.readInt64(zombie, 8) - workItemAux) >> 2)) ? (target + (Memory.readInt64(zombie, 8) - workItemAux)) : context;
                workItemAlt = workItemEighth;
                workItemFifth = workItemEighth - target;
                workItemSeventh = (Memory.readInt64(zombie, 8) - workItemAux) >> 2;
                if ((workItemAlt - target) != 0) {
                    queryResult = Memory.move(workItemAux, target, workItemFifth);
                    result = queryResult;
                }
                if (workItemSixth > workItemSeventh) {
                    workItemNext = context - workItemAlt;
                    if (workItemNext < 1) {
                        return result;
                    }
                    queryResultNext = Memory.copy(Memory.readInt64(zombie, 8), workItemAlt, workItemNext);
                    result = queryResultNext;
                    workItem = Memory.readInt64(zombie, 8) + workItemNext;
                    Memory.writeInt64(zombie, 8, workItem);
                    return result;
                }
                workItem = workItemAux + ((workItemFifth >> 2) << 2);
                Memory.writeInt64(zombie, 8, workItem);
                return result;
            }
            workItemSixth = 4611686018427387903;
        }
        let allocatedBuffer = Memory.allocate(workItemSixth << 2);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSixth << 2)));
        result = allocatedBuffer;
        workItemAux = allocatedBuffer;
        if (workItemAlt >= 1) {
            queryResultAlt = Memory.copy(workItemAux, target, workItemAlt);
            result = queryResultAlt;
            workItem = workItemAux + workItemAlt;
            Memory.writeInt64(zombie, 8, workItem);
            return result;
        }
        return result;
    }

    static processLastStandMinigameModuleStepVariant17(zombie, target) {
        let rtClassNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeUint8(zombie, 777, (target & 1));
        workItem = target;
        workItemNext = zombie;
        if ((workItem & 1) != 0) {
            Memory.writeUint8(zombie, 778, 1);
        } else {
            Memory.writeUint8(zombie, 778, 0);
        }
        Engine.executeHelperVariant258();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            rtClassNext = WaveManagerModule.getStaticClass();
            queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClassNext);
            return PowerupTutorialIntro.processLastStandMinigameModuleStepSixth(((queryResultNext == 0) ? 0 : (queryResultNext + 24)), ((workItem) & 1));
        }
        return result;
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

    static processPowerupTutorialIntroStepEighth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294934527) : ((Memory.readInt32(zombie, 368)) | 32768);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processPowerupTutorialIntroStepVariant9(zombie) {
        let result = 0;
        result = zombie;
        if (result.maxHealth == result.currentHealth) {
            return Memory.readFloat32(result, 416) == Memory.readFloat32(result, 128);
        }
        return 0;
    }

    static processPowerupPurchaseIntroStepTertiary(zombie, target, context) {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0;
        let queryResult = WeakRef.fromObject(zombie);
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "U");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localData = queryResultExtra;
        let queryResultFifth = Engine.executeHelperVariant37(localDataNext, 1);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localDataNext);
        localData = PowerupTutorialIntro.staticDescriptorPrimary;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant515(queryResultFifth, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant516(queryResultFifth, (context & 1));
        let queryResultSeventh = Engine.executeHelperVariant35();
        let computedMetric = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultSeventh * 15.0), (queryResultSeventh * 15.0), 19.5);
        let computedMetricNext = (Memory.readInt64(zombie, 128) - Memory.readInt64(zombie, 120)) >> 3;
        let computedMetricAlt = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), ((queryResultSeventh * 19.5) * computedMetricNext));
        let computedMetricAux = (Memory.readInt32(queryResultFifth, 96)) * ((Memory.readInt64(zombie, 128) - Memory.readInt64(zombie, 120)) >> 3);
        let queryResultEighth = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultSeventh + queryResultSeventh), computedMetricAux);
        Board.processBoardStep(queryResultFifth, zombie);
        let queryResultNinth = Engine.executeHelperVariant42(queryResultFifth, ((computedMetric + computedMetricAlt) + computedMetricAux), queryResultEighth);
        return queryResultNinth;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupHandAction", 56);
        }
    }

    static processUIPowerupHolderSecondary(target) {
        let shouldJumpFirst = false;
        let workItem = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant36("UIPowerupHolder");
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemNext = target;
        workItemAlt = 0;
        do {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            shouldJumpFirst = false;
            if ((workItemAlt) < ((Memory.readInt64(resolvedEntity, 128) - Memory.readInt64(resolvedEntity, 120)) >> 3)) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                PowerupTutorialIntro.processCowboyMinigameModuleStepSecondary(resolvedEntity, (workItemAlt), entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                workItem = (((workItemNext) & 1) != 0) ? ((Memory.readInt32(resolvedEntity, 144)) | 4) : ((Memory.readInt32(resolvedEntity, 144)) & 4294967291);
                Memory.writeInt32(resolvedEntity, 144, workItem);
                WeakRef.clear(entityWeakRef);
                workItemAlt = (workItemAlt) + 1;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
    }

    processUITutorialDemoBar(target) {
        let queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0;
        let queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0, queryResultSlot27 = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, rtClass = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, timeMgr = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAlt = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAux = 0;
        result = this;
        workItem = this.tutorialState;
        resolvedEntity = this;
        resolvedEntityNext = target;
        stepGuardThird: {
            shouldJumpThird = false;
            shouldJumpEighth = false;
            shouldJumpStep13 = false;
            shouldJumpStep20 = false;
            stepGuardSecond: {
                shouldJumpStep27 = false;
                stepGuard: {
                    shouldJumpStep26 = false;
                    if ((result.tutorialState - 6) >= 2) {
                        if ((workItem) == 11) {
                            shouldJumpStep26 = true;
                        }
                        if (!shouldJumpStep26) {
                            if ((workItem) != 10) break stepGuard;
                            queryResult = Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                            PowerupTutorialIntro.processUIPowerupHolderSecondary(queryResult, 0);
                            Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                            queryResultNext = PowerupTutorialIntro.processPowerupTutorialIntroStepFourth();
                            result = queryResultNext;
                            timeMgr = engine.app;
                            if (result == 0) break stepGuard;
                            Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472));
                            PowerupTutorialIntro.processPowerupTutorialIntroStepFourth();
                            queryResultAlt = PowerupTutorialIntro.processPowerupTutorialIntroStepSecondary();
                            result = queryResultAlt;
                        }
                    } else if (((resolvedEntityNext) | 1) != 7) {
                        queryResultAux = Engine.executeHelperVariant36("UITutorialDemoBar");
                        timeMgr = queryResultAux;
                        PowerupTutorialIntro.processPowerupTutorialIntroStepVariant16(timeMgr);
                        if (this.shortenPowerupTutorial != 0) {
                            PowerupTutorialIntro.processUIPowerupHolderTertiary();
                        }
                        Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                        timeMgr = WeakRef.resolve(this.handAnimation);
                        Board.attachEffectToEntity(timeMgr);
                        isMatch = WeakRef.isValid(this.wFGameObject);
                        result = isMatch;
                        workItemNext = this.wFGameObject;
                        if ((result & 1) != 0) {
                            timeMgr = WeakRef.resolve(workItemNext);
                            queryResultExtra = Board.attachEffectToEntity(timeMgr);
                            result = queryResultExtra;
                        }
                        this.throwSnowballs = 0;
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                    }
                }
                enterBranchStep28 = Boolean(shouldJumpStep27);
                do {
                    if (!enterBranchStep28) {
                        this.tutorialState = resolvedEntityNext;
                    }
                    if (!enterBranchStep28) {
                        timeMgr = TimeManager.getInstance();
                    }
                    if (!enterBranchStep28) {
                        this.stateEntryTime = BitUtils.toInt32Bits(timeMgr.curTime);
                    }
                    if (!enterBranchStep28) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchStep28) {
                        shouldJumpSeventh = false;
                    }
                    if (!enterBranchStep28) {
                        shouldJumpStep12 = false;
                    }
                    if (!enterBranchStep28) {
                        shouldJumpStep19 = false;
                    }
                    if (!enterBranchStep28) {
                        if (resolvedEntityNext <= 11) {
                            computedMetric = resolvedEntityNext;
                            shouldJumpFirst = false;
                            shouldJumpSixth = false;
                            shouldJumpStep11 = false;
                            shouldJumpStep18 = false;
                            if (!(computedMetric == 0)) {
                                if (computedMetric == 1) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFifth = false;
                                shouldJumpStep10 = false;
                                shouldJumpStep17 = false;
                                if (!shouldJumpFirst) {
                                    if (computedMetric == 2) {
                                        shouldJumpStep10 = true;
                                    }
                                    shouldJumpStep16 = false;
                                    if (!shouldJumpStep10) {
                                        if (computedMetric == 3) {
                                            shouldJumpFifth = true;
                                        }
                                        shouldJumpStep15 = false;
                                        if (!shouldJumpFifth) {
                                            if (computedMetric == 4) break stepGuardSecond;
                                            if (computedMetric == 5) break stepGuardThird;
                                            if (computedMetric == 6) {
                                                queryResultSlot19 = this.processPowerupTutorialIntroStepVariant10(this.currentZombieOffsets, this.firstTimeThroughDemo);
                                                result = queryResultSlot19;
                                                if (this.shortenPowerupTutorial != 0) {
                                                    queryResultSlot20 = PowerupTutorialIntro.processUIPowerupHolderFourth(result, this.currentPowerupName);
                                                    result = queryResultSlot20;
                                                }
                                                return result;
                                            }
                                            if (computedMetric == 7) {
                                                this.currentHandAction = -1;
                                                queryResultFifth = this.processPOPANIMEFFECTSTUTORIAL();
                                                return queryResultFifth;
                                            }
                                            if (computedMetric == 8) {
                                                PowerupTutorialIntro.processUIPowerupHolderSecondary(result, 0);
                                                queryResultSlot21 = this.processPowerupTutorialIntroStepVariant10(this.currentZombieOffsets, 0);
                                                return queryResultSlot21;
                                            }
                                            if (computedMetric == 9) {
                                                shouldJumpStep15 = true;
                                            }
                                            if (!shouldJumpStep15) {
                                                if (computedMetric == 10) {
                                                    resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
                                                    queryResultSlot22 = Engine.executeHelperVariant368(resolvedEntity, 0);
                                                    return queryResultSlot22;
                                                }
                                                if (computedMetric == 11) {
                                                    resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
                                                    Engine.executeHelperVariant368(resolvedEntity, 0);
                                                    queryResultSlot23 = PowerupTutorialIntro.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 1);
                                                    return queryResultSlot23;
                                                }
                                                return result;
                                            }
                                        }
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                }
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
                                    if (!shouldJumpSeventh) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            queryResultSixth = WeakRef.fromObject();
                                            queryResultSlot24 = Engine.executeHelperVariant730(queryResultSixth, "U");
                                            localDataExtra = queryResultSlot24;
                                            queryResultSeventh = WeakRef.fromObject();
                                            WeakRef.notEquals(queryResultSeventh, localDataExtra);
                                            queryResultEighth = WeakRef.fromObject();
                                            queryResultSlot25 = WeakRef.equals(queryResultEighth, localDataExtra);
                                            localDataFifth = queryResultSlot25;
                                            Engine.executeHelperVariant37(localDataExtra, 1);
                                            queryResultNinth = WeakRef.fromObject();
                                            WeakRef.releaseHandle(queryResultNinth, localDataExtra);
                                            localDataFifth = PowerupTutorialIntro.staticDescriptorPrimary;
                                            rtClass = Effect_BouncingArrow.getStaticClass();
                                            queryResultSlot26 = Board.createBoardEffect(rtClass, 75, 1);
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, (queryResultSlot26 + 8));
                                            WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                                            WeakRef.assign(this.bouncingArrow, entityWeakRefAlt);
                                            WeakRef.clear(entityWeakRefAlt);
                                            WeakRef.clear(entityWeakRef);
                                            resolvedEntityNext = queryResultSlot27;
                                            resolvedEntity = WeakRef.resolve(this.bouncingArrow);
                                            RtObjectIdMgr.getInstance(PowerupTutorialIntro.staticDescriptorSecondary, entityWeakRefAlt);
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                                            WeakRef.clear(entityWeakRefAlt);
                                            PowerupTutorialIntro.processPowerupTutorialIntroStepVariant13(resolvedEntityNext, entityWeakRefNext);
                                            WeakRef.clear(entityWeakRefNext);
                                            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                            Engine.executeHelperVariant368(resolvedEntity, 0);
                                            queryResultTenth = Engine.executeHelperVariant143();
                                            computedMetricNext = "PowerupSnowball";
                                            queryResultSlot28 = Engine.executeHelperVariant144(queryResultTenth, computedMetricNext);
                                            resolvedEntity = queryResultSlot28;
                                            queryResultSlot11 = Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                            result = queryResultSlot11;
                                            resolvedEntityNext = engine.app;
                                            if (((resolvedEntity) & 1) != 0) {
                                                computedMetricNext = "powerupsnowball";
                                                PowerupTutorialIntro.processUIPowerupHolder(result, computedMetricNext, 1, 0);
                                            } else {
                                                computedMetricNext = "poweruppinchzombie";
                                                PowerupTutorialIntro.processUIPowerupHolder(result, computedMetricNext, 1, 0);
                                            }
                                            queryResultSlot12 = Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 2472));
                                            computedMetricNext = "powerupflickzombie";
                                            PowerupTutorialIntro.processUIPowerupHolder(queryResultSlot12, computedMetricNext, 1, 0);
                                            queryResultSlot13 = Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 2472));
                                            computedMetricNext = "powerupwizardfinger";
                                            PowerupTutorialIntro.processUIPowerupHolder(queryResultSlot13, computedMetricNext, 1, 0);
                                            computedMetricNext = "UIPowerupHolder";
                                            queryResultSlot14 = Engine.executeHelperVariant36(computedMetricNext);
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, (queryResultSlot14 + 8));
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                                            WeakRef.clear(entityWeakRefAux);
                                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                                            queryResultSlot29 = Engine.executeHelperVariant40(resolvedEntity, 1);
                                            PowerupTutorialIntro.processUIPowerupHolderSecondary(queryResultSlot29, 0);
                                            queryResultSlot15 = WeakRef.clear(entityWeakRef);
                                            result = queryResultSlot15;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchStep28) {
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                    }
                    shouldJumpStep35 = false;
                    if (enterBranchStep28 || (!shouldJumpStep20)) {
                        enterBranchStep29 = Boolean(enterBranchStep28);
                        if (!enterBranchStep29) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        shouldJumpStep34 = false;
                        if (enterBranchStep29 || (!shouldJumpStep13)) {
                            enterBranchStep30 = Boolean(enterBranchStep29);
                            if (!enterBranchStep30) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                            shouldJumpStep33 = false;
                            if (enterBranchStep30 || (!shouldJumpEighth)) {
                                enterBranchStep31 = Boolean(enterBranchStep30);
                                if (!enterBranchStep31) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                                shouldJumpStep32 = false;
                                if (enterBranchStep31 || (!shouldJumpThird)) {
                                    if (!enterBranchStep31) {
                                        return result;
                                    }
                                    Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                    queryResultSlot16 = PowerupTutorialIntro.processPowerupTutorialIntroStepSeventh();
                                    queryResultSlot30 = PowerupTutorialIntro.processUIPowerupHolderSecondary(queryResultSlot16, 0);
                                    result = queryResultSlot30;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                            }
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                    }
                } while (shouldJumpStep35);
            }
            skipSectionStep21 = Boolean(shouldJumpStep20);
            if (!skipSectionStep21) {
                skipSectionStep14 = Boolean(shouldJumpStep13);
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        skipSectionFourth = Boolean(shouldJumpThird);
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Engine.executeHelperVariant368(resolvedEntityNext, 0);
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            entityWeakRefAlt = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataSixth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataSeventh = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            entityWeakRef = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataAlt = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            computedMetricNext = "powerupwizardfinger";
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataAux = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Engine.executeHelperVariant19(entityWeakRef, "[", 28);
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            entityWeakRefAux = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localData = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            localDataNext = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            Engine.executeHelperVariant19(entityWeakRefAux, "[", 22);
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot31 = this.processUITutorialDemoBarSecondary(computedMetricNext, entityWeakRef, entityWeakRefAux, PowerupTutorialIntro.staticDescriptorTertiary, PowerupTutorialIntro.staticDescriptorFourth, 5);
                        }
                    }
                }
            }
            if (!skipSectionStep21) {
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            result = queryResultSlot31;
                        }
                    }
                }
            }
            repeatStep25: while (true) {
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                if ((entityWeakRefAux & 1) != 0) {
                                    queryResultSlot17 = Memory.release(localDataNext);
                                    result = queryResultSlot17;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                if ((entityWeakRef & 1) != 0) {
                                    queryResultSlot18 = Memory.release(localDataAux);
                                    return queryResultSlot18;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep21) {
                    if (!skipSectionStep14) {
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                    }
                }
                skipSectionStep21 = false;
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            if (this.tutorialAttemptCount != 0) {
                                entityWeakRefAlt = 0;
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                Engine.executeHelperVariant19(entityWeakRefAlt, "[", 36);
                                Engine.executeHelperVariant357(resolvedEntityNext, entityWeakRefAlt, 8, 0);
                            } else {
                                entityWeakRefAlt = 0;
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                Engine.executeHelperVariant19(entityWeakRefAlt, "[", 31);
                                Engine.executeHelperVariant357(resolvedEntityNext, entityWeakRefAlt, 8, 0);
                            }
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            queryResultSlot32 = this.processUITutorialDemoBar(10);
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            result = queryResultSlot32;
                        }
                    }
                }
                if (!skipSectionStep14) {
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                skipSectionStep14 = false;
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        Engine.executeHelperVariant368(resolvedEntityNext, 0);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        entityWeakRefAlt = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataSixth = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataSeventh = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        entityWeakRef = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataAlt = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        computedMetricNext = "poweruppinchzombie";
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        Engine.executeHelperVariant19(entityWeakRef, "[", 21);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        entityWeakRefAux = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localData = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        localDataNext = 0;
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        Engine.executeHelperVariant19(entityWeakRefAux, "[", 15);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        queryResultSlot33 = this.processUITutorialDemoBarSecondary(computedMetricNext, entityWeakRef, entityWeakRefAux, PowerupTutorialIntro.staticDescriptorFifth, PowerupTutorialIntro.staticDescriptorEntry6, 3);
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionFourth) {
                        result = queryResultSlot33;
                    }
                }
                shouldJumpStep23 = false;
                if (!skipSectionStep9) {
                    shouldJumpStep22 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep22 = true;
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                    }
                }
                if (shouldJumpStep23) {
                    continue repeatStep25;
                }
                skipSectionStep9 = false;
                if (!skipSectionFourth) {
                    resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
                }
                if (!skipSectionFourth) {
                    Engine.executeHelperVariant368(resolvedEntityNext, 0);
                }
                if (!skipSectionFourth) {
                    entityWeakRefAlt = 0;
                }
                if (!skipSectionFourth) {
                    localDataSixth = 0;
                }
                if (!skipSectionFourth) {
                    localDataSeventh = 0;
                }
                if (!skipSectionFourth) {
                    entityWeakRef = 0;
                }
                if (!skipSectionFourth) {
                    localDataAlt = 0;
                }
                if (!skipSectionFourth) {
                    computedMetricNext = "powerupflickzombie";
                }
                if (!skipSectionFourth) {
                    localDataAux = 0;
                }
                if (!skipSectionFourth) {
                    Engine.executeHelperVariant19(entityWeakRef, "[", 21);
                }
                if (!skipSectionFourth) {
                    entityWeakRefAux = 0;
                }
                if (!skipSectionFourth) {
                    localData = 0;
                }
                if (!skipSectionFourth) {
                    localDataNext = 0;
                }
                if (!skipSectionFourth) {
                    Engine.executeHelperVariant19(entityWeakRefAux, "[", 15);
                }
                if (!skipSectionFourth) {
                    queryResultSlot34 = this.processUITutorialDemoBarSecondary(computedMetricNext, entityWeakRef, entityWeakRefAux, PowerupTutorialIntro.staticDescriptorEntry7, PowerupTutorialIntro.staticDescriptorEntry8, 4);
                }
                if (!skipSectionFourth) {
                    result = queryResultSlot34;
                }
                shouldJumpStep24 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep24 = true;
                }
                if (shouldJumpStep24) {
                    continue repeatStep25;
                }
                skipSectionFourth = false;
                this.throwSnowballs = 0;
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBuffer;
                }
                this.nextSnowballLaunchTime = BitUtils.toInt32Bits(timeMgr.curTime);
                resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
                Engine.executeHelperVariant368(resolvedEntityNext, 0);
                entityWeakRefAlt = 0;
                localDataSixth = 0;
                entityWeakRef = 0;
                localDataAlt = 0;
                computedMetricNext = "powerupsnowball";
                localDataAux = 0;
                Engine.executeHelperVariant19(entityWeakRef, "[", 24);
                entityWeakRefAux = 0;
                localData = 0;
                localDataNext = 0;
                Engine.executeHelperVariant19(entityWeakRefAux, "[", 18);
                queryResultSlot35 = this.processUITutorialDemoBarSecondary(computedMetricNext, entityWeakRef, entityWeakRefAux, PowerupTutorialIntro.staticDescriptorEntry9, PowerupTutorialIntro.staticDescriptorEntry10, 3);
                result = queryResultSlot35;
                continue repeatStep25;
                break;
            }
        }
        resolvedEntityNext = WeakRef.resolve(this.bouncingArrow);
        let queryResultSlot36 = Engine.executeHelperVariant368(resolvedEntity, 0);
        PowerupTutorialIntro.processUIPowerupHolderSecondary(queryResultSlot36, 1);
        PowerupTutorialIntro.processLastStandMinigameModuleStepVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 0);
        entityWeakRefAlt = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        Engine.executeHelperVariant19(entityWeakRefAlt, "[", 28);
        let queryResultSlot37 = Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, 9, 0);
        return queryResultSlot37;
        if (this.shortenPowerupTutorial != 0) {
            queryResultSlot20 = PowerupTutorialIntro.processUIPowerupHolderFourth(result, this.currentPowerupName);
            result = queryResultSlot20;
        }
        return result;
    }

    static processUIPowerupHolderTertiary() {
        let shouldJumpFirst = false;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant36("UIPowerupHolder");
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = 0;
        do {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            shouldJumpFirst = false;
            if ((workItem) < ((Memory.readInt64(resolvedEntity, 128) - Memory.readInt64(resolvedEntity, 120)) >> 3)) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                PowerupTutorialIntro.processCowboyMinigameModuleStepSecondary(resolvedEntity, (workItem), entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Memory.writeUint8(resolvedEntity, 457, 0);
                WeakRef.clear(entityWeakRef);
                workItem = (workItem) + 1;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
    }

    static processUITutorialDemoBarSecondary(zombie, target, context, options) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        result = zombie + 144;
        workItemAlt = workItemExtra;
        entityWeakRef = workItemFifth;
        workItemAux = workItemSixth;
        if (result != options) {
            workItemSeventh = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(options)) & 1) == 0) ? (options + 4) : Memory.readInt64(options, 16)), workItemSeventh);
        }
        result = zombie + 120;
        if (result != target) {
            workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemEighth);
        }
        result = zombie + 216;
        if (result != context) {
            workItemNinth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(context)) & 1) == 0) ? (context + 4) : Memory.readInt64(context, 16)), workItemNinth);
        }
        result = zombie + 168;
        if (result != workItemSixth) {
            PowerupTutorialIntro.processLevelOfTheDayIntroStepSeventh(result, Memory.readInt64(workItemSixth), Memory.readInt64(workItemSixth, 8));
        }
        result = zombie + 192;
        if (result != workItemFifth) {
            queryResult = PowerupTutorialIntro.processPowerupTutorialIntroStepVariant12(result, Memory.readInt64(workItemFifth), Memory.readInt64(workItemFifth, 8));
            result = queryResult;
        }
        computedMetric = Memory.readInt64(zombie, 200) - Memory.readInt64(zombie, 192);
        workItemNext = Memory.readInt64(zombie, 192);
        if (computedMetric != 0) {
            workItem = 0;
            computedMetric = (computedMetric >> 3) * 7905747460161236407;
            workItemNext = workItemNext + 8;
            computedMetricNext = 800.0;
            computedMetricAlt = 200.0;
            do {
                Memory.writeFloat32(workItemNext - 8, ((Memory.readFloat32(workItemNext - 8) * computedMetricNext) + computedMetricAlt));
                Memory.writeFloat32(workItemNext, ((Memory.readFloat32(workItemNext) * computedMetricNext) + computedMetricAlt));
                workItem = workItem + 1;
                workItemNext = workItemNext + 56;
            } while (computedMetric > workItem);
        }
        Memory.writeUint8(zombie, 108, 1);
        Memory.writeInt32(zombie, 104, 0);
        Memory.writeInt32(zombie, 96, (workItemAlt));
        entityWeakRef = zombie.gridCellX;
        workItemAux = Memory.readInt64(zombie, 256);
        if (entityWeakRef != workItemAux) {
            do {
                queryResultNext = WeakRef.clear(entityWeakRef - 8);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 8;
            } while (workItemAux != entityWeakRef);
        }
        Memory.writeInt64(zombie, 264, workItemAux);
        if ((Memory.readUint8(zombie, 111)) == 0) {
            queryResultAlt = Engine.executeHelperVariant36("UITutorialDemoBar");
            workItemAlt = queryResultAlt;
            PowerupTutorialIntro.processPowerupTutorialIntroStepVariant14(workItemAlt, options);
            PowerupTutorialIntro.processPowerupTutorialIntroStepVariant15(workItemAlt);
            queryResultAux = PowerupTutorialIntro.processUITutorialDemoBar(zombie, 6);
            result = queryResultAux;
        }
        return result;
    }

    static processPowerupTutorialIntroStepVariant10(zombie, target, context) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, isMatchAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefExtra = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        workItemNext = context;
        if ((workItemNext & 1) != 0) {
            PowerupTutorialIntro.processPowerupTutorialIntroStepVariant11(zombie);
        }
        typeDirectory = Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        entityWeakRefAux = 0;
        localDataAux = 0;
        localDataExtra = 0;
        entityWeakRefAux = 10;
        let queryResultExtra = Engine.executeHelperVariant57((typeDirectory + 8), entityWeakRefAux);
        workItemAlt = queryResultExtra;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
        }
        if (Memory.readInt64(target, 8) == Memory.readInt64(target)) {
            queryResult = WeakRef.clear(entityWeakRefAlt);
            return queryResult;
        }
        typeDirectory = zombie + 256;
        workItemAlt = entityWeakRefAux + 16;
        workItemAux = 0;
        workItemExtra = 1136328704;
        computedMetric = 800.0;
        computedMetricNext = 200.0;
        computedMetricAlt = 0.001;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        enterBranchEighth = false;
        while (true) {
            enterBranchStep10 = false;
            while (true) {
                enterBranchStep13 = false;
                while (true) {
                    do {
                        if (!enterBranchStep13) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                            if (!skipSectionStep11) {
                                skipSectionStep9 = Boolean(enterBranchEighth);
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionStep9) {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionStep9) {
                                    if (((workItemNext) & 1) != 0) {
                                        resolvedEntity = zombie.gridCellX;
                                        if (resolvedEntity != zombie.gridItemTypeRef) {
                                            WeakRef.initEmpty(resolvedEntity);
                                            WeakRef.copyAssign(resolvedEntity, entityWeakRefNext);
                                            Memory.writeInt64(zombie, 264, (zombie.gridCellX + 8));
                                        } else {
                                            PowerupTutorialIntro.processBrambleBushStepVariant10(typeDirectory, entityWeakRefNext);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionStep9) {
                                    isMatch = WeakRef.isValid(Memory.readInt64(zombie, 256) + (workItemAux << 3));
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionStep9) {
                                    shouldJumpSixth = false;
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionStep9) {
                                    if ((isMatch & 1) != 0) {
                                        queryResultNext = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultNext, (Memory.readInt64(zombie, 256) + (workItemAux << 3)), entityWeakRefAux);
                                        isMatchNext = WeakRef.isNull(entityWeakRefAux);
                                        resolvedEntity = queryResultNext;
                                        if ((isMatchNext & 1) != 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                                            queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                                            result = queryResultFifth;
                                            if (result == 0) {
                                                shouldJumpSixth = true;
                                            }
                                            if (!shouldJumpSixth) {
                                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                                resolvedEntity = queryResultSixth;
                                                WeakRef.clear(entityWeakRefAux);
                                                queryResultSeventh = Zombie.hasMovementBlockingCondition(resolvedEntity, 9);
                                                resolvedEntity = queryResultSeventh;
                                            }
                                        }
                                    } else {
                                        resolvedEntity = 0;
                                    }
                                }
                            }
                            if (!skipSectionStep11) {
                                if (!skipSectionStep9) {
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                        break;
                                    }
                                }
                            }
                        }
                        enterBranchStep13 = false;
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                localData = 0;
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                localDataAlt = 0;
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                localDataNext = workItemExtra;
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                Memory.writeFloat32(localData, ((Memory.readFloat32((Memory.readInt64(target)) + (workItemAux << 2)) * computedMetric) + computedMetricNext));
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                isMatchAlt = WeakRef.isValid(Memory.readInt64(zombie, 256) + (workItemAux << 3));
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                shouldJumpThird = false;
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                if ((((resolvedEntity) | (~isMatchAlt)) & 1) == 0) {
                                    resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 256) + (workItemAux << 3));
                                    queryResultAux = PowerupTutorialIntro.processPowerupTutorialIntroStepVariant9(resolvedEntityNext);
                                    shouldJumpSecond = false;
                                    if ((queryResultAux & 1) != 0) {
                                        resolvedEntityNext = WeakRef.resolve(Memory.readInt64(zombie, 256) + (workItemAux << 3));
                                        shouldJumpFirst = false;
                                        if (Math.abs(resolvedEntityNext.positionX - Memory.readFloat32(localData)) <= computedMetricAlt) {
                                            if (Math.abs(resolvedEntityNext.positionY - Memory.readFloat32(localDataNext)) <= computedMetricAlt) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                    break;
                                }
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionStep9) {
                                workItem = Memory.readInt64(zombie, 256);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep10 = false;
                        if (!skipSectionStep9) {
                            isMatchAux = WeakRef.isValid(workItem + (workItemAux << 3));
                        }
                        if (!skipSectionStep9) {
                            if ((((resolvedEntity) | (~isMatchAux)) & 1) == 0) {
                                resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 256) + (workItemAux << 3));
                                entityWeakRefAux = 0;
                                localDataAux = 0;
                                Memory.fill(workItemAlt, 0, 108);
                                resolvedEntity.takeSplashDamage(entityWeakRefAux);
                                if (resolvedEntity != 0) {
                                    workItem = localDataNinth;
                                    if (workItem != resolvedEntity) {
                                        resolvedEntityNext = workItem;
                                        do {
                                            resolvedEntityNext = resolvedEntityNext - 24;
                                            if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItem - 8));
                                            }
                                            workItem = resolvedEntityNext;
                                        } while (resolvedEntity != workItem);
                                        result = localDataEighth;
                                    } else {
                                        result = resolvedEntity;
                                    }
                                    Memory.release(result);
                                }
                                result = localDataSeventh;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataSixth;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataFifth;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAlt);
                        }
                        if (!skipSectionStep9) {
                            queryResultEighth = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefExtra, 4294967291, 6, -1);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.initEmpty(entityWeakRef);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.copyAssign(entityWeakRef, (queryResultEighth + 8));
                        }
                        if (!skipSectionStep9) {
                            WeakRef.copy(entityWeakRefAux, entityWeakRef);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.assign(entityWeakRefNext, entityWeakRefAux);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.clear(entityWeakRefAux);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.clear(entityWeakRef);
                        }
                        if (!skipSectionStep9) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                        if (!skipSectionStep9) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        }
                        if (!skipSectionStep9) {
                            PowerupTutorialIntro.processPowerupTutorialIntroStepEighth(resolvedEntity, 0);
                        }
                        if (!skipSectionStep9) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        }
                        if (!skipSectionStep9) {
                            resolvedEntity.snapToRowPosition(localData, 0);
                        }
                        skipSectionStep9 = false;
                        enterBranchEighth = false;
                        WeakRef.copyAssign((Memory.readInt64(zombie, 256) + (workItemAux << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        workItemAux = workItemAux + 1;
                        workItemExtra = 1136328704;
                    } while (((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 2) > workItemAux);
                    if (!shouldJumpSeventh) {
                        skipSectionFifth = Boolean(shouldJumpFourth);
                        if (!skipSectionFifth) {
                            queryResult = WeakRef.clear(entityWeakRefAlt);
                        }
                        if (!skipSectionFifth) {
                            result = queryResult;
                        }
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    if (!skipSectionFifth) {
                        resolvedEntity = 0;
                    }
                    if (!skipSectionFifth) {
                        WeakRef.clear(entityWeakRefAux);
                    }
                    if (!skipSectionFifth) {
                        queryResultSeventh = Zombie.hasMovementBlockingCondition(resolvedEntity, 9);
                    }
                    if (!skipSectionFifth) {
                        resolvedEntity = queryResultSeventh;
                    }
                    shouldJumpStep12 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep12 = true;
                    }
                    if (shouldJumpStep12) {
                        enterBranchStep13 = true;
                        continue;
                    }
                    break;
                }
                skipSectionFifth = false;
                workItem = Memory.readInt64(zombie, 256);
                if (Math.abs(resolvedEntityNext.positionZ - Memory.readFloat32(localDataAlt)) > computedMetricAlt) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            WeakRef.copyAssign(entityWeakRefNext, (workItem + (workItemAux << 3)));
            enterBranchEighth = true; continue;
            break;
        }
    }

    static processUIPowerupHolderFourth(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNinth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResultAux = Engine.executeHelperVariant36("UIPowerupHolder");
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultAux + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemEighth = 0;
        workItemNinth = target + 1;
        repeatStep6: while (true) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            shouldJumpFifth = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if ((workItemEighth) < ((Memory.readInt64(resolvedEntity, 128) - Memory.readInt64(resolvedEntity, 120)) >> 3)) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        PowerupTutorialIntro.processCowboyMinigameModuleStepSecondary(resolvedEntity, (workItemEighth), entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        queryResult = PowerupTutorialIntro.processPowerupTutorialIntroStepTertiary(resolvedEntityNext);
                        workItem = (((Memory.readUint8(queryResult, 8)) & 1) == 0) ? ((Memory.readUint8(queryResult, 8)) >> 1) : Memory.readInt64((queryResult + 8) + 8);
                        workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                        result = queryResult;
                        workItemAux = workItem;
                        workItemExtra = queryResult + 8;
                        workItemFifth = Memory.readUint8(queryResult, 8);
                        workItemSixth = (Memory.readUint8(queryResult, 8)) >> 1;
                        workItemSeventh = Memory.readUint8(target);
                        if (workItemAux == workItemNext) {
                            workItemAlt = (((workItemSeventh) & 1) == 0) ? workItemNinth : Memory.readInt64(target, 16);
                            if (((workItemFifth) & 1) != 0) break stepGuard;
                            if (workItemAux == 0) break stepGuardSecond;
                            workItemExtra = workItemExtra + 1;
                            workItemFifth = -workItemSixth;
                            do {
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemExtra)) == (Memory.readUint8(workItemAlt))) {
                                    workItemAlt = workItemAlt + 1;
                                    workItemExtra = workItemExtra + 1;
                                    workItemFifth = workItemFifth + 1;
                                    if (workItemFifth != 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        break stepGuardSecond;
                                    }
                                }
                            } while (shouldJumpFirst);
                        }
                        workItemExtra = 0;
                        Memory.writeUint8(resolvedEntity, 457, (workItemExtra));
                        WeakRef.clear(entityWeakRef);
                        workItemEighth = (workItemEighth) + 1;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResultNext = WeakRef.clear(entityWeakRefNext);
                        return queryResultNext;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    shouldJumpFourth = false;
                    if (workItemAux != 0) {
                        queryResultAlt = Memory.compare();
                        workItemExtra = queryResultAlt == 0;
                        Memory.writeUint8(resolvedEntity, 457, (workItemExtra));
                        WeakRef.clear(entityWeakRef);
                        workItemEighth = (workItemEighth) + 1;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
            }
            if (shouldJumpFifth) {
                continue repeatStep6;
            }
            workItemExtra = 1;
            Memory.writeUint8(resolvedEntity, 457, (workItemExtra));
            WeakRef.clear(entityWeakRef);
            workItemEighth = (workItemEighth) + 1;
            continue repeatStep6;
            break;
        }
    }

    static processPOPANIMEFFECTSTUTORIAL(zombie) {
        let rtClass = 0, queryResult = 0, healthThresholdAlt = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let entityWeakRef = {};
        let result = 0, timeMgr = 0, resolvedEntity = 0, healthThreshold = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        Memory.writeInt32(zombie, 280, ((zombie.currentHealth) + 1));
        let isMatch = WeakRef.isValid(zombie + 248);
        timeMgr = zombie + 248;
        if ((isMatch & 1) == 0) {
            Engine.executeHelperVariant468(localDataAlt, entityWeakRefAux);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            rtClass = PopAnimRig.getStaticClass();
            queryResult = Engine.executeHelperVariant289(resolvedEntity, rtClass);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (queryResult + 8));
            WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
            WeakRef.assign(timeMgr, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefAux);
            resolvedEntity = WeakRef.resolve(timeMgr);
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PowerupTutorialIntro.staticDescriptorPrimary));
            localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
            PowerupTutorialIntro.processBombegranateStepSecondary(resolvedEntity, localData);
        }
        let healthThresholdNext = Memory.readFloat32((Memory.readInt64(zombie, 192) + (zombie.currentHealth * 56)) + 16);
        computedMetric = healthThresholdNext;
        resolvedEntity = WeakRef.resolve(timeMgr);
        healthThreshold = (Memory.readInt64(zombie, 192) + (zombie.currentHealth * 56)) + 24;
        if (computedMetric == 0.0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefAlt, "onAnimFinished");
            PopAnimRig.playClipLooped(resolvedEntity, healthThreshold, 0, entityWeakRefEighth);
            WeakRef.clear(entityWeakRefEighth);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear();
            resolvedEntity = WeakRef.resolve(timeMgr);
            healthThresholdAlt = Memory.readFloat32((Memory.readInt64(zombie, 192) + (zombie.currentHealth * 56)) + 48);
            computedMetricNext = timeMgr.drawModuleBackground(healthThresholdAlt);
            result = computedMetricNext;
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32((Memory.readInt64(zombie, 192) + (zombie.currentHealth * 56)) + 52, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeUint8(zombie, 110, 0);
            return result;
        }
        WeakRef.initEmpty("onAnimFinished");
        WeakRef.copyAssign(entityWeakRef, (zombie + 8));
        WeakRef.copy(entityWeakRefSeventh, entityWeakRef);
        computedMetricAlt = "onAnimContinued";
        PowerupTutorialIntro.processBrambleBushStepSeventh(entityWeakRefSixth, entityWeakRefSeventh, computedMetricAlt);
        PopAnimRig.queueClip(resolvedEntity, healthThreshold, 0, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear();
        resolvedEntity = WeakRef.resolve(timeMgr);
        healthThresholdAlt = Memory.readFloat32((Memory.readInt64(zombie, 192) + (zombie.currentHealth * 56)) + 48);
        computedMetricNext = timeMgr.drawModuleBackground(healthThresholdAlt);
        result = computedMetricNext;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32((Memory.readInt64(zombie, 192) + (zombie.currentHealth * 56)) + 52, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Memory.writeUint8(zombie, 110, 0);
        return result;
    }

    static processPowerupTutorialIntroStepVariant11(zombie) {
        let shouldJumpFirst = false;
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        resolvedEntity = zombie.gridCellX;
        workItemAux = Memory.readInt64(zombie, 256);
        if (result.gridCellX != Memory.readInt64(result, 256)) {
            workItemNext = localDataFifth + 16;
            workItemAlt = 0;
            do {
                isMatch = WeakRef.isValid(workItemAux + (workItemAlt << 3));
                result = isMatch;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 256) + (workItemAlt << 3));
                    queryResult = Zombie.isDyingOrDead(resolvedEntity);
                    result = queryResult;
                    if ((result & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 256) + (workItemAlt << 3));
                        localDataFifth = 0;
                        Memory.fill(workItemNext, 0, 108);
                        resolvedEntity.takeSplashDamage(localDataFifth);
                        if (resolvedEntity != 0) {
                            workItem = localDataExtra;
                            if (workItem != resolvedEntity) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (resolvedEntity != workItem);
                                result = localDataAux;
                            } else {
                                result = resolvedEntity;
                            }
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
                        result = localData;
                        if (result != 0) {
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                resolvedEntity = zombie.gridCellX;
                workItemAlt = workItemAlt + 1;
                workItemAux = Memory.readInt64(zombie, 256);
            } while (((resolvedEntity - workItemAux) >> 3) > workItemAlt);
        }
        do {
            shouldJumpFirst = false;
            if (workItemAux != resolvedEntity) {
                queryResultAlt = WeakRef.clear(resolvedEntity - 8);
                result = queryResultAlt;
                resolvedEntity = resolvedEntity - 8;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Memory.writeInt64(zombie, 264, workItemAux);
        return result;
    }

    static processPowerupTutorialIntroStepVariant12(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false;
        let computedMetric = 0, targetX = 0, targetXNext = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        computedMetricAlt = 7905747460161236407;
        workItem = context;
        workItemNext = target;
        computedMetricAux = ((context - target) >> 3) * 7905747460161236407;
        workItemAlt = Memory.readInt64(zombie);
        shouldJumpSeventh = false;
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        stepGuardSecond: {
            shouldJumpStep9 = false;
            shouldJumpStep16 = false;
            stepGuard: {
                shouldJumpEighth = false;
                shouldJumpStep15 = false;
                if ((((workItem - workItemNext) >> 3) * computedMetricAlt) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * computedMetricAlt)) {
                    if (workItemAlt == 0) break stepGuard;
                    computedMetricNext = Memory.readInt64(zombie, 8);
                    if (computedMetricNext == workItemAlt) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        do {
                            workItemAux = computedMetricNext - 56;
                            if (((Memory.readUint8(computedMetricNext - 32)) & 1) != 0) {
                                Memory.release(Memory.readInt64(computedMetricNext - 16));
                            }
                            computedMetricNext = workItemAux;
                        } while (workItemAlt != computedMetricNext);
                        result = Memory.readInt64(zombie);
                    }
                } else {
                    computedMetric = (computedMetricAux > (((Memory.readInt64(zombie, 8) - workItemAlt) >> 3) * computedMetricAlt)) ? (target + (Memory.readInt64(zombie, 8) - workItemAlt)) : context;
                    computedMetricAlt = ((Memory.readInt64(zombie, 8) - workItemAlt) >> 3) * computedMetricAlt;
                    workItemAux = computedMetric;
                    workItemExtra = target + (Memory.readInt64(zombie, 8) - workItemAlt);
                    if (workItemAux != target) {
                        localData = computedMetricAlt;
                        workItemSixth = 0;
                        do {
                            Memory.writeInt32((workItemAlt + workItemSixth) + 16, (Memory.readInt32((target + workItemSixth) + 16)));
                            Memory.writeBlock128((workItemAlt + workItemSixth), Memory.readBlock128(target + workItemSixth));
                            workItemFifth = workItemAlt + workItemSixth;
                            workItemSeventh = target + workItemSixth;
                            if (workItemAlt != target) {
                                targetX = (((workItemSeventh.positionX) & 1) == 0) ? (workItemSeventh + 25) : workItemSeventh.gridCol;
                                targetXNext = (((workItemSeventh.positionX) & 1) == 0) ? ((workItemSeventh.positionX) >> 1) : workItemSeventh.positionZ;
                                queryResultNext = StringUtils.assign((workItemFifth + 24), targetX, targetXNext);
                                result = queryResultNext;
                            }
                            Memory.writeInt64(workItemFifth, 48, workItemSeventh.prevPositionX);
                            workItemSixth = workItemSixth + 56;
                        } while ((workItemSeventh + 56) != workItemAux);
                        computedMetricAlt = localData;
                        workItemAlt = workItemAlt + workItemSixth;
                    }
                    shouldJumpStep14 = false;
                    if (computedMetricAux > computedMetricAlt) {
                        if (workItemAux == context) {
                            return result;
                        }
                        workItemFifth = Memory.readInt64(zombie, 8);
                        shouldJumpStep13 = false;
                        do {
                            Memory.writeInt32(workItemFifth, 16, (Memory.readInt32(workItemExtra, 16)));
                            Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemExtra));
                            Memory.writeInt64((workItemFifth + 24), 0);
                            Memory.writeInt64(workItemFifth, 32, 0);
                            Memory.writeInt64(workItemFifth, 40, 0);
                            computedMetricNext = workItemExtra + 24;
                            workItemNext = workItemFifth + 24;
                            shouldJumpStep12 = false;
                            if (((Memory.readUint8(computedMetricNext)) & 1) == 0) {
                                Memory.writeInt64(workItemNext, 16, Memory.readInt64(computedMetricNext, 16));
                                Memory.writeBlock128(workItemNext, Memory.readBlock128(computedMetricNext));
                            } else {
                                computedMetricAux = workItemExtra.positionZ;
                                if (computedMetricAux >= -16) break stepGuardSecond;
                                workItemAlt = workItemExtra.gridCol;
                                shouldJumpStep11 = false;
                                if (computedMetricAux < 23) {
                                    Memory.writeUint8(workItemNext, (computedMetricAux << 1));
                                    workItemNext = workItemNext + 1;
                                    if (computedMetricAux != 0) {
                                        shouldJumpStep11 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((computedMetricAux + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItemFifth, 32, computedMetricAux);
                                    Memory.writeInt64(workItemFifth, 40, allocatedBuffer);
                                    Memory.writeInt64(workItemFifth, 24, (((computedMetricAux + 16) & 18446744073709551600) | 1));
                                    workItemNext = allocatedBuffer;
                                    queryResultAlt = Memory.copy(workItemNext, workItemAlt, computedMetricAux);
                                    result = queryResultAlt;
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    Memory.writeUint8(workItemNext + computedMetricAux, 0);
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                                break;
                            }
                            Memory.writeInt64(workItemFifth, 48, workItemExtra.prevPositionX);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 56));
                            workItemExtra = workItemExtra + 56;
                            workItemFifth = Memory.readInt64(zombie, 8) + 56;
                        } while (context != workItemExtra);
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            return result;
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        computedMetricNext = Memory.readInt64(zombie, 8);
                        if (computedMetricNext != workItemAlt) {
                            do {
                                workItem = computedMetricNext - 56;
                                if (((Memory.readUint8(computedMetricNext - 32)) & 1) != 0) {
                                    queryResult = Memory.release(Memory.readInt64(computedMetricNext - 16));
                                    result = queryResult;
                                }
                                computedMetricNext = workItem;
                            } while (workItemAlt != computedMetricNext);
                        }
                        Memory.writeInt64(zombie, 8, workItemAlt);
                        return result;
                        result = workItemAlt;
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        Memory.writeInt64(zombie, 8, workItemAlt);
                        Memory.release(result);
                        Memory.writeInt64(zombie, 0);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        computedMetricNext = 0;
                    }
                }
            }
            if (shouldJumpStep16) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    computedMetricAlt = 329406144173384850;
                    shouldJumpSixth = false;
                    stepGuardThird: {
                        shouldJumpFifth = false;
                        if (computedMetricAux <= computedMetricAlt) {
                            computedMetricNext = (computedMetricNext >> 3) * 7905747460161236407;
                            if (computedMetricNext <= (164703072086692424)) {
                                computedMetricAlt = ((computedMetricNext << 1) < computedMetricAux) ? computedMetricAux : (computedMetricNext << 1);
                            }
                            allocatedBufferNext = Memory.allocate(computedMetricAlt * 56);
                            Memory.writeInt64(zombie, allocatedBufferNext);
                            Memory.writeInt64(zombie, 8, allocatedBufferNext);
                            Memory.writeInt64(zombie, 16, (allocatedBufferNext + (computedMetricAlt * 56)));
                            result = allocatedBufferNext;
                            computedMetricAux = allocatedBufferNext;
                            shouldJumpFourth = false;
                            if (target != context) {
                                shouldJumpThird = false;
                                do {
                                    Memory.writeInt32(computedMetricAux, 16, (Memory.readInt32(workItemNext, 16)));
                                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(workItemNext));
                                    Memory.writeInt64((computedMetricAux + 24), 0);
                                    Memory.writeInt64(computedMetricAux, 32, 0);
                                    Memory.writeInt64(computedMetricAux, 40, 0);
                                    computedMetricNext = workItemNext + 24;
                                    workItemAlt = computedMetricAux + 24;
                                    shouldJumpSecond = false;
                                    if (((Memory.readUint8(computedMetricNext)) & 1) == 0) {
                                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(computedMetricNext, 16));
                                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(computedMetricNext));
                                    } else {
                                        workItemAux = workItemNext.positionZ;
                                        if (workItemAux >= -16) break stepGuardThird;
                                        workItemExtra = workItemNext.gridCol;
                                        shouldJumpFirst = false;
                                        if (workItemAux < 23) {
                                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                            workItemAlt = workItemAlt + 1;
                                            if (workItemAux != 0) {
                                                shouldJumpFirst = true;
                                            }
                                        } else {
                                            allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                            Memory.writeInt64(computedMetricAux, 32, workItemAux);
                                            Memory.writeInt64(computedMetricAux, 40, allocatedBufferAlt);
                                            Memory.writeInt64(computedMetricAux, 24, (((workItemAux + 16) & 18446744073709551600) | 1));
                                            workItemAlt = allocatedBufferAlt;
                                            queryResultAux = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                            result = queryResultAux;
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                        break;
                                    }
                                    Memory.writeInt64(computedMetricAux, 48, workItemNext.prevPositionX);
                                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 56));
                                    workItemNext = workItemNext + 56;
                                    computedMetricAux = Memory.readInt64(zombie, 8) + 56;
                                } while (context != workItemNext);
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
                            RuntimeError.throwLengthError(zombie);
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        RuntimeError.throwLengthError(workItemAlt);
                    }
                }
            }
        }
        RuntimeError.throwLengthError(workItemNext);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_BouncingArrow", 200);
        }
    }

    static processPowerupTutorialIntroStepVariant13(zombie) {
        return WeakRef.copyAssign(zombie + 176);
    }

    static processPowerupTutorialIntroStepVariant14(zombie, target) {
        let computedMetric = {};
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant699(target, computedMetric);
        workItem = zombie + 432;
        if (((Memory.readUint8(zombie, 432)) & 1) == 0) {
            Memory.writeInt32(workItem, 4, 0);
            Memory.writeUint8(workItem, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(zombie, 448), 0);
            Memory.writeInt64(zombie, 440, 0);
        }
        let queryResult = Engine.executeHelperVariant21(workItem, 0);
        Memory.writeInt64(workItem, 16, localDataNext);
        Memory.writeBlock128(workItem, Memory.readBlock128(localData));
        return queryResult;
    }

    static processPowerupTutorialIntroStepVariant15(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        if ((Memory.readInt32(result, 420)) == 4) {
            Memory.writeInt32(zombie, 420, 2);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 412, (BitUtils.toInt32Bits(timeMgr.curTime)));
        }
        return result;
    }

    static processPowerupTutorialIntroStepVariant16(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        if ((Memory.readInt32(result, 420)) == 1) {
            Memory.writeInt32(zombie, 420, 3);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 412, (BitUtils.toInt32Bits(timeMgr.curTime)));
        }
        return result;
    }

    static processBeghouledModuleStepVariant13(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, allocatedBuffer = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemExtra = Memory.readInt64(zombie, 680) - Memory.readInt64(zombie, 672);
        workItemSixth = Memory.readInt64(zombie, 680);
        workItemSeventh = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(zombie, 672);
        workItemSlot11 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot13 = zombie;
        stepGuard: {
            enterBranchStep12 = false;
            while (true) {
                if (enterBranchStep12 || (workItemExtra == 0)) {
                    if (!enterBranchStep12) {
                        workItemSlot12 = -1;
                        if (((workItemEighth) & 1) != 0) break stepGuard;
                    }
                    enterBranchStep12 = false;
                    if (((workItemSlot12) & BitUtils.bitMask(31)) != 0) {
                        if (Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary) == 0) {
                            Memory.allocate(232);
                            Engine.executeHelperVariant309();
                        }
                        queryResult = Engine.executeHelperVariant310();
                        return queryResult;
                    }
                    workItemSeventh = workItemTenth + (workItemSlot12 << 5);
                    if ((workItemSeventh + 32) != workItemSixth) {
                        workItem = workItemSixth;
                        workItemSixth = workItemSeventh;
                        workItemEighth = workItem - 32;
                        do {
                            if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                Memory.writeUint16(workItemSixth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(workItemSixth, 16), 0);
                                Memory.writeInt64(workItemSixth, 8, 0);
                            }
                            Engine.executeHelperVariant46(workItemSixth, 0);
                            Memory.writeInt64(workItemSixth, 32, 0);
                            Memory.writeInt64(workItemSixth, 40, 0);
                            Memory.writeInt64(workItemSixth, 48, 0);
                            Memory.writeInt64(workItemSixth, 16, workItemSixth.prevPositionX);
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSixth + 32));
                            Memory.writeInt32(workItemSixth, 24, (workItemSixth.velocityX));
                            workItemNext = workItemSixth;
                            workItemSixth = workItemSixth + 32;
                            workItemSeventh = workItemNext + 32;
                        } while (workItemEighth != workItemSixth);
                        workItemSixth = Memory.readInt64(workItemSlot13, 680);
                        if (workItemSixth == workItemSeventh) {
                            Memory.writeInt64(workItemSlot13, 680, workItemSeventh);
                            if (Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary) == 0) {
                                Memory.allocate(232);
                                Engine.executeHelperVariant309();
                            }
                            queryResult = Engine.executeHelperVariant310();
                            return queryResult;
                        }
                    }
                    workItemFifth = workItemSixth;
                    do {
                        workItemFifth = workItemFifth - 32;
                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemSixth - 16));
                        }
                        workItemSixth = workItemFifth;
                    } while (workItemSeventh != workItemSixth);
                    Memory.writeInt64(workItemSlot13, 680, workItemSeventh);
                    if (Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary) == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                    }
                    queryResult = Engine.executeHelperVariant310();
                    return queryResult;
                }
                workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemNinth = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItemSlot11 = workItemTenth + 16;
                workItemSlot12 = 0;
                workItemSlot13 = workItemExtra >> 5;
                workItemSlot14 = workItemAlt;
                do {
                    workItemExtra = Memory.readUint8(workItemSlot11 - 16);
                    if ((workItemExtra & 1) == 0) {
                        result = workItemSlot11 - 15;
                        workItemFifth = workItemExtra >> 1;
                    } else {
                        result = Memory.readInt64(workItemSlot11);
                        workItemFifth = Memory.readInt64(workItemSlot11 - 8);
                    }
                    shouldJumpStep9 = false;
                    if (((workItemSlot14 < workItemFifth) ? workItemSlot14 : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemNinth);
                        if (queryResultNext != 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    enterBranchStep10 = Boolean(shouldJumpStep9);
                    shouldJumpStep11 = false;
                    if (enterBranchStep10 || (workItemFifth != workItemSlot14)) {
                        workItemSlot11 = workItemSlot11 + 32;
                        workItemSlot12 = workItemSlot12 + 1;
                        if (workItemSlot13 > workItemSlot12) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            workItemSlot12 = -1;
                        }
                    }
                } while (shouldJumpStep11);
                if (((workItemEighth) & 1) == 0) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
        }
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if ((workItemSlot12) == -1) {
                localData = 0;
                localDataAlt = 0;
                localDataNext = 0;
                if (localData != target) {
                    workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localData, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
                    workItemSixth = Memory.readInt64(workItemSlot13, 680);
                }
                localDataAlt = 0;
                shouldJumpFirst = false;
                if (workItemSixth != Memory.readInt64(workItemSlot13, 688)) {
                    Memory.writeInt64(workItemSixth, 8, 0);
                    Memory.writeInt64(workItemSixth, 16, 0);
                    Memory.writeInt64(workItemSixth, 0);
                    if ((localData & 1) != 0) break stepGuardSecond;
                    Memory.writeInt64(workItemSixth, 16, localDataNext);
                    Memory.writeBlock128(workItemSixth, Memory.readBlock128(localData));
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    PowerupTutorialIntro.processfoodTutorialIntroStep((workItemSlot13 + 672), localData);
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                if (Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary) == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                }
                queryResult = Engine.executeHelperVariant310();
                return queryResult;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        shouldJumpEighth = false;
        if (enterBranchFourth || (target < -16)) {
            skipSectionFifth = Boolean(enterBranchFourth);
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (target < 23) {
                    Memory.writeUint8(workItemSixth, (target << 1));
                    workItemNinth = workItemSixth + 1;
                    if (target != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((target + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemSixth, 8, target);
                    Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                    Memory.writeInt64(workItemSixth, (((target + 16) & 18446744073709551600) | 1));
                    workItemNinth = allocatedBuffer;
                    Memory.copy(workItemNinth, workItemEighth, target);
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (!skipSectionFifth) {
                    Memory.writeUint8(workItemNinth + target, 0);
                }
                skipSectionFifth = false;
                Memory.writeInt32(workItemSixth, 24, localDataAlt);
                Memory.writeInt64(workItemSlot13, 680, (Memory.readInt64(workItemSlot13, 680) + 32));
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    if (Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary) == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                    }
                    queryResult = Engine.executeHelperVariant310();
                    return queryResult;
                }
                if (Memory.readInt64(PowerupTutorialIntro.staticDescriptorPrimary) == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                }
                queryResult = Engine.executeHelperVariant310();
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processfoodTutorialIntroStep(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemTenth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        shouldJumpFourth = false;
        stepGuardThird: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 5) + 1) >> 59) == 0) {
                workItemNext = Memory.readInt64(zombie, 16) - workItemFifth;
                stepGuard: {
                    stepGuardSecond: {
                        if ((workItemNext >> 5) <= (288230376151711742)) {
                            workItemSlot11 = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                            if (workItemSlot11 == 0) {
                                workItemSixth = 0;
                                break stepGuard;
                            }
                            if ((workItemSlot11 >> 59) == 0) break stepGuardSecond;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        workItemSlot11 = 576460752303423487;
                    }
                    allocatedBuffer = Memory.allocate(workItemSlot11 << 5);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)), 0);
                workItemSeventh = workItemSixth + (workItemTenth << 5);
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(workItemSeventh, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(workItemSeventh, Memory.readBlock128(target));
                } else {
                    workItemFifth = Memory.readInt64(target, 8);
                    if (workItemFifth >= -16) break stepGuardThird;
                    workItemEighth = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(workItemSeventh, (workItemFifth << 1));
                        workItemNinth = workItemSeventh + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, workItemFifth);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, allocatedBufferNext);
                        Memory.writeInt64(workItemSeventh, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        workItemNinth = allocatedBufferNext;
                        queryResultAlt = Memory.copy(workItemNinth, workItemEighth, workItemFifth);
                        result = queryResultAlt;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNinth + workItemFifth, 0);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32((workItemSixth + (workItemTenth << 5)) + 24, (target.positionX));
                    workItem = workItemSixth + (workItemSlot11 << 5);
                    workItemNext = workItemSeventh + 32;
                    workItemAux = workItemSixth + (workItemTenth << 5);
                    if (workItemEighth != workItemFifth) {
                        workItemAlt = (workItemTenth - 1) - (((workItemEighth - 32) - workItemFifth) >> 5);
                        workItemAux = workItemAux - 8;
                        do {
                            Memory.writeInt64(workItemAux - 8, Memory.readInt64(workItemEighth - 16));
                            Memory.writeBlock128(workItemAux - 24, Memory.readBlock128(workItemEighth - 32));
                            Memory.writeInt64(workItemEighth - 24, 0);
                            Memory.writeInt64(workItemEighth - 16, 0);
                            Memory.writeInt64(workItemEighth - 32, 0);
                            Memory.writeInt32(workItemAux, (Memory.readInt32(workItemEighth - 8)));
                            workItemAux = workItemAux - 32;
                            workItemEighth = workItemEighth - 32;
                        } while (workItemFifth != workItemEighth);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSeventh = workItemSixth + (workItemAlt << 5);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, workItemSeventh);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, workItem);
                    if (workItemEighth != workItemFifth) {
                        workItemExtra = workItemEighth;
                        do {
                            workItemExtra = workItemExtra - 32;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                queryResultNext = Memory.release(Memory.readInt64(workItemEighth - 16));
                                result = queryResultNext;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(workItemSeventh);
    }

}
