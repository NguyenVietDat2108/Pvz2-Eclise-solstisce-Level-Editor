/**
 * ZombieBeachFisherman extends Zombie
 * Hierarchy: ZombieBeachFisherman -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachFisherman extends Zombie {
    constructor() {
        super();
        this.hook = null;
        this.targetPos = {"x": 0.0, "y": 0.0};
        this.shouldUseTideEffect = null;
        this.needsToReel = null;
    }

    getRtClass() {
        if (!ZombieBeachFisherman._cachedRtClass) {
            ZombieBeachFisherman._cachedRtClass = RtClass.create("ZombieBeachFisherman", Zombie.getStaticClass());
            ZombieBeachFisherman.registerReflection();
        }
        return ZombieBeachFisherman._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieBeachFisherman.ClassDescriptor;
        this.secondaryInterface = ZombieBeachFisherman.ClassDescriptor + 1808;
        WeakRef.clear(this.hook);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieBeachFisherman.ClassDescriptor;
        this.secondaryInterface = ZombieBeachFisherman.ClassDescriptor + 1808;
        WeakRef.clear(this.hook);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieBeachFisherman.staticDescriptorPrimary));
        localDataAlt = ZombieBeachFisherman.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataAux);
        localDataAux = Sexy_Delegate2_Sexy_Point_const_bool.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieBeachFisherman.staticDescriptorTertiary));
        localDataAlt = ZombieBeachFisherman.staticDescriptorFourth;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot170, localDataAux);
        return queryResult;
    }

    getGroundBaselineY() {
        return 0;
    }

    drawBody(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRig = 0, queryResultExtra = 0, workItemExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchNext = 0, queryResultSeventh = 0;
        let queryResultEighth = 0, queryResultNinth = 0, workItemFifth = 0, queryResultTenth = 0, workItemSixth = 0, queryResultSlot11 = 0, isMatchAlt = 0, workItemSeventh = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let queryResultSlot14 = 0, computedMetricEighth = 0, computedMetricNinth = 0, targetXAlt = 0, targetXAux = 0, targetY = 0, computedMetricTenth = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot18 = 0, isMatchAux = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, isMatchExtra = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, isMatchFifth = 0;
        let queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, isMatchSixth = 0, queryResultSlot29 = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, targetXNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0, elapsedDurationNext = 0.0, computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefExtra = 0;
        let queryResult = this.isInState("ZS_FISHERMAN_FishermanCast");
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_FISHERMAN_FishermanWait");
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = this.isInState("ZS_FISHERMAN_FishermanReel");
                if ((queryResultAlt & 1) == 0) {
                    queryResultAux = super.drawBody(target);
                    return queryResultAux;
                }
            }
        }
        let isMatch = WeakRef.isValid(this.hook);
        workItem = this.hook;
        if ((isMatch & 1) != 0) {
            localData = 0;
            localDataAlt = 0;
            animRig = Zombie.getAnimRig(this);
            entityWeakRefAux = 0;
            localDataExtra = 0;
            localDataFifth = 0;
            entityWeakRefAux = 16;
            ZombieBeachFisherman.processDarkWizardZapLogicTertiary(animRig, entityWeakRefAux, localData);
            Zombie.getTypeRefPtr(this);
            queryResultExtra = Zombie.getFacingMultiplier();
            workItemExtra = localData + (((localDataAlt >= 0) ? localDataAlt : (localDataAlt + 1)) >> 1);
            queryResultFifth = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), workItemExtra);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.propertySheetRef);
            queryResultSixth = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRefExtra, entityWeakRefAux);
            isMatchNext = WeakRef.isNull(entityWeakRefAux);
            workItemNext = queryResultFifth;
            workItemAlt = queryResultSixth;
            resolvedEntity = this.propertySheetRef;
            workItemAux = EngineGlobals.sexyAppInstance;
            elapsedDuration = queryResultExtra;
            targetX = this.positionX;
            targetXNext = this.positionY;
            computedMetricAlt = this.positionZ;
            stepGuard: {
                if ((isMatchNext & 1) == 0) {
                    queryResultSeventh = WeakRef.getTableId(entityWeakRefAux);
                    queryResultEighth = ObjectIdManager.getTable(workItemAlt, queryResultSeventh);
                    result = queryResultEighth;
                    if (result != 0) {
                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                        workItemAlt = queryResultNinth;
                        break stepGuard;
                    }
                }
                workItemAlt = 0;
            }
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefExtra);
            workItemFifth = localDataNext + (((localDataAux >= 0) ? localDataAux : (localDataAux + 1)) >> 1);
            queryResultTenth = Coords.unscaleFloatFromScreen(Memory.readInt64(workItemAux), workItemFifth);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
            workItemSixth = workItemAlt;
            workItemAlt = queryResultTenth;
            computedMetricAux = Memory.readFloat32(workItemSixth, 228);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultSlot11 = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultSlot11, workItem, entityWeakRefAux);
            isMatchAlt = WeakRef.isNull(entityWeakRefAux);
            workItemSeventh = resolvedEntity;
            resolvedEntity = queryResultSlot11;
            computedMetricExtra = Memory.readFloat32(workItemSeventh, 232);
            stepGuardSecond: {
                if ((isMatchAlt & 1) == 0) {
                    queryResultSlot12 = WeakRef.getTableId(entityWeakRefAux);
                    queryResultSlot13 = ObjectIdManager.getTable(resolvedEntity, queryResultSlot12);
                    result = queryResultSlot13;
                    if (result != 0) {
                        queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                        workItem = queryResultSlot14;
                        break stepGuardSecond;
                    }
                }
                workItem = 0;
            }
            computedMetricEighth = targetX + (computedMetricNext * (workItemNext - computedMetricAux));
            computedMetricNinth = (targetXNext - computedMetricAlt) + (computedMetricNext * (workItemAlt - computedMetricExtra));
            WeakRef.clear(entityWeakRefAux, ((targetXNext - computedMetricAlt) + (computedMetricNext * (workItemAlt - computedMetricExtra))), (computedMetricNext * (workItemAlt - computedMetricExtra)), (targetX + (computedMetricNext * (workItemNext - computedMetricAux))));
            Engine.invokeExecuteHelperVariant173HelperVariant2(target, workItem.positionX, workItem.positionY, workItem.positionZ, 4.0);
            targetXAlt = Math.atan2((-(computedMetricNinth - (workItem.positionY + 5.0))), (computedMetricEighth - (workItem.positionX + 4.0)));
            targetXAux = (computedMetricEighth - (workItem.positionX + 4.0)) * (computedMetricEighth - (workItem.positionX + 4.0));
            targetY = (computedMetricNinth - (workItem.positionY + 5.0)) * (computedMetricNinth - (workItem.positionY + 5.0));
            computedMetricTenth = (0.0 - (workItem.positionZ + 0.0)) * (0.0 - (workItem.positionZ + 0.0));
            computedMetric = (targetXAux + targetY) + computedMetricTenth;
            computedMetricNext = Math.sqrt((targetXAux + targetY) + computedMetricTenth);
            targetX = workItem.positionY + 5.0;
            targetXNext = workItem.positionX + 4.0;
            computedMetricSeventh = targetXAlt;
            if (StreamRuntime.flushOverflow(Math.sqrt(computedMetric), Math.sqrt(computedMetric))) {
                queryResultSlot15 = Math.sqrt(computedMetricFifth);
                elapsedDuration = queryResultSlot15;
            }
            Engine.executeHelperVariant148(entityWeakRefAux);
            Engine.executeHelperVariant149(entityWeakRefAux);
            Engine.executeHelperVariant37(entityWeakRefAux, computedMetricSeventh);
            queryResultSlot16 = Coords.scaleFloatToScreen(Memory.readInt64(workItemAux), elapsedDurationNext);
            queryResultSlot17 = Coords.scaleFloatToScreen(Memory.readInt64(workItemAux), computedMetricSixth);
            Memory.writeFloat32(localDataExtra, ((Memory.readFloat32(target, 16) + queryResultSlot16) + Memory.readFloat32(localDataExtra)));
            Memory.writeFloat32(localDataSixth, ((Memory.readFloat32(target, 20) + queryResultSlot17) + Memory.readFloat32(localDataSixth)));
            Memory.writeInt64(target, 16, 0);
            Engine.executeHelperVariant189(Memory.readInt64(target, 112), entityWeakRefAux, 1, ((Memory.readFloat32(target, 20) + queryResultSlot17) + Memory.readFloat32(localDataSixth)), Memory.readFloat32(localDataSixth), (Memory.readFloat32(target, 16) + queryResultSlot16));
            queryResultSlot18 = ObjectIdManager.getInstance();
            RtObjectIdMgr.getInstance(ZombieBeachFisherman.staticDescriptorPrimary, entityWeakRefNext);
            ObjectIdManager.lookupHandle(queryResultSlot18, entityWeakRefNext, entityWeakRefAlt);
            isMatchAux = WeakRef.isNull(entityWeakRefAlt);
            workItem = queryResultSlot18;
            stepGuardThird: {
                if ((isMatchAux & 1) == 0) {
                    queryResultSlot19 = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultSlot20 = ObjectIdManager.getTable(workItem, queryResultSlot19);
                    result = queryResultSlot20;
                    if (result != 0) {
                        queryResultSlot21 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItem = queryResultSlot21;
                        break stepGuardThird;
                    }
                }
                workItem = 0;
            }
            WeakRef.clear(entityWeakRefAlt);
            if (workItem != 0) {
                queryResultSlot22 = Engine.invokeCreateInstanceHelper();
                isMatchExtra = workItem.isInstanceOf(queryResultSlot22);
                workItem = ((isMatchExtra & 1) != 0) ? workItem : 0;
            }
            WeakRef.clear(entityWeakRefNext);
            queryResultSlot23 = Coords.scaleFloatToScreen(Memory.readInt64(workItemAux), elapsedDuration);
            queryResultSlot24 = ObjectIdManager.getInstance();
            RtObjectIdMgr.getInstance(ZombieBeachFisherman.staticDescriptorPrimary, entityWeakRefNext);
            ObjectIdManager.lookupHandle(queryResultSlot24, entityWeakRefNext, entityWeakRefAlt);
            isMatchFifth = WeakRef.isNull(entityWeakRefAlt);
            workItemNext = queryResultSlot24;
            elapsedDuration = queryResultSlot23;
            stepGuardFourth: {
                if ((isMatchFifth & 1) == 0) {
                    queryResultSlot25 = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultSlot26 = ObjectIdManager.getTable(workItemNext, queryResultSlot25);
                    result = queryResultSlot26;
                    if (result != 0) {
                        queryResultSlot27 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItemNext = queryResultSlot27;
                        break stepGuardFourth;
                    }
                }
                workItemNext = 0;
            }
            WeakRef.clear(entityWeakRefAlt);
            if (workItemNext != 0) {
                queryResultSlot28 = Engine.invokeCreateInstanceHelper();
                isMatchSixth = workItemNext.isInstanceOf(queryResultSlot28);
                workItemNext = ((isMatchSixth & 1) != 0) ? workItemNext : 0;
            }
            WeakRef.clear(entityWeakRefNext);
            queryResultSlot29 = Engine.executeHelperVariant172(workItemNext);
            Engine.executeHelperVariant188(target, workItem, 0, 0, computedMetricNext, queryResultSlot29);
            Engine.executeHelperVariant190(Memory.readInt64(target, 112));
            Engine.executeHelperVariant185(target);
        }
        queryResultAux = super.drawBody(target);
        return queryResultAux;
    }

    onSpawned() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        super.onSpawned();
        this.enterState("ZS_FISHERMAN_FishermanIntro");
        let queryResult = this.processBeachFishermanLogicTenth();
        result = queryResult;
        if ((result & BitUtils.bitMask(31)) == 0) {
            localData = this.positionZ;
            localDataSixth = 1144651776;
            Memory.writeFloat32(localDataSeventh, (((result) * 76) + 222));
            this.setPosition(localDataSixth);
        } else {
            localDataSixth = 0;
            localData = 0;
            Memory.fill((localDataSixth + 24), 0, 100, localDataSixth);
            this.takeSplashDamage(localDataSixth);
            workItemNext = Memory.readInt64(this.classDescriptor + 288);
            if (workItemNext != 0) {
                workItem = localDataFifth;
                if (workItem != workItemNext) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (workItemNext != workItem);
                    result = localDataExtra;
                } else {
                    result = workItemNext;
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
        let queryResultNext = Zombie.refreshRowAttachment(this, 1);
        return queryResultNext;
    }

    executeDeath(target) {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.hook);
        entityWeakRefNext = this.hook;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        let queryResult = super.executeDeath(target);
        return queryResult;
    }

    getFlickAndKnockbackFlags() {
        if (this.shouldUseTideEffect != 0) {
            return Zombie.prototype.getFlickAndKnockbackFlags.call();
        }
        return 4;
    }

    setupFromProperties() {
        this.getProps();
        this.shouldUseTideEffect = 1;
        let board = Board.getCurrent();
        Memory.writeUint8(board, 1312, 1);
        return board;
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let targetX = 0, localData = 0, entityWeakRef = 0;
        let workItemFifth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        stepGuard: {
            if (workItemFifth == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "hit_ground", 10);
                resolvedEntity = (((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (queryResultNext == 0) {
                    queryResult = this.playFutureFootballMvmtFlingSound();
                    return queryResult;
                }
                queryResultAlt = Memory.compare(resolvedEntity, "use_action", 10);
                if (queryResultAlt == 0) break stepGuard;
            }
            queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
            return queryResultAux;
        }
        let workItemSixth = (((Memory.readUint8(eventName)) & 1) == 0) ? ((Memory.readUint8(eventName)) >> 1) : Memory.readInt64(eventName, 8);
        workItem = workItemSixth;
        workItemNext = Memory.readUint8(eventName);
        stepGuardSecond: {
            if (workItem == 4) {
                workItemAux = (((workItemNext) & 1) != 0) ? Memory.readInt64(eventName, 16) : (eventName + 1);
                if ((Memory.readInt32(workItemAux)) == StringUtils.packAscii("cast")) {
                    this.updateFishHookDefaultLayer();
                    queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                    return queryResultAux;
                }
                if ((Memory.readInt32(workItemAux)) != StringUtils.packAscii("toss")) break stepGuardSecond;
                this.processBeachFishermanLogicVariant11();
                queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                return queryResultAux;
            }
            workItemAux = (((workItemNext) & 1) != 0) ? Memory.readInt64(eventName, 16) : (eventName + 1);
            if (workItem < 3) {
                queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                return queryResultAux;
            }
        }
        result = workItemAux;
        resolvedEntity = "die";
        workItemExtra = workItemAux + workItem;
        do {
            if ((workItem - 2) == 0) {
                queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                return queryResultAux;
            }
            queryResultExtra = Memory.findByte(result, 100);
            workItemAlt = queryResultExtra;
            if (workItemAlt == 0) {
                queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                return queryResultAux;
            }
            queryResultFifth = Memory.compare(workItemAlt, resolvedEntity, 3);
            shouldJumpFirst = false;
            if (queryResultFifth != 0) {
                result = workItemAlt + 1;
                workItem = workItemExtra - (workItemAlt + 1);
                if ((workItemExtra - result) >= 3) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                    return queryResultAux;
                }
            }
        } while (shouldJumpFirst);
        if (workItemAlt == workItemExtra) {
            queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
            return queryResultAux;
        }
        if ((workItemAlt - workItemAux) == -1) {
            queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
            return queryResultAux;
        }
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localData = allocatedBuffer;
        Memory.writeBlock128(targetX, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES", entityWeakRef);
        workItemAlt = queryResultSixth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        targetX = this.positionX;
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
        EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        this.shouldUseTideEffect = 0;
        queryResultAux = super.onPopAnimEvent(eventName, context, options, eventNameNext);
        return queryResultAux;
    }

    enterStateElectrocute() {
        let queryResultNext = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        super.enterStateElectrocute();
        let queryResult = this.processBeachFishermanLogic("electrocute");
        result = queryResult;
        workItem = queryResult;
        if (workItem != 0) {
            PropsResolver.getEffect_PopAnim(workItem);
            queryResultNext = ZombieBeachFisherman.processEntityLogicVariant20();
            Memory.writeFloat32(localData, queryResultNext);
            Memory.writeFloat32(localDataNext, (computedMetric + 38.0));
            computedMetricNext = workItem.destroyAndFree(this, computedMetricAlt, 1, (computedMetric + 38.0), computedMetric, 38.0);
            result = computedMetricNext;
        }
        return result;
    }

    playAshDeathEffect() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetricAlt = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.playAshDeathEffect();
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 6;
        let queryResult = this.processBeachFishermanLogic(computedMetricNext);
        result = queryResult;
        workItem = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        if (workItem != 0) {
            PropsResolver.getEffect_PopAnim(workItem);
            queryResultAlt = ZombieBeachFisherman.processEntityLogicVariant20();
            Memory.writeFloat32(localData, queryResultAlt);
            localDataAux = 0;
            Memory.writeFloat32(localDataAlt, (computedMetric + 38.0));
            computedMetricAlt = workItem.destroyAndFree(this, computedMetricNext, 1, (computedMetric + 38.0), computedMetric, 38.0);
            result = computedMetricAlt;
        }
        return result;
    }

    enterStateFishermanIntro() {
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localDataNext = 0;
        localData = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onIntroCompleted");
        animRig.playClipWithOptions(localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.onBeachFishermanHookSecondary(1);
        let queryResult = this.onBeachFishermanHook(0);
        return queryResult;
    }

    updateStateFishermanIntro() {
        return;
    }

    exitStateFishermanIntro() {
        this.onBeachFishermanHookSecondary(0);
        return this.onBeachFishermanHook(1);
    }

    enterStateFishermanIdle() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateFishermanIdle() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        let props = this.getProps();
        result = props;
        if (queryResult > result.DelayBetweenCasting) {
            return this.processStateTransition();
        }
        return result;
    }

    exitStateFishermanIdle() {
        return;
    }

    enterStateFishermanCast() {
        let queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localDataNext = 0;
        localData = 8;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCastCompleted");
        animRig.playClipWithOptions(localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateFishermanCast() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.hook, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                result = queryResultExtra;
                if (workItem != 0) {
                if (((BitUtils.bitCast(this.targetPosX - workItem.positionX)) < 0) != ((BitUtils.bitCast(this.targetPosX - this.positionX)) < 0)) {
                computedMetric = workItem.takeDamage(0);
                result = computedMetric;
                }
                }
                return result;
            }
        }
        workItem = 0;
        queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if (((BitUtils.bitCast(this.targetPosX - workItem.positionX)) < 0) != ((BitUtils.bitCast(this.targetPosX - this.positionX)) < 0)) {
                computedMetric = workItem.takeDamage(0);
                result = computedMetric;
            }
        }
        return result;
    }

    exitStateFishermanCast() {
        return;
    }

    enterStateFishermanWait() {
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        localData = 0;
        localData = 18;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(animRig, "cast_loop", 0, localDataNext);
        return queryResult;
    }

    updateStateFishermanWait() {
        let result = 0;
        let queryResult = this.clearPendingAnimCallback();
        let props = this.getProps();
        result = props;
        if (queryResult > result.DelayBeforeReeling) {
            return this.enterState("ZS_FISHERMAN_FishermanReel");
        }
        return result;
    }

    exitStateFishermanWait() {
        return;
    }

    enterStateFishermanReel() {
        this.needsToReel = 1;
        return;
    }

    updateStateFishermanReel() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, animRigAlt = 0;
        let shouldJumpFirst = false;
        let isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, board = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefFifth = 0;
        shouldJumpFirst = false;
        if (this.needsToReel != 0) {
            this.needsToReel = 0;
            isMatch = WeakRef.isValid(this.hook);
            result = isMatch;
            resolvedEntity = this.hook;
            if ((result & 1) == 0) return result;
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, resolvedEntity, entityWeakRefAlt);
            isMatchNext = WeakRef.isNull(entityWeakRefAlt);
            workItem = queryResult;
            if ((isMatchNext & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultExtra;
                }
            }
        } else {
            Zombie.getAnimRig(this);
            queryResultAlt = Engine.executeHelperVariant76();
            result = queryResultAlt;
            if ((result & 1) == 0) {
                queryResultFifth = this.enterState("ZS_FISHERMAN_FishermanIdle");
                result = queryResultFifth;
            }
            return result;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        ZombieBeachFisherman.processBeachFishermanLogicVariant14(workItem, localDataEighth);
        let isMatchAlt = WeakRef.isValid(localDataEighth);
        if ((isMatchAlt & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, localDataEighth);
            entityWeakRefAlt = 1;
            queryResultSixth = this.processBeachFishermanLogicVariant10(entityWeakRefExtra, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefExtra);
            if ((queryResultSixth & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, localDataEighth);
                this.playFutureFootballMvmtFlingSoundSecondary(entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                board = Board.getCurrent();
                Memory.writeUint8(board, 1313, 1);
            }
        }
        let props = this.getProps();
        let animRig = Zombie.getAnimRig(this);
        entityWeakRefAlt = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        entityWeakRefAlt = 8;
        localDataAux = StringUtils.packAscii("reel");
        localDataExtra = 0;
        let queryResultSeventh = Engine.executeHelperVariant79(animRig, entityWeakRefAlt);
        workItemNext = StringUtils.packAscii("reel");
        computedMetric = props.ReelTimePerGridSquare;
        elapsedDuration = queryResultSeventh;
        localDataNext = 0;
        let animRigNext = Zombie.getAnimRig(this);
        entityWeakRefAlt = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        ZombieBeachFisherman.processBeachFishermanLogicTertiary(animRigNext, entityWeakRefAlt, localDataNext);
        Memory.writeFloat32(localDataNext, (this.positionX + Memory.readFloat32(localDataNext)));
        Memory.writeFloat32(localDataAlt, ((this.positionY - this.positionZ) - Memory.readFloat32(localDataAlt)));
        let isMatchAux = WeakRef.isValid(resolvedEntity, ((this.positionY - this.positionZ) - Memory.readFloat32(localDataAlt)), (this.positionY - this.positionZ), this.positionZ, Memory.readFloat32(localDataNext));
        if ((isMatchAux & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            Memory.writeBlock128(localData, Memory.readFloat64(localDataNext));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            Engine.invokeCopyHelper(entityWeakRefFifth, entityWeakRefNext, "onHookReeledIn");
            ZombieBeachFisherman.processBeachFishermanLogicVariant15(resolvedEntity, entityWeakRefFifth, computedMetricAlt, (computedMetricNext * 0.2), Memory.readBlock128(localData), Memory.readFloat32(localDataSixth));
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            animRigAlt = Zombie.getAnimRig(this);
            entityWeakRefAlt = 0;
            localDataFifth = 0;
            entityWeakRefAlt = 8;
            localDataSeventh = 0;
            localDataAux = workItemNext;
            localDataExtra = 0;
            localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
            animRigAlt.playClipWithCallback(entityWeakRefAlt, 0, localDataNinth);
        }
    }

    exitStateFishermanReel() {
        return;
    }

    enterStateFishermanAttackAdjacent() {
        let queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localDataNext = 0;
        localData = 8;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAttackCompleted");
        animRig.playClipWithOptions(localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateFishermanAttackAdjacent() {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        workItemNext = eatTarget;
        if (result != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                this.buildMeleeAttackDamage(localDataFifth);
                this.processEntityLogicVariant41(workItemNext, localDataFifth);
                if (this != 0) {
                    workItem = localDataExtra;
                    if (workItem != this) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (this != workItem);
                        result = localDataAux;
                    } else {
                        result = this;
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
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
            }
        }
        return result;
    }

    exitStateFishermanAttackAdjacent() {
        return;
    }

    static shuffleIntRange(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 5) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieBeachFisherman.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItem + (result << 2))));
                        Memory.writeInt32(workItem + (result << 2), (Memory.readInt32(workItem)));
                    }
                    workItem = workItem + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processBeachFishermanLogic(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 48).onRemovedFromBoard();
        workItem = zombie + 48;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant34(zombie, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    static processTeleportDefLogic(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static processBeachFishermanLogicSecondary(target) {
        let resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieBeachFisherman.processBeachFishermanLogicVariant16(Memory.readInt64(board, 1744), entityWeakRef, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        return resolvedEntity;
    }

    static processEntityLogicVariant14(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static processBeachFishermanLogicTertiary(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static processDarkWizardZapLogicSecondary(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant184();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(ZombieBeachFisherman.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            ZombieBeachFisherman.processDarkWizardZapLogicVariant13(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant148(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant148(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant148(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant148(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    ZombieBeachFisherman.processDarkWizardZapLogicVariant13(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processDarkWizardZapLogicTertiary(zombie, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((zombie.positionZ) + 124));
        Engine.executeHelperVariant148(localDataExtra);
        Engine.executeHelperVariant149(localDataExtra);
        Memory.writeInt32((zombie.positionZ) + 156, localDataNext);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        let computedMetricNext = ZombieBeachFisherman.processDarkWizardZapLogicSecondary(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static processBeachFishermanLogicFourth(zombie, target, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, target);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64((zombie + 32), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        result = zombie;
        workItem = context;
        workItemNext = zombie + 32;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(zombie, (workItemAlt << 1));
                    workItemNext = zombie + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(zombie, 40, workItemAlt);
                Memory.writeInt64(zombie, 48, allocatedBuffer);
                Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBeachFishermanLogicFifth(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        if (zombie != 0) {
            queryResult = Engine.executeHelperVariant129(zombie);
            if ((queryResult & 1) == 0) {
                if ((zombie.zombieRuntimeFlags) == 0) {
                    queryResultNext = ZombieSpawnActionDefinition.processSpawnDefLogicTertiary(zombie);
                    workItem = queryResultNext ^ 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBeachFishermanLogicSixth(zombie, target, context) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = zombie + 8;
        workItemAux = Memory.readInt64((zombie + 8) + 8);
        workItemExtra = Memory.readInt64((zombie + 8) + 8);
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64((result + 8) + 8) != Memory.readInt64(result, 8)) {
                workItemExtra = workItemFifth;
                do {
                    if ((Memory.readInt32(workItemExtra)) == (workItem)) {
                        if ((Memory.readInt32(workItemExtra, 4)) == (workItemNext)) break stepGuard;
                    }
                    workItemExtra = workItemExtra + 8;
                } while (workItemAux != workItemExtra);
            }
        }
        if (workItemAux == workItemExtra) {
            if (workItemAux != result.positionX) {
                Memory.writeInt32(workItemAux, (workItem));
                Memory.writeInt32(workItemAux, 4, (workItemNext));
                Memory.writeInt64(result, 16, (workItemAux + 8));
            } else {
                queryResult = Engine.executeHelperVariant41(workItemAlt, computedMetric);
                result = queryResult;
            }
        }
        return result;
    }

    static processBeachFishermanLogicSeventh(zombie, target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSeventh = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, workItemNext = 0, queryResultExtra = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = target;
        result = zombie;
        workItemFifth = options;
        workItemSixth = context;
        workItemEighth = target;
        shouldJumpStep14 = false;
        if (workItemEighth <= 8) {
            workItemExtra = engine.app;
            workItemSeventh = localData;
            workItemEighth = localData;
            workItemTenth = workItemSixth;
            resolvedEntity = workItemFifth;
            workItemSlot12 = 0;
            shouldJumpStep13 = false;
            stepGuardThird: {
                shouldJumpStep12 = false;
                do {
                    workItem = Memory.readUint8(((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472) + (workItemSeventh + (workItemSeventh << 2))) + workItemTenth) + 692);
                    workItemAlt = Memory.readInt64(zombie, 16);
                    workItemAux = Memory.readInt64(zombie, 8);
                    workItemSlot12 = (workItemSlot12) | (workItem != 0);
                    shouldJumpStep11 = false;
                    stepGuardSecond: {
                        shouldJumpStep10 = false;
                        if (workItemAlt != workItemAux) {
                            stepGuard: {
                                do {
                                    if ((Memory.readInt32(workItemAux)) == (workItemSeventh)) {
                                        if ((Memory.readInt32(workItemAux, 4)) == (workItemSixth)) break stepGuard;
                                    }
                                    workItemAux = workItemAux + 8;
                                } while (workItemAlt != workItemAux);
                            }
                            if (workItemAlt != workItemAux) break stepGuardSecond;
                            result = Memory.readInt64(workItemSlot11, 3360);
                            if (result == 0) {
                                Memory.allocate(8);
                                BoardEvents.subscribe();
                                result = Memory.readInt64(workItemSlot11, 3360);
                            }
                            entityWeakRefAux = workItemSeventh;
                            localDataAlt = workItemSixth;
                            queryResultFifth = BoardEvents.getSubsystem(result, entityWeakRefAux);
                            result = queryResultFifth;
                            resolvedEntity = queryResultFifth;
                            if (result == 0) break stepGuardThird;
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + 8));
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                            queryResultSixth = Engine.invokeGetInstanceHelperVariant9(zombie, entityWeakRefAlt, (workItemFifth), 1);
                            WeakRef.clear(entityWeakRefAlt);
                            queryResult = WeakRef.clear(entityWeakRefAux);
                            result = queryResult;
                            workItemAlt = Memory.readInt64(resolvedEntity, 144);
                            workItemNinth = queryResultSixth;
                            workItemTenth = Memory.readInt64(resolvedEntity, 136);
                            if (workItemTenth == workItemAlt) {
                                workItemExtra = engine.app;
                                break stepGuardSecond;
                            }
                            localDataNext = workItemAlt - 8;
                            do {
                                resolvedEntity = WeakRef.resolve(workItemTenth);
                                result = queryResultSeventh;
                                if (resolvedEntity == 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                queryResultNext = Engine.executeHelperVariant129(resolvedEntity);
                                result = queryResultNext;
                                if ((result & 1) != 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                if ((resolvedEntity.zombieRuntimeFlags) != 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                queryResultAlt = ZombieSpawnActionDefinition.processSpawnDefLogicTertiary(resolvedEntity);
                                result = queryResultAlt;
                                if ((result & 1) != 0) {
                                    workItemSlot12 = 1;
                                    workItemExtra = engine.app;
                                    break stepGuardSecond;
                                }
                                stepGuardFourth: {
                                    if (((workItemNinth) & 1) == 0) {
                                        queryResultEighth = Engine.invokeInitEmptyHelperVariant11(result, resolvedEntity, (workItemFifth));
                                        if ((queryResultEighth & 1) == 0) break stepGuardFourth;
                                    }
                                    queryResultNinth = Engine.invokeSubscribeHelper((workItemFifth), resolvedEntity);
                                    entityWeakRefAux = queryResultNinth;
                                    localDataAlt = workItemSixth;
                                    workItemAlt = Memory.readInt64(workItemSlot11, 3360);
                                    if (workItemAlt == 0) {
                                        Memory.allocate(8);
                                        BoardEvents.subscribe();
                                        workItemAlt = Memory.readInt64(ZombieBeachFisherman.staticDescriptorPrimary);
                                    }
                                    queryResultTenth = GridItemLilyPad.processLilyPadLogicTertiary(workItemAlt, entityWeakRefAux);
                                    result = queryResultTenth;
                                    if ((result & 1) != 0) {
                                        workItemSlot12 = 1;
                                        workItemExtra = engine.app;
                                        break stepGuardSecond;
                                    }
                                    workItemSlot12 = (workItemSlot12) | (result);
                                }
                                workItemEighth = Memory.readInt64(zombie);
                                stepGuardFifth: {
                                    if (workItemEighth != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemEighth.isInstanceOf(rtClass);
                                        if ((isMatch & 1) == 0) break stepGuardFifth;
                                    }
                                }
                                queryResultAux = Engine.executeHelperVariant132(resolvedEntity);
                                result = queryResultAux;
                                shouldJumpEighth = false;
                                if ((result & 1) == 0) {
                                    workItemNext = localDataNext != workItemTenth;
                                    workItemEighth = workItemSeventh;
                                    workItemTenth = workItemTenth + 8;
                                    if (workItemNext) {
                                        shouldJumpEighth = true;
                                    }
                                }
                            } while (shouldJumpEighth);
                            workItemEighth = workItemSeventh;
                            workItemExtra = engine.app;
                        } else {
                            shouldJumpStep9 = false;
                            if (workItemAlt == workItemAlt) {
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                        break;
                    }
                    workItemSeventh = workItemSeventh + resolvedEntity;
                } while (workItemSeventh < 9);
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                if (((workItemSlot12) & 1) != 0) return result;
            }
        }
        workItemTenth = engine.app;
        do {
            workItemAlt = Memory.readInt64(zombie, 16);
            workItemAux = Memory.readInt64(zombie, 8);
            enterBranchFirst = false;
            shouldJumpSeventh = false;
            while (true) {
                shouldJumpFifth = false;
                if (enterBranchFirst || (workItemAlt != workItemAux)) {
                    shouldJumpThird = false;
                    if (!enterBranchFirst) {
                        stepGuardSixth: {
                            do {
                                if ((Memory.readInt32(workItemAux)) == (workItemEighth)) {
                                    if ((Memory.readInt32(workItemAux, 4)) == (workItemSixth)) break stepGuardSixth;
                                }
                                workItemAux = workItemAux + 8;
                            } while (workItemAlt != workItemAux);
                        }
                        shouldJumpSecond = false;
                        if (workItemAlt != workItemAux) {
                            workItemEighth = (workItemEighth) - (workItemFifth);
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        enterBranchFirst = false;
                        result = Memory.readInt64(workItemSeventh, 3360);
                        if (result == 0) {
                            Memory.allocate(8);
                            BoardEvents.subscribe();
                            result = Memory.readInt64(workItemSeventh, 3360);
                        }
                        entityWeakRefAux = workItemEighth;
                        localDataAlt = workItemSixth;
                        queryResultSlot11 = BoardEvents.getSubsystem(result, entityWeakRefAux);
                        workItemNinth = queryResultSlot11;
                        if (workItemNinth != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (workItemNinth + 8));
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                            WeakRef.initEmpty(entityWeakRefAux);
                            localDataExtra = 0;
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                            localDataAux = workItemFifth;
                            WeakRef.clear(entityWeakRefNext);
                            WeakRef.clear(entityWeakRef);
                            ZombieEightiesPunk.processEightiesPunkLogic(zombie, entityWeakRefAux);
                            WeakRef.clear(entityWeakRefAux);
                        }
                        localDataAux = 0;
                        localDataExtra = 0;
                        entityWeakRefAux = 0;
                        ZombieBeachFisherman.processBeachFishermanLogicNinth(Memory.readInt64((Memory.readInt64(workItemTenth)) + 2472), (workItemEighth), (workItemSixth), entityWeakRefAux);
                        result = entityWeakRefAux;
                        if (localDataAux != result) {
                            workItemNinth = 0;
                            do {
                                Engine.invokeGetStaticClassHelperVariant2(zombie, Memory.readInt64(result + (workItemNinth << 3)), (workItemFifth));
                                result = entityWeakRefAux;
                                workItemNinth = workItemNinth + 1;
                            } while (((localDataAux - result) >> 3) > workItemNinth);
                        }
                        if (result != 0) {
                            localDataAux = result;
                            queryResultExtra = Memory.release(result);
                            result = queryResultExtra;
                        }
                        shouldJumpFourth = false;
                        if ((workItemEighth) != localData) {
                            workItemEighth = (workItemEighth) - (workItemFifth);
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            return result;
                        }
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSeventh = true;
                    break;
                }
                shouldJumpSixth = false;
                if (workItemAlt != workItemAlt) {
                    workItemEighth = (workItemEighth) - (workItemFifth);
                    shouldJumpSixth = true;
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                enterBranchFirst = true; continue;
                break;
            }
        } while (shouldJumpSeventh);
    }

    static processBeachFishermanLogicEighth(zombie, target, context) {
        return ZombieBeachFisherman.processBeachFishermanLogicSeventh(zombie, target, context, 1);
    }

    static processBeachFishermanLogicNinth(target, context, options) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = Memory.readInt64(ZombieBeachFisherman.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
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
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 73, localDataNext);
        do {
            queryResult = Engine.executeHelperVariant165(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.pushStepCount) == (workItemAlt)) {
                    if ((Memory.readInt32(resolvedEntity, 292)) == (workItemNext)) {
                        workItem = Memory.readInt64(options, 8);
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                        } else {
                            ZombieBeachFisherman.processPushDefLogic(options, localData);
                        }
                    }
                }
                Engine.executeHelperVariant164(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.invokeClearHelperVariant2(localDataNext);
        return queryResultNext;
    }

    static processPushDefLogic(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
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

    static processDusklobberFlowerLogic(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieBeachFisherman.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processEntityLogicVariant20(zombie) {
        Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.prevPositionX);
        let computedMetric = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.prevPositionY, zombie.prevPositionY);
        return computedMetric;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachFishermanProps", 640);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachFisherman", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBeachFisherman.getStaticClass(), [
            { stateId: 16, name: "ZS_FISHERMAN_FishermanIntro", onEnter: "enterStateFishermanIntro", onUpdate: "updateStateFishermanIntro", onExit: "exitStateFishermanIntro" },
            { stateId: 17, name: "ZS_FISHERMAN_FishermanIdle", onEnter: "enterStateFishermanIdle", onUpdate: "updateStateFishermanIdle", onExit: "exitStateFishermanIdle" },
            { stateId: 18, name: "ZS_FISHERMAN_FishermanCast", onEnter: "enterStateFishermanCast", onUpdate: "updateStateFishermanCast", onExit: "exitStateFishermanCast" },
            { stateId: 19, name: "ZS_FISHERMAN_FishermanWait", onEnter: "enterStateFishermanWait", onUpdate: "updateStateFishermanWait", onExit: "exitStateFishermanWait" },
            { stateId: 20, name: "ZS_FISHERMAN_FishermanReel", onEnter: "enterStateFishermanReel", onUpdate: "updateStateFishermanReel", onExit: "exitStateFishermanReel" },
            { stateId: 21, name: "ZS_FISHERMAN_FishermanAttackAdjacent", onEnter: "enterStateFishermanAttackAdjacent", onUpdate: "updateStateFishermanAttackAdjacent", onExit: "exitStateFishermanAttackAdjacent" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieBeachFishermanProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processBeachFishermanLogicTenth() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let board = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, gridRow = 0, gridRowNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(20);
        localData = allocatedBuffer;
        localDataNext = allocatedBuffer;
        localDataAlt = allocatedBuffer + 20;
        localDataAux = 0;
        result = allocatedBuffer;
        workItemNext = 0;
        workItemAux = this;
        shouldJumpThird = false;
        if (result == (result + 20)) {
        } else {
            Memory.writeInt32(result, (workItemNext));
            localDataNext = result + 4;
            shouldJumpThird = true;
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        enterBranchFifth = false;
        while (true) {
            do {
                if (!enterBranchFifth) {
                    if (!enterBranchFourth) {
                        IntVector.pushBackSlowPath(localData, localDataAux);
                    }
                }
                enterBranchFifth = false;
                localDataAux = localDataAux + 1;
                workItemNext = localDataAux + 1;
                if (!(localDataAux <= 3)) {
                    board = Board.getCurrent();
                    workItemEighth = Memory.readInt64(board, 1248);
                    workItemNinth = Memory.readInt64(board, 1256);
                    if (workItemEighth != workItemNinth) {
                        workItemFifth = ZombieBeachFisherman.createInstance;
                        do {
                            workItemSixth = Memory.readInt64(workItemEighth);
                            if (workItemSixth != 0) {
                                workItemSlot11 = Memory.readInt64((Memory.readInt64(workItemSixth)) + 32);
                                if (Memory.readInt64(workItemTenth, 608) == 0) {
                                    rtClass = RtClass.create();
                                    Memory.writeInt64(workItemTenth, 608, rtClass);
                                    rtClassNext = Zombie.getStaticClass();
                                    rtClass.initializeRtClass("ZombieBeachFisherman", rtClassNext, workItemFifth);
                                    ZombieBeachFisherman.registerReflectionVariant2();
                                    workItemSeventh = rtClass;
                                }
                                queryResult = FunctionPointer.invoke(workItemSlot11)(workItemSixth);
                                if ((queryResult & 1) != 0) {
                                    workItemNext = Memory.readInt64(workItemEighth);
                                    if (workItemNext != workItemAux) {
                                        gridRow = Board.pixelToRow(workItemNext.positionY);
                                        result = gridRow;
                                        if (workItemSeventh != workItemSixth) {
                                            do {
                                                shouldJumpSecond = false;
                                                if ((Memory.readInt32(workItemSixth)) != (result)) {
                                                    workItemSixth = workItemSixth + 4;
                                                    if (workItemSeventh != workItemSixth) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                            } while (shouldJumpSecond);
                                            if (workItemSeventh != workItemSixth) {
                                                workItemNext = workItemSixth + 4;
                                                if (workItemNext != workItemSeventh) {
                                                    do {
                                                        workItemAlt = Memory.readInt32(workItemNext);
                                                        if (workItemAlt != (result)) {
                                                            Memory.writeInt32(workItemSixth, (workItemAlt));
                                                            workItemSixth = workItemSixth + 4;
                                                        }
                                                        workItemNext = workItemNext + 4;
                                                    } while (workItemSeventh != workItemNext);
                                                }
                                            }
                                        }
                                        workItemNext = localDataNext;
                                        if (workItemSixth != workItemNext) {
                                            workItemExtra = (workItemNext - (workItemSixth + (workItemNext - workItemSixth))) >> 2;
                                            if ((workItemNext - (workItemSixth + (workItemNext - workItemSixth))) != 0) {
                                                Memory.move(workItemSixth);
                                            }
                                            localDataNext = workItemSixth + (workItemExtra << 2);
                                        }
                                    }
                                }
                            }
                            workItemEighth = workItemEighth + 8;
                        } while (workItemEighth != workItemNinth);
                    }
                    gridRowNext = Board.pixelToRow(workItemAux.positionY);
                    workItem = localDataNext;
                    workItemNext = localData;
                    workItemAlt = localData;
                    workItemAux = gridRowNext;
                    if (workItemNext != workItem) {
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readInt32(workItemAlt)) != (workItemAux)) {
                                workItemAlt = workItemAlt + 4;
                                if (workItem != workItemAlt) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    if (workItemAlt != workItem) {
                        if (workItemNext != 0) {
                            localDataNext = workItemNext;
                            Memory.release(workItemNext);
                        }
                        return workItemAux;
                    }
                    if (workItemNext != workItem) {
                        ZombieBeachFisherman.shuffleIntRange(workItemNext);
                        workItemNext = localData;
                        workItemAux = Memory.readInt32(localData);
                        if (workItemNext != 0) {
                            localDataNext = workItemNext;
                            Memory.release(workItemNext);
                            return workItemAux;
                        }
                        return workItemAux;
                    }
                    workItemNext = workItem;
                    workItemAux = -1;
                    if (workItemNext != 0) {
                        localDataNext = workItemNext;
                        Memory.release(workItemNext);
                        return workItemAux;
                    }
                    return workItemAux;
                }
                result = localDataNext;
            } while (result == localDataAlt);
            Memory.writeInt32(result, (workItemNext));
            localDataNext = result + 4;
            enterBranchFifth = true; continue;
            break;
        }
    }

    playFutureFootballMvmtFlingSound() {
        let allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        result = Memory.readInt64(ZombieBeachFisherman.staticDescriptorPrimary);
        if (result == 0) {
            allocatedBuffer = Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemAux, 3360);
            workItemAlt = allocatedBuffer;
        }
        let queryResult = BoardEvents.getSubsystem(result, gridCoords);
        if (queryResult != 0) {
            queryResultNext = ZombieBeachFisherman.processPowerTileLogicTertiary();
            if ((queryResultNext & 1) != 0) {
                Zombie.resetToIdleAction(this, 0);
            } else {
                allocatedBufferNext = Memory.allocate(48);
                localDataNext = allocatedBufferNext;
                Memory.writeInt32(allocatedBufferNext, 32, StringUtils.packAscii("ling"));
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                ZombieBeachFisherman.processBeachFishermanLogicFourth(localDataAux, this, "Play_Zomb_Future_Football_Mvmt_Fling");
                workItem = gridCoords;
                if (workItem <= 7) {
                    workItemAlt = (workItem) - 1;
                    do {
                        ZombieBeachFisherman.processBeachFishermanLogicSixth(localDataAux, ((workItemAlt) + 2), localDataAlt);
                        workItemAlt = (workItemAlt) + 1;
                    } while (workItemAlt < 7);
                    workItem = gridCoords;
                }
                ZombieBeachFisherman.processBeachFishermanLogicEighth(localDataAux, workItem, localDataAlt);
                result = localDataExtra;
                if (result != 0) {
                    Memory.release(result);
                }
            }
        }
        localData = 0;
        localDataNext = 0;
        let board = Board.getCurrent();
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanLogicNinth(board, gridCoords, localDataAlt, computedMetric);
        result = queryResultAlt;
        if (workItemAlt != workItemFifth) {
            workItemAux = localDataAux + 16;
            do {
                workItemExtra = Memory.readInt64(workItemAlt);
                stepGuard: {
                    if (workItemExtra != 0) {
                        rtClass = GridItemGravestone.getStaticClass();
                        isMatch = workItemExtra.isInstanceOf(rtClass);
                        if ((isMatch & 1) == 0) {
                            rtClassNext = ZombieBeachFisherman.getStaticClass();
                            isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                            result = isMatchNext;
                            if ((result & 1) == 0) break stepGuard;
                        }
                        localDataExtra = 0;
                        Memory.fill(workItemAux, 0, 108);
                        workItemExtra.takeSplashDamage(localDataAux);
                        if (workItemExtra != 0) {
                            workItemNext = localDataTenth;
                            if (workItemNext != workItemExtra) {
                                workItemSixth = workItemNext;
                                do {
                                    workItemSixth = workItemSixth - 24;
                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItemNext - 8));
                                    }
                                    workItemNext = workItemSixth;
                                } while (workItemExtra != workItemNext);
                                result = localDataNinth;
                            } else {
                                result = workItemExtra;
                            }
                            Memory.release(result);
                        }
                        result = localDataEighth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataSeventh;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataFifth;
                        if (result != 0) {
                            localDataSixth = result;
                            queryResultAux = Memory.release(result);
                            result = queryResultAux;
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != workItemFifth);
        }
        if (workItemAlt != 0) {
            queryResultExtra = Memory.release(workItemAlt);
            result = queryResultExtra;
        }
        return result;
    }

    processStateTransition() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let targetY = 0.0, targetX = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        let queryResult = this.processGridAreaScan(localDataAlt);
        if (queryResult != 0) {
            workItem = 21;
        } else {
            localDataAlt = 1;
            queryResultNext = this.processGridAreaScan(localDataAlt);
            result = queryResultNext;
            workItemNext = queryResultNext;
            if (result == 0) return result;
            targetY = workItemNext.positionY;
            targetX = workItemNext.positionX;
            if (((Memory.readUint8(workItemNext, 104)) & BitUtils.bitMask(2)) == 0) {
                workItemNext.getCollisionRect(localDataAlt);
                Memory.writeInt64(workItemNext, 88, localDataAlt);
                Memory.writeInt32(workItemNext, 104, ((Memory.readInt32(workItemNext, 104)) | 4));
                Memory.writeInt32(workItemNext, 96, localData);
                Memory.writeInt32(workItemNext, 100, localDataNext);
                computedMetric = localData;
                computedMetricNext = localDataNext;
            } else {
                computedMetric = workItemNext.facingDirection;
                computedMetricNext = workItemNext.teamFlags;
            }
            this.targetPosX = targetX + (computedMetric * 0.5);
            this.targetPosY = targetY - (computedMetricNext * 0.5);
            workItem = 18;
        }
        let queryResultAlt = Zombie.enterState(this, workItem, 0);
        return queryResultAlt;
    }

    static processGridAreaScan(zombie, target) {
        let queryResultNext = 0;
        let enterBranchFirst = false;
        let props = 0, workItem = 0, workItemNext = 0, eatTarget = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, gridCoords = 0, localDataFifth = 0, entityWeakRefNext = 0;
        let queryResult = Zombie.hasSecondaryEatTarget(zombie);
        workItemExtra = zombie;
        workItemFifth = target;
        if ((queryResult & 1) != 0) {
            workItemSixth = 0;
        } else {
            BoardEntity.getGridCoords(zombie, gridCoords);
            localDataAlt = 0;
            localDataExtra = 0;
            workItemAlt = Memory.readInt32(target);
            stepGuard: {
                if (workItemAlt != 1) {
                    if ((workItemAlt) != 0) break stepGuard;
                    localDataAlt = gridCoords - 1;
                    localDataAux = localDataFifth;
                    workItemAlt = 1;
                    workItemAux = 1;
                } else {
                    props = ZombieBeachFisherman.getProps(zombie);
                    workItem = ((Memory.readInt32(props, 580)) >= 0) ? (Memory.readInt32(props, 580)) : ((Memory.readInt32(props, 580)) + 1);
                    localDataAlt = gridCoords - (Memory.readInt32(props, 576));
                    localDataAux = localDataFifth - (workItem >> 1);
                    workItemNext = ((Memory.readInt32(props, 576)) + 1) - (Memory.readInt32(props, 572));
                    workItemAlt = Memory.readInt32(props, 580);
                    workItemAux = workItemNext;
                }
                localDataExtra = workItemAux;
            }
            localData = 0;
            localDataNext = 0;
            Board.queryEntitiesInGridRect(localData, 32, localDataAlt);
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || (workItemSeventh != workItemEighth)) {
                    if (!enterBranchFirst) {
                        workItemSixth = 0;
                        do {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemSeventh) + 8));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                            queryResultNext = ZombieBeachFisherman.processBeachFishermanLogicVariant10(zombie, entityWeakRef, target);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefNext);
                            workItemNinth = Memory.readInt64(workItemSeventh);
                            if ((queryResultNext & 1) != 0) {
                                if (!(workItemSixth != 0) || !(workItemNinth.positionX >= workItemSixth.positionX)) {
                                    workItemSixth = workItemNinth;
                                }
                            }
                            workItemSeventh = workItemSeventh + 8;
                        } while (workItemEighth != workItemSeventh);
                        if (workItemSixth != 0) {
                            result = localData;
                            if (result != 0) {
                                localDataNext = result;
                                Memory.release(result);
                            }
                            return workItemSixth;
                        }
                    }
                    enterBranchFirst = false;
                    if ((Memory.readInt32(target)) != 0) {
                        result = localData;
                        if (result != 0) {
                            localDataNext = result;
                            Memory.release(result);
                        }
                        return workItemSixth;
                    }
                    eatTarget = zombie.findTargetInAttackRect();
                    workItemExtra = eatTarget;
                    if (workItemExtra == 0) {
                        workItemSixth = 0;
                        result = localData;
                        if (result != 0) {
                            localDataNext = result;
                            Memory.release(result);
                        }
                        return workItemSixth;
                    }
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemExtra.isInstanceOf(rtClass);
                    result = localData;
                    workItemSixth = ((isMatch & 1) != 0) ? workItemExtra : 0;
                    if (result != 0) {
                        localDataNext = result;
                        Memory.release(result);
                        return workItemSixth;
                    }
                    return workItemSixth;
                }
                workItemSixth = 0;
                if (0 == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            result = localData;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
        }
        return workItemSixth;
    }

    updateFishHookDefaultLayer() {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        let props = this.getProps();
        resolvedEntity = Memory.readInt64(ZombieBeachFisherman.staticDescriptorPrimary);
        computedMetric = props.CastTimePerGridSquare;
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
        Engine.executeHelperVariant154("FishHookDefault", entityWeakRefExtra);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((entityWeakRefExtra & 1) == 0) ? (entityWeakRefExtra | 4) : workItemNext));
        localDataSixth = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localDataSixth);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localDataSixth);
        localDataSeventh = queryResultExtra;
        ZombieBeachFisherman.processDusklobberFlowerLogic(resolvedEntity, 24, localDataSixth, entityWeakRefFifth);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataSixth);
        localDataSeventh = ZombieBeachFisherman.staticDescriptorSecondary;
        localDataAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        entityWeakRefExtra = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferNext = Memory.allocate(32);
        localDataFifth = allocatedBufferNext;
        Memory.writeInt64(allocatedBufferNext, 15, Memory.readInt64("zombie_fishingpole_hook" + 15));
        Memory.writeBlock128(localData, Memory.readBlock128("zombie_fishingpole_hook"));
        ZombieBeachFisherman.processEntityLogicVariant14(animRig, entityWeakRefExtra, localDataAux, localDataAlt);
        workItem = Memory.readInt64("zombie_fishingpole_hook" + 15);
        let animRigNext = Zombie.getAnimRig(this);
        entityWeakRefExtra = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let allocatedBufferAlt = Memory.allocate(32);
        localDataFifth = allocatedBufferAlt;
        Memory.writeInt64(allocatedBufferAlt, 15, workItem);
        Memory.writeUint8(allocatedBufferAlt, 23, 0);
        Memory.writeBlock128(entityWeakRefExtra, Memory.readBlock128(localDataNext));
        Memory.writeBlock128(allocatedBufferAlt, Memory.readBlock128(localData));
        PopAnimRig.setLayerVisible(animRigNext, entityWeakRefExtra, 0);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefFifth);
        let targetX = Board.spawnProjectileByType(board, entityWeakRefAlt, this, (this.positionX + Memory.readFloat32(localDataAux)), this.targetPosY, 0.0);
        WeakRef.clear(entityWeakRefAlt);
        Memory.writeInt32(targetX, 36, this.teamFlags);
        let queryResultSixth = this.processRomanMedusaPetrifyDefLogicTertiary();
        Memory.writeUint8(targetX, 232, (queryResultSixth == 1));
        ZombieBeachFisherman.processProjectileTrapLogicSecondary(targetX);
        ZombieBeachFisherman.onBeachFishermanHookTertiary(targetX, 1);
        let queryResultSeventh = Engine.executeHelperVariant99(this);
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(targetX, 144) * queryResultSeventh), (Memory.readFloat32(targetX, 148) * queryResultSeventh));
        computedMetricNext = simd_fneg_2s(computedMetricAlt);
        Memory.writeFloat32(targetX, 152, (-(Memory.readFloat32(targetX, 152) * queryResultSeventh)));
        Memory.writeFloat64(targetX, 144, computedMetricNext);
        Memory.writeUint8(targetX, 233, 0);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (targetX + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.hook, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntity = WeakRef.resolve(this.hook);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        Engine.invokeCopyHelper(entityWeakRefSixth, entityWeakRefNext, "onHookReachedTarget");
        ZombieBeachFisherman.processBeachFishermanLogicVariant13(resolvedEntity, entityWeakRefSixth, elapsedDuration);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultEighth = WeakRef.clear(entityWeakRefFifth);
        return queryResultEighth;
    }

    processBeachFishermanLogicVariant10(target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0, queryResultNext = 0, props = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(target);
        workItem = target;
        resolvedEntity = context;
        if ((isMatch & 1) != 0) {
            if ((Memory.readInt32(context)) == 1) {
                resolvedEntity = WeakRef.resolve(target);
                queryResult = resolvedEntity.getElevationHeight();
                if (queryResult != 1) {
                    resolvedEntity = WeakRef.resolve(target);
                    queryResultNext = resolvedEntity.getElevationHeight();
                    if (queryResultNext != 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        queryResultAlt = ZombieBeachFisherman.processZombossFanPullLogicVariant12(workItem, this);
                        result = queryResultAlt;
                    }
                }
                resolvedEntity = WeakRef.resolve(target);
                props = this.getProps();
                queryResultAux = ZombieBeachFisherman.processBeachFishermanLogicVariant17(resolvedEntity, (props + 616), 1);
            }
            resolvedEntity = WeakRef.resolve(target);
            queryResultAlt = ZombieBeachFisherman.processZombossFanPullLogicVariant12(workItem, this);
            result = queryResultAlt;
        }
    }

    playFutureFootballMvmtFlingSoundSecondary(target) {
        let queryResultNext = 0, queryResult = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0;
        let targetY = 0.0, targetX = 0.0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("ling"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        ZombieBeachFisherman.processBeachFishermanLogicFourth(localDataAlt, this, "Play_Zomb_Future_Football_Mvmt_Fling");
        workItem = target;
        targetY = this.positionY;
        targetX = this.positionX;
        ZombieBeachFisherman.processTeleportDefLogic(elapsedDuration);
        let gridRow = Board.pixelToRow(computedMetric);
        workItemNext = gridRow;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        if ((resolvedEntity) == (Memory.readInt32(resolvedEntityNext, 124))) {
            resolvedEntityNext = WeakRef.resolve(target);
            if ((workItemNext) == (Memory.readInt32(resolvedEntityNext, 128))) {
                result = localDataAux;
                if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
                }
                return result;
            }
        }
        ZombieBeachFisherman.processBeachFishermanLogicSixth(localDataAlt, (resolvedEntity), (workItemNext));
        resolvedEntity = WeakRef.resolve(target);
        workItemNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(target);
        ZombieBeachFisherman.processBeachFishermanLogicEighth(localDataAlt, (resolvedEntity), Memory.readInt32(workItem, 128));
        result = localDataAux;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    processBeachFishermanLogicVariant11() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        entityWeakRefNext = 0;
        let queryResult = this.processGridAreaScan(entityWeakRefNext);
        result = queryResult;
        workItem = queryResult;
        if (result != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                this.playFutureFootballMvmtFlingSoundSecondary(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processRomanMedusaPetrifyDefLogicTertiary(zombie) {
        return Memory.readInt32(zombie, 372);
    }

    static onBeachFishermanHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static onBeachFishermanHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static processEntityLogicVariant41(zombie, target, context) {
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo, context);
        let computedMetricNext = zombie.getCollisionGroupMask();
        shouldJumpFirst = false;
        if ((computedMetricNext & BitUtils.bitMask(19)) == 0) {
            computedMetric = 1.0;
            if (((target.entityFlags) & 1) != 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResult = Engine.invokeFromObjectHelperVariant2();
            computedMetric = Memory.readFloat32(queryResult, 140);
            if (((target.entityFlags) & 1) != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant2();
                computedMetric = computedMetric * Memory.readFloat32(queryResultNext, 144);
            }
        }
        Memory.writeFloat32(localData, (computedMetric * Memory.readFloat32(localData)));
        target.takeDamage(damageInfo);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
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
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processProjectileTrapLogicSecondary(zombie) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = Engine.invokeGetInstanceHelperVariant6(zombie);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResult, (queryResult + 120));
        Memory.writeFloat32(zombie, 144, queryResultNext);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultNext, (queryResult + 144));
        Memory.writeFloat32(zombie, 156, queryResultAlt);
        Memory.writeFloat32(zombie, 160, computedMetric);
        Memory.writeFloat32(zombie, 164, computedMetricNext);
        let queryResultAux = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultAlt, (queryResult + 168));
        Memory.writeFloat32(zombie, 168, queryResultAux);
        Memory.writeFloat32(zombie, 172, computedMetric);
        Memory.writeFloat32(zombie, 176, computedMetricNext);
        let queryResultExtra = Engine.invokeGetInstanceHelperVariant6(zombie);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(queryResultExtra, 204) - Memory.readFloat32(queryResultExtra, 200)) * randomUnit;
        Memory.writeFloat32(zombie, 220, (Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(queryResult, 204) - Memory.readFloat32(queryResult, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(queryResult, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(queryResult, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(queryResult, 212) - Memory.readFloat32(queryResult, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(queryResult, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static onBeachFishermanHookTertiary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
        Memory.writeInt32(zombie, 284, workItem);
        return;
    }

    static processBeachFishermanLogicVariant12(target) {
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = (Memory.readFloat32((Memory.readInt64(target)) + 4) - Memory.readFloat32(Memory.readInt64(target))) * randomUnit;
        let computedMetricNext = RandomGenerator.getGlobal(Memory.readFloat32(Memory.readInt64(target)), computedMetric, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
        let computedMetricSixth = (Memory.readFloat32((Memory.readInt64(target)) + 12) - Memory.readFloat32((Memory.readInt64(target)) + 8)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        let computedMetricSeventh = RandomGenerator.getGlobal(Memory.readFloat32((Memory.readInt64(target)) + 8), computedMetricSixth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricEighth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricEighth >> 1) * 624)) << 3));
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricNinth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricTenth & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricTenth & 1)) & 2567483615) ^ computedMetricSlot11) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricEighth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot12 = (Memory.readFloat32((Memory.readInt64(target)) + 20) - Memory.readFloat32((Memory.readInt64(target)) + 16)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        return computedMetricSeventh;
    }

    static processBeachFishermanLogicVariant13(zombie, target) {
        let workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = WeakRef.copyAssign(zombie + 408);
        result = queryResult;
        if ((zombie + 408) != target) {
            workItem = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemNext = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            queryResultNext = StringUtils.assign((zombie + 416), workItem, workItemNext);
            result = queryResultNext;
        }
        Memory.writeBlock128((zombie + 460), Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 448, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 480, target.maxBaseHealth);
        Memory.writeInt32(zombie, 372, 1);
        Memory.writeUint8(zombie, 488, (Memory.readUint8(target, 80)));
        return Memory.readBlock128(target + 40);
    }

    static processBeachFishermanLogicVariant14(zombie, outResult) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        workItem = Memory.readInt64(zombie, 496);
        if (workItem != Memory.readInt64(zombie, 504)) {
            WeakRef.copyAssign(entityWeakRefNext, workItem);
        }
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            workItem = Memory.readInt64(ZombieBeachFisherman.staticDescriptorPrimary);
            if (workItem == 0) {
                allocatedBuffer = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBuffer);
                workItem = Memory.readInt64(workItemNext, 3360);
            }
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            queryResult = ZombieBeachFisherman.processBeachFishermanLogicSecondary(workItem, resolvedEntity);
            workItem = queryResult;
            if (workItem != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                return queryResultNext;
            }
        }
        WeakRef.initEmpty(outResult);
        queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processBeachFishermanLogicVariant15(zombie, target, targetX, targetY, scaleFactor) {
        let workItemNext = 0, workItemAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        WeakRef.copyAssign(zombie + 408);
        workItem = target;
        if ((zombie + 408) != workItem) {
            workItemNext = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemAlt = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign((zombie + 416), workItemNext, workItemAlt);
        }
        Memory.writeBlock128((zombie + 460), Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 448, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 480, target.maxBaseHealth);
        Memory.writeUint8(zombie, 488, (Memory.readUint8(target, 80)));
        WeakRef.initEmpty(entityWeakRef);
        workItem = Memory.readInt64(zombie, 496);
        if (workItem != Memory.readInt64(zombie, 504)) {
            WeakRef.copyAssign(entityWeakRef, workItem);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 372, 2);
        result = queryResult;
        workItem = isMatch;
        timeMgr = TimeManager.getInstance();
        computedMetric = (((workItem) & 1) != 0) ? 0.5 : 0.0;
        computedMetricNext = (((workItem) & 1) != 0) ? 1.0 : 2.0;
        Memory.writeFloat32(zombie, 376, (computedMetric + timeMgr.curTime));
        Memory.writeFloat32(zombie, 396, targetY);
        Memory.writeFloat32(zombie, 400, scaleFactor);
        Memory.writeInt32(zombie, 404, 0);
        Memory.writeInt64(zombie, 384, zombie.positionX);
        Memory.writeInt32(zombie, 392, (zombie.positionZ));
        Memory.writeFloat32(zombie, 380, ((computedMetricNext * targetX) + (computedMetric + timeMgr.curTime)));
        return result;
    }

    static getStaticClass() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", GridItemAnimation.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPad", 360);
        }
    }

    static processEntityTargetingLogicNinth(zombie) {
        let workItem = 0;
        if ((zombie.zombieRuntimeFlags) == 0) {
            if (((zombie.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(zombie, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    (zombie + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                    workItem = Memory.readInt64(zombie, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) return (Memory.readInt64(zombie, 128)).requestIdleState();
            }
        }
        return 0;
    }

    static processEntityTargetingLogicTenth(zombie) {
        return (Memory.readInt64(zombie, 128)).requestWalkState();
    }

    static processBeachFishermanLogicVariant16(zombie, target, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, targetX = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (workItem != targetX) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, target);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                queryResult = Engine.invokeAreEqualHelper((resolvedEntity + 136), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                if ((queryResult & 1) != 0) {
                    WeakRef.initEmpty(outResult);
                    queryResultNext = WeakRef.copyAssign(outResult, workItem);
                    return queryResultNext;
                }
                workItem = workItem + 8;
            } while (targetX != workItem);
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

    static processBeachFishermanLogicVariant17(zombie, target, context) {
        let workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0;
        localData = context;
        workItemAux = Memory.readInt64(zombie, 136);
        workItemFifth = Memory.readInt64(zombie, 136) != Memory.readInt64(zombie, 144);
        workItemSixth = 1;
        workItemSeventh = Memory.readInt64(zombie, 144);
        if (workItemAux != workItemSeventh) {
            do {
                resolvedEntityNext = queryResult;
                workItemEighth = Memory.readInt64(target);
                resolvedEntity = WeakRef.resolve(workItemAux);
                resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 272);
                stepGuard: {
                    if (resolvedEntity != workItemEighth) {
                        workItemNinth = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64(resolvedEntityNext, 16);
                        workItemTenth = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) != 0) ? resolvedEntityNext.positionX : ((resolvedEntityNext + 8) + 1);
                        resolvedEntityNext = workItemNinth;
                        workItemExtra = workItemTenth;
                        do {
                            workItemSlot11 = (((Memory.readUint8(workItemEighth)) & 1) == 0) ? ((Memory.readUint8(workItemEighth)) >> 1) : Memory.readInt64(workItemEighth, 8);
                            workItem = Memory.readUint8(workItemEighth);
                            workItemNext = (Memory.readUint8(workItemEighth)) >> 1;
                            stepGuardSecond: {
                                if (workItemSlot11 == resolvedEntityNext) {
                                    result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemEighth, 16) : (workItemEighth + 1);
                                    if (((workItem) & 1) == 0) {
                                        if (resolvedEntityNext == 0) break stepGuard;
                                        workItem = workItemEighth + 1;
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
                                    if (resolvedEntityNext == 0) break stepGuard;
                                    queryResultNext = Memory.compare(result, workItemExtra, resolvedEntityNext);
                                    if (queryResultNext == 0) break stepGuard;
                                }
                            }
                            workItemEighth = workItemEighth + 24;
                        } while (workItemEighth != resolvedEntity);
                    }
                }
                workItemAux = workItemAux + 8;
                workItemFifth = (Memory.readInt64(target, 8) != workItemEighth) ? (workItemFifth) : 0;
                workItemSixth = (Memory.readInt64(target, 8) != workItemEighth) ? 0 : (workItemSixth);
            } while (workItemAux != workItemSeventh);
        }
        workItem = ((localData & 1) != 0) ? (workItemFifth) : (workItemSixth);
        return (workItem) & 1;
    }

    static processPowerTileLogicTertiary(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Engine.executeHelperVariant130(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static processZombossFanPullLogicVariant12(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItemAlt = Memory.readInt64(zombie, 136);
        workItemAux = Memory.readInt64(zombie, 144);
        if (workItemAlt != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = ZombieBeachFisherman.processBeachFishermanLogicFifth(resolvedEntity);
                shouldJumpSecond = false;
                if ((queryResult & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    queryResultNext = ZombieBeachFisherman.processEntityTargetingLogicNinth(resolvedEntity);
                    shouldJumpFirst = false;
                    if ((queryResultNext & 1) != 0) {
                        if (target != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            queryResultAlt = ZombieBeachFisherman.processEntityTargetingLogicTenth(resolvedEntity, target);
                            if ((queryResultAlt & 1) == 0) {
                                return 0;
                            }
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            workItem = resolvedEntity.entityFlags;
                            workItemNext = target.entityFlags;
                            if (!((workItemNext & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                                result = 0;
                                if (((workItemNext) & 1) == 0) return result;
                                if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                        if (workItemAux != workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return 1;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
        }
        return 0;
    }

    static processDarkWizardZapLogicVariant13(zombie, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16)));
        let computedMetricExtra = (Memory.readFloat32(zombie) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(zombie, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(zombie, 20)));
        return;
    }

}
