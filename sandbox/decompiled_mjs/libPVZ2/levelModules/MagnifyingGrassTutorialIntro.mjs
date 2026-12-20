/**
 * MagnifyingGrassTutorialIntro extends StandardLevelIntro
 * Hierarchy: MagnifyingGrassTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class MagnifyingGrassTutorialIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.state = null;
        this.timeInCurrentState = null;
        this.bouncingArrows = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!MagnifyingGrassTutorialIntro._cachedRtClass) {
            MagnifyingGrassTutorialIntro._cachedRtClass = RtClass.create("MagnifyingGrassTutorialIntro", StandardLevelIntro.getStaticClass());
            MagnifyingGrassTutorialIntro.registerReflection();
        }
        return MagnifyingGrassTutorialIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = MagnifyingGrassTutorialIntro.ClassDescriptor;
        workItem = this.bouncingArrows;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrows;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = MagnifyingGrassTutorialIntro.ClassDescriptor;
        workItem = this.bouncingArrows;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrows;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        super.handleVirtualGameObjectStep();
        result = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(workItemNext, 4008);
        }
        result.destroyAndFree();
        let queryResult = MagnifyingGrassTutorialIntro.processCamelMinigameModuleStep();
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, MagnifyingGrassTutorialIntro.staticDescriptorSecondary));
            computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
            result = queryResultNext;
            workItem = Memory.readInt64(queryResultNext, 200);
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
                Memory.writeInt64(workItem, 40, localDataAux);
                Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
            } else {
                Engine.executeHelperVariant45((result + 192), computedMetricAlt);
            }
            queryResultAlt = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, MagnifyingGrassTutorialIntro.staticDescriptorTertiary));
            localDataSixth = computedMetricNext + 16;
            result = queryResultAlt;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultAlt, 488);
            if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
                Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
                Memory.writeInt64(computedMetric, workItem);
                Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
                Memory.writeInt64(computedMetric, 40, localDataNext);
                Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
            } else {
                Engine.executeHelperVariant45((result + 480), localDataSixth);
            }
            localDataExtra = Sexy_Delegate1_Plant.ClassDescriptor;
            localDataSeventh = this;
            localDataEighth = 1;
            Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, MagnifyingGrassTutorialIntro.staticDescriptorFourth));
            localDataNinth = MagnifyingGrassTutorialIntro.staticDescriptorFifth;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataExtra);
            localDataExtra = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
            localDataSeventh = this;
            localDataEighth = 1;
            Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, MagnifyingGrassTutorialIntro.staticDescriptorEntry6));
            localDataNinth = MagnifyingGrassTutorialIntro.staticDescriptorEntry7;
            queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataExtra);
            result = queryResultAux;
        }
        return result;
    }

    drawModuleForeground() {
        let queryResult = super.drawModuleForeground();
        this.state = -1;
        return queryResult;
    }

    configureStageEnvironment() {
        let result = 0;
        result = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary);
        }
        result.destroyAndFree();
        let queryResult = MagnifyingGrassTutorialIntro.processCamelMinigameModuleStep();
        return (~queryResult) & 1;
    }

    handleVirtualMagnifyingGrassTutorialIntroStep(target) {
        let props = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        let queryResult = this.configureStageEnvironment();
        workItem = target;
        if ((queryResult & 1) != 0) {
            props = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            queryResultNext = Engine.executeHelperVariant40(props, 0);
            queryResultAlt = MagnifyingGrassTutorialIntro.processMagnifyingGrassTutorialIntroStep(queryResultNext, 0);
            MagnifyingGrassTutorialIntro.processUISunBank(queryResultAlt, 0);
            MagnifyingGrassTutorialIntro.processCamelMinigameModuleStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            return this.processFutureArmor1(0);
        }
        return super.handleVirtualStandardLevelIntroStepFifth(workItem);
    }

    static processMagnifyingGrassStep(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36();
        workItem = queryResult;
        if (workItem != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelMinigameModuleStep(zombie) {
        let board = Board.getCurrent(zombie);
        return Engine.executeHelperVariant549(zombie, (board + 232));
    }

    static processUIPowerupHolder(zombie) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant36("UIPowerupHolder");
        result = queryResult;
        workItem = queryResult;
        if (workItem != 0) {
            queryResultNext = Engine.executeHelperVariant40(workItem, (Memory.readInt64(zombie, 16) != zombie.positionX));
            result = queryResultNext;
        }
        return result;
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantNoctarine.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MagnifyingGrassTutorialIntro", 128);
        }
    }

    processFutureArmor1(target) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, typeDirectory = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = target;
        resolvedEntity = this;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (result.state != workItem) {
                        this.state = workItem;
                        this.timeInCurrentState = 0;
                        queryResult = Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                        result = queryResult;
                        workItemNext = this.state;
                        typeDirectory = engine.app;
                        if (workItemNext <= 5) {
                            computedMetric = Memory.readInt32(MagnifyingGrassTutorialIntro.staticDescriptorPrimary + (workItemNext << 2)) + MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
                            if (computedMetric == 0) {
                                queryResultNext = MagnifyingGrassTutorialIntro.processMagnifyinggrass();
                                queryResultAlt = MagnifyingGrassTutorialIntro.processMagnifyingGrassTutorialIntroStepFourth(Memory.readInt64(queryResultNext, 128), 0);
                                queryResultAux = MagnifyingGrassTutorialIntro.processMagnifyingGrassTutorialIntroStep(queryResultAlt, 0);
                                queryResultExtra = MagnifyingGrassTutorialIntro.processUISunBank(queryResultAux, 0);
                                return queryResultExtra;
                            }
                            if (computedMetric == 1) return result;
                            if (computedMetric == 2) break stepGuard;
                            if (computedMetric == 3) break stepGuardSecond;
                            if (computedMetric == 4) {
                                queryResultFifth = this.processFUTUREMAGNIFYINGGRASS();
                                return queryResultFifth;
                            }
                            if (computedMetric == 5) break stepGuardThird;
                            return result;
                        }
                    }
                    return result;
                }
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                Engine.executeHelperVariant19(localData, "[", 29);
                queryResultSixth = Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(typeDirectory)) + 2472), localData, 14, 0);
                result = queryResultSixth;
                if ((localData & 1) != 0) {
                    queryResultSeventh = Memory.release(localDataAlt);
                    result = queryResultSeventh;
                }
                return result;
            }
            queryResultEighth = MagnifyingGrassTutorialIntro.processMagnifyinggrass();
            queryResultNinth = MagnifyingGrassTutorialIntro.processMagnifyingGrassTutorialIntroStepFourth(Memory.readInt64(queryResultEighth, 128), 1);
            MagnifyingGrassTutorialIntro.processUISunBank(queryResultNinth, 1);
            MagnifyingGrassTutorialIntro.processBeghouledModuleStepEighth(Memory.readInt64((Memory.readInt64(typeDirectory)) + 2472), 100);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
            Engine.executeHelperVariant19(localData, "[", 29);
            Engine.executeHelperVariant357(Memory.readInt64((Memory.readInt64(typeDirectory)) + 2472), localData, 12, 0);
            resolvedEntity = Memory.readInt64((Memory.readInt64(typeDirectory)) + 2472);
            typeDirectory = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorSecondary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultTenth = Engine.executeHelperVariant57((typeDirectory + 8), "future_armor1");
            workItemAlt = queryResultTenth;
            if ((typeDirectory + 16) != workItemAlt) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAlt);
            }
            queryResultSlot11 = MagnifyingGrassTutorialIntro.processFlyingFireballStepSeventh(resolvedEntity, entityWeakRefAlt, 2, 0, 6, -1);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (queryResultSlot11 + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefAlt);
            queryResultSlot12 = WeakRef.clear(entityWeakRefNext);
            return queryResultSlot12;
        }
        computedMetricNext = "UIPlantfood";
        let queryResultSlot13 = Engine.executeHelperVariant36(computedMetricNext);
        Engine.executeHelperVariant40(queryResultSlot13, 0);
        super.handleVirtualStandardLevelIntroStepFifth(1);
        computedMetricNext = "UIViewBoardOrZombies";
        MagnifyingGrassTutorialIntro.processMagnifyingGrassStep(computedMetricNext, entityWeakRefNext);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Engine.executeHelperVariant40(resolvedEntity, 1);
            }
        }
        queryResultSlot12 = WeakRef.clear(entityWeakRefNext);
        return queryResultSlot12;
    }

    static processMagnifyinggrass() {
        let allocatedBuffer = 0, allocatedBufferNext = 0, rtClass = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        typeDirectory = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "magnifyinggrass");
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        Memory.writeFloat64(localData, 4.2439915824e-314);
        result = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorSecondary);
        if (result == 0) {
            allocatedBuffer = Memory.allocate(8);
            BoardEvents.subscribe(allocatedBuffer);
            result = Memory.readInt64(workItemNext, 3360);
        }
        let queryResultNext = MagnifyingGrassTutorialIntro.processCeleryStalkerStepSecondary(result, localData, 1);
        typeDirectory = queryResultNext;
        if (typeDirectory == 0) {
            typeDirectory = Memory.readInt64(workItemNext, 3360);
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBufferNext);
                typeDirectory = Memory.readInt64(workItemNext, 3360);
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            Engine.executeHelperVariant280(typeDirectory, 1, 2, entityWeakRef, EngineGlobals.staticSlot82);
            WeakRef.clear(entityWeakRef);
            rtClass = Effect_PopAnim.getStaticClass();
            queryResultAlt = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            localDataNext = 0;
            localDataAux = 0;
            localDataExtra = 0;
            Engine.executeHelperVariant468(localDataNext, entityWeakRefAlt);
            workItem = queryResultAlt;
            workItemNext = queryResultAux;
            typeDirectory = WeakRef.resolve(entityWeakRefAlt);
            EffectPopAnim.attachRig(workItem, workItemNext, 0);
            WeakRef.clear(entityWeakRefAlt);
            localDataAux = 0;
            Memory.writeFloat32(localDataNext, (typeDirectory.positionX + -90.0));
            Memory.writeFloat32(localDataAlt, ((typeDirectory.positionY - typeDirectory.positionZ) + -110.0));
            EffectPopAnim.setPosition3D(workItem, localDataNext, -1, (typeDirectory.positionX + -90.0), ((typeDirectory.positionY - typeDirectory.positionZ) + -110.0), typeDirectory.positionZ, -90.0);
            queryResultExtra = BoardEntity.computeRenderOrder(413000, Memory.readInt32(typeDirectory, 184), 0);
            Memory.writeInt32(workItem, 28, (queryResultExtra + 1));
            computedMetric = "animation";
            EffectPopAnim.playEffectClip(workItem, computedMetric, 0);
        }
        WeakRef.clear(entityWeakRefNext);
        return typeDirectory;
    }

    static processUISunBank(target) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        MagnifyingGrassTutorialIntro.processMagnifyingGrassStep("UISunBank", entityWeakRef);
        workItem = target;
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
            }
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processFUTUREMAGNIFYINGGRASS(zombie) {
        let workItem = 0;
        let localData = 0, computedMetric = 0, localDataNext = 0;
        Engine.executeHelperVariant353(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, MagnifyingGrassTutorialIntro.staticDescriptorPrimary));
        localData = allocatedBuffer;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(engine.app)) + 2800), "FUTURE_MAGNIFYING_GRASS_FAILURE", computedMetric);
        workItem = engine.app;
        let queryResult = Engine.executeHelperVariant36("UIPlantfood");
        Engine.executeHelperVariant40(queryResult, 0);
        MagnifyingGrassTutorialIntro.processMagnifyingGrassTutorialIntroStepSecondary(zombie);
        MagnifyingGrassTutorialIntro.processMagnifyingGrassTutorialIntroStepTertiary(Memory.readInt64((Memory.readInt64(workItem)) + 2472));
        let queryResultNext = Engine.executeHelperVariant355(Memory.readInt64((Memory.readInt64(workItem)) + 2472));
        return queryResultNext;
    }

    static processMagnifyingGrassTutorialIntroStep(target) {
        let workItem = 0, resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        localDataNext = 16;
        MagnifyingGrassTutorialIntro.processMagnifyingGrassStep(localDataNext, entityWeakRef);
        workItem = target;
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
            }
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processMagnifyingGrassTutorialIntroStepSecondary(zombie) {
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        resolvedEntity = Memory.readInt64(zombie, 112);
        workItemAlt = Memory.readInt64(zombie, 104);
        if (Memory.readInt64(result, 112) != Memory.readInt64(result, 104)) {
            workItem = 0;
            workItemNext = 0;
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt + workItem);
                queryResult = Board.attachEffectToEntity(resolvedEntity);
                result = queryResult;
                resolvedEntity = Memory.readInt64(zombie, 112);
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
                workItemAlt = Memory.readInt64(zombie, 104);
            } while (((resolvedEntity - workItemAlt) >> 3) > workItemNext);
        }
        do {
            shouldJumpFirst = false;
            if (workItemAlt != resolvedEntity) {
                queryResultNext = WeakRef.clear(resolvedEntity - 8);
                result = queryResultNext;
                resolvedEntity = resolvedEntity - 8;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Memory.writeInt64(zombie, 112, workItemAlt);
        return result;
    }

    static processBoardStepVariant67(zombie) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        if (Memory.readInt64(result, 80) != 0) {
            Board.processBoardStepVariant58((zombie + 88), zombie.velocityZ, (zombie + 72));
            Engine.executeHelperVariant48((zombie + 64), zombie.maxBaseHealth);
            Memory.writeInt64(zombie, 72, 0);
            Memory.writeInt64(zombie, 80, 0);
            Memory.writeInt64(zombie, 64, (zombie + 72));
            PlantWitchHazel.processWitchHazelStep(computedMetric, zombie.renderScale, (zombie + 96));
            queryResult = Board.processBoardStepVariant50(Memory.readInt64(engine.app), computedMetric);
            result = queryResult;
            if (zombie != 0) {
                workItem = localDataNext;
                if (workItem != zombie) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (zombie != workItem);
                    result = localData;
                    queryResultNext = Memory.release(result);
                    return queryResultNext;
                }
                result = zombie;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processBoardStepVariant69(zombie) {
        let computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        PlantWitchHazel.processWitchHazelStep(computedMetric, zombie.renderScale, ((zombie + 88) + 8));
        Engine.executeHelperVariant249(Memory.readInt64(engine.app), computedMetric);
        workItemNext = (zombie + 88) + 8;
        workItemAlt = zombie + 88;
        workItemAux = Memory.readInt64(engine.app);
        if (workItemAux != 0) {
            workItem = localDataNext;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = localData;
                Memory.release(result);
                PlantWitchHazel.processWitchHazelStepTertiary((zombie + 32), zombie.gridCol, zombie.renderScale, workItemNext);
                computedMetricNext = Engine.executeHelperVariant48(zombie, zombie.facingDirection);
                Memory.writeInt64(zombie, 96, 0);
                Memory.writeInt64(zombie, 104, 0);
                Memory.writeInt64(zombie, 88, workItemNext);
                return computedMetricNext;
            }
            result = workItemAux;
            Memory.release(result);
        }
        PlantWitchHazel.processWitchHazelStepTertiary((zombie + 32), zombie.gridCol, zombie.renderScale, workItemNext);
        computedMetricNext = Engine.executeHelperVariant48(zombie, zombie.facingDirection);
        Memory.writeInt64(zombie, 96, 0);
        Memory.writeInt64(zombie, 104, 0);
        Memory.writeInt64(zombie, 88, workItemNext);
        return computedMetricNext;
    }

    static processBoardStepVariant73(zombie) {
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = ((Memory.readInt64(zombie, 232) - Memory.readInt64(zombie, 224)) >> 4) * 12297829382473034411;
        result = Memory.readInt64(zombie, 224);
        workItem = computedMetric;
        if (workItem >= 1) {
            computedMetricNext = result.registerOrSerializeFields();
            result = computedMetricNext;
            workItemNext = (workItem & 4294967295) - 1;
            if (workItemNext != 0) {
                workItemAlt = 88;
                do {
                    queryResult = ((Memory.readInt64(zombie, 224) + workItemAlt) - 40).handleVirtualMagnifyingGrassTutorialIntroStep();
                    result = queryResult;
                    workItemNext = workItemNext - 1;
                    workItemAlt = workItemAlt + 48;
                } while (workItemNext != 0);
            }
        }
        return result;
    }

    static processBoardStepVariant84(zombie) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, computedMetricNext = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, skipSectionSecond = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, queryResultSeventh = 0, workItem = 0, workItemNext = 0;
        let result = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let queryResultEighth = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let isMatchAux = WeakRef.isValid(queryResultEighth + 112);
        workItemAlt = queryResultEighth + 112;
        computedMetric = 0.0;
        if ((isMatchAux & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            queryResult = Engine.executeHelperVariant766(resolvedEntity);
            computedMetric = -queryResult;
        }
        let queryResultNinth = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let isMatchExtra = WeakRef.isValid(queryResultNinth + 96);
        workItemAlt = queryResultNinth + 96;
        stepGuard: {
            shouldJumpFirst = false;
            if ((isMatchExtra & 1) != 0) {
                queryResultNext = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultNext, workItemAlt, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                resolvedEntity = queryResultNext;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultAlt = WeakRef.getTableId(entityWeakRef);
                    queryResultTenth = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                    result = queryResultTenth;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultSlot11;
                        WeakRef.clear(entityWeakRef);
                        queryResultAux = Engine.executeHelperVariant766(resolvedEntity);
                        resolvedEntity = queryResultAux;
                    }
                }
            } else {
                resolvedEntity = 0;
            }
            skipSectionSecond = Boolean(shouldJumpFirst);
            repeatStep3: while (true) {
                if (!skipSectionSecond) {
                    queryResultExtra = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
                }
                if (!skipSectionSecond) {
                    isMatchNext = WeakRef.isValid(queryResultExtra + 104);
                }
                if (!skipSectionSecond) {
                    workItemAux = queryResultExtra + 104;
                }
                if (!skipSectionSecond) {
                    if ((isMatchNext & 1) != 0) {
                        queryResultFifth = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultFifth, workItemAux, entityWeakRef);
                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                        workItemAlt = queryResultFifth;
                        if ((isMatchAlt & 1) != 0) break stepGuard;
                        queryResultSixth = WeakRef.getTableId(entityWeakRef);
                        queryResultSlot12 = ObjectIdManager.getTable(workItemAlt, queryResultSixth);
                        result = queryResultSlot12;
                        if (result == 0) break stepGuard;
                        queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemAlt = queryResultSlot13;
                        WeakRef.clear(entityWeakRef);
                        queryResultSeventh = Engine.executeHelperVariant766(workItemAlt);
                        result = queryResultSeventh;
                        Memory.writeInt32(zombie, 1136, (Memory.readInt32(zombie, 1080)));
                        Memory.writeInt32(zombie, 76, ((result) + (resolvedEntity)));
                        Memory.writeInt32(zombie, 1132, (computedMetric * Memory.readFloat32(zombie, 1120)));
                        workItem = ((result) + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                        Memory.writeInt32(zombie, 1144, workItem);
                        computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 235, (computedMetric * Memory.readFloat32(zombie, 1120)));
                        workItemNext = (computedMetricNext + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                        Memory.writeInt32(zombie, 1140, workItemNext);
                        return computedMetricNext;
                    }
                }
                if (!skipSectionSecond) {
                    result = 0;
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1136, (Memory.readInt32(zombie, 1080)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 76, ((result) + (resolvedEntity)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1132, (computedMetric * Memory.readFloat32(zombie, 1120)));
                }
                if (!skipSectionSecond) {
                    workItem = ((result) + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1144, workItem);
                }
                if (!skipSectionSecond) {
                    computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 235, (computedMetric * Memory.readFloat32(zombie, 1120)));
                }
                if (!skipSectionSecond) {
                    workItemNext = (computedMetricNext + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(zombie, 1140, workItemNext);
                }
                if (!skipSectionSecond) {
                    result = computedMetricNext;
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                resolvedEntity = 0;
                WeakRef.clear(entityWeakRef);
                queryResultAux = Engine.executeHelperVariant766(resolvedEntity);
                resolvedEntity = queryResultAux;
                continue repeatStep3;
                break;
            }
        }
        workItemAlt = 0;
        WeakRef.clear(entityWeakRef);
        queryResultSeventh = Engine.executeHelperVariant766(workItemAlt);
        result = queryResultSeventh;
        Memory.writeInt32(zombie, 1136, (Memory.readInt32(zombie, 1080)));
        Memory.writeInt32(zombie, 76, ((result) + (resolvedEntity)));
        Memory.writeInt32(zombie, 1132, (computedMetric * Memory.readFloat32(zombie, 1120)));
        workItem = ((result) + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
        Memory.writeInt32(zombie, 1144, workItem);
        computedMetricNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 235, (computedMetric * Memory.readFloat32(zombie, 1120)));
        workItemNext = (computedMetricNext + (resolvedEntity)) - (Memory.readInt32((Memory.readInt64(engine.app)) + 1820));
        Memory.writeInt32(zombie, 1140, workItemNext);
        return computedMetricNext;
    }

    static processBoardStepVariant85(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let computedMetricAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((Memory.readInt32(zombie, 1096)) + (zombie.propertySheetRef)));
        let computedMetricExtra = computedMetricAux + (Memory.readInt32(zombie, 1080));
        Memory.writeFloat32(zombie, 1124, computedMetricExtra);
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 60, Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        Memory.writeFloat32(zombie, 1128, (computedMetricNext - queryResult));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 1100));
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        let computedMetricFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + 120.0), Memory.readFloat32((Memory.readInt64(engine.app)) + 248), 120.0);
        Memory.writeFloat32(localDataNext, (computedMetricNext / computedMetricFifth));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 1096));
        computedMetricAlt = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 244));
        let computedMetricSixth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + 140.0), Memory.readFloat32((Memory.readInt64(engine.app)) + 244), 140.0);
        Memory.writeFloat32(localData, (computedMetricAlt / computedMetricSixth));
        localDataAlt = 1.0;
        let workItemAux = (Memory.readFloat32(((computedMetricAlt / computedMetricSixth) < (computedMetricNext / computedMetricFifth)) ? localData : localDataNext) > 1.0) ? (((computedMetricAlt / computedMetricSixth) < (computedMetricNext / computedMetricFifth)) ? localData : localDataNext) : localDataAlt;
        Memory.writeInt32(zombie, 1120, (Memory.readInt32(workItemAux)));
        result = computedMetricSixth;
        workItem = Memory.readInt32(workItemAux);
        workItemNext = Memory.readInt32((Memory.readInt64(engine.app)) + 248);
        workItemAlt = Memory.readInt64(engine.app);
        if (workItemNext >= 1001) {
            computedMetric = simd_scvtf(Memory.readFloat32(workItemAlt, 244));
            if ((computedMetric / workItemNext) > 2.0) {
                localDataAlt = 1067618140;
                Memory.writeFloat32(zombie, 1124, (Memory.readFloat32(zombie, 1124) + (Memory.readFloat32(zombie, 1124) * -0.23)));
                Memory.writeInt32(zombie, 1120, (Memory.readInt32((BitUtils.toFloat32(workItem) > 1.27) ? (zombie + 1120) : localDataAlt)));
            }
        }
        return result;
    }

    static processBoardStepVariant87(zombie) {
        let queryResult = 0, rtClass = 0, rtClassNext = 0;
        let result = 0, timeMgr = 0;
        Memory.writeUint8(zombie, 1796, 0);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 288, (BitUtils.toInt32Bits(timeMgr.curTime)));
        if (((Memory.readInt32(zombie, 224)) - 3) <= 1) {
            if ((Memory.readUint8(zombie, 1108)) == 0) {
                Board.processBoardStepVariant88();
                Board.processBoardStepVariant89();
            }
            Engine.executeHelperVariant344(zombie, 5);
            queryResult = Engine.executeHelperVariant683();
            if ((queryResult & 1) != 0) {
                rtClass = PlantLevelBoardDisplaySubSystem.getStaticClass();
                Board.spawnGridItemAtCell(zombie, rtClass);
            }
            rtClassNext = FamilyResistanceSubSystem.getStaticClass();
            return Board.spawnGridItemAtCell(zombie, rtClassNext);
        }
        return result;
    }

    static processCamelMinigameModuleStepTertiary(zombie) {
        let result = 0;
        result = zombie;
        if ((Memory.readInt32(result, 224)) == 4) {
            return result;
        }
        return Engine.executeHelperVariant344(result, 4);
    }

    static processFlyingFireballStepSeventh(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.handleVirtualStandardLevelIntroStepSecondary(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(MagnifyingGrassTutorialIntro.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processMagnifyingGrassTutorialIntroStepTertiary() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary);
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
        Engine.executeHelperVariant526(resolvedEntity, 67, localData);
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntity);
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localData);
        return queryResultNext;
    }

    static processLoadingLevel(zombie, target, outResult) {
        let computedMetric = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = target;
        if (workItem <= 13) {
            computedMetric = workItem;
            if (computedMetric == 0) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 14);
                Memory.writeInt64(outResult, 1, StringUtils.packAscii("Initial"));
                return result;
            }
            if (computedMetric == 1) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 24;
                workItemAlt = "LoadingLevel";
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt32(outResult, 9, StringUtils.packAscii("evel"));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemAlt));
                Memory.writeUint8(outResult, 13, 0);
                return result;
            }
            if (computedMetric == 2) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 22);
                Memory.writeUint8(outResult, 11, 101);
                Memory.writeUint16(outResult, 9, 30305);
                Memory.writeInt64(outResult, 1, Memory.readInt64("LoadingSave"));
                Memory.writeUint8(outResult, 12, 0);
                return result;
            }
            if (computedMetric == 3) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 20);
                Memory.writeUint16(outResult, 9, 28530);
                Memory.writeInt64(outResult, 1, Memory.readInt64("LevelIntro"));
                Memory.writeUint8(outResult, 11, 0);
                return result;
            }
            if (computedMetric == 4) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 16;
                workItemAlt = StringUtils.packAscii("Tutorial");
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt64(outResult, 1, workItemAlt);
                Memory.writeUint8(outResult, 9, 0);
                return result;
            }
            if (computedMetric == 5) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 24;
                workItemAlt = "PlayingLevel";
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt32(outResult, 9, StringUtils.packAscii("evel"));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemAlt));
                Memory.writeUint8(outResult, 13, 0);
                return result;
            }
            if (computedMetric == 6) {
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeUint8(outResult, 12);
                Memory.writeUint16(outResult, 5, 24941);
                Memory.writeInt32(outResult, 1, StringUtils.packAscii("Cine"));
                Memory.writeUint8(outResult, 7, 0);
                return result;
            }
            if (computedMetric == 7) {
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = "PlayerWonOutro";
                Memory.writeUint8(outResult, 28);
                Memory.writeInt64(outResult, 7, Memory.readInt64(workItemNext, 6));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemNext));
                Memory.writeUint8(outResult, 15, 0);
                return result;
            }
            if (computedMetric == 8) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                allocatedBuffer = Memory.allocate(32);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                return "PlayerLostAwaitingDecision";
            }
            if (computedMetric == 9) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                allocatedBufferNext = Memory.allocate(32);
                Memory.writeInt64(outResult, 16, allocatedBufferNext);
                return "PlayerLossAversionPlaying";
            }
            if (computedMetric == 10) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeUint8(outResult, 30);
                Memory.writeInt64(outResult, 8, Memory.readInt64("PlayerLostOutro" + 7));
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 1, Memory.readInt64("PlayerLostOutro"));
                Memory.writeUint8(outResult, 16, 0);
                return result;
            }
            if (computedMetric == 11) {
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = "SkipBasicOutro";
                Memory.writeUint8(outResult, 28);
                Memory.writeInt64(outResult, 7, Memory.readInt64(workItemNext, 6));
                Memory.writeInt64(outResult, 1, Memory.readInt64(workItemNext));
                Memory.writeUint8(outResult, 15, 0);
                return result;
            }
            if (computedMetric == 12) return Engine.executeHelperVariant725("<<unknown:%d>>", outResult);
            if (computedMetric == 13) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                workItemNext = 16;
                workItemAlt = StringUtils.packAscii("EndLevel");
                Memory.writeUint8(outResult, (workItemNext));
                Memory.writeInt64(outResult, 1, workItemAlt);
                Memory.writeUint8(outResult, 9, 0);
                return result;
            }
            return Engine.executeHelperVariant725("<<unknown:%d>>", outResult);
        }
        return Engine.executeHelperVariant725("<<unknown:%d>>", outResult);
    }

    static processJoustGameHud(zombie) {
        let queryResultSlot65 = 0, queryResultSlot66 = 0, queryResultSlot67 = 0, queryResultSlot68 = 0, queryResultSlot69 = 0, queryResultSlot70 = 0, queryResultSlot71 = 0, queryResultSlot72 = 0, queryResultSlot73 = 0, queryResultSlot74 = 0;
        let queryResultSlot75 = 0, queryResultSlot76 = 0, queryResultSlot77 = 0, queryResultSlot78 = 0, queryResultSlot79 = 0, queryResultSlot80 = 0, queryResultSlot81 = 0, queryResultSlot82 = 0, queryResultSlot83 = 0, queryResultSlot84 = 0;
        let queryResultSlot85 = 0, queryResultSlot86 = 0, queryResultSlot87 = 0, queryResultSlot88 = 0, queryResultSlot89 = 0, queryResultSlot90 = 0, queryResultSlot91 = 0, queryResultSlot92 = 0, queryResultSlot93 = 0, queryResultSlot94 = 0;
        let queryResultSlot95 = 0, queryResultSlot96 = 0, queryResultSlot97 = 0, queryResultSlot98 = 0, queryResultSlot99 = 0, queryResultSlot134 = 0, queryResultSlot135 = 0, queryResultSlot136 = 0, queryResultSlot137 = 0, queryResultSlot138 = 0;
        let queryResultSlot139 = 0, queryResultSlot141 = 0, queryResultSlot142 = 0, queryResultSlot143 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0;
        Board.processBoardStepSecondary(zombie);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "U");
        localDataSlot11 = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataSlot12 = queryResultExtra;
        Engine.executeHelperVariant37(localDataSlot11, 1);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataSlot11);
        localDataSlot12 = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        let queryResultSixth = WeakRef.fromObject();
        let queryResultSeventh = Engine.executeHelperVariant730(queryResultSixth, "U");
        localDataNinth = queryResultSeventh;
        let queryResultEighth = WeakRef.fromObject();
        WeakRef.notEquals(queryResultEighth, localDataNinth);
        let queryResultNinth = WeakRef.fromObject();
        let queryResultTenth = WeakRef.equals(queryResultNinth, localDataNinth);
        localDataTenth = queryResultTenth;
        Engine.executeHelperVariant37(localDataNinth, 1);
        let queryResultSlot11 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot11, localDataNinth);
        localDataTenth = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        let queryResultSlot12 = WeakRef.fromObject();
        let queryResultSlot13 = Engine.executeHelperVariant730(queryResultSlot12, "U");
        localDataSeventh = queryResultSlot13;
        let queryResultSlot14 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot14, localDataSeventh);
        let queryResultSlot15 = WeakRef.fromObject();
        let queryResultSlot16 = WeakRef.equals(queryResultSlot15, localDataSeventh);
        localDataEighth = queryResultSlot16;
        let queryResultSlot17 = Engine.executeHelperVariant37(localDataSeventh, 0);
        let queryResultSlot18 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot18, localDataSeventh);
        localDataEighth = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        Memory.writeUint16(queryResultSlot17, 169, 257);
        Memory.writeInt32(queryResultSlot17, 144, ((Memory.readInt32(queryResultSlot17, 144)) | 8));
        let queryResultSlot19 = WeakRef.fromObject();
        let queryResultSlot20 = Engine.executeHelperVariant730(queryResultSlot19, "U");
        localDataFifth = queryResultSlot20;
        let queryResultSlot21 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot21, localDataFifth);
        let queryResultSlot22 = WeakRef.fromObject();
        let queryResultSlot23 = WeakRef.equals(queryResultSlot22, localDataFifth);
        localDataSixth = queryResultSlot23;
        let queryResultSlot24 = Engine.executeHelperVariant37(localDataFifth, 0);
        let queryResultSlot25 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot25, localDataFifth);
        localDataSixth = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot24, 144, ((Memory.readInt32(queryResultSlot24, 144)) | 8));
        let queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), -50);
        let queryResultSlot27 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 0);
        let computedMetricNext = simd_insert_u32(BitUtils.toFloat32(queryResultSlot26), 1, queryResultSlot27);
        computedMetric = simd_scvtf_2s(computedMetricNext);
        let queryResultSlot28 = Engine.executeHelperVariant35(computedMetricNext);
        let queryResultSlot29 = Engine.executeHelperVariant31(queryResultSlot24);
        let vl0_43_y = (simd_lane_f32(computedMetric, 1) * queryResultSlot28) + Memory.readFloat32(queryResultSlot29, 4);
        Engine.executeHelperVariant42(queryResultSlot24, simd_pack_f32x2(((simd_lane_f32(computedMetric, 0) * queryResultSlot28) + Memory.readFloat32(queryResultSlot29)), vl0_43_y), vl0_43_y);
        let queryResultSlot30 = WeakRef.fromObject();
        let queryResultSlot31 = Engine.executeHelperVariant730(queryResultSlot30, "U");
        localDataAux = queryResultSlot31;
        let queryResultSlot32 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot32, localDataAux);
        let queryResultSlot33 = WeakRef.fromObject();
        let queryResultSlot34 = WeakRef.equals(queryResultSlot33, localDataAux);
        localDataExtra = queryResultSlot34;
        Engine.executeHelperVariant37(localDataAux, 0);
        let queryResultSlot35 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot35, localDataAux);
        localDataExtra = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        let queryResultSlot36 = WeakRef.fromObject();
        let queryResultSlot37 = Engine.executeHelperVariant730(queryResultSlot36, "U");
        localDataSlot29 = queryResultSlot37;
        let queryResultSlot38 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot38, localDataSlot29);
        let queryResultSlot39 = WeakRef.fromObject();
        let queryResultSlot40 = WeakRef.equals(queryResultSlot39, localDataSlot29);
        localDataAlt = queryResultSlot40;
        let queryResultSlot41 = Engine.executeHelperVariant37(localDataSlot29, 0);
        let queryResultSlot42 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot42, localDataSlot29);
        localDataAlt = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot41, 144, ((Memory.readInt32(queryResultSlot41, 144)) | 8));
        Engine.executeHelperVariant40(queryResultSlot41, 0);
        let queryResultSlot43 = WeakRef.fromObject();
        let queryResultSlot44 = Engine.executeHelperVariant730(queryResultSlot43, "U");
        localDataSlot27 = queryResultSlot44;
        let queryResultSlot45 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot45, localDataSlot27);
        let queryResultSlot46 = WeakRef.fromObject();
        let queryResultSlot47 = WeakRef.equals(queryResultSlot46, localDataSlot27);
        localDataSlot28 = queryResultSlot47;
        let queryResultSlot48 = Engine.executeHelperVariant37(localDataSlot27, 0);
        let queryResultSlot49 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot49, localDataSlot27);
        localDataSlot28 = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot48, 144, ((Memory.readInt32(queryResultSlot48, 144)) | 8));
        let queryResultSlot50 = WeakRef.fromObject();
        let queryResultSlot51 = Engine.executeHelperVariant730(queryResultSlot50, "U");
        localDataSlot25 = queryResultSlot51;
        let queryResultSlot52 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot52, localDataSlot25);
        let queryResultSlot53 = WeakRef.fromObject();
        let queryResultSlot54 = WeakRef.equals(queryResultSlot53, localDataSlot25);
        localDataSlot26 = queryResultSlot54;
        let queryResultSlot55 = Engine.executeHelperVariant37(localDataSlot25, 0);
        let queryResultSlot56 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot56, localDataSlot25);
        localDataSlot26 = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        Memory.writeInt32(queryResultSlot55, 144, ((Memory.readInt32(queryResultSlot55, 144)) | 8));
        let queryResultSlot57 = WeakRef.fromObject();
        let queryResultSlot58 = Engine.executeHelperVariant730(queryResultSlot57, "U");
        localDataSlot24 = queryResultSlot58;
        let queryResultSlot59 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot59, localDataSlot24);
        let queryResultSlot60 = WeakRef.fromObject();
        let queryResultSlot61 = WeakRef.equals(queryResultSlot60, localDataSlot24);
        let queryResultSlot62 = Engine.executeHelperVariant37(localDataSlot24, 0);
        let queryResultSlot63 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot63, localDataSlot24);
        Memory.writeInt32(queryResultSlot62, 144, ((Memory.readInt32(queryResultSlot62, 144)) | 8));
        let queryResultSlot64 = Board.processBoardStepVariant14();
        workItemNext = zombie;
        workItemExtra = MagnifyingGrassTutorialIntro.staticDescriptorPrimary;
        if ((queryResultSlot64 & 1) != 0) {
            queryResultSlot65 = WeakRef.fromObject();
            queryResultSlot66 = Engine.executeHelperVariant730(queryResultSlot65, "U");
            localDataSlot23 = queryResultSlot66;
            queryResultSlot67 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot67, localDataSlot23);
            queryResultSlot68 = WeakRef.fromObject();
            queryResultSlot69 = WeakRef.equals(queryResultSlot68, localDataSlot23);
            queryResultSlot70 = Engine.executeHelperVariant37(localDataSlot23, 0);
            queryResultSlot71 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot71, localDataSlot23);
            Memory.writeInt32(queryResultSlot70, 144, ((Memory.readInt32(queryResultSlot70, 144)) | 8));
            queryResultSlot72 = WeakRef.fromObject();
            queryResultSlot73 = Engine.executeHelperVariant730(queryResultSlot72, "U");
            localDataSlot22 = queryResultSlot73;
            queryResultSlot74 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot74, localDataSlot22);
            queryResultSlot75 = WeakRef.fromObject();
            queryResultSlot76 = WeakRef.equals(queryResultSlot75, localDataSlot22);
            queryResultSlot77 = Engine.executeHelperVariant37(localDataSlot22, 0);
            queryResultSlot78 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot78, localDataSlot22);
            workItemAlt = queryResultSlot77;
            workItemAux = localDataSlot22;
        } else {
            queryResultSlot79 = Board.processBoardStepVariant38();
            queryResultSlot80 = WeakRef.fromObject();
            result = queryResultSlot80;
            if ((queryResultSlot79 & 1) != 0) {
                queryResultSlot81 = Engine.executeHelperVariant730(result, "U");
                localDataSlot21 = queryResultSlot81;
                queryResultSlot82 = WeakRef.fromObject();
                WeakRef.notEquals(queryResultSlot82, localDataSlot21);
                queryResultSlot83 = WeakRef.fromObject();
                queryResultSlot84 = WeakRef.equals(queryResultSlot83, localDataSlot21);
                queryResultSlot85 = Engine.executeHelperVariant37(localDataSlot21, 0);
                queryResultSlot86 = WeakRef.fromObject();
                WeakRef.releaseHandle(queryResultSlot86, localDataSlot21);
                Memory.writeInt32(queryResultSlot85, 144, ((Memory.readInt32(queryResultSlot85, 144)) | 8));
                queryResultSlot87 = WeakRef.fromObject();
                queryResultSlot88 = Engine.executeHelperVariant730(queryResultSlot87, "U");
                localDataSlot20 = queryResultSlot88;
                queryResultSlot89 = WeakRef.fromObject();
                WeakRef.notEquals(queryResultSlot89, localDataSlot20);
                queryResultSlot90 = WeakRef.fromObject();
                queryResultSlot91 = WeakRef.equals(queryResultSlot90, localDataSlot20);
                queryResultSlot92 = Engine.executeHelperVariant37(localDataSlot20, 0);
                queryResultSlot93 = WeakRef.fromObject();
                WeakRef.releaseHandle(queryResultSlot93, localDataSlot20);
                workItemAlt = queryResultSlot92;
                workItemAux = localDataSlot20;
            } else {
                queryResultSlot94 = Engine.executeHelperVariant730(result, "U");
                localDataSlot19 = queryResultSlot94;
                queryResultSlot95 = WeakRef.fromObject();
                WeakRef.notEquals(queryResultSlot95, localDataSlot19);
                queryResultSlot96 = WeakRef.fromObject();
                queryResultSlot97 = WeakRef.equals(queryResultSlot96, localDataSlot19);
                queryResultSlot98 = Engine.executeHelperVariant37(localDataSlot19, 0);
                queryResultSlot99 = WeakRef.fromObject();
                WeakRef.releaseHandle(queryResultSlot99, localDataSlot19);
                workItemAlt = queryResultSlot98;
                workItemAux = localDataSlot19;
            }
        }
        Memory.writeInt64((workItemAux + 8), workItemExtra);
        Memory.writeInt32(workItemAlt, 144, ((Memory.readInt32(workItemAlt, 144)) | 8));
        let queryResultSlot100 = WeakRef.fromObject();
        let queryResultSlot101 = Engine.executeHelperVariant730(queryResultSlot100, "U");
        localDataSlot18 = queryResultSlot101;
        let queryResultSlot102 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot102, localDataSlot18);
        let queryResultSlot103 = WeakRef.fromObject();
        let queryResultSlot104 = WeakRef.equals(queryResultSlot103, localDataSlot18);
        let queryResultSlot105 = Engine.executeHelperVariant37(localDataSlot18, 0);
        let queryResultSlot106 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot106, localDataSlot18);
        Memory.writeInt32(queryResultSlot105, 144, ((Memory.readInt32(queryResultSlot105, 144)) | 8));
        let queryResultSlot107 = WeakRef.fromObject();
        let queryResultSlot108 = Engine.executeHelperVariant730(queryResultSlot107, "U");
        localDataSlot17 = queryResultSlot108;
        let queryResultSlot109 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot109, localDataSlot17);
        let queryResultSlot110 = WeakRef.fromObject();
        let queryResultSlot111 = WeakRef.equals(queryResultSlot110, localDataSlot17);
        Engine.executeHelperVariant37(localDataSlot17, 0);
        let queryResultSlot112 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot112, localDataSlot17);
        let queryResultSlot113 = WeakRef.fromObject();
        let queryResultSlot114 = Engine.executeHelperVariant730(queryResultSlot113, "U");
        localDataSlot16 = queryResultSlot114;
        let queryResultSlot115 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot115, localDataSlot16);
        let queryResultSlot116 = WeakRef.fromObject();
        let queryResultSlot117 = WeakRef.equals(queryResultSlot116, localDataSlot16);
        Engine.executeHelperVariant37(localDataSlot16, 0);
        let queryResultSlot118 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot118, localDataSlot16);
        let queryResultSlot119 = WeakRef.fromObject();
        let queryResultSlot120 = Engine.executeHelperVariant730(queryResultSlot119, "U");
        localDataSlot15 = queryResultSlot120;
        let queryResultSlot121 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot121, localDataSlot15);
        let queryResultSlot122 = WeakRef.fromObject();
        let queryResultSlot123 = WeakRef.equals(queryResultSlot122, localDataSlot15);
        let queryResultSlot124 = Engine.executeHelperVariant37(localDataSlot15, 0);
        let queryResultSlot125 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot125, localDataSlot15);
        Memory.writeInt32(queryResultSlot124, 144, ((Memory.readInt32(queryResultSlot124, 144)) | 8));
        let queryResultSlot126 = WeakRef.fromObject();
        let queryResultSlot127 = Engine.executeHelperVariant730(queryResultSlot126, "U");
        localDataSlot14 = queryResultSlot127;
        let queryResultSlot128 = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSlot128, localDataSlot14);
        let queryResultSlot129 = WeakRef.fromObject();
        let queryResultSlot130 = WeakRef.equals(queryResultSlot129, localDataSlot14);
        let queryResultSlot131 = Engine.executeHelperVariant37(localDataSlot14, 0);
        let queryResultSlot132 = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSlot132, localDataSlot14);
        Memory.writeInt32(queryResultSlot131, 144, ((Memory.readInt32(queryResultSlot131, 144)) | 8));
        let queryResultSlot133 = Board.processBoardStepVariant95(zombie);
        if ((queryResultSlot133 & 1) != 0) {
            queryResultSlot134 = WeakRef.fromObject();
            queryResultSlot135 = Engine.executeHelperVariant730(queryResultSlot134, "U");
            localDataSlot13 = queryResultSlot135;
            queryResultSlot136 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot136, queryResultSlot135);
            queryResultSlot137 = WeakRef.fromObject();
            queryResultSlot138 = WeakRef.equals(queryResultSlot137, queryResultSlot135);
            Engine.executeHelperVariant37(localDataSlot13, 0);
            queryResultSlot139 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot139, localDataSlot13);
        }
        let queryResultSlot140 = Board.processBoardStepVariant38();
        workItem = Memory.readInt64(engine.app);
        if ((queryResultSlot140 & 1) != 0) {
            queryResultSlot141 = Board.processBoardStepVariant47(workItem, "JoustGameHud");
            result = queryResultSlot141;
        } else {
            localData = 0;
            localDataNext = 0;
            localData = 14;
            queryResultSlot142 = Board.processBoardStepVariant47(workItem, computedMetricAlt);
            result = queryResultSlot142;
        }
        if ((localData & 1) != 0) {
            queryResultSlot143 = Memory.release(localDataNext);
            result = queryResultSlot143;
        }
        return result;
    }

    static processBoardStepVariant99(zombie) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        result = Memory.readInt32(zombie, 1800);
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (result != -1) {
                Board.processBoardStepVariant132(localDataAlt);
                queryResult = Engine.executeHelperVariant426();
                localData = 0;
                localDataNext = 0;
                resolvedEntity = queryResult;
                shouldJumpSecond = false;
                if ((localDataAlt & 1) == 0) {
                    localDataNext = localDataAux;
                    Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
                } else {
                    if (workItemNext >= -16) break stepGuard;
                    shouldJumpFirst = false;
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAux = computedMetric | 1;
                        if (workItemNext != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Board.processBoardStepVariant112(resolvedEntity, computedMetric, entityWeakRef);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if (resolvedEntity != 0) {
                        rtClass = ThymedEventQuest.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                    }
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                    }
                    if (resolvedEntity != 0) {
                        queryResultAux = Board.processBoardStepVariant20(resolvedEntity);
                        queryResultTenth = Board.processBoardStepVariant131(Memory.readInt32(zombie, 1800), queryResultAux);
                        queryResultExtra = Engine.executeHelperVariant212();
                        queryResultSlot11 = Board.processBoardStepVariant121(queryResultExtra, Memory.readInt32(zombie, 1800));
                        queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot44);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        result = queryResultFifth;
                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        resolvedEntity = queryResultTenth;
                        workItemNext = queryResultExtra;
                        workItemAlt = queryResultSlot11;
                        workItemAux = engine.messageRouter;
                        workItemExtra = Memory.readInt64(queryResultFifth);
                        workItemFifth = engine.messageRouter;
                        workItemSixth = Memory.readInt64(queryResultFifth, 8);
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            computedMetricNext = workItemAlt;
                            do {
                                queryResultSixth = workItemExtra.registerOrSerializeFields(computedMetricAlt);
                                result = queryResultSixth;
                                workItemExtra = workItemExtra + 48;
                            } while (workItemSixth != workItemExtra);
                            workItem = Memory.readInt32(workItemAux, 80);
                        }
                        Memory.writeInt32(workItemAux, 80, ((workItem) - 1));
                        if (((workItem) - 1) == 0) {
                            queryResultSeventh = MessageRouter.flushDeferred(workItemAux);
                            result = queryResultSeventh;
                        }
                        if ((workItemAlt) >= (resolvedEntity)) {
                            queryResultEighth = (Memory.readInt64(workItemFifth)).destroyAndFree(EngineGlobals.staticSlot45);
                            Memory.writeInt32((Memory.readInt64(workItemFifth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1));
                            workItem = (Memory.readInt32((Memory.readInt64(workItemFifth)) + 80)) + 1;
                            workItemAlt = Memory.readInt64(workItemFifth);
                            workItemAux = Memory.readInt64(queryResultEighth);
                            workItemExtra = Memory.readInt64(queryResultEighth, 8);
                            if (workItemAux != workItemExtra) {
                                computedMetricNext = resolvedEntity;
                                do {
                                    workItemAux.registerOrSerializeFields(computedMetricAlt);
                                    workItemAux = workItemAux + 48;
                                } while (workItemExtra != workItemAux);
                                workItem = Memory.readInt32(workItemAlt, 80);
                            }
                            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                            if (((workItem) - 1) == 0) {
                                MessageRouter.flushDeferred(workItemAlt);
                            }
                            queryResultSlot12 = Board.processBoardStepVariant122(workItemNext, Memory.readInt32(zombie, 1800), (resolvedEntity));
                            result = queryResultSlot12;
                        }
                    }
                    if ((localDataAlt & 1) != 0) {
                        queryResultNinth = Memory.release(localDataAux);
                        result = queryResultNinth;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processUISunBankVariant2() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0;
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0;
        let queryResultSlot31 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        Memory.writeFloat64(localDataSeventh, 1.5e-323);
        workItemNext = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary);
        workItemAlt = Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary + 8);
        if (workItemNext != workItemAlt) {
            do {
                Board.processBoardStepVariant62(localDataSeventh, workItemNext);
                workItemNext = workItemNext + 24;
            } while (workItemAlt != workItemNext);
        }
        localDataNext = 0;
        localDataAux = 0;
        localDataSixth = 0;
        localDataNext = 26;
        localDataFifth = 0;
        let queryResult = Board.processBoardStepVariant62(localDataSeventh, localDataNext);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataSixth);
            result = queryResultNext;
        }
        if (localDataEighth >= 1) {
            queryResultAlt = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 129);
            queryResultAux = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 242);
            queryResultExtra = Engine.executeHelperVariant36("UISunBank");
            workItemNext = queryResultAlt;
            workItemAlt = queryResultAux;
            workItemAux = queryResultExtra;
            workItemExtra = Memory.readInt32((Memory.readInt64(engine.app)) + 1820);
            workItemSixth = EngineGlobals.sexyAppInstance;
            if (workItemAux != 0) {
                Engine.executeHelperVariant29(workItemAux, localDataNext);
                workItemNext = localDataAux + localDataNext;
            }
            computedMetric = "UICoinBank";
            queryResultFifth = Engine.executeHelperVariant36(computedMetric);
            workItemAux = queryResultFifth;
            if (workItemAux != 0) {
                Engine.executeHelperVariant29(workItemAux, localDataNext);
                workItem = localDataNext;
            } else {
                workItem = (workItemExtra) - (workItemAlt);
            }
            queryResultSixth = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), ((localDataEighth << 3) + 8));
            workItemAlt = (workItem) - (workItemNext);
            workItemExtra = ((workItem) - (workItemNext)) - queryResultSixth;
            workItemFifth = 0;
            if (localDataEighth >= 1) {
                workItemAux = 0;
                do {
                    queryResultSeventh = Board.processBoardStepVariant64(localDataSeventh, (workItemAux));
                    workItemAux = (workItemAux) + 1;
                    workItemFifth = (Memory.readInt32(queryResultSeventh, 96)) + (workItemFifth);
                } while (workItemAux < localDataEighth);
            }
            workItemExtra = (workItemExtra) - (workItemFifth);
            if (workItemExtra < 0) {
                localDataNext = 0;
                localDataAux = 0;
                localDataSixth = 0;
                localDataNext = 26;
                localDataFifth = 0;
                queryResultEighth = Engine.executeHelperVariant36(localDataNext);
                workItemAux = queryResultEighth;
                Memory.writeInt32(workItemAux, 96, ((workItemExtra) + (workItemAux.facingDirection)));
                computedMetric = "UIBossProgressBar";
                queryResultNinth = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultNinth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemExtra, 96, (workItemAux.facingDirection));
                }
                computedMetric = "UIBeghouledProgressBar";
                queryResultTenth = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultTenth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemExtra, 96, (workItemAux.facingDirection));
                }
                computedMetric = "UIRiftBossProgressBar";
                queryResultSlot11 = Engine.executeHelperVariant36(computedMetric);
                workItemExtra = queryResultSlot11;
                if (workItemExtra != 0) {
                    queryResultSlot12 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), 30);
                    Memory.writeInt32(workItemExtra, 96, ((workItemAux.facingDirection) - queryResultSlot12));
                }
            }
            if (localDataEighth >= 1) {
                workItemAux = 0;
                workItemFifth = 1;
                workItemSeventh = 16;
                do {
                    queryResultSlot13 = Board.processBoardStepVariant64(localDataSeventh, (workItemAux));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = workItemSeventh;
                    localDataExtra = 0;
                    queryResultSlot14 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(queryResultSlot13, queryResultSlot14);
                    workItemExtra = queryResultSlot13;
                    Memory.writeInt32(workItemExtra, 104, (workItemFifth));
                    Engine.executeHelperVariant30(workItemExtra);
                    Memory.writeInt32(workItemExtra, 108, (workItemFifth));
                    Engine.executeHelperVariant30(workItemExtra);
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataEighth);
            }
            queryResultSlot15 = Engine.executeHelperVariant127(Memory.readInt64(EngineGlobals.sexyAppInstance), 8);
            Board.processBoardStepVariant63(localDataSeventh, 0, (workItemNext), 0, queryResultSlot15, 0, (workItemAlt));
            localDataNext = 0;
            localDataAux = 0;
            localDataSixth = 0;
            localDataNext = 26;
            localDataFifth = 0;
            queryResultSlot16 = Engine.executeHelperVariant36(localDataNext);
            result = queryResultSlot16;
            workItemNext = queryResultSlot16;
            workItemSixth = EngineGlobals.sexyAppInstance;
            if ((localDataNext & 1) != 0) {
                queryResultSlot17 = Memory.release(localDataSixth);
                result = queryResultSlot17;
            }
            if (workItemNext != 0) {
                computedMetric = "UIBossProgressBar";
                queryResultSlot18 = Engine.executeHelperVariant36(computedMetric);
                workItemAlt = queryResultSlot18;
                if (workItemAlt != 0) {
                    queryResultSlot19 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot19), Memory.readFloat32(queryResultSlot19, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot20 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot20);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                }
                localDataNext = 0;
                localDataAux = 0;
                localDataSixth = 0;
                localDataNext = 42;
                Memory.writeBlock128(localData, Memory.readBlock128("UIRiftBossProgressBar"));
                computedMetric = "UIRiftBossProgressBar";
                queryResultSlot21 = Engine.executeHelperVariant36(computedMetric);
                workItemAlt = queryResultSlot21;
                if (workItemAlt != 0) {
                    queryResultSlot22 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot22), Memory.readFloat32(queryResultSlot22, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot23 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot23);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    queryResultSlot24 = Engine.executeHelperVariant36(localDataNext);
                    workItemAlt = queryResultSlot24;
                    queryResultSlot25 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), -50);
                    queryResultSlot26 = Engine.executeHelperVariant127(Memory.readInt64(workItemSixth), -6);
                    Engine.executeHelperVariant42(workItemAlt, queryResultSlot25, queryResultSlot26);
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 42;
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
                    queryResultSlot27 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot27);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                }
                computedMetric = "UIBeghouledProgressBar";
                queryResultSlot28 = Engine.executeHelperVariant36(computedMetric);
                result = queryResultSlot28;
                workItemAlt = queryResultSlot28;
                if (workItemAlt != 0) {
                    queryResultSlot29 = Engine.executeHelperVariant31(workItemNext);
                    Engine.executeHelperVariant42(workItemAlt, Memory.readFloat64(queryResultSlot29), Memory.readFloat32(queryResultSlot29, 4));
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataNext = 16;
                    localDataExtra = 0;
                    queryResultSlot30 = Engine.executeHelperVariant36(localDataNext);
                    Board.processBoardStep(workItemAlt, queryResultSlot30);
                    Memory.writeInt32(workItemAlt, 104, 1);
                    Engine.executeHelperVariant30(workItemAlt);
                    Memory.writeInt32(workItemAlt, 108, 1);
                    queryResultSlot31 = Engine.executeHelperVariant30(workItemAlt);
                    result = queryResultSlot31;
                }
            }
        }
        return result;
    }

    static processBeghouledModuleStepEighth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt32(zombie, 388, target);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot100);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = target;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultNext;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processMagnifyingGrassTutorialIntroStepFourth(zombie, target) {
        Memory.writeUint8(zombie, 120, (target & 1));
        return;
    }

    static processBoardStepVariant127(zombie, target) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant710(target, localData);
        workItem = zombie;
        workItemNext = target;
        if (Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBuffer);
        }
        let queryResult = Board.processBoardStepVariant57();
        stepGuard: {
            if ((queryResult & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant656();
                queryResultAlt = Board.processBoardStepVariant113(queryResultNext, target, localDataAlt, localDataAux);
                if ((queryResultAlt & 1) == 0) break stepGuard;
                queryResultAux = Board.processBoardStepVariant138(zombie, localDataAux, localDataAlt);
                result = queryResultAux;
                if (result == 0) break stepGuard;
                Memory.writeInt32(result, 12, ((Memory.readInt32(result, 12)) + 1));
                if (Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary) != 0) {
                    queryResultExtra = Engine.executeHelperVariant310();
                    result = queryResultExtra;
                    if ((localData & 1) != 0) {
                    queryResultFifth = Memory.release(localDataNext);
                    result = queryResultFifth;
                    }
                    return result;
                }
                allocatedBufferNext = Memory.allocate(232);
                Engine.executeHelperVariant309(allocatedBufferNext);
                queryResultExtra = Engine.executeHelperVariant310();
                result = queryResultExtra;
                if ((localData & 1) != 0) {
                queryResultFifth = Memory.release(localDataNext);
                result = queryResultFifth;
                }
                return result;
            }
            queryResultSixth = Board.processBoardStepVariant120(localData, (zombie + 440));
            result = queryResultSixth;
            workItem = zombie + 440;
            if ((result & BitUtils.bitMask(31)) == 0) {
                computedMetric = Memory.readInt32((Memory.readInt64(workItem) + (result * 48)) + 16);
                Memory.writeInt32((Memory.readInt64(workItem) + (result * 48)) + 16, (computedMetric + 1));
            }
        }
        if (Memory.readInt64(MagnifyingGrassTutorialIntro.staticDescriptorPrimary) == 0) {
            allocatedBufferNext = Memory.allocate(232);
            Engine.executeHelperVariant309(allocatedBufferNext);
        }
        queryResultExtra = Engine.executeHelperVariant310();
        result = queryResultExtra;
        if ((localData & 1) != 0) {
            queryResultFifth = Memory.release(localDataNext);
            result = queryResultFifth;
        }
        return result;
    }

}
