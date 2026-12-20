/**
 * ZombossVictoryOutroModule extends VictoryOutroModule
 * Hierarchy: ZombossVictoryOutroModule -> VictoryOutroModule -> OutroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombossVictoryOutroModule extends VictoryOutroModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombossVictoryOutroModule._cachedRtClass) {
            ZombossVictoryOutroModule._cachedRtClass = RtClass.create("ZombossVictoryOutroModule", VictoryOutroModule.getStaticClass());
            ZombossVictoryOutroModule.registerReflection();
        }
        return ZombossVictoryOutroModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onFlagWaveTriggered() {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, workItem = 0;
        super.onFlagWaveTriggered();
        let board = Board.getCurrent();
        workItem = Memory.readInt64(board, 992);
        if (Memory.readInt64(ZombossVictoryOutroModule.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossVictoryOutroModule.staticDescriptorPrimary, rtClass);
            rtClassNext = LevelModule.getStaticClass();
            rtClass.initializeRtClass("ZombossBattleModule", rtClassNext, ZombossBattleModule.createInstance);
            ZombossVictoryOutroModule.registerReflectionVariant4();
        }
        let queryResult = Engine.executeHelperVariant334(workItem);
        result = queryResult;
        if (this.state != 7) {
            if (result != 0) {
                if ((Memory.readInt32(result, 68)) != 5) {
                    return result;
                }
            }
            return super.configureStageEnvironment();
        }
        return result;
    }

    onLevelCompleted() {
        return this.playWinMusicSound();
    }

    configureStageEnvironment() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", VictoryOutroModule.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MowerRemover", 88);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CoinShowerSequence", 96);
        }
    }

    static getStaticClass() {
        if (!VictoryOutroModule._cachedRtClass) {
            VictoryOutroModule._cachedRtClass = RtClass.create("VictoryOutroModule", VictoryOutroModule.getStaticClass());
            VictoryOutroModule.registerReflection();
        }
        return VictoryOutroModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VictoryOutroModule", 0);
        }
    }

    static playWinMusicSound(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, targetX = 0, queryResultSeventh = 0;
        let result = 0, audioMgr = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant64(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = queryResult;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_WinMusic", 0);
        Memory.writeInt32(zombie, 200, 0);
        let board = Board.getCurrent(Memory.readFloat32(workItem, 136), 0.0);
        let queryResultNext = ZombossVictoryOutroModule.getStaticClassVariant2();
        let queryResultAlt = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultNext);
        result = queryResultAlt;
        timeMgr = queryResultAlt;
        computedMetric = Memory.readFloat32(workItem, 136) + 0.0;
        if (result != 0) {
            queryResultAux = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 2);
            result = queryResultAux;
            workItemFifth = engine.app;
            if ((result & 1) != 0) {
                if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472)) + 220)) >= 1) {
                    Memory.writeBlock128(localData, Memory.readBlock128("1"));
                    workItemNext = 0;
                    workItemAlt = zombie + 184;
                    workItemSixth = "Play_UI_Game_Mower_Appear_Single";
                    computedMetricNext = 5.0;
                    do {
                        queryResultExtra = ZombossVictoryOutroModule.processVictoryOutroModuleStepVariant37(timeMgr, (workItemNext));
                        result = queryResultExtra;
                        workItemAux = queryResultExtra;
                        if (result != 0) {
                            if ((Memory.readInt32(workItemAux, 156)) == 2) {
                                allocatedBuffer = Memory.allocate(48);
                                localDataAlt = allocatedBuffer;
                                Memory.writeUint8(allocatedBuffer, 32, 0);
                                Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemSixth));
                                Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(workItemSixth + 16));
                                Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                                queryResultFifth = ZombossVictoryOutroModule.processMowerRemover((workItemNext), localDataNext);
                                workItemExtra = queryResultFifth;
                                ZombossVictoryOutroModule.processMarigoldStepSecondary(workItemAlt, workItemExtra, localDataNext, computedMetricAux);
                                queryResultSixth = ZombossVictoryOutroModule.processVictoryOutroModuleStepVariant18(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2992));
                                result = queryResultSixth;
                                workItemExtra = queryResultSixth + (Memory.readInt32(workItem, 132));
                                if ((result + (Memory.readInt32(workItem, 132))) >= 1) {
                                    computedMetricAlt = workItemExtra;
                                    do {
                                        targetX = ZombossVictoryOutroModule.processCoinShowerSequence(zombie, workItemAux.positionX, (workItemAux.positionY - workItemAux.positionZ), Memory.readFloat32(workItem, 152), elapsedDuration);
                                        queryResultSeventh = ZombossVictoryOutroModule.processMarigoldStepSecondary(workItemAlt, targetX, localDataNext, computedMetricAux);
                                        result = queryResultSeventh;
                                        workItemExtra = (workItemExtra) - 1;
                                        computedMetric = computedMetric + (Memory.readFloat32(workItem, 140) / computedMetricAlt);
                                    } while (workItemExtra != 0);
                                }
                            }
                        }
                        workItemNext = (workItemNext) + 1;
                        computedMetric = computedMetric + Memory.readFloat32(workItem, 144);
                    } while (workItemNext < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472)) + 220)));
                }
            }
        }
        timeMgr = TimeManager.getInstance();
        let computedMetricExtra = ((computedMetric + timeMgr.curTime) + Memory.readFloat32(workItem, 144)) + Memory.readFloat32(workItem, 148);
        Memory.writeFloat32(zombie, 44, computedMetricExtra);
        return result;
    }

    static processMowerRemover(zombie, target) {
        let rtClass = 0, rtClassNext = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(ZombossVictoryOutroModule.staticDescriptorPrimary);
        workItemNext = zombie;
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossVictoryOutroModule.staticDescriptorPrimary, rtClass);
            rtClassNext = AnimationController.getStaticClass();
            rtClass.initializeRtClass("MowerRemover", rtClassNext, MowerRemover.createInstance);
            ZombossVictoryOutroModule.registerReflection();
            workItem = Memory.readInt64(ZombossVictoryOutroModule.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        Memory.writeInt32(queryResult, 56, (workItemNext));
        result = queryResult + 64;
        workItemAlt = queryResult;
        if (result != target) {
            workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
        }
        Memory.writeInt32(workItemAlt, 24, 0);
        Memory.writeFloat32(workItemAlt, 20, (Memory.readFloat32(workItemAlt, 16) + 0.0));
        return workItemAlt;
    }

    static processCoinShowerSequence(zombie, duration, targetX, targetY, scaleFactor) {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(ZombossVictoryOutroModule.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossVictoryOutroModule.staticDescriptorPrimary, rtClass);
            rtClassNext = AnimationController.getStaticClass();
            rtClass.initializeRtClass("CoinShowerSequence", rtClassNext, CoinShowerSequence.createInstance);
            ZombossVictoryOutroModule.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossVictoryOutroModule.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        Memory.writeFloat32(queryResult, 56, duration);
        Memory.writeFloat32(queryResult, 60, targetX);
        Memory.writeFloat32(queryResult, 64, targetY);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((queryResult + 72), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(queryResult, 88, 0);
        Memory.writeUint8(queryResult, 28, 1);
        Memory.writeFloat32(queryResult, 20, (Memory.readFloat32(queryResult, 16) + scaleFactor));
        Memory.writeFloat32(queryResult, 24, scaleFactor);
        return queryResult;
    }

    static processDangerRoomLevelIntroStepVariant27() {
        let queryResult = 0;
        let resolvedEntity = 0;
        resolvedEntity = engine.app;
        if (Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) != 0) {
            queryResult = Board.processBoardStepVariant38();
            if ((queryResult & 1) == 0) {
                resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472) + 984);
                resolvedEntity = (Memory.readUint8(resolvedEntity, 705)) != 0;
                return resolvedEntity;
            }
            return 1;
        }
        return 0;
    }

    static processVictoryOutroModuleStepVariant18() {
        let queryResult = ZombossVictoryOutroModule.processDangerRoomLevelIntroStepVariant27();
        if ((queryResult & 1) != 0) {
            return 0;
        }
        let queryResultNext = Engine.executeHelperVariant241(Memory.readInt64(engine.app), 28);
        return queryResultNext & 1;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossVictoryOutroModuleStep(zombie) {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let isMatch = WeakRef.isValid(zombie + 32);
        workItemNext = zombie;
        workItemAlt = zombie + 32;
        if ((isMatch & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, workItemAlt, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            workItemNext = queryResult;
            if ((isMatchNext & 1) != 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                queryResultNext = workItemNext.invokeVirtualHandler();
                return queryResultNext;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                queryResultNext = workItemNext.invokeVirtualHandler();
                return queryResultNext;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemNext = queryResultExtra;
            WeakRef.clear(entityWeakRef);
            queryResultNext = workItemNext.invokeVirtualHandler();
            return queryResultNext;
        }
        workItem = Memory.readInt32(zombie, 68);
        if (workItem != -1) {
            zombie.onLevelCompleted(workItem, 3);
        }
        Memory.writeInt32(zombie, 68, 5);
        let computedMetric = zombie.onLevelCompleted(5, 1);
        return computedMetric;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossVictoryOutroModule", 0);
        }
    }

    static getStaticClassVariant2() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", VictoryOutroModule.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    static getLawnMower(target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = target;
        workItemNext = Memory.readInt64(ZombossVictoryOutroModule.staticDescriptorPrimary);
        if (workItemNext == 0) {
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
            workItemNext = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItemNext, 66, localDataNext);
        workItemNext = (resolvedEntity) & 255;
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    rtClass = LawnMower.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                WeakRef.clear(entityWeakRef);
                if (resolvedEntity != 0) {
                    if ((Memory.readInt32(resolvedEntity, 152)) == (workItemNext)) {
                        workItem = Memory.readInt64(outResult, 8);
                        if (workItem != Memory.readInt64(outResult, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant638(outResult, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processVictoryOutroModuleStepVariant37() {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        ZombossVictoryOutroModule.getLawnMower(computedMetric);
        result = localData;
        workItemAlt = localDataNext;
        if (result != workItemAlt) {
            workItemAux = result;
            do {
                workItem = (Memory.readInt32((Memory.readInt64(workItemAux)) + 156)) != 3;
                workItemNext = workItemAux;
                workItemAux = workItemAux + 8;
                workItemExtra = Memory.readInt64(workItemNext);
                shouldJumpFirst = false;
                if (!workItem) {
                    if (workItemAlt != workItemAux) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemExtra = 0;
                    }
                }
            } while (shouldJumpFirst);
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
            return workItemExtra;
        }
        workItemExtra = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemExtra;
        }
        return workItemExtra;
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

}
