/**
 * CowboyMinigameModule extends LevelModule
 * Hierarchy: CowboyMinigameModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class CowboyMinigameModule extends LevelModule {
    constructor() {
        super();
        this.gameMode = null;
        this.state = null;
        this.animationMgr = null;
        this.zombieGates = [];
        this.delayStart = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!CowboyMinigameModule._cachedRtClass) {
            CowboyMinigameModule._cachedRtClass = RtClass.create("CowboyMinigameModule", LevelModule.getStaticClass());
            CowboyMinigameModule.registerReflection();
        }
        return CowboyMinigameModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = CowboyMinigameModule.ClassDescriptor;
        workItem = this.zombieGates;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombieGates;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = CowboyMinigameModule.ClassDescriptor;
        workItem = this.zombieGates;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombieGates;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, computedMetricAlt = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeUint8(queryResult, 112, 1);
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot14 + 104, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataNext = CowboyMinigameModule.staticDescriptorSecondary;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot14;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAlt = CowboyMinigameModule.staticDescriptorSecondary;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 56, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorTertiary));
        localDataSlot16 = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 168);
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot16 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot16 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot17);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), localDataSlot16);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorFourth));
        localDataSlot14 = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot14 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot14 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot15);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataSlot14);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot11, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorFifth));
        localDataTenth = computedMetricNext + 16;
        result = queryResultExtra;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultExtra, 456);
        if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot13);
            Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
        } else {
            Engine.executeHelperVariant45((result + 448), localDataTenth);
        }
        let queryResultFifth = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry6));
        localDataSeventh = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNinth = CowboyMinigameModule.staticDescriptorEntry7;
        result = queryResultFifth;
        workItem = Memory.readInt64(queryResultFifth, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSeventh + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSeventh + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataSeventh);
        }
        let queryResultSixth = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry8));
        localDataSlot12 = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataSixth = CowboyMinigameModule.staticDescriptorEntry9;
        result = queryResultSixth;
        workItem = Memory.readInt64(queryResultSixth, 584);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 584) != Memory.readInt64(result, 592)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(workItem, 40, localDataSixth);
            Memory.writeInt64(result, 584, (Memory.readInt64(result, 584) + 48));
        } else {
            Engine.executeHelperVariant63((result + 576), localDataSlot12);
        }
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry10));
        localDataAlt = computedMetricNext + 16;
        localDataFifth = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot108, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry11));
        localDataAlt = Sexy_Delegate1_SeedPacket.ClassDescriptor;
        localDataFifth = CowboyMinigameModule.staticDescriptorEntry12;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot109, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry13));
        localDataAlt = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataFifth = CowboyMinigameModule.staticDescriptorEntry14;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataAlt);
        localDataAux = this;
        localDataExtra = 1;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry15));
        localDataAlt = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataFifth = CowboyMinigameModule.staticDescriptorEntry16;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot106, localDataAlt);
        localDataExtra = 1;
        localDataAux = this;
        Memory.writeBlock128(workItemNext + 152, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorEntry17));
        localDataAlt = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataFifth = CowboyMinigameModule.staticDescriptorEntry18;
        let queryResultSeventh = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataAlt);
        return queryResultSeventh;
    }

    blocksWaveProgression() {
        return 1;
    }

    drawModuleForeground() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.state = -1;
        this.processUIViewBoardOrZombies(0);
        let queryResult = CowboyMinigameModule.getStaticClassVariant3();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.animationMgr, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        this.gameMode = 0;
        return queryResultAlt;
    }

    static processCowboyMinigameModuleStep(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(CowboyMinigameModule.staticDescriptorPrimary);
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
        let queryResult = Engine.executeHelperVariant524(workItem, 62);
        return ObjectIdTable.resolveWeakRef(queryResult, zombie);
    }

    static processCowboyMinigameModuleStepSecondary(zombie, target, outResult) {
        return WeakRef.copy(outResult, (Memory.readInt64(zombie, 120) + (target << 3)));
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

    static processAnimationController(zombie, target, context, options, duration) {
        let workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let rtClass = MoveBoard.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        Memory.writeInt32(queryResult, 16, 0);
        Memory.writeUint8(queryResult, 28, 1);
        Memory.writeFloat32(queryResult, 20, (duration + 0.0));
        Memory.writeFloat32(queryResult, 24, duration);
        result = queryResult + 32;
        workItem = "AnimationController";
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = workItemSeventh;
        workItemFifth = zombie;
        workItemSixth = queryResult;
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

    static processBoardStepVariant27(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            workItemAux = 0;
            workItemExtra = 0;
            workItemFifth = 17216961135462248175;
            do {
                workItemAlt = workItem + workItemAux;
                if (!(workItemAlt.maxBaseHealth == 0) || !(workItemAlt.velocityX == 0)) {
                    queryResult = (workItemAlt + 48).handleVirtualGameObjectStepFourth();
                    result = queryResult;
                    workItem = Memory.readInt64(zombie);
                    workItemNext = Memory.readInt64(zombie, 8);
                }
                workItemAux = workItemAux + 120;
                workItemExtra = workItemExtra + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemFifth) > workItemExtra);
        }
        return result;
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

    static processCamelMinigameModuleStep(zombie) {
        let board = Board.getCurrent(zombie);
        return Engine.executeHelperVariant549(zombie, (board + 232));
    }

    static processCowboyMinigameModuleStepTertiary(zombie, target) {
        Memory.writeInt32(zombie, 60, (((target & 1) != 0) ? 3 : (0 + 1)));
        return CowboyMinigameModule.processCowboyMinigameModuleStepFifth(zombie, (((target & 1) != 0) ? 3 : (0 + 1)));
    }

    static processCowboyMinigameModuleStepFourth(zombie) {
        let queryResult = 0;
        let result = 0, computedMetric = 0;
        result = zombie;
        if ((result.velocityY) != 4) {
            computedMetric = zombie.gridCol;
            if ((computedMetric & BitUtils.bitMask(31)) == 0) {
                if (((zombie.positionX - Memory.readInt64(zombie, 16)) >> 5) > computedMetric) {
                    queryResult = CowboyMinigameModule.processCowboyMinigameModuleStepSixth(zombie);
                    result = queryResult;
                    computedMetric = zombie.gridCol;
                }
            }
            Memory.writeInt32(zombie, 40, ((computedMetric) + 1));
            if (((zombie.positionX - Memory.readInt64(zombie, 16)) >> 5) > ((computedMetric) + 1)) {
                return CowboyMinigameModule.processCowboyMinigameModuleStepSeventh(zombie);
            }
            Memory.writeInt32(zombie, 60, 4);
        }
        return result;
    }

    static processCowboyMinigameModuleStepFifth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, targetX = 0;
        result = zombie;
        if (target == 2) {
            queryResult = engine.messageRouter.destroyAndFree(CowboyMinigameModule.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            resolvedEntity = engine.messageRouter;
            workItemNext = Memory.readInt64(queryResult);
            computedMetric = zombie.gridCol;
            workItemAlt = Memory.readInt64(queryResult, 8);
            workItemAux = Memory.readInt64(zombie, 16);
            targetX = zombie.positionX;
            if (workItemNext != workItemAlt) {
                computedMetric = (computedMetric) + 1;
                workItemAux = ((targetX - workItemAux) >> 5) - 1;
                do {
                    workItemNext.registerOrSerializeFields(((workItemAux) == (computedMetric)), (computedMetric));
                    workItemNext = workItemNext + 48;
                } while (workItemAlt != workItemNext);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntity);
            }
            resolvedEntity = WeakRef.resolve(zombie + 8);
            Memory.writeFloat32(zombie, 44, (Memory.readFloat32(resolvedEntity, 192) + zombie.gridRow));
            result = queryResultNext;
        }
        return result;
    }

    static processCowboyMinigameModuleStepSixth(zombie, target) {
        let computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, targetX = 0;
        workItemNext = target;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64((Memory.readInt64(zombie, 16) + (target << 5)) + 8);
        resolvedEntity = Memory.readInt64(zombie, 16);
        workItemFifth = target;
        targetX = Memory.readInt64((Memory.readInt64(zombie, 16) + (target << 5)) + 16);
        if (Memory.readInt64((Memory.readInt64(workItemAlt, 16) + (workItemNext << 5)) + 8) != Memory.readInt64((Memory.readInt64(workItemAlt, 16) + (workItemNext << 5)) + 16)) {
            workItemExtra = zombie + 72;
            do {
                resolvedEntity = WeakRef.resolve(workItemAux);
                resolvedEntity.blocksWaveProgression((workItemNext), workItemExtra);
                workItemAux = workItemAux + 8;
            } while (targetX != workItemAux);
            resolvedEntity = Memory.readInt64(zombie, 16);
        }
        let queryResult = engine.messageRouter.destroyAndFree(CowboyMinigameModule.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = engine.messageRouter;
        workItemExtra = Memory.readInt32(resolvedEntity + (workItemFifth << 5));
        workItemFifth = Memory.readInt64(queryResult, 8);
        targetX = zombie.positionX;
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            resolvedEntity = ((targetX - resolvedEntity) >> 5) - 1;
            do {
                computedMetric = workItemAlt.registerOrSerializeFields((workItemNext), (workItemExtra), ((resolvedEntity) == (workItemNext)));
                result = computedMetric;
                workItemAlt = workItemAlt + 48;
            } while (workItemFifth != workItemAlt);
            workItem = Memory.readInt32(workItemAux, 80);
        }
        Memory.writeInt32(workItemAux, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultNext = MessageRouter.flushDeferred(workItemAux);
            result = queryResultNext;
        }
        return result;
    }

    static processCowboyMinigameModuleStepSeventh(zombie, target) {
        let queryResultSixth = 0, queryResultSeventh = 0, workItemSlot13 = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItem = 0, queryResult = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, typeDirectory = 0, workItemSixth = 0, resolvedEntityNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, elapsedDuration = 0.0, computedMetricTenth = 0.0;
        let localData = 0;
        workItemFifth = target;
        resolvedEntity = zombie;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemNinth = ThreadRuntime.getThreadLocalStorage();
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeInt32(zombie, 48, (typeDirectory.entityFlags));
        let targetX = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 5) - 1;
        let queryResultAlt = engine.messageRouter.destroyAndFree(CowboyMinigameModule.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        computedMetricNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        typeDirectory = engine.messageRouter;
        workItemSixth = Memory.readInt32((Memory.readInt64(zombie, 16)) + ((workItemFifth << 32) >> 27));
        resolvedEntityNext = Memory.readInt64(queryResultAlt);
        workItemSeventh = Memory.readInt64(queryResultAlt, 8);
        workItemEighth = targetX;
        if (resolvedEntityNext != workItemSeventh) {
            do {
                resolvedEntityNext.registerOrSerializeFields((workItemFifth), (workItemSixth), ((workItemEighth) == (workItemFifth)));
                resolvedEntityNext = resolvedEntityNext + 48;
            } while (workItemSeventh != resolvedEntityNext);
            computedMetricNext = Memory.readInt32(typeDirectory, 80);
        }
        Memory.writeInt32(typeDirectory, 80, ((computedMetricNext) - 1));
        workItemSlot11 = workItemFifth;
        if (((computedMetricNext) - 1) == 0) {
            MessageRouter.flushDeferred(typeDirectory);
        }
        localData = Memory.readInt64(zombie, 16);
        typeDirectory = Memory.readInt64((Memory.readInt64(zombie, 16) + (workItemSlot11 << 5)) + 8);
        workItemTenth = Memory.readInt64((Memory.readInt64(zombie, 16) + (workItemSlot11 << 5)) + 16);
        if (typeDirectory != workItemTenth) {
            workItemSixth = zombie + 72;
            workItemNinth = workItemSlot11 << 5;
            do {
                resolvedEntityNext = WeakRef.resolve(typeDirectory);
                resolvedEntityNext.updateModule((workItemFifth), Memory.readInt32((Memory.readInt64(zombie, 16)) + workItemNinth), ((workItemEighth) == (workItemFifth)), workItemSixth);
                typeDirectory = typeDirectory + 8;
            } while (workItemTenth != typeDirectory);
        } else {
            workItemSixth = zombie + 72;
        }
        let queryResultAux = Engine.executeHelperVariant652(workItemFifth);
        Memory.writeInt32(zombie, 52, queryResultAux);
        resolvedEntityNext = queryResultExtra;
        typeDirectory = WeakRef.resolve(zombie + 8);
        let workItemSlot12 = resolvedEntityNext;
        computedMetricExtra = Memory.readFloat32(workItemSlot12, 176);
        resolvedEntityNext = WeakRef.resolve(typeDirectory);
        let queryResultFifth = Engine.executeHelperVariant815(workItemSixth, computedMetricTenth, Memory.readFloat32(resolvedEntityNext, 180));
        computedMetricAux = simd_scvtf(zombie.prevPositionY);
        Memory.writeInt32(zombie, 56, (queryResultFifth * computedMetricAux));
        result = queryResultFifth;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItemSeventh = workItemSlot11 + 1;
        stepGuard: {
            if (((zombie.positionX - computedMetricNext) >> 5) > workItemSeventh) {
                if ((Memory.readInt32(computedMetricNext + (workItemSeventh << 5))) == 2) {
                    workItemSixth = Memory.readInt64(workItemEighth, 16);
                    if (workItemSixth == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        queryResultSixth = Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemEighth, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        result = queryResultSixth;
                        workItemSixth = allocatedBufferNext;
                    }
                    computedMetricAlt = workItemSixth.entityFlags + 45.0;
                    break stepGuard;
                }
            }
            resolvedEntityNext = Memory.readInt64(workItemEighth, 16);
            if (resolvedEntityNext == 0) {
                allocatedBufferAlt = Memory.allocate(104);
                Memory.fill(allocatedBufferAlt, 0, 104);
                Memory.writeInt64(workItemEighth, 16, allocatedBufferAlt);
                Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                resolvedEntityNext = allocatedBufferAlt;
            }
            queryResultSeventh = SpawnZombiesJitteredWaveAction.processSpawnZombiesJitteredWaveActionStepVariant11(workItemSixth, 6.0, 25.0);
            result = queryResultSeventh;
            computedMetricAlt = (resolvedEntityNext.entityFlags + 25.0) + queryResultSeventh;
        }
        Memory.writeFloat32(zombie, 44, computedMetricAlt);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || ((Memory.readInt32(localData + (workItemSlot11 << 5))) == 2)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    resolvedEntity = WeakRef.resolve(typeDirectory);
                    computedMetricNext = resolvedEntity.velocityZ;
                    if (computedMetricNext >= 1) {
                        workItemSixth = (workItemSeventh / computedMetricNext) & 255;
                    } else {
                        workItemSixth = 0;
                    }
                    resolvedEntity = WeakRef.resolve(typeDirectory);
                    workItem = resolvedEntity;
                    resolvedEntityNext = Memory.readInt64(workItem, 72);
                    resolvedEntity = WeakRef.resolve(typeDirectory);
                    computedMetricNext = Memory.readInt64(resolvedEntity, 80);
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if (resolvedEntityNext != computedMetricNext) {
                        workItemNext = (((computedMetricNext - 4) - resolvedEntityNext) >> 2) + 1;
                        if (workItemNext >= 4) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            workItemAlt = engine.messageRouter;
                            typeDirectory = 0;
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchSeventh || (!shouldJumpFifth)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpSecond)) {
                        if (!enterBranchEighth) {
                            workItemAlt = engine.messageRouter;
                            typeDirectory = 0;
                        }
                        enterBranchSixth = false;
                        queryResult = (Memory.readInt64(workItemAlt)).destroyAndFree(CowboyMinigameModule.staticDescriptorSecondary);
                        Memory.writeInt32((Memory.readInt64(workItemAlt)) + 80, ((Memory.readInt32((Memory.readInt64(workItemAlt)) + 80)) + 1));
                        result = queryResult;
                        computedMetricNext = (Memory.readInt32((Memory.readInt64(workItemAlt)) + 80)) + 1;
                        workItemFifth = Memory.readInt64(workItemAlt);
                        resolvedEntity = Memory.readInt64(queryResult);
                        resolvedEntityNext = Memory.readInt64(queryResult, 8);
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            typeDirectory = (workItemSixth) + (typeDirectory);
                            do {
                                computedMetric = resolvedEntity.registerOrSerializeFields(typeDirectory);
                                result = computedMetric;
                                resolvedEntity = resolvedEntity + 48;
                            } while (resolvedEntityNext != resolvedEntity);
                            computedMetricNext = Memory.readInt32(workItemFifth, 80);
                        }
                        Memory.writeInt32(workItemFifth, 80, ((computedMetricNext) - 1));
                        if (((computedMetricNext) - 1) == 0) {
                            queryResultNext = MessageRouter.flushDeferred(workItemFifth);
                            result = queryResultNext;
                        }
                    }
                }
            }
            if (!shouldJumpFifth) {
                enterBranchThird = Boolean(shouldJumpSecond);
                if (!enterBranchThird) {
                    return result;
                }
            }
            if (!enterBranchThird) {
                workItemAlt = workItemNext & 9223372036854775804;
            }
            if (!enterBranchThird) {
                workItemAux = resolvedEntityNext + 8;
            }
            if (!enterBranchThird) {
                workItemExtra = workItemNext & 9223372036854775804;
            }
            if (!enterBranchThird) {
                resolvedEntityNext = resolvedEntityNext + ((workItemNext & 9223372036854775804) << 2);
            }
            if (!enterBranchThird) {
                computedMetricFifth = simd_splat_gpr(workItemFifth);
            }
            if (!enterBranchThird) {
                computedMetricSixth = 0.0;
            }
            if (!enterBranchThird) {
                computedMetricSeventh = simd_splat_gpr(1);
            }
            if (!enterBranchThird) {
                computedMetricEighth = 0.0;
            }
            if (!enterBranchThird) {
                do {
                    computedMetricNinth = simd_cmge_2s(computedMetricFifth, Memory.readFloat64(workItemAux - 8));
                    elapsedDuration = simd_cmge_2s(computedMetricFifth, Memory.readFloat64(workItemAux));
                    computedMetricNinth = simd_and_16b(simd_splat_imm(4), computedMetricSeventh);
                    elapsedDuration = simd_and_16b(simd_splat_imm(5), computedMetricSeventh);
                    computedMetricSixth = simd_add_2d(computedMetricSixth, computedMetricNinth);
                    computedMetricEighth = simd_add_2d(computedMetricEighth, elapsedDuration);
                    workItemAux = workItemAux + 16;
                    workItemExtra = workItemExtra - 4;
                } while (workItemExtra != 0);
            }
            if (!enterBranchThird) {
                computedMetricFifth = simd_add_2d(computedMetricEighth, computedMetricSixth);
            }
            if (!enterBranchThird) {
                workItemSlot13 = workItemNext == workItemAlt;
            }
            if (!enterBranchThird) {
                workItemAlt = engine.messageRouter;
            }
            if (!enterBranchThird) {
                typeDirectory = BitUtils.toUint64Bits(simd_lane_i64(computedMetricFifth, 0) + simd_lane_i64(computedMetricFifth, 1));
            }
            if (enterBranchThird || (!workItemSlot13)) {
                do {
                    typeDirectory = ((Memory.readInt32(resolvedEntityNext)) > (workItemFifth)) ? typeDirectory : (typeDirectory + 1);
                    resolvedEntityNext = resolvedEntityNext + 4;
                } while (computedMetricNext != resolvedEntityNext);
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processCowboyMinigameModuleStepEighth(zombie, duration) {
        Memory.writeFloat32(zombie, 652, duration);
        return;
    }

    static processCowboyMinigameModuleStepVariant9(zombie) {
        return zombie.refreshVisualRig(2);
    }

    static processCowboyMinigameModuleStepVariant10(zombie) {
        return CowboyMinigameModule.processCowboyMinigameModuleStepVariant11(zombie);
    }

    static processCowboyMinigameModuleStepVariant11(zombie) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0;
        Engine.executeHelperVariant258(engine.messageRouter, CowboyMinigameModule.staticDescriptorPrimary);
        Engine.executeHelperVariant234(zombie, localDataAlt);
        typeDirectory = zombie;
        if (localDataAux != localDataAlt) {
            localData = -1;
            workItem = localDataExtra;
            if (localDataFifth != 0) {
                queryResult = Engine.executeHelperVariant814();
                result = queryResult;
            } else {
                localDataNext = 0;
                queryResultNext = RandomGenerator.getGlobal();
                randomRoll = RandomGenerator.nextInt(localDataNext, queryResultNext, localDataNext);
                result = randomRoll;
            }
            workItemAux = localDataAlt;
            workItemExtra = localDataAux - localDataAlt;
            stepGuard: {
                if ((localDataAux - workItemAux) != 0) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    workItemAux = workItemAux + 4;
                    workItemExtra = workItemExtra >> 3;
                    do {
                        workItemAlt = (Memory.readInt32(workItemAux)) + (workItemAlt);
                        if ((result) < workItemAlt) {
                            workItemNext = Memory.readInt32(workItemAux - 4);
                            break stepGuard;
                        }
                        workItemNext = workItemNext + 1;
                        workItemAux = workItemAux + 8;
                    } while (workItemNext < workItemExtra);
                }
                workItemNext = 0;
            }
            localData = workItemNext;
            computedMetricAlt = Memory.readInt32((Memory.readInt64(zombie, 712) + (workItemNext * 72)) + 64);
            computedMetricAux = Memory.readInt32((Memory.readInt64(zombie, 712) + (workItemNext * 72)) + 68);
            computedMetricExtra = Memory.readUint8((Memory.readInt64(zombie, 712) + (workItemNext * 72)) + 60);
            Engine.executeHelperVariant233(zombie, (Memory.readInt64(zombie, 712) + (workItemNext * 72)), 0, computedMetricExtra, computedMetricAlt, computedMetricAux, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Memory.writeInt32((Memory.readInt64(zombie, 712) + (localData * 72)) + 44, ((Memory.readInt32((Memory.readInt64(zombie, 712) + (localData * 72)) + 44)) + 1));
            workItemNext = Memory.readInt64(zombie, 760);
            workItemAlt = localData;
            workItemFifth = zombie + 752;
            if (workItemNext != Memory.readInt64(zombie, 768)) {
                Memory.writeInt32(workItemNext, (workItemAlt));
                Memory.writeInt64(zombie, 760, (workItemNext + 4));
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(workItemFifth, localData);
                workItemNext = Memory.readInt64(zombie, 760);
            }
            workItemFifth = Memory.readInt64(workItemFifth);
            if (((workItemNext - workItemFifth) >> 2) >= 6) {
                workItemSixth = (workItemNext - (workItemFifth + 4)) >> 2;
                if ((workItemNext - (workItemFifth + 4)) != 0) {
                    Memory.move(workItemFifth);
                }
                Memory.writeInt64(zombie, 760, (workItemFifth + (workItemSixth << 2)));
            }
            workItemNext = localData;
            workItemAlt = Memory.readInt64(zombie, 712);
            if ((Memory.readInt32((workItemAlt + (workItemNext * 72)) + 36)) >= 1) {
                if (Memory.readFloat32((workItemAlt + (workItemNext * 72)) + 52) != 0.0) {
                    computedMetricFifth = Engine.executeHelperVariant235(zombie, (workItemAlt + (workItemNext * 72)));
                    workItemFifth = localData;
                    workItemSixth = Memory.readInt64(zombie, 712);
                    if (computedMetricFifth >= (Memory.readInt32((workItemSixth + (workItemFifth * 72)) + 36))) {
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        computedMetric = (workItemSixth + (workItemFifth * 72)) + 56;
                        computedMetricNext = Memory.readFloat32((workItemSixth + (workItemFifth * 72)) + 56);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemSeventh, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            typeDirectory = allocatedBuffer;
                        }
                        if (computedMetricNext < typeDirectory.entityFlags) {
                            if (typeDirectory == 0) {
                                allocatedBufferNext = Memory.allocate(104);
                                Memory.fill(allocatedBufferNext, 0, 104);
                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                typeDirectory = allocatedBufferNext;
                            }
                            Memory.writeFloat32(computedMetric, (typeDirectory.entityFlags + Memory.readFloat32((workItemSixth + (workItemFifth * 72)) + 52)));
                        }
                    }
                }
            }
        }
        if (localDataSixth != 0) {
            result = localDataFifth;
            if (result != 0) {
                Memory.release(result);
            }
        }
        localDataFifth = 0;
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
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

    static getOutroModule(zombie, target) {
        let queryResultExtra = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let board = Board.getCurrent(zombie);
        let rtClassNext = OutroModule.getStaticClass();
        let queryResultAux = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClassNext);
        workItem = target;
        resolvedEntity = queryResultAux;
        shouldJumpSecond = false;
        if (resolvedEntity != 0) {
            rtClass = OutroModule.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            shouldJumpFirst = false;
            if ((isMatch & 1) != 0) {
                workItemAlt = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            queryResultExtra = Board.processBoardStepVariant66(zombie);
            result = queryResultExtra;
        }
        if (enterBranchThird || ((result & 1) == 0)) {
            if (!enterBranchThird) {
                workItemAlt = 1;
            }
            workItemNext = queryResultFifth;
            resolvedEntity = WeakRef.resolve(zombie + 56);
            isMatchNext = WeakRef.isValid(workItemNext + 144);
            if (((workItemAlt) & isMatchNext) == 1) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, resolvedEntity, entityWeakRefNext);
                isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                workItem = queryResult;
                if ((isMatchAlt & 1) != 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItem + 144));
                    Board.processBoardStepVariant65(zombie, entityWeakRefAlt);
                    queryResultNext = WeakRef.clear();
                    return queryResultNext;
                }
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultSixth = ObjectIdManager.getTable(workItem, queryResultAlt);
                result = queryResultSixth;
                if (result == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItem + 144));
                    Board.processBoardStepVariant65(zombie, entityWeakRefAlt);
                    queryResultNext = WeakRef.clear();
                    return queryResultNext;
                }
                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultSeventh;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (workItem + 144));
                Board.processBoardStepVariant65(zombie, entityWeakRefAlt);
                queryResultNext = WeakRef.clear();
                return queryResultNext;
            }
            Engine.executeHelperVariant497((workItem), entityWeakRefNext);
            if ((workItemAlt) != 0) {
                isMatchAux = WeakRef.isValid(entityWeakRefNext);
                if ((isMatchAux & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    Board.processBoardStepVariant65(zombie, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                }
            }
            queryResultNext = WeakRef.clear();
            result = queryResultNext;
        }
        return result;
    }

    static processDinosaurAnkylosaurusStepSecondary(zombie) {
        let rtClass = WaveManagerModule.getStaticClass(zombie);
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        return (queryResult == 0) ? 0 : (queryResult + 24);
    }

    static playLoseMusicSound(zombie, target) {
        let boardNext = 0, rtClassNext = 0, queryResultNext = 0, rtClassAux = 0, isMatch = 0, workItemFifth = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant353(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = zombie;
        workItemNext = target;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_LoseMusic", 0);
        Board.playGame150SpeedSound(zombie, 3, 0);
        Memory.writeInt32(zombie, 944, 2);
        let board = Board.getCurrent();
        let rtClass = JoustGameModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        stepGuard: {
            if (queryResult == 0) {
                boardNext = Board.getCurrent();
                rtClassNext = ZombossRiftBattleModule.getStaticClass();
                queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), rtClassNext);
                if (queryResultNext == 0) {
                    if ((Memory.readInt32(zombie, 1800)) == -1) break stepGuard;
                }
            }
        }
        Engine.executeHelperVariant344(zombie);
        CowboyMinigameModule.getOutroModule(Memory.readInt64(zombie, 992), (workItemNext));
        Memory.writeUint8(zombie, 779, 0);
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot74);
        Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot18);
        let workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 992)) + 296) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 288);
        result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 288);
        audioMgr = (workItemExtra >> 4) * 12297829382473034411;
        workItemNext = Memory.readInt64(zombie, 992);
        if (audioMgr >= 1) {
            result.registerOrSerializeFields();
            workItemAlt = (audioMgr & 4294967295) - 1;
            if (workItemAlt != 0) {
                workItemAux = 88;
                do {
                    ((workItemNext.pushStepCount + workItemAux) - 40).takeSplashDamage();
                    workItemAlt = workItemAlt - 1;
                    workItemAux = workItemAux + 48;
                } while (workItemAlt != 0);
            }
        }
        let boardAlt = Board.getCurrent();
        let rtClassAlt = OutroModule.getStaticClass();
        let queryResultAlt = Engine.executeHelperVariant334(Memory.readInt64(boardAlt, 992), rtClassAlt);
        workItemNext = queryResultAlt;
        if (workItemNext != 0) {
            rtClassAux = OutroModule.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClassAux);
            if ((isMatch & 1) != 0) {
                workItemFifth = Memory.readInt64((Memory.readInt64(zombie, 992)) + 392) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 384);
                result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 384);
                audioMgr = (workItemFifth >> 4) * 12297829382473034411;
                workItem = Memory.readInt64(zombie, 992);
                if (audioMgr >= 1) {
                    computedMetric = result.registerOrSerializeFields();
                    result = computedMetric;
                    workItemNext = (audioMgr & 4294967295) - 1;
                    if (workItemNext != 0) {
                        workItemAlt = 88;
                        do {
                            queryResultAux = ((workItem.speedModifier + workItemAlt) - 40).getDefaultPropertySheet();
                            result = queryResultAux;
                            workItemNext = workItemNext - 1;
                            workItemAlt = workItemAlt + 48;
                        } while (workItemNext != 0);
                    }
                }
                return result;
            }
        }
        return PointOfLossModule.processZenGarden(zombie);
    }

    static processCowboyMinigameModuleStepVariant12(zombie, target) {
        let workItemExtra = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItem = target;
        if ((Memory.readInt32(zombie, 224)) == 5) {
            CowboyMinigameModule.getOutroModule(Memory.readInt64(zombie, 992), (workItem));
            workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 992)) + 360) - Memory.readInt64((Memory.readInt64(zombie, 992)) + 352);
            result = Memory.readInt64((Memory.readInt64(zombie, 992)) + 352);
            computedMetric = (workItemExtra >> 4) * 12297829382473034411;
            workItemNext = Memory.readInt64(zombie, 992);
            if (computedMetric >= 1) {
                result.registerOrSerializeFields();
                workItemAlt = (computedMetric & 4294967295) - 1;
                if (workItemAlt != 0) {
                    workItemAux = 88;
                    do {
                        ((workItemNext.animRigWeakRef + workItemAux) - 40).isTargetableOnBoard();
                        workItemAlt = workItemAlt - 1;
                        workItemAux = workItemAux + 48;
                    } while (workItemAlt != 0);
                }
            }
            queryResult = CowboyMinigameModule.processCowboyMinigameModuleStepVariant13();
            if ((queryResult & 1) == 0) {
                if (((Memory.readInt32(zombie, 224)) & 4294967294) == 8) {
                Memory.writeInt32(zombie, 1348, (workItem));
                return 0;
                }
                CowboyMinigameModule.playLoseMusicSound(zombie, (workItem));
                return 1;
            }
        }
        return 0;
        if (((Memory.readInt32(zombie, 224)) & 4294967294) == 8) {
            Memory.writeInt32(zombie, 1348, (workItem));
            return 0;
        }
        CowboyMinigameModule.playLoseMusicSound(zombie, (workItem));
        return 1;
    }

    static processCowboyMinigameModuleStepVariant13() {
        return 0;
    }

    static getStaticClass() {
        if (!ShowAdvice._cachedRtClass) {
            ShowAdvice._cachedRtClass = RtClass.create("ShowAdvice", LevelModule.getStaticClass());
            ShowAdvice.registerReflection();
        }
        return ShowAdvice._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShowAdvice", 1672);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CowboyMinigameModule", 72);
        }
    }

    processUIViewBoardOrZombies(target) {
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, computedMetricExtra = 0;
        let queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, computedMetricAux = 0, queryResultSlot30 = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, queryResultAux = 0, props = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, propsNext = 0, queryResultEighth = 0, queryResultNinth = 0, rtClass = 0, queryResultTenth = 0, workItem = 0, allocatedBuffer = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, targetY = 0, isMatchNext = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, propsAlt = 0, allocatedBufferNext = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, propsAux = 0, queryResultSlot20 = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, timeMgr = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, localDataSixth = 0, entityWeakRefExtra = 0;
        result = this;
        workItemNext = this.state;
        resolvedEntity = this;
        timeMgr = target;
        if (result.state == timeMgr) {
            return result;
        }
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuardThird: {
                    stepGuardSecond: {
                        shouldJumpSixth = false;
                        shouldJumpStep9 = false;
                        stepGuard: {
                            shouldJumpFifth = false;
                            shouldJumpEighth = false;
                            if ((workItemNext) != 11) {
                                if ((workItemNext) != 4) break stepGuard;
                                queryResult = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResult, this.animationMgr, entityWeakRefAux);
                                isMatch = WeakRef.isNull(entityWeakRefAux);
                                resolvedEntityNext = queryResult;
                                if ((isMatch & 1) != 0) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                                    queryResultSlot21 = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                                    result = queryResultSlot21;
                                    if (result == 0) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        queryResultSlot22 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                        resolvedEntityNext = queryResultSlot22;
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    queryResultSlot23 = CowboyMinigameModule.processUIPlantfood(result, 0);
                                    result = queryResultSlot23;
                                }
                            }
                        }
                        skipSectionStep10 = Boolean(shouldJumpStep9);
                        if (!skipSectionStep10) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                        }
                        repeatStep11: while (true) {
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    this.state = timeMgr;
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    workItemNext = (timeMgr) - 1;
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (workItemNext > 11) return result;
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    computedMetric = Memory.readInt32(CowboyMinigameModule.staticDescriptorPrimary + (workItemNext << 2)) + CowboyMinigameModule.staticDescriptorPrimary;
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if (!(computedMetric == 0)) {
                                        if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 7)) return result;
                                        if (computedMetric == 3) break stepGuardSecond;
                                        if (computedMetric == 4) {
                                            timeMgr = TimeManager.getInstance();
                                            this.delayStart = BitUtils.toInt32Bits(timeMgr.curTime);
                                            return result;
                                        }
                                        if (computedMetric == 5) break stepGuardThird;
                                        if (computedMetric == 6) break stepGuardFourth;
                                        if (computedMetric == 8) {
                                            queryResultAlt = this.processUIViewBoardOrZombiesSecondary();
                                            return queryResultAlt;
                                        }
                                        if (computedMetric == 9) break stepGuardFifth;
                                        if (computedMetric == 10) {
                                            CowboyMinigameModule.processUIPlantfood(result, 1);
                                            computedMetricAux = "UIViewBoardOrZombies";
                                            queryResultAux = Engine.executeHelperVariant36(computedMetricAux);
                                            queryResultSlot24 = Engine.executeHelperVariant40(queryResultAux, 0);
                                            result = queryResultSlot24;
                                            CowboyMinigameModule.processCowboyMinigameModuleStepVariant14(result, 0);
                                            props = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                            queryResultSlot25 = Engine.executeHelperVariant40(props, 0);
                                            return queryResultSlot25;
                                        }
                                        if (computedMetric == 11) {
                                            queryResultSlot26 = CowboyMinigameModule.processCowboyMinigameModuleStepVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 0);
                                            return queryResultSlot26;
                                        }
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    queryResultExtra = Engine.executeHelperVariant64(this);
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    result = queryResultExtra;
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    if ((Memory.readUint8(result, 121)) != 0) {
                                        result = Memory.readInt64(CowboyMinigameModule.staticDescriptorSecondary);
                                        if (result == 0) {
                                            Memory.allocate(232);
                                            Engine.executeHelperVariant309();
                                            result = Memory.readInt64(resolvedEntityNext, 4008);
                                        }
                                        result.destroyAndFree();
                                        queryResultFifth = CowboyMinigameModule.processCamelMinigameModuleStep();
                                        result = queryResultFifth;
                                        if ((result & 1) == 0) {
                                            entityWeakRefAlt = 0;
                                            entityWeakRefAlt = 8;
                                            entityWeakRefAux = Sexy_Delegate0.ClassDescriptor;
                                            localData = 0;
                                            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, CowboyMinigameModule.staticDescriptorTertiary));
                                            queryResultSlot27 = Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(engine.app)) + 2800), entityWeakRefAlt, entityWeakRefAux);
                                            result = queryResultSlot27;
                                            if ((entityWeakRefAlt & 1) != 0) {
                                                queryResultSixth = Memory.release(localData);
                                                result = queryResultSixth;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    CowboyMinigameModule.processUISunBank(result, 0);
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    props = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    queryResultSlot25 = Engine.executeHelperVariant40(props, 0);
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    result = queryResultSlot25;
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionSeventh) {
                                    return result;
                                }
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSeventh) {
                                resolvedEntityNext = 0;
                            }
                            skipSectionSeventh = false;
                            WeakRef.clear(entityWeakRefAux);
                            CowboyMinigameModule.processCamelMinigameModuleStepVariant10(resolvedEntityNext);
                            queryResultSlot28 = (Memory.readInt64((Memory.readInt64(engine.app)) + 2472)).getCombinedHealthAndArmor(Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1136), 0);
                            result = queryResultSlot28;
                            continue repeatStep11;
                            break;
                        }
                    }
                    queryResultSeventh = Engine.executeHelperVariant36("UIViewBoardOrZombies");
                    Engine.executeHelperVariant40(queryResultSeventh, 1);
                    propsNext = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    Engine.executeHelperVariant40(propsNext, 1);
                    PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    CowboyMinigameModule.processCowboyMinigameModuleStepVariant9();
                    PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    CowboyMinigameModule.processCowboyMinigameModuleStepVariant10();
                    PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    CowboyMinigameModule.processCowboyMinigameModuleStepEighth(Number.MAX_VALUE);
                    queryResultEighth = CowboyMinigameModule.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                    result = queryResultEighth;
                    timeMgr = queryResultEighth;
                    if (result != 0) {
                        CowboyMinigameModule.processCowboyMinigameModuleStepTertiary(timeMgr, 1);
                        queryResultNinth = CowboyMinigameModule.processCowboyMinigameModuleStepFourth(timeMgr);
                        result = queryResultNinth;
                    }
                    CowboyMinigameModule.processCowboyMinigameModuleStepVariant14(result, 1);
                    CowboyMinigameModule.processCowboyMinigameModuleStepVariant15(30.0);
                    this.processUIViewBoardOrZombiesSecondary(0);
                    rtClass = CowboyMinigameModule.getStaticClass();
                    queryResultSlot29 = Board.createBoardEffect(rtClass, 65, 1);
                    queryResultTenth = Engine.executeHelperVariant64(this);
                    Engine.executeHelperVariant714((queryResultTenth + 128), entityWeakRefAux);
                    CowboyMinigameModule.processBananaTutorialModuleStepSecondary(queryResultSlot29, entityWeakRefAux, 10);
                    timeMgr = queryResultSlot29;
                    workItemAlt = queryResultSlot30;
                    resolvedEntityNext = WeakRef.resolve(this.animationMgr);
                    workItem = workItemAlt;
                    computedMetricNext = Memory.readFloat32(workItem, 16);
                    resolvedEntityNext = WeakRef.resolve(resolvedEntityNext);
                    computedMetricExtra = CowboyMinigameModule.processMarigoldStepSecondary(resolvedEntityNext, timeMgr, entityWeakRefAux, (computedMetricNext + 0.5));
                    queryResultSlot31 = CowboyMinigameModule.processUISunBank(computedMetricExtra, 1);
                    CowboyMinigameModule.processUIPlantfood(queryResultSlot31, 0);
                    timeMgr = Memory.readInt64(CowboyMinigameModule.staticDescriptorFourth);
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(176);
                        Memory.writeInt64(resolvedEntityNext, 216, allocatedBuffer);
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
                    Engine.executeHelperVariant526(timeMgr, 67, entityWeakRefAux);
                    computedMetricNext = -160.0;
                    computedMetricAlt = 76.0;
                    do {
                        queryResultSlot11 = Engine.executeHelperVariant743(entityWeakRefAux);
                        shouldJumpFourth = false;
                        if ((queryResultSlot11 & 1) != 0) {
                            RtObjectIdMgr.getInstance(entityWeakRefAux, entityWeakRefAlt);
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                            WeakRef.clear(entityWeakRefAlt);
                            timeMgr = WeakRef.resolve(entityWeakRefNext);
                            queryResultSlot12 = ObjectIdManager.getInstance();
                            targetY = this.zombieGates + ((Math.floor((timeMgr.positionY + computedMetricNext) / computedMetricAlt)) << 3);
                            ObjectIdManager.lookupHandle(queryResultSlot12, targetY, ((timeMgr.positionY + computedMetricNext) / computedMetricAlt), entityWeakRefAlt);
                            isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                            timeMgr = queryResultSlot12;
                            shouldJumpThird = false;
                            if ((isMatchNext & 1) == 0) {
                                queryResultSlot13 = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSlot32 = ObjectIdManager.getTable(timeMgr, queryResultSlot13);
                                result = queryResultSlot32;
                                shouldJumpSecond = false;
                                if (result != 0) {
                                    queryResultSlot33 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                    timeMgr = queryResultSlot33;
                                    shouldJumpSecond = true;
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (!shouldJumpThird) {
                                timeMgr = 0;
                            }
                            WeakRef.clear(entityWeakRefAlt);
                            CowboyMinigameModule.processAnimation4(timeMgr, 0);
                            WeakRef.clear(entityWeakRefNext);
                            Engine.executeHelperVariant742(entityWeakRefAux);
                            shouldJumpFourth = true;
                        }
                    } while (shouldJumpFourth);
                    queryResultSlot14 = Engine.executeHelperVariant741(entityWeakRefAux);
                    return queryResultSlot14;
                }
                computedMetricAux = "UIViewBoardOrZombies";
                queryResultSlot15 = Engine.executeHelperVariant36(computedMetricAux);
                Engine.executeHelperVariant40(queryResultSlot15, 1);
                queryResultSlot16 = CowboyMinigameModule.processDinosaurAnkylosaurusStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
                result = queryResultSlot16;
                timeMgr = engine.app;
                if (result != 0) {
                    queryResultSlot17 = CowboyMinigameModule.processCowboyMinigameModuleStepFourth();
                    result = queryResultSlot17;
                }
                CowboyMinigameModule.processCowboyMinigameModuleStepVariant14(result, 1);
                CowboyMinigameModule.processCowboyMinigameModuleStepVariant15(30.0);
                this.processUIViewBoardOrZombiesSecondary(0);
                PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472));
                CowboyMinigameModule.processCowboyMinigameModuleStepVariant10();
                PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472));
                CowboyMinigameModule.processCowboyMinigameModuleStepEighth(Number.MAX_VALUE);
                propsAlt = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(timeMgr)) + 2472));
                Engine.executeHelperVariant40(propsAlt, 1);
                localDataFifth = 1;
                localDataNext = EngineGlobals.staticSlot110;
                timeMgr = Memory.readInt64(CowboyMinigameModule.staticDescriptorFourth);
                if (timeMgr == 0) {
                    allocatedBufferNext = Memory.allocate(176);
                    Memory.writeInt64(resolvedEntityNext, 216, allocatedBufferNext);
                    Memory.writeInt32(allocatedBufferNext, 8, 100);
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
                    timeMgr = allocatedBufferNext;
                }
                Engine.executeHelperVariant526(timeMgr, 67, entityWeakRefAux);
                resolvedEntityNext = localDataNext;
                computedMetricNext = -160.0;
                computedMetricAlt = 76.0;
                do {
                    queryResultSlot18 = Engine.executeHelperVariant743(entityWeakRefAux);
                    shouldJumpFirst = false;
                    if ((queryResultSlot18 & 1) != 0) {
                        RtObjectIdMgr.getInstance(entityWeakRefAux, entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        timeMgr = WeakRef.resolve(entityWeakRefNext);
                        queryResultSlot19 = Zombie.isDyingOrDead(timeMgr);
                        if ((queryResultSlot19 & 1) == 0) {
                            Memory.writeUint8(resolvedEntityNext + (Math.floor((timeMgr.positionY + computedMetricNext) / computedMetricAlt)), 0);
                        }
                        WeakRef.clear(entityWeakRefNext);
                        Engine.executeHelperVariant742(entityWeakRefAux);
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
                Engine.executeHelperVariant741(entityWeakRefAux);
                timeMgr = WeakRef.resolve(this.zombieGates);
                CowboyMinigameModule.processAnimation4(timeMgr, localDataNext);
                timeMgr = WeakRef.resolve(this.zombieGates + 8);
                CowboyMinigameModule.processAnimation4(timeMgr, localDataAlt);
                timeMgr = WeakRef.resolve(this.zombieGates + 16);
                CowboyMinigameModule.processAnimation4(timeMgr, localDataAux);
                timeMgr = WeakRef.resolve(this.zombieGates + 24);
                CowboyMinigameModule.processAnimation4(timeMgr, localDataExtra);
                resolvedEntity = WeakRef.resolve(this.zombieGates + 32);
                queryResultSlot34 = CowboyMinigameModule.processAnimation4(resolvedEntity, localDataFifth);
                return queryResultSlot34;
            }
            propsAux = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            entityWeakRefAlt = 0;
            timeMgr = propsAux;
            workItemAlt = engine.app;
            if ((Memory.readInt8(timeMgr, 504)) >= 1) {
                do {
                    CowboyMinigameModule.processCowboyMinigameModuleStepVariant16(timeMgr, entityWeakRefAlt, entityWeakRefExtra);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefExtra);
                    Memory.writeInt32(resolvedEntityNext, 144, ((Memory.readInt32(resolvedEntityNext, 144)) & 4294967291));
                    WeakRef.clear(entityWeakRefExtra);
                    entityWeakRefAlt = entityWeakRefAlt + 1;
                } while ((entityWeakRefAlt + 1) < (Memory.readInt8(timeMgr, 504)));
            }
            Engine.executeHelperVariant355(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472));
            queryResultAlt = this.processUIViewBoardOrZombiesSecondary();
            return queryResultAlt;
        }
        let propsExtra = PropsResolver.getSeedBankModule(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        entityWeakRefAlt = 0;
        result = propsExtra;
        timeMgr = propsExtra;
        if ((Memory.readInt8(result, 504)) >= 1) {
            do {
                CowboyMinigameModule.processCowboyMinigameModuleStepVariant16(timeMgr, entityWeakRefAlt, "UIViewBoardOrZombies");
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                Memory.writeInt32(resolvedEntityNext, 144, ((Memory.readInt32(resolvedEntityNext, 144)) | 4));
                queryResultSlot20 = WeakRef.clear(entityWeakRef);
                entityWeakRefAlt = entityWeakRefAlt + 1;
                result = queryResultSlot20;
            } while ((entityWeakRefAlt + 1) < (Memory.readInt8(timeMgr, 504)));
        }
        this.state = 6;
        return result;
    }

    static processUIPlantfood(target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemExtra = 0, computedMetric = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        CowboyMinigameModule.processMagnifyingGrassStep("UIPlantfood", entityWeakRefAux);
        workItemAux = target;
        let queryResultAlt = Engine.executeHelperVariant33(entityWeakRefAux);
        if ((queryResultAlt & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            workItem = (((workItemAux) & 1) != 0) ? ((Memory.readInt32(resolvedEntity, 144)) | 4) : ((Memory.readInt32(resolvedEntity, 144)) & 4294967291);
            Memory.writeInt32(resolvedEntity, 144, workItem);
        }
        computedMetric = "UIPowerupHolder";
        CowboyMinigameModule.processMagnifyingGrassStep(computedMetric, entityWeakRefNext);
        let queryResultAux = Engine.executeHelperVariant33(entityWeakRefNext);
        shouldJumpFourth = false;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || ((queryResultAux & 1) != 0)) {
                if (!enterBranchFifth) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    workItemNext = (((workItemAux) & 1) != 0) ? ((Memory.readInt32(resolvedEntityNext, 144)) | 4) : ((Memory.readInt32(resolvedEntityNext, 144)) & 4294967291);
                    Memory.writeInt32(resolvedEntityNext, 144, workItemNext);
                    resolvedEntity = 0;
                }
                enterBranchFifth = false;
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                shouldJumpThird = false;
                if ((resolvedEntity) < ((Memory.readInt64(resolvedEntityNext, 128) - Memory.readInt64(resolvedEntityNext, 120)) >> 3)) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                    CowboyMinigameModule.processCowboyMinigameModuleStepSecondary(resolvedEntityNext, (resolvedEntity), "UIPlantfood");
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefExtra, entityWeakRefAlt);
                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                    resolvedEntityNext = queryResult;
                    shouldJumpSecond = false;
                    if ((isMatch & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultExtra = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                        result = queryResultExtra;
                        shouldJumpFirst = false;
                        if (result != 0) {
                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                            resolvedEntityNext = queryResultFifth;
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        resolvedEntityNext = 0;
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (!shouldJumpFourth) {
                workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                if (workItemAlt != 0) {
                    Memory.writeUint8(workItemAlt, 780, ((workItemAux) & 1));
                }
                WeakRef.clear(entityWeakRefNext);
                queryResultSixth = WeakRef.clear(entityWeakRefAux);
                return queryResultSixth;
            }
            WeakRef.clear(entityWeakRefAlt);
            workItemExtra = (((workItemAux) & 1) != 0) ? ((Memory.readInt32(resolvedEntityNext, 144)) | 4) : ((Memory.readInt32(resolvedEntityNext, 144)) & 4294967291);
            Memory.writeInt32(resolvedEntityNext, 144, workItemExtra);
            WeakRef.clear(entityWeakRefExtra);
            resolvedEntity = (resolvedEntity) + 1;
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processUISunBank(target) {
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        entityWeakRefSixth = 0;
        localDataNext = 0;
        entityWeakRefSixth = 16;
        CowboyMinigameModule.processMagnifyingGrassStep(entityWeakRefSixth, entityWeakRefSeventh);
        workItem = target;
        let queryResultExtra = Engine.executeHelperVariant33(entityWeakRefSeventh);
        if ((queryResultExtra & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        CowboyMinigameModule.processMagnifyingGrassStep("UISunBank", entityWeakRefFifth);
        let queryResultFifth = Engine.executeHelperVariant33(entityWeakRefFifth);
        if ((queryResultFifth & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UIPauseButton";
        CowboyMinigameModule.processMagnifyingGrassStep(computedMetric, entityWeakRefExtra);
        let queryResultSixth = Engine.executeHelperVariant33(entityWeakRefExtra);
        if ((queryResultSixth & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UICoinBank";
        CowboyMinigameModule.processMagnifyingGrassStep(computedMetric, entityWeakRefAux);
        let queryResultSeventh = Engine.executeHelperVariant33(entityWeakRefAux);
        if ((queryResultSeventh & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UIViewBoardOrZombies";
        CowboyMinigameModule.processMagnifyingGrassStep(computedMetric, entityWeakRefAlt);
        let queryResultEighth = Engine.executeHelperVariant33(entityWeakRefAlt);
        if ((queryResultEighth & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UIPlantfood";
        CowboyMinigameModule.processMagnifyingGrassStep(computedMetric, entityWeakRefNext);
        let queryResultNinth = Engine.executeHelperVariant33(entityWeakRefNext);
        if ((queryResultNinth & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Engine.executeHelperVariant40(resolvedEntity, ((workItem) & 1));
        }
        computedMetric = "UIPowerupHolder";
        CowboyMinigameModule.processMagnifyingGrassStep(computedMetric, localData);
        let queryResultTenth = Engine.executeHelperVariant33(localData);
        shouldJumpFifth = false;
        shouldJumpSeventh = false;
        if ((queryResultTenth & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, localData, entityWeakRefSixth);
            isMatch = WeakRef.isNull(entityWeakRefSixth);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                queryResultNext = WeakRef.getTableId(entityWeakRefSixth);
                queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultSlot11;
                if (result == 0) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSixth);
                    workItemNext = queryResultSlot12;
                    shouldJumpFifth = true;
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionSixth = Boolean(shouldJumpFifth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionSixth) {
                resolvedEntity = localData;
            }
        }
        do {
            if (!skipSectionEighth) {
                if (!skipSectionSixth) {
                    workItemNext = 0;
                }
            }
            shouldJumpStep11 = false;
            repeatStep9: while (true) {
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        shouldJumpThird = false;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if ((workItemNext) < ((Memory.readInt64(resolvedEntityNext, 128) - Memory.readInt64(resolvedEntityNext, 120)) >> 3)) {
                            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                            CowboyMinigameModule.processCowboyMinigameModuleStepSecondary(resolvedEntityNext, (workItemNext), entityWeakRefEighth);
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefEighth);
                            WeakRef.clear(entityWeakRefEighth);
                            queryResultAlt = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefSixth);
                            isMatchNext = WeakRef.isNull(entityWeakRefSixth);
                            resolvedEntityNext = queryResultAlt;
                            shouldJumpSecond = false;
                            if ((isMatchNext & 1) == 0) {
                                queryResultAux = WeakRef.getTableId(entityWeakRefSixth);
                                queryResultSlot13 = ObjectIdManager.getTable(resolvedEntityNext, queryResultAux);
                                result = queryResultSlot13;
                                shouldJumpFirst = false;
                                if (result != 0) {
                                    queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSixth);
                                    resolvedEntityNext = queryResultSlot14;
                                    shouldJumpFirst = true;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                resolvedEntityNext = 0;
                                shouldJumpThird = true;
                            }
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        skipSectionFourth = Boolean(shouldJumpThird);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(resolvedEntity);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefAux);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefFifth);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            queryResultSlot15 = WeakRef.clear(entityWeakRefSeventh);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            result = queryResultSlot15;
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        workItemNext = 0;
                    }
                }
                skipSectionSixth = false;
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefSixth);
                }
                if (!skipSectionFourth) {
                    workItemAlt = (((workItem) & 1) != 0) ? ((Memory.readInt32(workItemNext, 144)) | 4) : ((Memory.readInt32(workItemNext, 144)) & 4294967291);
                }
                if (!skipSectionFourth) {
                    Memory.writeInt32(workItemNext, 144, workItemAlt);
                }
                if (!skipSectionFourth) {
                    resolvedEntity = localData;
                }
                shouldJumpStep10 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep10 = true;
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                    break;
                }
                skipSectionFourth = false;
                WeakRef.clear(entityWeakRefSixth);
                workItemAux = (((workItem) & 1) != 0) ? ((Memory.readInt32(resolvedEntityNext, 144)) | 4) : ((Memory.readInt32(resolvedEntityNext, 144)) & 4294967291);
                Memory.writeInt32(resolvedEntityNext, 144, workItemAux);
                WeakRef.clear(entityWeakRef);
                workItemNext = (workItemNext) + 1;
                continue repeatStep9;
                break;
            }
        } while (shouldJumpStep11);
    }

    static processCowboyMinigameModuleStepVariant14(target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItemNext = target;
        resolvedEntity = Memory.readInt64(CowboyMinigameModule.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 67, localData);
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResult = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    workItem = Memory.readInt64(resolvedEntity);
                    if (((workItemNext) & 1) != 0) {
                        resolvedEntity.requestIdleState();
                    } else {
                        resolvedEntity.requestWalkState();
                    }
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultAlt = Engine.executeHelperVariant741(localData);
        return queryResultAlt;
    }

    static processCowboyMinigameModuleStepVariant15(duration) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        resolvedEntity = Memory.readInt64(CowboyMinigameModule.staticDescriptorPrimary);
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
        Engine.executeHelperVariant526(resolvedEntity, 67, localDataNext);
        do {
            queryResultNext = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                queryResult = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    Memory.writeFloat32(localData, (resolvedEntity.positionX + duration));
                    resolvedEntity.updateModule(entityWeakRef);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultAlt = Engine.executeHelperVariant741(localDataNext);
        return queryResultAlt;
    }

    static processUIViewBoardOrZombiesSecondary(zombie, target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultAux = 0, queryResultEighth = 0, computedMetricAlt = 0;
        let queryResultSlot12 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResultAlt = Engine.executeHelperVariant36("UIViewBoardOrZombies");
        Memory.writeInt32(queryResultAlt, 144, ((Memory.readInt32(queryResultAlt, 144)) & 4294967291));
        workItem = zombie;
        resolvedEntityNext = target;
        resolvedEntityAlt = queryResultAux;
        resolvedEntity = WeakRef.resolve(workItem + 32);
        computedMetric = Memory.readFloat32(resolvedEntityAlt, 16);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((resolvedEntityNext) != 1) {
            if ((resolvedEntityNext) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                CowboyMinigameModule.processBananaTutorialModuleStepFourth(5, entityWeakRefAlt, localDataAlt);
                queryResultExtra = CowboyMinigameModule.processAnimationController(entityWeakRefAlt, localDataAlt, 0, 0, 4, 2.5);
                CowboyMinigameModule.processBananaTutorialModuleStepFourth(4, localDataNext, localData);
                queryResultFifth = CowboyMinigameModule.processAnimationController(localDataNext, localData, 0, 0, 4, 2.5);
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, resolvedEntity, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                resolvedEntityNext = queryResultFifth;
                resolvedEntityAlt = queryResultExtra;
                workItemNext = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultSixth = ObjectIdManager.getTable(workItemNext, queryResultNext);
                    result = queryResultSixth;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        workItemNext = queryResultSeventh;
                        WeakRef.clear(entityWeakRefNext);
                        CowboyMinigameModule.processMarigoldStepSecondary(workItemNext, resolvedEntityAlt, localDataAux, computedMetricNext);
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                    }
                }
            }
        } else {
            CowboyMinigameModule.processBananaTutorialModuleStepFourth(5, entityWeakRefAlt, localDataAlt);
            CowboyMinigameModule.processAnimationController(entityWeakRefAlt, localDataAlt, 0, 0, 4, 2.5);
            resolvedEntityAlt = queryResultEighth;
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep6: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    CowboyMinigameModule.processMarigoldStepSecondary();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRefAux, (workItem + 8));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copy(entityWeakRef, entityWeakRefAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    computedMetricAlt = "onViewZombiesComplete";
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultNinth = CowboyMinigameModule.getStaticClassVariant2();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultTenth = Board.createBoardEffect(queryResultNinth, 65, 1);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    CowboyMinigameModule.processBananaTutorialModuleStep(queryResultTenth, entityWeakRefAlt, computedMetricAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefAlt);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItem = queryResultTenth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultSlot11 = CowboyMinigameModule.processMarigoldStepSecondary(resolvedEntity, workItem, entityWeakRefNext, Memory.readFloat32(localDataAux));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultSlot11;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                CowboyMinigameModule.processBananaTutorialModuleStepFourth(4, entityWeakRefAlt, localDataAlt);
            }
            if (!skipSectionSecond) {
                CowboyMinigameModule.processAnimationController(entityWeakRefAlt, localDataAlt, 0, 0, 4, 2.5);
            }
            if (!skipSectionSecond) {
                resolvedEntityAlt = queryResultSlot12;
            }
            if (!skipSectionSecond) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            }
            shouldJumpFifth = false;
            if (!skipSectionSecond) {
                shouldJumpFifth = true;
            }
            if (shouldJumpFifth) {
                continue repeatStep6;
            }
            skipSectionSecond = false;
            workItemNext = 0;
            WeakRef.clear(entityWeakRefNext);
            CowboyMinigameModule.processMarigoldStepSecondary(workItemNext, resolvedEntityAlt, localDataAux, computedMetricNext);
            resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
            continue repeatStep6;
            break;
        }
    }

    static processCowboyMinigameModuleStepVariant16(zombie, target, outResult) {
        let entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        CowboyMinigameModule.processCowboyMinigameModuleStepSecondary(zombie, Memory.readInt32(target), entityWeakRef);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        let queryResult = CowboyMinigameModule.processCowboyMinigameModuleStep(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(CowboyMinigameModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(CowboyMinigameModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(CowboyMinigameModule.staticDescriptorSecondary);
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
            TimeEvent.registerReflection();
            result = Memory.readInt64(CowboyMinigameModule.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", LevelModule.getStaticClass());
            AnimationMgr.registerReflection();
        }
        return AnimationMgr._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimationMgr", 72);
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

    static processCamelMinigameModuleStepVariant10(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetric = 0;
        let entityWeakRef = 0;
        result = zombie;
        resolvedEntity = zombie.positionX;
        computedMetric = zombie.positionZ;
        if (result.positionX != result.positionZ) {
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if ((resolvedEntityNext.positionY) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntityNext);
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                resolvedEntity = resolvedEntity + 8;
            } while (computedMetric != resolvedEntity);
            resolvedEntity = zombie.positionX;
            resolvedEntityNext = zombie.positionZ;
            if (resolvedEntityNext != resolvedEntity) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntityNext - 8);
                    result = queryResultNext;
                    resolvedEntityNext = resolvedEntityNext - 8;
                } while (resolvedEntity != resolvedEntityNext);
            }
        }
        Memory.writeInt64(zombie, 32, resolvedEntity);
        resolvedEntityNext = zombie.prevPositionX;
        computedMetric = zombie.velocityX;
        if (resolvedEntityNext != computedMetric) {
            do {
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                if ((resolvedEntity.positionY) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                resolvedEntityNext = resolvedEntityNext + 8;
            } while (computedMetric != resolvedEntityNext);
            resolvedEntity = zombie.velocityX;
            resolvedEntityNext = zombie.prevPositionX;
            if (resolvedEntity != resolvedEntityNext) {
                do {
                    queryResultAux = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAux;
                    resolvedEntity = resolvedEntity - 8;
                } while (resolvedEntityNext != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 56, resolvedEntityNext);
        return result;
    }

    static processAnimation4(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = Memory.readUint8(zombie, 188);
        workItemNext = target;
        if ((Memory.readUint8(result, 188)) != 0) {
            if (((workItemNext) & 1) == 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, (zombie + 176), localData);
                isMatch = WeakRef.isNull(localData);
                resolvedEntity = queryResult;
                queryResultNext = WeakRef.getTableId(localData);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                queryResultAux = ObjectIdTable.resolveWeakRef(result, localData);
                resolvedEntity = queryResultAux;
            }
        }
        if ((workItem) == 0) {
            if (((workItemNext) & 1) != 0) {
                resolvedEntity = WeakRef.resolve(zombie + 176);
                localData = 0;
                localData = 20;
                localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultExtra = PopAnimRig.playClip(resolvedEntity, "animation4", 0, localDataNext);
                result = queryResultExtra;
            }
        }
    }

}
