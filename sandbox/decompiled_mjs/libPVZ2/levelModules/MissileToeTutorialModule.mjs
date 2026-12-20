/**
 * MissileToeTutorialModule extends StandardLevelIntro
 * Hierarchy: MissileToeTutorialModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class MissileToeTutorialModule extends StandardLevelIntro {
    constructor() {
        super();
        this.tutorialIsActive = null;
        this.tutorialZombie = null;
        this.tutorialMissileToe = null;
        this.bouncingArrow = null;
    }

    getRtClass() {
        if (!MissileToeTutorialModule._cachedRtClass) {
            MissileToeTutorialModule._cachedRtClass = RtClass.create("MissileToeTutorialModule", StandardLevelIntro.getStaticClass());
            MissileToeTutorialModule.registerReflection();
        }
        return MissileToeTutorialModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = MissileToeTutorialModule.ClassDescriptor;
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.tutorialMissileToe);
        WeakRef.clear(this.tutorialZombie);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = MissileToeTutorialModule.ClassDescriptor;
        WeakRef.clear(this.bouncingArrow);
        WeakRef.clear(this.tutorialMissileToe);
        WeakRef.clear(this.tutorialZombie);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0, computedMetric = 0;
        super.handleVirtualGameObjectStep();
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, MissileToeTutorialModule.staticDescriptorPrimary));
        MessageRouter.subscribe(engine.messageRouter, MissileToeTutorialModule.staticDescriptorSecondary, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, MissileToeTutorialModule.staticDescriptorTertiary));
        MessageRouter.subscribe(engine.messageRouter, MissileToeTutorialModule.staticDescriptorFourth, computedMetric);
        computedMetric = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, MissileToeTutorialModule.staticDescriptorFifth));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, computedMetric);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, MissileToeTutorialModule.staticDescriptorEntry6));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        let queryResult = MessageRouter.subscribe(engine.messageRouter, MissileToeTutorialModule.staticDescriptorEntry7, computedMetric);
        return queryResult;
    }

    drawModuleForeground() {
        let queryResult = super.drawModuleForeground();
        this.tutorialIsActive = 0;
        return queryResult;
    }

    handleVirtualMissileToeTutorialModuleStep() {
        return super.handleVirtualStandardLevelIntroStepFourth();
    }

    handleVirtualMissiletoe(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let queryResultSlot17 = 0, queryResultTenth = 0, computedMetricAlt = 0;
        let allocatedBuffer = 0, rtClass = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        workItem = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
        resolvedEntityNext = target;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(workItemAlt, 3360);
        }
        Memory.writeFloat64(entityWeakRefExtra, 4.2439915824e-314);
        let queryResultExtra = MissileToeTutorialModule.processCeleryStalkerStepSecondary(workItem, entityWeakRefExtra, 1);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefFifth);
        WeakRef.assign(this.tutorialMissileToe, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefFifth);
        let isMatch = WeakRef.isValid(this.tutorialMissileToe);
        resolvedEntity = this.tutorialMissileToe;
        if ((isMatch & 1) == 0) {
            typeDirectory = Memory.readInt64(MissileToeTutorialModule.staticDescriptorSecondary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
            queryResultFifth = Engine.executeHelperVariant28((typeDirectory + 8), "missiletoe");
            workItemNext = queryResultFifth;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, (workItemNext + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefFifth);
            }
            typeDirectory = Memory.readInt64(workItemAlt, 3360);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(8);
                BoardEvents.subscribe(allocatedBuffer);
                typeDirectory = Memory.readInt64(workItemAlt, 3360);
            }
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefFifth);
            queryResultSixth = Engine.executeHelperVariant280(typeDirectory, 1, 2, entityWeakRefAlt, EngineGlobals.staticSlot82);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (queryResultSixth + 8));
            WeakRef.copy(entityWeakRefAux, entityWeakRefExtra);
            WeakRef.assign(resolvedEntity, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefFifth);
        }
        let queryResultSeventh = this.processBananaTutorialModuleStepTertiary();
        if ((queryResultSeventh & 1) != 0) {
            queryResultEighth = super.handleVirtualStandardLevelIntroStepFifth(resolvedEntityNext);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Memory.writeUint8((Memory.readInt64(resolvedEntityNext, 128)) + 16, 1);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Memory.writeUint8((Memory.readInt64(resolvedEntity, 128)) + 17, 1);
            rtClass = Effect_BouncingArrow.getStaticClass();
            queryResultNinth = Board.createBoardEffect(rtClass, 75, 1);
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, (queryResultNinth + 8));
            WeakRef.copy(entityWeakRefAux, entityWeakRefFifth);
            WeakRef.assign(this.bouncingArrow, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefFifth);
            resolvedEntityNext = queryResultTenth;
            resolvedEntity = WeakRef.resolve(this.bouncingArrow);
            MissileToeTutorialModule.processBananaTutorialModuleStepSixth(resolvedEntityNext, 0.0);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Engine.executeHelperVariant368(resolvedEntityNext, 0);
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Engine.executeHelperVariant370(resolvedEntity, 0);
            Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            MissileToeTutorialModule.processStageModuleStepSecondary(entityWeakRefNext);
            queryResultSlot11 = MissileToeTutorialModule.processFlyingFireballStepSeventh(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 3, 0, 6, -1);
            WeakRef.clear(entityWeakRefNext);
            localDataAlt = 0;
            Memory.writeFloat32(entityWeakRefAux, 616.0);
            Memory.writeFloat32(localDataNext, 450.0);
            queryResultSlot11.snapToRowPosition(entityWeakRefAux, 0);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (queryResultSlot11 + 8));
            WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
            WeakRef.assign(this.tutorialZombie, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefExtra);
            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
            queryResult = Engine.executeHelperVariant64(this);
            MissileToeTutorialModule.processBananaTutorialModuleStepFourth(7, entityWeakRefExtra, localData);
            queryResultSlot12 = MissileToeTutorialModule.processAnimationController(entityWeakRefExtra, localData, 0, 0, 4, Memory.readFloat32(queryResult, 132));
            queryResultNext = MissileToeTutorialModule.getStaticClassVariant3();
            queryResultSlot13 = Board.createBoardEffect(queryResultNext, 65, 1);
            queryResultSlot14 = MissileToeTutorialModule.processAnimationControllerSecondary(queryResultSlot13, entityWeakRefAux);
            resolvedEntityNext = queryResultSlot12;
            typeDirectory = queryResultSlot14;
            computedMetric = Memory.readFloat32(resolvedEntity, 16);
            entityWeakRefAux = 0;
            localDataAlt = 0;
            localDataAux = 0;
            Engine.executeHelperVariant19(entityWeakRefAux, "[", 35);
            queryResultAlt = MissileToeTutorialModule.getStaticClassVariant4();
            queryResultSlot15 = Board.createBoardEffect(queryResultAlt, 65, 1);
            MissileToeTutorialModule.processBananaTutorialModuleStepSecondary(queryResultSlot15, entityWeakRefAux, 10);
            workItemNext = queryResultSlot15;
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, this.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefSixth);
            computedMetricAlt = "pointArrowAtMissileToe";
            queryResultAux = MissileToeTutorialModule.getStaticClassVariant6();
            queryResultSlot16 = Board.createBoardEffect(queryResultAux, 65, 1);
            WeakRef.copy(entityWeakRefFifth, entityWeakRef);
            MissileToeTutorialModule.processBananaTutorialModuleStep(queryResultSlot16, entityWeakRefFifth, computedMetricAlt);
            WeakRef.clear(entityWeakRefFifth);
            workItemAlt = queryResultSlot16;
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefSixth);
            MissileToeTutorialModule.processMarigoldStepSecondary(resolvedEntity, resolvedEntityNext, entityWeakRefFifth, computedMetricNext);
            MissileToeTutorialModule.processMarigoldStepSecondary(resolvedEntity, typeDirectory, entityWeakRefAux, computedMetricNext);
            MissileToeTutorialModule.processMarigoldStepSecondary(resolvedEntity, workItemNext, entityWeakRefAux, Memory.readFloat32(entityWeakRefFifth));
            queryResultSlot17 = MissileToeTutorialModule.processMarigoldStepSecondary(resolvedEntity, workItemAlt, entityWeakRefAux, Memory.readFloat32(entityWeakRefFifth));
            this.tutorialIsActive = 1;
            result = queryResultSlot17;
        }
    }

    static processBrambleBushStep() {
        return;
    }

    static processChilibeanStep(zombie) {
        let queryResult = 0;
        let result = 0, audioMgr = 0;
        result = zombie;
        if ((Memory.readUint8(result, 656)) == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResult = Engine.executeHelperVariant323(audioMgr, zombie);
            Memory.writeUint8(zombie, 656, 1);
            result = queryResult;
        }
        return result;
    }

    static processAnimationController(zombie, target, context, options, duration) {
        let workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = MissileToeTutorialModule.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        Memory.writeInt32(queryResultNext, 16, 0);
        Memory.writeUint8(queryResultNext, 28, 1);
        Memory.writeFloat32(queryResultNext, 20, (duration + 0.0));
        Memory.writeFloat32(queryResultNext, 24, duration);
        result = queryResultNext + 32;
        workItem = "AnimationController";
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = workItemSeventh;
        workItemFifth = zombie;
        workItemSixth = queryResultNext;
        if (workItem != result) {
            StringUtils.assign(result, (workItem | 1), 19);
        }
        Memory.writeInt32(workItemSixth, 68, (workItemNext));
        Memory.writeInt32(workItemSixth, 72, (workItemExtra));
        Memory.writeInt32(workItemSixth, 56, (workItemFifth));
        Memory.writeInt32(workItemSixth, 60, (workItemAux));
        Memory.writeInt32(workItemSixth, 64, (workItemAlt));
        return workItemSixth;
    }

    static processBananaTutorialModuleStep(zombie, context) {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        WeakRef.copy(entityWeakRefNext);
        Engine.executeHelperVariant115(entityWeakRef, entityWeakRefNext, context);
        WeakRef.assign((zombie + 56), entityWeakRef);
        workItem = zombie + 64;
        workItemNext = entityWeakRef;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(Memory.readInt64(zombie, 80), 0);
            Memory.writeInt64(zombie, 72, 0);
        }
        Engine.executeHelperVariant46(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(zombie + 108, Memory.readBlock128(localDataNext));
        Memory.writeBlock128(zombie + 96, Memory.readBlock128(localData));
        Memory.writeInt64(zombie, 128, localDataAlt);
        Memory.writeUint8(zombie, 136, localDataAux);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processAnimationControllerSecondary(zombie, target) {
        let workItemAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeUint8(zombie, 28, 1);
        Memory.writeInt32(zombie, 24, 0);
        Memory.writeInt64(zombie, 16, 0);
        workItem = "AnimationController";
        workItemNext = zombie + 32;
        if (workItemNext != workItem) {
            StringUtils.assign(workItemNext, (workItem | 1), 19);
        }
        result = zombie + 56;
        if (result != target) {
            workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
        }
        Engine.executeHelperVariant118("AnimMgrSendAudioEvent: ", target, computedMetric);
        workItemAlt = computedMetric;
        if (workItemNext != workItemAlt) {
            StringUtils.assign(workItemNext, (((localData & 1) == 0) ? (workItemAlt | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataAlt));
        }
        return zombie;
    }

    static processBananaTutorialModuleStepSecondary(zombie, target, context) {
        let queryResultSixth = 0, queryResultSeventh = 0;
        let computedMetric = {};
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let board = 0, boardNext = 0, boardAlt = 0, workItem = 0, boardAux = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let boardExtra = Board.getCurrent(zombie);
        workItemAux = context;
        workItemExtra = target;
        workItemFifth = zombie + 104;
        if (boardExtra != 0) {
            board = Board.getCurrent();
            if (Memory.readInt64(board, 792) != 0) {
                boardNext = Board.getCurrent();
                boardAlt = Board.getCurrent();
                result = boardAlt + 864;
                workItemFifth = Memory.readInt64(boardNext, 792);
                if (result != target) {
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    Engine.executeHelperVariant27(result, ((((Memory.readUint8(target)) & 1) == 0) ? (target + 4) : Memory.readInt64(target, 16)), workItem);
                }
                boardAux = Board.getCurrent();
                Memory.writeInt32(boardAux, 888, 0);
            }
        }
        Engine.executeHelperVariant660(workItemFifth, target, (workItemAux));
        Memory.writeFloat32(zombie, 20, (Memory.readFloat32(workItemFifth, 524) + Memory.readFloat32(zombie, 16)));
        Memory.writeFloat32(zombie, 24, Memory.readFloat32(workItemFifth, 524));
        result = zombie + 64;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            Engine.executeHelperVariant27(result, ((((Memory.readUint8(target)) & 1) == 0) ? (target + 4) : Memory.readInt64(target, 16)), workItemNext);
        }
        Memory.writeInt32(zombie, 88, (workItemAux));
        Engine.executeHelperVariant717(target, localDataExtra);
        localDataEighth = 0;
        localDataSeventh = 0;
        let queryResultFifth = StringUtils.byteLength(((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataSixth);
        workItemExtra = queryResultFifth;
        workItemFifth = ((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataSixth;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (workItemExtra < -16) {
                shouldJumpFifth = false;
                if (workItemExtra < 23) {
                    localDataSeventh = workItemExtra << 1;
                    workItemSixth = localDataSeventh | 1;
                    if (workItemExtra != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localDataSeventh = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemSixth = allocatedBuffer;
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemSixth + workItemExtra, 0);
                    NativeRuntime.sprintf(localDataNinth, "%s %d", (((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : localDataEighth), (workItemAux));
                    localDataAlt = 0;
                    localDataAux = 0;
                    localData = 0;
                    localDataTenth = 0;
                    localDataAlt = 14;
                    localDataNext = 0;
                    queryResult = StringUtils.byteLength(localDataNinth);
                    workItemAux = queryResult;
                    if (workItemAux >= -16) break stepGuard;
                    shouldJumpSecond = false;
                    if (workItemAux < 23) {
                        localData = workItemAux << 1;
                        workItemExtra = computedMetric | 1;
                        workItemFifth = computedMetric | 1;
                        if (workItemAux != 0) {
                            shouldJumpSecond = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                        workItemExtra = allocatedBufferNext;
                        workItemFifth = computedMetric | 1;
                        Memory.copy(workItemExtra, localDataNinth, workItemAux);
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        queryResultSixth = Engine.executeHelperVariant69(localDataAlt, (((localData & 1) == 0) ? workItemFifth : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataTenth));
                        localDataSixth = Memory.readInt64(queryResultSixth, 16);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(queryResultSixth));
                        Memory.writeInt64(queryResultSixth, 0);
                        Memory.writeInt64(queryResultSixth, 8, 0);
                        Memory.writeInt64(queryResultSixth, 16, 0);
                        result = zombie + 32;
                        workItemAlt = localDataExtra;
                        if (result != workItemAlt) {
                            queryResultSeventh = StringUtils.assign(result, (((localDataExtra & 1) == 0) ? (workItemAlt | 1) : localDataSixth), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth));
                            result = queryResultSeventh;
                        }
                        stepGuardSecond: {
                            enterBranchFirst = false;
                            while (true) {
                                if (enterBranchFirst || ((localDataExtra & 1) == 0)) {
                                    if (!enterBranchFirst) {
                                        if ((localData & 1) != 0) break stepGuardSecond;
                                    }
                                    enterBranchFirst = false;
                                    if ((localDataAlt & 1) != 0) {
                                        queryResultNext = Memory.release(localDataAux);
                                        result = queryResultNext;
                                        if ((localDataSeventh & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataEighth);
                                            return queryResultAlt;
                                        }
                                        return result;
                                    }
                                    if ((localDataSeventh & 1) != 0) {
                                        queryResultAlt = Memory.release(localDataEighth);
                                        result = queryResultAlt;
                                    }
                                    return result;
                                }
                                queryResultAux = Memory.release(localDataSixth);
                                result = queryResultAux;
                                if ((localData & 1) == 0) {
                                    enterBranchFirst = true;
                                    continue;
                                }
                                break;
                            }
                        }
                        queryResultExtra = Memory.release(localDataNext);
                        result = queryResultExtra;
                        if ((localDataAlt & 1) == 0) {
                            if ((localDataSeventh & 1) != 0) {
                                queryResultAlt = Memory.release(localDataEighth);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                        queryResultNext = Memory.release(localDataAux);
                        result = queryResultNext;
                        if ((localDataSeventh & 1) != 0) {
                            queryResultAlt = Memory.release(localDataEighth);
                            return queryResultAlt;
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
                    RuntimeError.throwLengthError(localDataSeventh);
                }
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processStageModuleStepSecondary(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, typeDirectory = 0, workItem = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual((zombie + 128), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRef = zombie + 128;
        entityWeakRefNext = zombie;
        if ((isMatch & 1) != 0) {
            typeDirectory = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant64(zombie);
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), (queryResult + 200));
            entityWeakRefNext = entityWeakRefAlt;
            workItem = queryResultNext;
            if ((typeDirectory + 16) == workItem) {
                WeakRef.initEmpty();
                WeakRef.assign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(outResult);
                queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
                return queryResultAlt;
            }
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(outResult);
            queryResultAlt = WeakRef.copyAssign(outResult, entityWeakRef);
            return queryResultAlt;
        }
        WeakRef.initEmpty(outResult);
        let queryResultAux = WeakRef.copyAssign(outResult, entityWeakRef);
        return queryResultAux;
    }

    static getStaticClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", StandardLevelIntro.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static processChilibeanStepSixth(zombie) {
        let workItem = ((Memory.readInt32(zombie, 92)) == 9) | ((Memory.readInt32(zombie, 92)) == 7);
        return workItem;
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            MissileToeTutorialModule.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static playWaterSound(target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        resolvedEntity = options;
        workItemAlt = 20;
        if ((Memory.readInt32(computedMetric, 560)) == 3) {
            BoardEntity.playSound(options, "Play_Plant_Water", 0.0);
        }
        computedMetricNext = "Play_Plant";
        BoardEntity.playSound(options, computedMetricNext, 0.0);
        resolvedEntityNext = WeakRef.resolve(options + 272);
        let workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
        workItem = resolvedEntityNext + 8;
        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
        stepGuard: {
            if (workItemAux == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "ghostpepper", 11);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if (queryResult != 0) break stepGuard;
                return result;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(boardNext, rtClass);
        targetX = options.positionX;
        Memory.writeFloat32(localData, (options.positionY + -15.0));
        let targetY = options.isTargetableOnBoard((options.positionY + -15.0), -15.0);
        EffectPopAnim.setPosition3D(queryResultAlt, targetX, (targetY + 1));
        Engine.executeHelperVariant468(targetX, "POPANIM_EFFECTS_PLANT_PLANTED");
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntityNext, 1);
        computedMetricNext = "animation";
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 0);
        return queryResultAux;
    }

    static processBananaTutorialModuleStepTertiary() {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = MissileToeTutorialModule.processBananaTutorialModuleStepFifth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric);
        result = queryResult;
        workItem = localData;
        if ((workItem & 1) == 0) {
            workItemNext = workItem >> 1;
        } else {
            Memory.release(result);
        }
        return workItemNext != 0;
    }

    static processBananaTutorialModuleStepFourth(zombie, target, context) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if (result <= 7) {
            workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            computedMetric = result;
            if (computedMetric == 0) {
                queryResult = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResult);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 1) {
                queryResult = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResult);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 2) {
                workItem = Memory.readInt32(workItemNext, 1144);
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 3) {
                workItem = Memory.readInt32(workItemNext, 1144);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 4) {
                workItem = Memory.readInt32(workItemNext, 1140);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 5) {
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 6) {
                workItem = Memory.readInt32(workItemNext, 1132);
                queryResultAlt = Coords.unscaleFloatFromScreen();
                Memory.writeInt32(target, queryResultAlt);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            if (computedMetric == 7) {
                workItem = Memory.readInt32(workItemNext, 1132);
                queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(workItem)));
                Memory.writeInt32(target, queryResultAux);
                queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
                Memory.writeInt32(context, queryResultNext);
                return queryResultNext;
            }
            return result;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!MoveBoard._cachedRtClass) {
            MoveBoard._cachedRtClass = RtClass.create("MoveBoard", StandardLevelIntro.getStaticClass());
            MoveBoard.registerReflection();
        }
        return MoveBoard._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MoveBoard", 80);
        }
    }

    static processChilibeanStepVariant11(zombie) {
        let rtClass = SeedBankModule.getStaticClass(zombie);
        return Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
    }

    static processChilibeanStepVariant12() {
        let board = Board.getCurrent();
        let rtClass = BeghouledModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        return queryResult != 0;
    }

    static processChilibeanStepVariant13() {
        let board = Board.getCurrent();
        let rtClass = VaseBreakerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        return queryResult != 0;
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
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(MissileToeTutorialModule.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    static processBananaTutorialModuleStepFifth(zombie, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, entityWeakRefNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        result = zombie;
        workItemNext = outResult;
        resolvedEntity = zombie;
        stepGuard: {
            if ((Memory.readInt32((Memory.readInt64(engine.app)) + 2564)) >= 1) {
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
            } else {
                if ((zombie.conditionTracker) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (zombie + 984));
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    result = queryResult;
                    workItem = resolvedEntity + 336;
                    workItemAux = 0;
                    workItemExtra = 1;
                } else {
                    resolvedEntity = WeakRef.resolve(zombie + 984);
                    result = queryResultNext;
                    workItem = resolvedEntity + 312;
                    workItemAux = 1;
                    workItemExtra = 0;
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                if ((workItemExtra) != 0) {
                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAlt;
                }
                if ((workItemAux) != 0) {
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                }
            }
            return result;
        }
        resolvedEntity = Memory.readInt64(workItem, 8);
        if (resolvedEntity < -16) {
            workItemAlt = Memory.readInt64(workItem, 16);
            stepGuardSecond: {
                if (resolvedEntity < 23) {
                    Memory.writeUint8(outResult, (resolvedEntity << 1));
                    workItemNext = outResult + 1;
                    if (resolvedEntity != 0) break stepGuardSecond;
                    Memory.writeUint8(workItemNext + resolvedEntity, 0);
                    if ((workItemExtra) != 0) {
                        queryResultAlt = WeakRef.clear(entityWeakRefNext);
                        result = queryResultAlt;
                        if ((workItemAux) != 0) {
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        result = queryResultAux;
                        }
                        return result;
                    }
                    if ((workItemAux) != 0) {
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    result = queryResultAux;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, resolvedEntity);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((resolvedEntity + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
            }
            queryResultExtra = Memory.copy(workItemNext, workItemAlt, resolvedEntity);
            Memory.writeUint8(workItemNext + resolvedEntity, 0);
            result = queryResultExtra;
            if ((workItemExtra) != 0) {
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                if ((workItemAux) != 0) {
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
                }
                return result;
            }
            if ((workItemAux) != 0) {
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processChilibeanStepVariant15(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 104), entityWeakRef);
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
                result = (Memory.readInt32(workItem, 276)) > 0;
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        result = (Memory.readInt32(workItem, 276)) > 0;
        return result;
    }

    static getStaticClassVariant3() {
        if (!AnimMgrSendAudioEvent._cachedRtClass) {
            AnimMgrSendAudioEvent._cachedRtClass = RtClass.create("AnimMgrSendAudioEvent", StandardLevelIntro.getStaticClass());
            AnimMgrSendAudioEvent.registerReflection();
        }
        return AnimMgrSendAudioEvent._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimMgrSendAudioEvent", 80);
        }
    }

    static getStaticClassVariant4() {
        if (!ShowAdvice._cachedRtClass) {
            ShowAdvice._cachedRtClass = RtClass.create("ShowAdvice", StandardLevelIntro.getStaticClass());
            ShowAdvice.registerReflection();
        }
        return ShowAdvice._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShowAdvice", 1672);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MissileToeTutorialModule", 120);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_BouncingArrow", 200);
        }
    }

    static processBananaTutorialModuleStepSixth(zombie, duration) {
        Memory.writeFloat32(zombie, 188, duration);
        return;
    }

    static getStaticClassVariant5() {
        if (!EffectAnimRig_PlantFoodShine._cachedRtClass) {
            EffectAnimRig_PlantFoodShine._cachedRtClass = RtClass.create("EffectAnimRig_PlantFoodShine", StandardLevelIntro.getStaticClass());
            EffectAnimRig_PlantFoodShine.registerReflection();
        }
        return EffectAnimRig_PlantFoodShine._cachedRtClass;
    }

    static processChilibeanStepVariant18(zombie, target) {
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricAlt = Memory.readInt64((zombie.positionZ) + 8) - Memory.readInt64(zombie.positionZ);
        workItem = target;
        computedMetric = Memory.readInt64(zombie.positionZ);
        computedMetricNext = computedMetricAlt;
        if ((Memory.readInt64((zombie.positionZ) + 8) - computedMetric) == 0) {
            return 0;
        }
        workItemNext = 0;
        workItemAlt = 0;
        computedMetricNext = (computedMetricNext >> 4) * 12297829382473034411;
        workItemAux = 4294967296;
        workItemExtra = computedMetric;
        do {
            shouldJumpFirst = false;
            if ((Memory.readInt32(workItemExtra)) != (workItem)) {
                workItemNext = workItemNext + workItemAux;
                workItemAlt = workItemAlt + 1;
                workItemExtra = workItemExtra + 48;
                if (computedMetricNext > workItemAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return 0;
                }
            }
        } while (shouldJumpFirst);
        if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
            return Memory.readInt32((computedMetric + ((workItemNext >> 32) * 48)) + 8);
        }
        return 0;
    }

    static processZenGarden(target, context) {
        let board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ZenGarden");
        workItem = context;
        workItemNext = target;
        workItemAlt = queryResultNext;
        if (((workItemAlt) & 1) != 0) {
            board = Board.getCurrent();
            result = board;
            if (result == 0) return ((result) & 1);
            workItemAlt = Memory.readInt64(result, 992);
            if (workItemAlt != 0) {
                rtClass = SeedBankModule.getStaticClass();
                queryResultAlt = Engine.executeHelperVariant334(workItemAlt, rtClass);
                result = queryResultAlt;
                if (result == 0) return ((result) & 1);
                queryResultAux = PlantPeapod.processPeapodStepFourth(result, (workItemNext), (workItem));
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processChilibeanStepVariant19(zombie) {
        let entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        Memory.writeFloat32(zombie, 164, 300.0);
        Memory.writeFloat32(zombie, 168, 0.0);
        Memory.writeBlock128(zombie + 196, simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeInt64(zombie, 152, 18245222400);
        Memory.writeInt64(zombie, 228, 9187343237679939583);
        Memory.writeBlock128(zombie + 212, Memory.readBlock128(MissileToeTutorialModule.staticDescriptorPrimary));
        Memory.writeInt32(zombie, 260, 0);
        Memory.writeInt32(zombie, 172, 1.0);
        Memory.writeUint8(zombie, 296, 0);
        Memory.writeUint8(zombie, 298, 0);
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt32(zombie, 300, 0);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign((zombie + 312), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt64(zombie, 144, 0);
        Memory.writeUint8(zombie, 193, 0);
        Memory.writeInt64((zombie + 340), 0);
        Memory.writeInt64((zombie + 332), 0);
        Memory.writeInt32(zombie, 348, 1128792064);
        Memory.writeUint8(zombie, 328, 0);
        Memory.writeInt32(zombie, 368, 0);
        Memory.writeInt64(zombie, 176, 0);
        Memory.writeInt32(zombie, 264, -1);
        Memory.writeInt32(zombie, 160, 0);
        result = Memory.readInt64(zombie, 128);
        entityWeakRef = zombie;
        if (result != 0) {
            result.destroyAndFree();
            Memory.writeInt64(entityWeakRef, 128, 0);
        }
        let isMatch = WeakRef.isValid(entityWeakRef + 280);
        resolvedEntity = entityWeakRef + 280;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(resolvedEntity, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let isMatchNext = WeakRef.isValid(entityWeakRef + 288);
        entityWeakRef = entityWeakRef + 288;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static getPlantLevelPropertySheetsSubsystem(zombie) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 272);
        workItem = zombie + 272;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
        }
        let rtClass = PlantLevelPropertySheetsSubsystem.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, workItem);
        Engine.executeHelperVariant618(queryResult, entityWeakRefNext, Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308), entityWeakRef);
        WeakRef.assign((zombie + 312), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processPOPANIMEFFECTSPLANTFOOD(zombie, target, context, options) {
        let queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, workItemSlot13 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItemAlt = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNinth = 0, workItemAux = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, audioMgr = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, audioMgrNext = 0, audioMgrAlt = 0, resolvedEntityAlt = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        MissileToeTutorialModule.processChilibeanStepVariant19(zombie);
        WeakRef.copyAssign((zombie + 272), options);
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        Memory.writeUint8(zombie, 298, (workItemSlot13 & 1));
        let workItemSlot14 = ((context | target) >= 0) & (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0);
        Memory.writeUint8(zombie, 192, workItemSlot14);
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemSlot11 = workItemSlot13;
        timeMgr = workItemSlot15;
        resolvedEntity = zombie + 272;
        resolvedEntityNext = options;
        audioMgrNext = workItemSlot16;
        audioMgrAlt = workItemSlot17;
        resolvedEntityAlt = context;
        workItemSlot12 = target;
        if (workItemSlot14 == 1) {
            Memory.writeInt32(zombie, 184, (resolvedEntityAlt));
            Memory.writeInt32(zombie, 188, (workItemSlot12));
            if (audioMgr != 0) {
                Memory.writeFloat32(entityWeakRefAlt, (((workItemSlot12) << 6) + 232));
                Memory.writeFloat32(localData, ((((resolvedEntityAlt) * 76) + 222) + -10.0));
                computedMetricTenth = zombie.positionZ;
                zombie.updateModule(entityWeakRefAlt, ((((resolvedEntityAlt) * 76) + 222) + -10.0), (((workItemSlot12) << 6) + 232), (((resolvedEntityAlt) * 76) + 222));
            }
        }
        MissileToeTutorialModule.getPlantFramework(zombie);
        Memory.writeInt32(zombie, 300, (audioMgrNext));
        Memory.writeInt32(zombie, 304, (audioMgrAlt));
        audioMgrAlt = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
        if (audioMgrAlt == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrAlt = Memory.readInt64(workItemSlot12, 1912);
        }
        resolvedEntityAlt = WeakRef.resolve(options);
        let queryResultSlot12 = MissileToeTutorialModule.processChilibeanStepVariant26(audioMgrAlt, (resolvedEntityAlt + 8));
        let workItemSlot18 = ((queryResultSlot12 - 1) > (audioMgrNext)) ? (audioMgrNext) : (queryResultSlot12 - 1);
        Memory.writeInt32(zombie, 300, (((audioMgrNext) > 0) ? workItemSlot18 : 0));
        audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        resolvedEntityAlt = zombie.hasCustomAnimRig;
        if (audioMgrNext == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        }
        audioMgrAlt = WeakRef.resolve(options);
        let queryResultSlot13 = MissileToeTutorialModule.processChilibeanStepVariant25(audioMgrNext, (resolvedEntityNext + 8));
        let workItemSlot19 = ((resolvedEntityAlt) > 0) ? (((resolvedEntityAlt) < queryResultSlot13) ? (resolvedEntityAlt) : queryResultSlot13) : 0;
        Memory.writeInt32(zombie, 304, workItemSlot19);
        MissileToeTutorialModule.getPlantLevelPropertySheetsSubsystem(zombie);
        MissileToeTutorialModule.processChilibeanStepVariant20(zombie);
        MissileToeTutorialModule.processChilibeanStepVariant21(zombie, 0);
        MissileToeTutorialModule.processTieredExplosions(zombie);
        let queryResultSlot14 = engine.messageRouter.destroyAndFree(MissileToeTutorialModule.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntityNext = engine.messageRouter;
        audioMgrNext = Memory.readInt64(queryResultSlot14);
        audioMgrAlt = Memory.readInt64(queryResultSlot14, 8);
        if (audioMgrNext != audioMgrAlt) {
            do {
                audioMgrNext.registerOrSerializeFields(zombie);
                audioMgrNext = audioMgrNext + 48;
            } while (audioMgrAlt != audioMgrNext);
            audioMgr = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStep();
        let computedMetricSlot11 = (Memory.readInt64(zombie, 128)).handleVirtualStandardLevelIntroStepSixth(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSlot20 = (Memory.readFloat32(zombie, 168) > computedMetricSlot11) ? (Memory.readFloat32(zombie, 168)) : computedMetricSlot11;
        Memory.writeFloat32(zombie, 164, workItemSlot20);
        MissileToeTutorialModule.processChilibeanStepVariant22(zombie, 1, workItemSlot20, computedMetricSlot11);
        Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        let queryResultSlot15 = MissileToeTutorialModule.getStaticClassVariant5();
        let queryResultSlot16 = Engine.executeHelperVariant289(resolvedEntityNext, queryResultSlot15);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = queryResultSlot16;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.assign((zombie + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant323(audioMgr, zombie);
        Plant.getAnimRig(zombie);
        MissileToeTutorialModule.processChilibeanStep();
        let queryResultSlot17 = Engine.executeHelperVariant86(zombie);
        resolvedEntityNext = queryResultSlot17;
        audioMgrNext = resolvedEntityAlt.speedModifier;
        if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", ((resolvedEntityNext) + 1), entityWeakRefAlt);
        Plant.getAnimRig(zombie);
        let queryResultSlot18 = MissileToeTutorialModule.processBrambleBushStep();
        Engine.executeHelperVariant324(audioMgrNext, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), queryResultSlot18);
        resolvedEntityNext = (resolvedEntityNext) + 1;
        audioMgrAlt = resolvedEntityAlt.speedModifier;
        if (audioMgrAlt == 0) audioMgrAlt = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", (resolvedEntityNext), entityWeakRefAlt);
        Engine.executeHelperVariant324(audioMgrAlt, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), zombie);
        let board = Board.getCurrent();
        let rtClass = MissileToeTutorialModule.getStaticClass();
        let queryResultSlot19 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        if (queryResultSlot19 != 0) {
            queryResult = MissileToeTutorialModule.processChilibeanStepSixth();
            if ((queryResult & 1) == 0) {
                if (((workItemSlot11) & 1) != 0) {
                    (Memory.readInt64(zombie, 128)).canStealResource(1);
                }
                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                return queryResultNext;
            }
        }
        resolvedEntityNext = Memory.readInt64(MissileToeTutorialModule.staticDescriptorTertiary);
        if (resolvedEntityNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            resolvedEntityNext = Memory.readInt64(audioMgrNext, 80);
        }
        let queryResultSlot20 = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
        let queryResultSlot21 = Engine.executeHelperVariant514(queryResultSlot20, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        audioMgrNext = queryResultSlot21;
        shouldJumpStep22 = false;
        stepGuardSecond: {
            shouldJumpStep14 = false;
            if ((timeMgr) != 0) {
                audioMgrAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = MissileToeTutorialModule.processChilibeanStepVariant15(audioMgrAlt);
                if ((queryResultAlt & 1) != 0) {
                    shouldJumpStep14 = true;
                }
            }
            enterBranchStep16 = Boolean(shouldJumpStep14);
            if (!enterBranchStep16) {
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep21 = false;
            while (true) {
                shouldJumpStep20 = false;
                if (enterBranchStep17 || (enterBranchStep16 || ((resolvedEntityNext.velocityZ) != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep19 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep16) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity);
                            queryResultAux = MissileToeTutorialModule.processChilibeanStepVariant15(resolvedEntity);
                            shouldJumpSeventh = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (enterBranchStep18 || ((queryResultAux & 1) != 0)) {
                            enterBranchStep17 = false;
                            MissileToeTutorialModule.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            queryResultSlot22 = MissileToeTutorialModule.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            resolvedEntity = queryResultSlot22;
                            if ((timeMgr) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                workItem = timeMgr;
                                timeMgr = (timeMgr) == 5;
                                audioMgrAlt = ((workItem) == 4) | ((workItemSlot21 & 4) != 0);
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionStep12 = Boolean(shouldJumpStep11);
                if (!skipSectionStep12) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        Board.getCurrent();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        queryResultExtra = MissileToeTutorialModule.processChilibeanStepVariant11();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        audioMgrAlt = queryResultExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpSecond = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            if (audioMgrAlt != 0) {
                                computedMetricTenth = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 0;
                                result = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if (result == 0) break stepGuard;
                                resolvedEntityAlt = result >> 3;
                                if ((resolvedEntityAlt >> 61) != 0) break stepGuardSecond;
                                allocatedBuffer = Memory.allocate(result);
                                localDataNext = allocatedBuffer + (resolvedEntityAlt << 3);
                                workItemSeventh = audioMgrAlt.prevPositionX;
                                resolvedEntity = allocatedBuffer;
                                audioMgrAlt = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if ((audioMgrAlt.velocityX - workItemSeventh) <= 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                Memory.copy(resolvedEntity, workItemSeventh, audioMgrAlt);
                                computedMetricTenth = resolvedEntity + audioMgrAlt;
                                if (audioMgrAlt == 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                audioMgr = audioMgrAlt >> 3;
                                workItemEighth = ((audioMgrAlt - 8) >> 3) + 1;
                                if (workItemEighth > 8) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemEighth = resolvedEntity;
                                    audioMgrAlt = 0;
                                    shouldJumpFirst = true;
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
                                    entityWeakRefAlt = 0;
                                    computedMetricTenth = 0;
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                }
                shouldJumpStep15 = false;
                repeatStep13: while (true) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultFifth = RandomGenerator.getGlobal();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricNext = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemNext = (computedMetricNext & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricNext & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.copyAssign(entityWeakRef, (zombie + 312));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    timeMgr = queryResultSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    resolvedEntity = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    stepGuardThird: {
                                        if ((isMatch & 1) == 0) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSlot23 = ObjectIdManager.getTable(timeMgr, queryResultSeventh);
                                            result = queryResultSlot23;
                                            if (result != 0) {
                                                queryResultSlot24 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                timeMgr = queryResultSlot24;
                                                break stepGuardThird;
                                            }
                                        }
                                        timeMgr = 0;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemAlt = (2636928640 & ((((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity) << 7)) ^ (((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRefAlt, (computedMetricExtra * 2.3283064e-10), 0.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((computedMetricExtra * 2.3283064e-10) + 0.0) <= Memory.readFloat32(timeMgr, 444)) {
                                        timeMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                        if (timeMgr != 0) {
                                            queryResultEighth = MissileToeTutorialModule.processChilibeanStepVariant12(timeMgr);
                                            if ((queryResultEighth & 1) == 0) {
                                                queryResultNinth = MissileToeTutorialModule.processChilibeanStepVariant13(timeMgr);
                                                if ((queryResultNinth & 1) == 0) {
                                                    if ((Memory.readInt32(timeMgr, 224)) == 5) {
                                                        (Memory.readInt64(zombie, 128)).getPlacementPriority();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((workItemSlot11) & 1) != 0) {
                                        (Memory.readInt64(zombie, 128)).canStealResource(1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = MissileToeTutorialModule.processZenGarden(resolvedEntityNext, (audioMgrNext), 4);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemAux = (((workItemSlot21 & 4) != 0) | queryResultSlot25) | ((resolvedEntityNext.velocityZ) != 0);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot26 = MissileToeTutorialModule.processZenGarden(resolvedEntityNext, (audioMgrNext), 5);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                timeMgr = queryResultSlot26;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                audioMgrAlt = workItemAux;
                            }
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntity = (resolvedEntity) == 5;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (resolvedEntityNext != 0) {
                                queryResultTenth = MissileToeTutorialModule.processChilibeanStepVariant12(resolvedEntityNext);
                                if ((queryResultTenth & 1) == 0) {
                                    queryResultSlot11 = MissileToeTutorialModule.processChilibeanStepVariant13(resolvedEntityNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = (resolvedEntity) | (timeMgr);
                                        if (((audioMgrAlt) & 1) != 0) {
                                            (Memory.readInt64(zombie, 128)).getPlacementPriority();
                                        }
                                        if (((timeMgr) & 1) != 0) {
                                            resolvedEntity = Memory.readInt64(zombie, 432);
                                            if ((Memory.readUint8(Memory.readInt64(zombie, 408))) != 0) {
                                                if (Memory.readFloat32(resolvedEntity, 4) >= Number.MAX_VALUE) {
                                                    if (((workItemSlot11) & 1) != 0) {
                                                        (Memory.readInt64(zombie, 128)).canStealResource(1);
                                                    }
                                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                    return queryResultNext;
                                                }
                                            }
                                            timeMgr = TimeManager.getInstance();
                                            Memory.writeInt32(resolvedEntity, (BitUtils.toInt32Bits(timeMgr.curTime)));
                                            Memory.writeInt32(resolvedEntity, 4, Number.MAX_VALUE);
                                            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                                            Memory.writeUint8(Memory.readInt64(zombie, 408), 1);
                                            Engine.executeHelperVariant578(zombie);
                                            zombie.setupCustomArmor(0);
                                            if (((workItemSlot11) & 1) != 0) {
                                                (Memory.readInt64(zombie, 128)).canStealResource(1);
                                                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                return queryResultNext;
                                            }
                                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((workItemSlot11) & 1) != 0) {
                                (Memory.readInt64(zombie, 128)).canStealResource(1);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemExtra = workItemEighth;
                    }
                    if (!skipSectionThird) {
                        workItemEighth = resolvedEntity + ((workItemEighth - (((workItemEighth & 7) == 0) ? 8 : (workItemEighth & 7))) << 3);
                    }
                    if (!skipSectionThird) {
                        workItemNinth = resolvedEntity + 32;
                    }
                    if (!skipSectionThird) {
                        workItemTenth = workItemExtra - (((workItemExtra & 7) == 0) ? 8 : (workItemExtra & 7));
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_splat_gpr(audioMgrNext);
                    }
                    if (!skipSectionThird) {
                        computedMetricFifth = 0.0;
                    }
                    if (!skipSectionThird) {
                        computedMetricSixth = 0.0;
                    }
                    if (!skipSectionThird) {
                        do {
                            elapsedDurationNext = simd_cmeq_4s(simd_ld2_vec(workItemNinth, 0), computedMetricSeventh);
                            computedMetricNinth = simd_cmeq_4s(simd_ld2_vec((workItemNinth - 32), 0), computedMetricSeventh);
                            elapsedDurationNext = simd_xtn_4h(elapsedDurationNext);
                            computedMetricNinth = simd_xtn_4h(computedMetricNinth);
                            computedMetricEighth = simd_orr_8b(computedMetricEighth, elapsedDurationNext);
                            elapsedDuration = simd_orr_8b(elapsedDuration, computedMetricNinth);
                            workItemNinth = workItemNinth + 64;
                            workItemTenth = workItemTenth - 8;
                        } while (workItemTenth != 0);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricEighth, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        elapsedDuration = simd_ext_8b(computedMetricSeventh, computedMetricSeventh, 4);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        workItemFifth = computedMetricSeventh;
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, simd_splat(simd_lane_elem(computedMetricSeventh, 6)));
                    }
                    if (!skipSectionThird) {
                        audioMgrAlt = simd_lane_u16(computedMetricSeventh, 0);
                    }
                    skipSectionThird = false;
                    audioMgr = resolvedEntity + (audioMgr << 3);
                    do {
                        workItemSixth = workItemEighth;
                        workItemEighth = workItemEighth + 8;
                        audioMgrAlt = (audioMgrAlt) | ((Memory.readInt32(workItemSixth)) == (audioMgrNext));
                    } while (audioMgr != workItemEighth);
                    Memory.release(resolvedEntity);
                    if (((audioMgrAlt) & 1) != 0) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    continue repeatStep13;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAlt);
    }

    static getPlantFramework(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 272), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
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
        workItem = workItemNext + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultExtra = Engine.executeHelperVariant819();
        let queryResultFifth = queryResultExtra.destroyAndFree();
        result = queryResultFifth;
        workItemNext = queryResultFifth;
        if (result != 0) {
            rtClass = PlantFramework.getStaticClass();
            isMatchNext = workItemNext.isInstanceOf(rtClass);
            result = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        }
        Memory.writeInt64(zombie, 128, result);
        Memory.writeInt64(result, 8, zombie);
        let computedMetric = result.getFlickAndKnockbackFlags();
        return computedMetric;
    }

    static processChilibeanStepVariant20(zombie) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, randomUnit = 0, computedMetric = 0;
        let computedMetricNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        resolvedEntity = zombie + 312;
        workItem = 17216961135462248175;
        workItemNext = 120;
        workItemAlt = 0;
        do {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            workItemAlt = workItemAlt;
            shouldJumpFourth = false;
            if ((((Memory.readInt64(resolvedEntityNext, 160) - Memory.readInt64(resolvedEntityNext, 152)) >> 3) * workItem) > workItemAlt) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                resolvedEntityNext = Memory.readInt64(resolvedEntityNext, 152);
                shouldJumpFirst = false;
                if ((Memory.readUint8((resolvedEntityNext + (workItemAlt * workItemNext)) + 30)) != 0) {
                    workItemAlt = (workItemAlt) + 1;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    computedMetricNext = Memory.readInt32(resolvedEntityNext + (workItemAlt * workItemNext));
                    shouldJumpThird = false;
                    if ((computedMetricNext | 2) != 2) {
                        shouldJumpSecond = false;
                        if ((computedMetricNext) != 1) {
                            workItemAlt = (workItemAlt) + 1;
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            if ((Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 24)) != 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                                WeakRef.clear(entityWeakRef);
                                queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
                                return queryResult;
                            }
                            if ((Memory.readUint8(zombie, 192)) == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                                WeakRef.clear(entityWeakRef);
                                queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
                                return queryResult;
                            }
                            Memory.writeInt64(zombie, 144, Memory.readInt64((resolvedEntityNext + (workItemAlt * 120)) + 36));
                            randomUnit = RandomGenerator.nextUnitFloat();
                            computedMetric = (Memory.readFloat32(zombie, 148) - Memory.readFloat32(zombie, 144)) * randomUnit;
                            Memory.writeFloat32(zombie, 200, (Memory.readFloat32(zombie, 144) + computedMetric));
                            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                            Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                            WeakRef.clear(entityWeakRef);
                            queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
                            return queryResult;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeInt32(zombie, 136, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 32)));
                        Memory.writeInt32(zombie, 140, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 40)));
                        Memory.writeInt32(zombie, 144, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 36)));
                        Memory.writeInt32(zombie, 148, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 40)));
                        if ((computedMetricNext) == 0) {
                            if ((Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 24)) != 5) {
                                Memory.writeUint8(zombie, 193, 1);
                            }
                        }
                    }
                }
            }
        } while (shouldJumpFourth);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
        WeakRef.clear(entityWeakRef);
        queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
        return queryResult;
    }

    static processChilibeanStepVariant21(zombie, target) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, targetX = 0, computedMetricNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        workItemAux = target;
        if (workItemAux != 0) {
            rtClass = BoardRegionPowerUp.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) == 0) return result;
        }
        let computedMetricAlt = (Memory.readInt64(zombie, 128)).handleVirtualStandardLevelIntroStepSixth(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSeventh = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
        targetX = zombie.positionX;
        computedMetricNext = zombie.positionZ;
        Engine.executeHelperVariant360(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX, computedMetricAlt, Memory.readFloat32(zombie, 168), localDataSeventh);
        workItemAux = workItemSeventh;
        if (workItemFifth != workItemSixth) {
            workItemExtra = 0;
            do {
                resolvedEntity = Memory.readInt64(workItemFifth);
                if (resolvedEntity != 0) {
                    rtClassNext = BoardRegionPowerUp.getStaticClass();
                    isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                    if ((isMatchNext & 1) != 0) {
                        queryResult = Engine.executeHelperVariant679(resolvedEntity);
                        workItemExtra = queryResult | (workItemExtra);
                    }
                }
                workItemFifth = workItemFifth + 8;
            } while (workItemSixth != workItemFifth);
        } else {
            workItemExtra = 0;
        }
        Plant.processPeppermint((workItemExtra), targetX);
        workItemExtra = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
        if (workItemExtra == 0) {
            allocatedBuffer = Memory.allocate(144);
            Engine.executeHelperVariant685(allocatedBuffer);
            workItemExtra = Memory.readInt64(resolvedEntity, 1912);
        }
        resolvedEntity = WeakRef.resolve(zombie + 272);
        Engine.executeHelperVariant66(localDataNext, targetX);
        Engine.executeHelperVariant696(workItemExtra, resolvedEntity, localDataNext, localDataAux);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (resolvedEntity != 0) {
            workItemNext = computedMetricNext;
            workItemExtra = targetX + 8;
            if (workItemNext == resolvedEntity) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemFifth = workItemNext;
                do {
                    workItemFifth = workItemFifth - 24;
                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = workItemFifth;
                } while (resolvedEntity != workItemNext);
                result = targetX;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemExtra = targetX + 8;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataAux = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataExtra = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataFifth = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    targetX = localDataAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItemExtra, localDataExtra);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataSixth = localDataFifth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (resolvedEntity != 0) {
                        workItemNext = localDataAlt;
                        if (workItemNext != resolvedEntity) {
                            workItemExtra = workItemNext;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemExtra;
                            } while (resolvedEntity != workItemNext);
                            result = localDataNext;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant66(localDataEighth, targetX);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultAux = Engine.executeHelperVariant681(localDataEighth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemExtra = queryResultAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (resolvedEntity != 0) {
                        workItemNext = localData;
                        if (workItemNext != resolvedEntity) {
                            workItemFifth = workItemNext;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemFifth;
                            } while (resolvedEntity != workItemNext);
                            result = localDataEighth;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((workItemExtra) != (Memory.readInt32(zombie, 308))) {
                        Memory.writeInt32(zombie, 308, (workItemExtra));
                        queryResultNext = (Memory.readInt64(zombie, 128)).onArmorBroken();
                        if ((queryResultNext & 1) != 0) {
                            zombie.getCombinedHealthAndArmor(workItemAux);
                            localDataAux = 0;
                            localDataExtra = 0;
                            localDataFifth = 0;
                            workItemNext = targetX;
                            workItemAlt = localDataAux == targetX;
                            if (computedMetricNext != workItemNext) {
                                if (((workItemAlt) & 1) == 0) {
                                    workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
                                    StringUtils.assign(localDataAux, ((((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), workItem);
                                }
                            }
                            result = Memory.readInt64(zombie, 128);
                            if (result != 0) {
                                computedMetric = result.canDropHead();
                                if ((computedMetric & 1) != 0) {
                                    PlantEmpowermint.processPOPANIMEMPOWERMINTSPLANT(zombie, ((Memory.readInt32(zombie, 308)) > 0), localDataAux);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (zombie != 0) {
                        workItemNext = computedMetricNext;
                        if (workItemNext != zombie) {
                            workItemAux = workItemNext;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemAux;
                            } while (zombie != workItemNext);
                            result = targetX;
                            Memory.release(result);
                            result = localDataSeventh;
                            if (result != 0) {
                                queryResultAlt = Memory.release(result);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                        result = zombie;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataSeventh;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                result = resolvedEntity;
            }
            skipSectionSecond = false;
            Memory.release(result);
            targetX = 0;
            computedMetricNext = 0;
            localDataSixth = 0;
            continue repeatStep5;
            break;
        }
    }

    static processTieredExplosions(zombie) {
        let queryResultAux = 0, queryResultFifth = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemFifth = 0, resolvedEntityAlt = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let isMatch = WeakRef.isValid(zombie + 280);
        resolvedEntityNext = zombie + 280;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefExtra, 0);
        WeakRef.assign(resolvedEntityNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        let queryResultNext = Engine.executeHelperVariant404(resolvedEntity);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(resolvedEntityNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        workItemFifth = zombie + 312;
        resolvedEntityAlt = queryResultAlt;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntityAlt + 432));
        let isMatchNext = WeakRef.isValid(entityWeakRefAlt);
        if ((isMatchNext & 1) != 0) {
            queryResult = Engine.executeHelperVariant143();
            queryResultAux = Engine.executeHelperVariant144(queryResult, "TieredExplosions");
            resolvedEntityAlt = queryResultAux;
            if (((resolvedEntityAlt) & 1) != 0) {
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.copyAssign((resolvedEntityAlt + 1048), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
        let queryResultExtra = Engine.executeHelperVariant86(zombie);
        Memory.writeInt32(resolvedEntityNext, 1056, queryResultExtra);
        resolvedEntityNext = WeakRef.resolve(workItemFifth);
        localDataNext = 0;
        localDataAlt = 0;
        resolvedEntityNext = localData + 8;
        workItemSixth = workItemFifth + 416;
        workItemSeventh = Memory.readInt64(workItemFifth, 408);
        do {
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            if (workItemSeventh != workItemSixth) {
                queryResultFifth = PlantBoingsetta.processBoingsettaStepSecondary(localData, resolvedEntityNext, entityWeakRefAux, localDataAux, (workItemSeventh + 32));
                workItemFifth = queryResultFifth;
                resolvedEntityAlt = workItemSeventh + 32;
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                if (Memory.readInt64(workItemFifth) != 0) {
                    workItemAux = Memory.readInt64(workItemSeventh, 8);
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    PlantBoingsetta.processBoingsettaStepTertiary(localData, resolvedEntityAlt, entityWeakRefExtra);
                    Memory.writeInt64(entityWeakRefExtra, 0);
                    Memory.writeInt64(entityWeakRefExtra, 8, 0);
                    Memory.writeInt64(entityWeakRefExtra, 16, entityWeakRefAux);
                    Memory.writeInt64(workItemFifth, entityWeakRefExtra);
                    workItemAux = Memory.readInt64(localData);
                    if (workItemAux != 0) {
                        localData = workItemAux;
                    }
                    Engine.executeHelperVariant5(localDataNext);
                    localDataAlt = localDataAlt + 1;
                    workItemAux = Memory.readInt64(workItemSeventh, 8);
                    shouldJumpThird = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemSeventh = workItem;
                        } while (workItemSeventh != 0);
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        workItemAux = workItemSeventh + 16;
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                        shouldJumpFifth = false;
                        if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemSeventh) {
                            workItemSeventh = workItemExtra;
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemSeventh = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
            }
        } while (shouldJumpSeventh);
        PlantBoingsetta.processBoingsettaStep(resolvedEntity, localData);
        Engine.executeHelperVariant2(localData, localDataNext);
        (Memory.readInt64(zombie, 128)).drawModuleBackground(resolvedEntity);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
        WeakRef.initEmpty("TieredExplosions");
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        ZombieCamel.processCamelStep(resolvedEntity, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        let healthThreshold = resolvedEntity.calculateScaledMaxHealth();
        Memory.writeInt32(zombie, 256, healthThreshold);
        resolvedEntity.onVisualTransformChanged();
        Engine.executeHelperVariant578(zombie);
        let queryResultSixth = WeakRef.clear(entityWeakRefAlt);
        return queryResultSixth;
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onFlagWaveTriggered(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processChilibeanStepVariant24(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 440)) == 0;
        return resolvedEntity;
    }

    static processNoctarineStep(zombie, target, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultNext = WeakRef.initEmpty(outResult);
        result = queryResultNext;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = Memory.readInt64(zombie, 144);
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

    static processAnimation(zombie) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, rtClass = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNinth = 0;
        localDataAux = 0;
        workItemNext = (Memory.readInt32(zombie, 528)) - 1;
        workItemAlt = 0;
        workItemExtra = zombie;
        if (workItemNext <= 27) {
            queryResult = Engine.executeHelperVariant159(Memory.readInt64(Memory.readInt64((EngineGlobals.staticSlot93) + (workItemNext << 3))));
            workItemAlt = queryResult;
        }
        let queryResultSixth = StringUtils.wideLength(zombie + 8);
        result = queryResultSixth;
        workItemNext = 0;
        workItemAux = queryResultSixth;
        workItemFifth = 0;
        workItemSixth = 0;
        workItemSeventh = localDataNinth;
        workItemEighth = localDataAux;
        computedMetric = 0.0;
        repeatStep6: while (true) {
            shouldJumpFirst = false;
            if (workItemAux != workItemFifth) {
                if ((Memory.readInt32((zombie + (workItemFifth << 2)) + 8)) != 10) {
                    shouldJumpFirst = true;
                }
            }
            skipSectionSecond = Boolean(shouldJumpFirst);
            if (!skipSectionSecond) {
                entityWeakRefNext = 0;
            }
            if (!skipSectionSecond) {
                localDataSixth = 0;
            }
            if (!skipSectionSecond) {
                localDataSeventh = 0;
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant19(entityWeakRefNext, ((zombie + (workItemNext << 2)) + 8), ((workItemFifth) - (workItemNext)));
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            if (!skipSectionSecond) {
                localDataAlt = 0;
            }
            if (!skipSectionSecond) {
                if ((entityWeakRefNext & 1) == 0) {
                    localDataAlt = localDataSeventh;
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(entityWeakRefNext));
                } else {
                    Engine.executeHelperVariant19(localDataNext, localDataSeventh, localDataSixth);
                }
            }
            if (!skipSectionSecond) {
                queryResultSeventh = Engine.executeHelperVariant856(workItemAlt, localDataNext);
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32((workItemSeventh + (workItemSixth << 2)), queryResultSeventh);
            }
            if (!skipSectionSecond) {
                result = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                workItemFifth = workItemFifth + 1;
            }
            if (!skipSectionSecond) {
                workItemNinth = workItemSeventh + (workItemSixth << 2);
            }
            if (!skipSectionSecond) {
                computedMetricNext = queryResultSeventh;
            }
            if (!skipSectionSecond) {
                if ((localDataNext & 1) != 0) {
                    queryResultNext = Memory.release(localDataAlt);
                    result = queryResultNext;
                }
            }
            if (!skipSectionSecond) {
            }
            if (!skipSectionSecond) {
                localDataAux = Memory.readInt32((computedMetric < computedMetricNext) ? workItemNinth : workItemEighth);
            }
            if (!skipSectionSecond) {
                workItemSixth = (workItemSixth) + 1;
            }
            if (!skipSectionSecond) {
                computedMetric = BitUtils.toFloat32(Memory.readInt32((computedMetric < computedMetricNext) ? workItemNinth : workItemEighth));
            }
            if (!skipSectionSecond) {
                if ((entityWeakRefNext & 1) != 0) {
                    queryResultAlt = Memory.release(localDataSeventh);
                    result = queryResultAlt;
                }
            }
            if (!skipSectionSecond) {
                workItemNext = workItemFifth;
            }
            shouldJumpFourth = false;
            if (!skipSectionSecond) {
                if (workItemAux >= workItemFifth) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                continue repeatStep6;
            }
            shouldJumpFifth = false;
            repeatStep3: while (true) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        workItemExtra = entityWeakRef | 1;
                        workItemSeventh = 0;
                        workItemEighth = 0;
                        workItemNinth = zombie + 8;
                        workItemTenth = zombie + 536;
                        computedMetric = 0.0;
                        computedMetricNext = Memory.readFloat32(localDataNinth) * -0.5;
                        computedMetricAlt = -0.5;
                        do {
                            queryResultAux = ObjectIdManager.getInstance();
                            RtObjectIdMgr.getInstance(MissileToeTutorialModule.staticDescriptorPrimary, entityWeakRef);
                            ObjectIdManager.lookupHandle(queryResultAux, entityWeakRef, entityWeakRefNext);
                            isMatch = WeakRef.isNull(entityWeakRefNext);
                            workItemFifth = queryResultAux;
                            stepGuard: {
                                if ((isMatch & 1) == 0) {
                                    queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                                    queryResultEighth = ObjectIdManager.getTable(workItemFifth, queryResultExtra);
                                    result = queryResultEighth;
                                    if (result != 0) {
                                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                        workItemFifth = queryResultNinth;
                                        break stepGuard;
                                    }
                                }
                                workItemFifth = 0;
                            }
                            WeakRef.clear(entityWeakRefNext);
                            if (workItemFifth != 0) {
                                queryResultFifth = Engine.executeHelperVariant791();
                                isMatchNext = workItemFifth.isInstanceOf(queryResultFifth);
                                workItemFifth = ((isMatchNext & 1) != 0) ? workItemFifth : 0;
                            }
                            WeakRef.clear(entityWeakRef);
                            rtClass = PopAnimRig.getStaticClass();
                            queryResultTenth = Engine.executeHelperVariant290(workItemFifth, rtClass);
                            Memory.writeInt64(workItemTenth, queryResultTenth);
                            Engine.executeHelperVariant705(entityWeakRefNext);
                            Engine.executeHelperVariant706(entityWeakRefNext);
                            queryResultSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), elapsedDuration);
                            queryResultSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetricAux);
                            Memory.writeFloat32(localDataSixth, (queryResultSlot11 + Memory.readFloat32(localDataSixth)));
                            Memory.writeFloat32(localDataEighth, (queryResultSlot12 + Memory.readFloat32(localDataEighth)));
                            Engine.executeHelperVariant294(Memory.readInt64(workItemTenth), entityWeakRefNext, (queryResultSlot12 + Memory.readFloat32(localDataEighth)), Memory.readFloat32(localDataEighth));
                            entityWeakRef = 0;
                            entityWeakRef = 18;
                            localData = 0;
                            Memory.writeUint8(workItemExtra, 8, 110);
                            Memory.writeInt64(workItemExtra, Memory.readInt64("animation"));
                            Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, MissileToeTutorialModule.staticDescriptorSecondary));
                            PopAnimRig.playClip(Memory.readInt64(workItemTenth), entityWeakRef, 0, localDataExtra);
                            queryResultSlot13 = Engine.executeHelperVariant858(workItemAlt, Memory.readInt32(workItemNinth + (workItemSeventh << 2)));
                            result = queryResultSlot13;
                            if ((Memory.readInt32(workItemNinth + (workItemSeventh << 2))) == 10) {
                                queryResultSlot14 = Engine.executeHelperVariant857(workItemAlt, Memory.readFloat32(localDataNinth + ((workItemEighth + 1) << 2)), localDataNinth);
                                result = queryResultSlot14;
                                workItem = workItemEighth;
                                workItemEighth = workItemEighth + 1;
                                computedMetric = computedMetric + queryResultSlot14;
                                computedMetricNext = Memory.readFloat32(localDataNinth + ((workItem + 1) << 2)) * computedMetricAlt;
                            } else {
                                computedMetricNext = computedMetricNext + result;
                            }
                            workItemSeventh = workItemSeventh + 1;
                            workItemTenth = workItemTenth + 8;
                        } while (workItemAux > workItemSeventh);
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemFifth = workItemFifth + 1;
                if (workItemAux >= workItemFifth) {
                    shouldJumpFifth = true;
                    break;
                }
                continue repeatStep3;
                break;
            }
            if (shouldJumpFifth) {
                continue repeatStep6;
            }
            break;
        }
    }

    static getStaticClassVariant6() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(MissileToeTutorialModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(MissileToeTutorialModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3328, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("AnimationController", rtClassAlt, AnimationController.createInstance);
                AnimationController.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3328);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "TimeEvent", workItem, TimeEvent.createInstance);
            MissileToeTutorialModule.registerReflectionVariant6();
            result = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TimeEvent", 144);
        }
    }

    static processMarigoldStepSecondary(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Engine.executeHelperVariant664(zombie, entityWeakRef, context, duration);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processMarigoldStepTertiary(zombie, target) {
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

    static processChilibeanStepVariant25() {
        let allocatedBuffer = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, workItemNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, entityWeakRef = 0;
        let entityWeakRefNext = 0, localData = 0;
        let queryResult = Engine.executeHelperVariant693();
        if ((queryResult & 1) != 0) {
            workItem = Memory.readInt64(MissileToeTutorialModule.staticDescriptorPrimary);
            if (workItem == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64(entityWeakRef, 216, allocatedBuffer);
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
            Engine.executeHelperVariant694(workItem, 15, localData);
            isMatch = WeakRef.isValid(localData);
            if ((isMatch & 1) == 0) {
                workItem = 1;
                entityWeakRef = localData;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, localData, entityWeakRefNext);
            isMatchNext = WeakRef.isNull(entityWeakRefNext);
            workItem = queryResultNext;
            if ((isMatchNext & 1) != 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                workItemNext = ((Memory.readInt32(workItem, 104)) <= ((workItem.gridCol - workItem.positionZ) >> 2)) ? (Memory.readInt32(workItem, 104)) : (((workItem.gridCol - workItem.positionZ) >> 2) + 1);
                workItem = workItemNext;
                entityWeakRef = localData;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
            queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                workItemNext = ((Memory.readInt32(workItem, 104)) <= ((workItem.gridCol - workItem.positionZ) >> 2)) ? (Memory.readInt32(workItem, 104)) : (((workItem.gridCol - workItem.positionZ) >> 2) + 1);
                workItem = workItemNext;
                entityWeakRef = localData;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
            workItem = queryResultExtra;
            WeakRef.clear(entityWeakRefNext);
            workItemNext = ((Memory.readInt32(workItem, 104)) <= ((workItem.gridCol - workItem.positionZ) >> 2)) ? (Memory.readInt32(workItem, 104)) : (((workItem.gridCol - workItem.positionZ) >> 2) + 1);
            workItem = workItemNext;
            entityWeakRef = localData;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        return 0;
    }

    static processChilibeanStepVariant26() {
        let computedMetric = 0;
        let workItem = 0, resolvedEntity = 0;
        let localData = 0;
        Engine.executeHelperVariant684(localData);
        let isMatch = WeakRef.isValid(localData);
        if ((isMatch & 1) != 0) {
            workItem = localData;
            resolvedEntity = WeakRef.resolve(localData);
            computedMetric = ((resolvedEntity.velocityZ - resolvedEntity.velocityX) >> 2) + 1;
            workItem = localData;
            resolvedEntity = computedMetric;
        }
    }

}
