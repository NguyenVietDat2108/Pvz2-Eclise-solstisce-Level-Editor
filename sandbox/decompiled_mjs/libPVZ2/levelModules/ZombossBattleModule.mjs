/**
 * ZombossBattleModule extends LevelModule
 * Hierarchy: ZombossBattleModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombossBattleModule extends LevelModule {
    constructor() {
        super();
        this.spawnZombossAtTime = null;
        this.currentZombossMech = null;
        this.lastZombossMusicEventSent = "";
        this.battleStarted = null;
        this.waitingForLastStand = null;
        this.ZombossBattleState = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", LevelModule.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombossBattleModule.ClassDescriptor;
        if ((this.lastZombossMusicEventSent & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.currentZombossMech);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombossBattleModule.ClassDescriptor;
        if ((this.lastZombossMusicEventSent & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.currentZombossMech);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, computedMetricAlt = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot12 + 56, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSlot14 = ZombossBattleModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 200);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = localDataSlot12;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        workItemAlt = ZombossBattleModule.staticDescriptorSecondary;
        if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
        } else {
            Engine.executeHelperVariant45((result + 192), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, Memory.readBlock128(ZombossBattleModule.staticDescriptorTertiary));
        localDataSlot12 = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 168);
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot13);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            Engine.executeHelperVariant45((result + 160), localDataSlot12);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorFourth));
        localDataEighth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 232);
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSlot11);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), localDataEighth);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorFifth));
        localDataFifth = computedMetricNext + 16;
        result = queryResultAux;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAux, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(computedMetric, 40, localDataSeventh);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), localDataFifth);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry6));
        localDataTenth = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataExtra = ZombossBattleModule.staticDescriptorEntry7;
        result = queryResultExtra;
        workItem = Memory.readInt64(queryResultExtra, 584);
        computedMetric = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 584) != Memory.readInt64(result, 592)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(workItem, 40, localDataExtra);
            Memory.writeInt64(result, 584, (Memory.readInt64(result, 584) + 48));
        } else {
            Engine.executeHelperVariant63((result + 576), localDataTenth);
        }
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry8));
        localDataSlot15 = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataAux = ZombossBattleModule.staticDescriptorEntry9;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataSlot15);
        localDataAlt = 1;
        localDataNext = this;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry10));
        localDataSlot15 = computedMetricNext + 16;
        localDataAux = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot188, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry11));
        localDataSlot15 = computedMetricNext + 16;
        localDataAux = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot189, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry12));
        localDataSlot15 = computedMetricNext + 16;
        localDataAux = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot74, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry13));
        localDataSlot15 = computedMetricNext + 16;
        localDataAux = workItemAlt;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot122, localDataSlot15);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossBattleModule.staticDescriptorEntry14));
        localDataSlot15 = computedMetricNext + 16;
        localDataAux = workItemAlt;
        let queryResultFifth = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, localDataSlot15);
        return queryResultFifth;
    }

    handleVirtualGameObjectStepSecondary() {
        this.spawnZombossAtTime = Number.MAX_VALUE;
        return;
    }

    handleVirtualGameObjectStepFourth() {
        let audioMgr = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return Engine.executeHelperVariant322(audioMgr, this.lastZombossMusicEventSent, 0);
    }

    drawModuleForeground() {
        this.battleStarted = 0;
        this.ZombossBattleState = 0;
        return this.onLevelCompleted(0, 1);
    }

    onFlagWaveTriggered() {
        Board.getCurrent();
        let queryResult = Engine.executeHelperVariant350();
        ZombossBattleModule.processZombossBattleModuleStepSecondary(queryResult, "Play_Zomboss_Music");
        Board.getCurrent();
        let queryResultNext = Engine.executeHelperVariant350();
        Memory.writeUint8(queryResultNext, 88, 1);
        return queryResultNext;
    }

    onLevelCompleted(target, context) {
        let computedMetric = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let queryResultSixth = 0, isMatchAux = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatchExtra = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, isMatchFifth = 0, queryResultSlot12 = 0;
        let isMatchSixth = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, board = 0, queryResultSlot19 = 0, queryResultSlot20 = 0;
        let computedMetricNext = 0, computedMetricAlt = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0;
        result = this;
        workItem = target;
        workItemNext = context;
        stepGuardEighth: {
            stepGuardSeventh: {
                stepGuardSixth: {
                    stepGuardFifth: {
                        stepGuard: {
                            stepGuardThird: {
                                stepGuardSecond: {
                                    stepGuardFourth: {
                                        if (workItem <= 4) {
                                            computedMetric = workItem;
                                            if (!(computedMetric == 0)) {
                                                if (computedMetric == 1) break stepGuard;
                                                if (computedMetric == 2) break stepGuardSecond;
                                                if (computedMetric == 3) break stepGuardThird;
                                                if (computedMetric == 4) break stepGuardFourth;
                                                return result;
                                            }
                                            if ((workItemNext) == 2) {
                                                if (this.waitingForLastStand == 0) {
                                                    timeMgr = TimeManager.getInstance();
                                                    if (timeMgr.curTime > this.spawnZombossAtTime) {
                                                        workItem = this.ZombossBattleState;
                                                        if (workItem != -1) {
                                                            this.onLevelCompleted(workItem, 3);
                                                        }
                                                        this.ZombossBattleState = 1;
                                                        queryResult = this.onLevelCompleted(1, 1);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                        return result;
                                    }
                                    if ((workItemNext) == 2) {
                                        isMatch = WeakRef.isValid(this.currentZombossMech);
                                        result = isMatch;
                                        if ((result & 1) == 0) {
                                            workItem = this.ZombossBattleState;
                                            if (workItem != -1) {
                                                this.onLevelCompleted(workItem, 3);
                                            }
                                            this.ZombossBattleState = 5;
                                            queryResultNext = this.onLevelCompleted(5, 1);
                                            result = queryResultNext;
                                        }
                                    }
                                    return result;
                                }
                                if ((workItemNext) == 2) {
                                    this.processZombossBattleModuleStepFifth();
                                    isMatchNext = WeakRef.isValid(this.currentZombossMech);
                                    workItemAlt = this.currentZombossMech;
                                    if ((isMatchNext & 1) != 0) {
                                        queryResultAlt = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultAlt, workItemAlt, entityWeakRefAux);
                                        isMatchAlt = WeakRef.isNull(entityWeakRefAux);
                                        timeMgr = queryResultAlt;
                                        if ((isMatchAlt & 1) != 0) break stepGuardFifth;
                                        queryResultAux = WeakRef.getTableId(entityWeakRefAux);
                                        queryResultExtra = ObjectIdManager.getTable(timeMgr, queryResultAux);
                                        result = queryResultExtra;
                                        if (result == 0) break stepGuardFifth;
                                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                        timeMgr = queryResultFifth;
                                        break stepGuardSixth;
                                    }
                                    workItem = this.ZombossBattleState;
                                    if (workItem != -1) {
                                        this.onLevelCompleted(workItem, 3);
                                    }
                                    this.ZombossBattleState = 3;
                                    queryResultSixth = this.onLevelCompleted(3, 1);
                                    result = queryResultSixth;
                                }
                                return result;
                            }
                            if ((workItemNext) != 2) {
                                if ((workItemNext) != 1) return result;
                                isMatchAux = WeakRef.isValid(this.currentZombossMech);
                                workItemAlt = this.currentZombossMech;
                                if ((isMatchAux & 1) == 0) {
                                    this.processUIProgressBar();
                                    queryResultSeventh = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot190);
                                    return queryResultSeventh;
                                }
                                queryResultEighth = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultEighth, workItemAlt, entityWeakRefAux);
                                isMatchExtra = WeakRef.isNull(entityWeakRefAux);
                                timeMgr = queryResultEighth;
                                if ((isMatchExtra & 1) != 0) {
                                    timeMgr = 0;
                                    WeakRef.clear(entityWeakRefAux);
                                    Zombie.refreshRowAttachment(timeMgr, 1);
                                    this.processUIProgressBar();
                                    queryResultSeventh = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot190);
                                    return queryResultSeventh;
                                }
                                queryResultNinth = WeakRef.getTableId(entityWeakRefAux);
                                queryResultTenth = ObjectIdManager.getTable(timeMgr, queryResultNinth);
                                result = queryResultTenth;
                                if (result == 0) {
                                    timeMgr = 0;
                                    WeakRef.clear(entityWeakRefAux);
                                    Zombie.refreshRowAttachment(timeMgr, 1);
                                    this.processUIProgressBar();
                                    queryResultSeventh = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot190);
                                    return queryResultSeventh;
                                }
                                queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                timeMgr = queryResultSlot11;
                                WeakRef.clear(entityWeakRefAux);
                                Zombie.refreshRowAttachment(timeMgr, 1);
                                this.processUIProgressBar();
                                queryResultSeventh = Engine.executeHelperVariant258(engine.messageRouter, EngineGlobals.staticSlot190);
                                return queryResultSeventh;
                            }
                            isMatchFifth = WeakRef.isValid(this.currentZombossMech);
                            workItemAlt = this.currentZombossMech;
                            if ((isMatchFifth & 1) != 0) {
                                queryResultSlot12 = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultSlot12, workItemAlt, entityWeakRefAux);
                                isMatchSixth = WeakRef.isNull(entityWeakRefAux);
                                timeMgr = queryResultSlot12;
                                if ((isMatchSixth & 1) != 0) break stepGuardSeventh;
                                queryResultSlot13 = WeakRef.getTableId(entityWeakRefAux);
                                queryResultSlot14 = ObjectIdManager.getTable(timeMgr, queryResultSlot13);
                                result = queryResultSlot14;
                                if (result == 0) break stepGuardSeventh;
                                queryResultSlot15 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                timeMgr = queryResultSlot15;
                                break stepGuardEighth;
                            }
                            workItem = this.ZombossBattleState;
                            if (workItem != -1) {
                                this.onLevelCompleted(workItem, 3);
                            }
                            this.ZombossBattleState = 4;
                            queryResultSlot16 = this.onLevelCompleted(4, 1);
                            return queryResultSlot16;
                        }
                        if ((workItemNext) == 1) {
                            timeMgr = Memory.readInt64(ZombossBattleModule.staticDescriptorPrimary);
                            if (timeMgr == 0) timeMgr = TypeDirectory.getZombieTypeDirectory();
                            queryResultSlot17 = Engine.executeHelperVariant64(this);
                            queryResultSlot18 = Engine.executeHelperVariant57((timeMgr + 8), (queryResultSlot17 + 144));
                            workItemAlt = queryResultSlot18;
                            if ((timeMgr + 16) != workItemAlt) {
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
                            } else {
                                WeakRef.initEmpty(entityWeakRefAlt);
                            }
                            board = Board.getCurrent();
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                            queryResultSlot19 = Board.spawnZombieByType(board, entityWeakRefNext, 4294967291, 6, -1);
                            WeakRef.clear(entityWeakRefNext);
                            queryResultSlot20 = Engine.executeHelperVariant64(this);
                            computedMetricNext = ((Memory.readInt32(queryResultSlot20, 124)) << 6) + 232;
                            computedMetricAlt = ((Memory.readInt32(queryResultSlot20, 128)) * 76) + 222;
                            Memory.writeFloat32(entityWeakRefAux, computedMetricNext);
                            Memory.writeFloat32(localData, computedMetricAlt);
                            BoardEntity.setPosition3D(queryResultSlot19, entityWeakRefAux);
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (queryResultSlot19 + 8));
                            WeakRef.copy(entityWeakRefAux, entityWeakRef);
                            WeakRef.assign(this.currentZombossMech, entityWeakRefAux);
                            WeakRef.clear(entityWeakRefAux);
                            WeakRef.clear(entityWeakRef);
                            workItem = this.ZombossBattleState;
                            if (workItem != -1) {
                                this.onLevelCompleted(workItem, 3);
                            }
                            this.ZombossBattleState = 2;
                            this.onLevelCompleted(2, 1);
                            queryResultSlot21 = WeakRef.clear(entityWeakRefAlt);
                            result = queryResultSlot21;
                        }
                        return result;
                    }
                    timeMgr = 0;
                }
                WeakRef.clear(entityWeakRefAux);
                queryResultSlot22 = ZombossBattleModule.processZombossBattleModuleStepTertiary(timeMgr);
                if ((queryResultSlot22 & 1) == 0) {
                    queryResultSlot23 = ZombossBattleModule.processZombossBattleModuleStepFourth(timeMgr);
                    result = queryResultSlot23;
                    if ((result & 1) == 0) return result;
                }
                workItem = this.ZombossBattleState;
                if (workItem != -1) {
                    this.onLevelCompleted(workItem, 3);
                }
                this.ZombossBattleState = 3;
                queryResultSlot24 = this.onLevelCompleted(3, 1);
                return queryResultSlot24;
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        let queryResultSlot25 = ZombossBattleModule.processZombossBattleModuleStepTertiary(timeMgr);
        result = queryResultSlot25;
        if ((result & 1) == 0) return result;
        workItem = this.ZombossBattleState;
        if (workItem != -1) {
            this.onLevelCompleted(workItem, 3);
        }
        this.ZombossBattleState = 4;
        let queryResultSlot26 = this.onLevelCompleted(4, 1);
        return queryResultSlot26;
    }

    static processLilyPadStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(ZombossBattleModule.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant474();
            workItem = Memory.readInt64(ZombossBattleModule.staticDescriptorPrimary);
        }
        let queryResult = Engine.executeHelperVariant475(workItem, Memory.readInt32(zombie, 84));
        Memory.writeInt32(zombie, 80, queryResult);
        return queryResult;
    }

    static processRomanBallistaProjectileStepFourth(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant212();
        let queryResult = Engine.executeHelperVariant546();
        result = queryResult;
        workItemNext = outResult;
        workItemAlt = queryResult;
        stepGuard: {
            if (result != 0) {
                queryResultNext = Engine.executeHelperVariant635();
                queryResultAlt = Engine.executeHelperVariant636(queryResultNext, workItemAlt);
                result = queryResultAlt;
                if (result != 0) {
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    workItem = result + 160;
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                    return result;
                }
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            return result;
        }
        workItemAlt = Memory.readInt64(result, 168);
        if (workItemAlt < -16) {
            workItemAux = Memory.readInt64(result, 176);
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                    result = queryResultAux;
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                Memory.writeUint8(workItemNext + workItemAlt, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemAlt);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
            workItemNext = allocatedBuffer;
            queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
            result = queryResultAux;
            Memory.writeUint8(workItemNext + workItemAlt, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processBoardStepVariant14(zombie) {
        return ZombossBattleModule.processBoardStepVariant17(zombie);
    }

    static processBoardStepVariant17() {
        let boardNext = 0, props = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            resolvedEntity = WeakRef.resolve(boardNext + 984);
            props = PropsResolver.getZombossRiftBattleModuleProperties(resolvedEntity);
            resolvedEntity = props;
            return (resolvedEntity) & 1;
        }
        resolvedEntity = 0;
        return (resolvedEntity) & 1;
    }

    static processBoardStepVariant38(zombie) {
        return ZombossBattleModule.processZombossBattleModuleStep(zombie);
    }

    static processZombossBattleModuleStep() {
        let boardNext = 0, props = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            resolvedEntity = WeakRef.resolve(boardNext + 984);
            props = PropsResolver.getJoustGameModuleProperties(resolvedEntity);
            resolvedEntity = props;
            return (resolvedEntity) & 1;
        }
        resolvedEntity = 0;
        return (resolvedEntity) & 1;
    }

    static processZombossBattleModuleStepSecondary(zombie, target) {
        let workItemNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie + 32;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
            result = queryResult;
        }
        return result;
    }

    static processRomanBallistaProjectileStepFifth(zombie) {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        resolvedEntity = Memory.readInt64(ZombossBattleModule.staticDescriptorPrimary);
        workItem = zombie;
        if (resolvedEntity == 0) {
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant716(zombie, localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAlt));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        Engine.executeHelperVariant230(resolvedEntity, 140, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombossBattleModule.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processRomanBallistaProjectileStepSixth(zombie, target, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetric = 0, workItemSlot11 = 0;
        let computedMetricNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        computedMetricNext = zombie.gridCol;
        result = zombie;
        computedMetric = zombie.positionZ;
        shouldJumpStep17 = false;
        shouldJumpStep32 = false;
        shouldJumpStep84 = false;
        shouldJumpStep97 = false;
        stepGuard: {
            shouldJumpStep16 = false;
            shouldJumpStep31 = false;
            shouldJumpStep83 = false;
            shouldJumpStep96 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                shouldJumpStep30 = false;
                enterBranchStep50 = false;
                shouldJumpStep82 = false;
                shouldJumpStep95 = false;
                while (true) {
                    enterBranchStep66 = false;
                    shouldJumpStep81 = false;
                    shouldJumpStep94 = false;
                    while (true) {
                        shouldJumpStep80 = false;
                        shouldJumpStep93 = false;
                        if (enterBranchStep66 || (enterBranchStep50 || (result.positionZ != result.gridCol))) {
                            enterBranchStep67 = Boolean(enterBranchStep66);
                            if (!enterBranchStep67) {
                                enterBranchStep51 = Boolean(enterBranchStep50);
                                if (!enterBranchStep51) {
                                    localDataNext = target + 1;
                                    localData = localDataFifth + 24;
                                    workItemNinth = localDataAlt | 1;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep29 = false;
                                }
                            }
                            shouldJumpStep79 = false;
                            shouldJumpStep92 = false;
                            do {
                                enterBranchStep68 = Boolean(enterBranchStep67);
                                if (!enterBranchStep68) {
                                    skipSectionStep52 = Boolean(enterBranchStep51);
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataFifth = 0;
                                    }
                                }
                                shouldJumpStep91 = false;
                                if (!enterBranchStep68) {
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep52) {
                                        shouldJumpStep89 = false;
                                        if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                                            localDataSixth = Memory.readInt64(computedMetric, 16);
                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(computedMetric));
                                        } else {
                                            workItemSixth = Memory.readInt64(computedMetric, 8);
                                            if (workItemSixth >= -16) break stepGuard;
                                            workItemSeventh = Memory.readInt64(computedMetric, 16);
                                            shouldJumpStep88 = false;
                                            if (workItemSixth < 23) {
                                                localDataFifth = workItemSixth << 1;
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep88 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                localDataFifth = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                workItemEighth = allocatedBuffer;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
                                        }
                                        if (shouldJumpStep89) {
                                            shouldJumpStep90 = true;
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                }
                                if (shouldJumpStep91) {
                                    shouldJumpStep92 = true;
                                    break;
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        queryResultExtra = Engine.executeHelperVariant66(localData, (computedMetric + 24));
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep18 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep22 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (workItemSlot11 == workItemTenth) {
                                            workItemFifth = 0;
                                            if (workItemSlot11 != 0) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                shouldJumpStep18 = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        enterBranchStep25 = Boolean(shouldJumpStep22);
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (!enterBranchStep25) {
                                            skipSectionStep21 = Boolean(shouldJumpStep18);
                                        }
                                    }
                                }
                                do {
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAux = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataExtra = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAlt = 0;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep68) {
                                        shouldJumpStep77 = false;
                                        if (!skipSectionStep52) {
                                            shouldJumpStep76 = false;
                                            if (!enterBranchStep25) {
                                                shouldJumpStep75 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep74 = false;
                                                    if (((Memory.readUint8(workItemSlot11)) & 1) == 0) {
                                                        localDataExtra = Memory.readInt64(workItemSlot11, 16);
                                                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSlot11));
                                                    } else {
                                                        workItemSixth = Memory.readInt64(workItemSlot11, 8);
                                                        if (workItemSixth >= -16) break stepGuardSecond;
                                                        workItemSeventh = Memory.readInt64(workItemSlot11, 16);
                                                        shouldJumpStep73 = false;
                                                        if (workItemSixth < 23) {
                                                            localDataAlt = workItemSixth << 1;
                                                            workItemEighth = workItemNinth;
                                                            if (workItemSixth != 0) {
                                                                shouldJumpStep73 = true;
                                                            }
                                                        } else {
                                                            allocatedBufferNext = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                            localDataAlt = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                            workItemEighth = allocatedBufferNext;
                                                            workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                            queryResultFifth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                            result = queryResultFifth;
                                                        }
                                                        if (shouldJumpStep73) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                        break;
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAux = localDataAlt >> 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemExtra = Memory.readUint8(target);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemFifth = localDataAlt & 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpFirst = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            shouldJumpStep38 = false;
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                shouldJumpStep37 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep36 = false;
                                                    if (workItemAlt == workItem) {
                                                        result = ((workItemFifth) == 0) ? workItemNinth : localDataExtra;
                                                        workItemNext = (((workItemExtra) & 1) == 0) ? localDataNext : Memory.readInt64(target, 16);
                                                        if ((workItemFifth) != 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep35 = false;
                                                        if (!shouldJumpSixth) {
                                                            if (workItemAlt == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                            shouldJumpStep34 = false;
                                                            if (!shouldJumpFirst) {
                                                                workItemAux = -workItemAux;
                                                                workItemExtra = workItemNinth;
                                                                shouldJumpStep33 = false;
                                                                do {
                                                                    if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) {
                                                                        shouldJumpStep33 = true;
                                                                        break;
                                                                    }
                                                                    workItemNext = workItemNext + 1;
                                                                    workItemAux = workItemAux + 1;
                                                                    workItemExtra = workItemExtra + 1;
                                                                } while (workItemAux != 0);
                                                                if (shouldJumpStep33) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                                if (!shouldJumpStep34) {
                                                                    shouldJumpFirst = true;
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
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            enterBranchStep39 = Boolean(shouldJumpStep38);
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        workItemSixth = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep68 || (!skipSectionStep52)) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        if (enterBranchStep69 || (!enterBranchStep39)) {
                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                            if (enterBranchStep70 || (!enterBranchStep25)) {
                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                if (enterBranchStep71 || (!skipSectionStep21)) {
                                                    enterBranchStep72 = Boolean(enterBranchStep71);
                                                    if (!enterBranchStep72 && ((workItemFifth) == 0)) {
                                                    } else {
                                                        enterBranchStep66 = false;
                                                        queryResult = Memory.release(localDataExtra);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep52 = false;
                                    enterBranchStep50 = false;
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep21) {
                                                shouldJumpStep19 = false;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            shouldJumpStep24 = false;
                                        }
                                    }
                                    shouldJumpStep87 = false;
                                    if (enterBranchStep39 || (!enterBranchStep25)) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        shouldJumpStep86 = false;
                                        if (enterBranchStep40 || (!skipSectionStep21)) {
                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                            if (!enterBranchStep41) {
                                                shouldJumpStep23 = false;
                                            }
                                            shouldJumpStep85 = false;
                                            if (enterBranchStep41 || ((workItemSixth) == 0)) {
                                                workItemSlot11 = workItemSlot11 + 24;
                                                if (workItemSlot11 != workItemTenth) {
                                                    shouldJumpStep85 = true;
                                                }
                                                if (!shouldJumpStep85) {
                                                    workItemFifth = 0;
                                                    if (workItemSlot11 != 0) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep85) {
                                                shouldJumpStep86 = true;
                                            }
                                            if (!shouldJumpStep86) {
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                    }
                                } while (shouldJumpStep87);
                                shouldJumpStep28 = false;
                                if (!enterBranchStep25) {
                                    if (shouldJumpStep24) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        skipSectionStep20 = Boolean(shouldJumpStep19);
                                    }
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep20) {
                                            workItemFifth = 1;
                                        }
                                    }
                                }
                                if (enterBranchStep25 || (!skipSectionStep21)) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (enterBranchStep26 || (!skipSectionStep20)) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (enterBranchStep27 || (workItemSlot11 != 0)) {
                                            workItemAux = localDataEighth;
                                            if (workItemAux != workItemSlot11) {
                                                workItemSixth = workItemAux;
                                                do {
                                                    workItemSixth = workItemSixth - 24;
                                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemAux - 8));
                                                    }
                                                    workItemAux = workItemSixth;
                                                } while (workItemSlot11 != workItemAux);
                                                result = localDataSeventh;
                                            } else {
                                                result = workItemSlot11;
                                            }
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
                                        }
                                    }
                                }
                                if (!skipSectionStep21) {
                                    skipSectionStep20 = false;
                                }
                                skipSectionStep21 = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSixth);
                                    result = queryResultAlt;
                                }
                                if ((workItemFifth) != 0) return result;
                                computedMetric = computedMetric + 48;
                            } while (computedMetric != computedMetricNext);
                            if (shouldJumpStep92) {
                                shouldJumpStep93 = true;
                            }
                            if (!shouldJumpStep93) {
                                if (shouldJumpStep79) {
                                    shouldJumpStep80 = true;
                                }
                                if (!shouldJumpStep80) {
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep93) {
                            shouldJumpStep94 = true;
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep49 = false;
                        shouldJumpStep65 = false;
                        if (!shouldJumpStep31) {
                            enterBranchStep9 = Boolean(shouldJumpEighth);
                            if (!enterBranchStep9) {
                                enterBranchFourth = Boolean(shouldJumpThird);
                                if (!enterBranchFourth) {
                                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 0);
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    return result;
                                }
                            }
                            shouldJumpStep15 = false;
                            shouldJumpStep47 = false;
                            shouldJumpStep61 = false;
                            do {
                                skipSectionStep10 = Boolean(enterBranchStep9);
                                if (!skipSectionStep10) {
                                    skipSectionFifth = Boolean(enterBranchFourth);
                                }
                                shouldJumpStep14 = false;
                                shouldJumpStep46 = false;
                                shouldJumpStep57 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep13 = false;
                                    shouldJumpStep45 = false;
                                    shouldJumpStep56 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep12 = false;
                                        shouldJumpStep44 = false;
                                        shouldJumpStep55 = false;
                                        if (workItemSixth < -16) {
                                            shouldJumpStep11 = false;
                                            if (workItemSixth < 23) {
                                                Memory.writeUint8(outResult, (workItemSixth << 1));
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(outResult, 8, workItemSixth);
                                                Memory.writeInt64(outResult, 16, allocatedBufferAlt);
                                                Memory.writeInt64(outResult, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferAlt;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                queryResultSixth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                result = queryResultSixth;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            shouldJumpStep43 = false;
                                            shouldJumpStep54 = false;
                                            if (!shouldJumpStep12) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                workItemSixth = 1;
                                                shouldJumpStep42 = false;
                                                if ((localDataAlt & 1) == 0) {
                                                    shouldJumpStep42 = true;
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpStep43) {
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep55 = true;
                                            }
                                            if (!shouldJumpStep55) {
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                        if (!shouldJumpStep56) {
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep56) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                        if (!shouldJumpStep46) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                    break;
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                    break;
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionFifth) {
                                        RuntimeError.throwLengthError(outResult);
                                    }
                                }
                                skipSectionStep10 = false;
                                shouldJumpStep60 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep59 = false;
                                    if (workItemAlt != 0) {
                                        queryResultAux = Memory.compare();
                                        result = queryResultAux;
                                        shouldJumpStep58 = false;
                                        if (result != 0) {
                                            workItemSixth = 0;
                                            shouldJumpStep58 = true;
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                skipSectionFifth = false;
                                Memory.writeInt64(outResult, 8, 0);
                                Memory.writeInt64(outResult, 16, 0);
                                Memory.writeInt64(outResult, 0);
                            } while ((localDataFifth & 1) != 0);
                            if (shouldJumpStep61) {
                                shouldJumpStep65 = true;
                            }
                            if (!shouldJumpStep65) {
                                if (shouldJumpStep47) {
                                    shouldJumpStep49 = true;
                                }
                                shouldJumpStep64 = false;
                                if (!shouldJumpStep49) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    shouldJumpStep48 = false;
                                    shouldJumpStep63 = false;
                                    if (!shouldJumpStep16) {
                                        Memory.writeInt64(outResult, 16, localDataSixth);
                                        Memory.writeBlock128(outResult, Memory.readBlock128(localDataFifth));
                                        workItemSixth = 1;
                                        if ((workItemFifth) == 0) {
                                            shouldJumpStep48 = true;
                                        }
                                        shouldJumpStep62 = false;
                                        if (!shouldJumpStep48) {
                                            shouldJumpStep62 = true;
                                        }
                                        if (shouldJumpStep62) {
                                            shouldJumpStep63 = true;
                                        }
                                    }
                                    if (shouldJumpStep63) {
                                        shouldJumpStep64 = true;
                                    }
                                    if (!shouldJumpStep64) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep64) {
                                    shouldJumpStep65 = true;
                                }
                            }
                        }
                        if (shouldJumpStep65) {
                            enterBranchStep66 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep94) {
                        shouldJumpStep95 = true;
                        break;
                    }
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                        break;
                    }
                    if (shouldJumpStep49) {
                        enterBranchStep50 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep95) {
                    shouldJumpStep96 = true;
                }
                if (!shouldJumpStep96) {
                    if (shouldJumpStep82) {
                        shouldJumpStep83 = true;
                    }
                }
            }
            if (shouldJumpStep96) {
                shouldJumpStep97 = true;
            }
            if (!shouldJumpStep97) {
                if (shouldJumpStep83) {
                    shouldJumpStep84 = true;
                }
                if (!shouldJumpStep84) {
                    if (shouldJumpStep31) {
                        shouldJumpStep32 = true;
                    }
                    if (!shouldJumpStep32) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            RuntimeError.throwLengthError(localDataAlt);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processRomanBallistaProjectileStepSeventh(zombie, target, outResult) {
        let computedMetric = 0;
        let result = 0;
        Engine.executeHelperVariant330(zombie);
        let queryResult = Engine.executeHelperVariant331((zombie + 16), target);
        result = queryResult;
        if ((zombie + 24) != result) {
            computedMetric = Engine.executeHelperVariant329(outResult, Memory.readInt64(outResult, 8), result.velocityX, result.velocityZ);
            result = computedMetric;
        }
        return result;
    }

    static processZombossBattleModuleStepTertiary(zombie) {
        let result = 0;
        let queryResult = Zombie.isInState(zombie, 24);
        if ((queryResult & 1) != 0) {
            result = (Memory.readUint8(zombie, 1292)) != 0;
        } else {
            result = 0;
        }
        return result;
    }

    static processZombossBattleModuleStepFourth(zombie) {
        let result = 0;
        let queryResult = Zombie.isInState(zombie, 24);
        if ((queryResult & 1) != 0) {
            result = (Memory.readUint8(zombie, 1292)) == 0;
        } else {
            result = 0;
        }
        return result;
    }

    static processRomanBallistaProjectileStepVariant10(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 118)) != 0;
        return resolvedEntity;
    }

    static processRomanBallistaProjectileStepVariant11(zombie) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(zombie + 160);
        result = isMatch;
        workItem = zombie + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
            Zombie.processEntityStepVariant40((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), (Memory.readInt32(zombie, 80)), entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((zombie + 1088), entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processRomanBallistaProjectileStepVariant12(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let isMatchNext = WeakRef.isValid(zombie + 168);
        entityWeakRefNext = zombie + 168;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = ZombieAnimRig_Camel.processCamelStepTertiary(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombossBattleModule.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        PlantBombegranate.processBombegranateStepSecondary(queryResultExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 224));
        let queryResultFifth = LevelEscalationModule.processLevelEscalationModuleStep((workItem + 244), 0, entityWeakRefAlt, (workItem + 8), 1);
        WeakRef.clear(entityWeakRefAlt);
        ZombieAnimRig_CamelAlmanac.processCamelAlmanacStep(queryResultExtra, (queryResultFifth + 256));
        ZombieAnimRig_CamelAlmanac.updateGroundSwatchLayer(queryResultExtra);
        Engine.executeHelperVariant303(queryResultExtra, ((Memory.readInt32(zombie, 372)) == 1));
        queryResultExtra.calculateScaledMaxHealth(Memory.readInt32(workItem, 240));
        let queryResultSixth = ZombieCamel.processCamelStepVariant16(zombie);
        Memory.writeFloat32(zombie, 408, queryResultSixth);
        let animRig = Zombie.getAnimRig(zombie);
        zombie.configureSpawnedMinion();
        ZombieBeachFastSwimmer.processBeachFastSwimmerStep(animRig);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieCamel.processCamelStep(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSeventh = PlantShadowPeashooter.processShadowPeashooterStepSixth(zombie);
        return queryResultSeventh;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    processUIProgressBar() {
        let queryResultAlt = 0, queryResultExtra = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant36("UIProgressBar");
        workItemNext = queryResult;
        if (workItemNext != 0) {
            Engine.executeHelperVariant40(workItemNext, 0);
        }
        let queryResultNext = ZombossBattleModule.processBoardStepVariant14();
        if ((queryResultNext & 1) != 0) {
            computedMetric = "UIRiftBossProgressBar";
            workItem = computedMetricNext + 22;
        } else {
            queryResultAlt = ZombossBattleModule.processBoardStepVariant38();
            localData = 0;
            if ((queryResultAlt & 1) != 0) {
                workItem = "UIBattlezBossProgressBar" + 24;
            } else {
                computedMetric = "UIBossProgressBar";
                workItem = "UIBattlezBossProgressBar" + 18;
            }
        }
        Memory.writeUint8(workItem, 0);
        let queryResultAux = Engine.executeHelperVariant36(computedMetricNext);
        result = queryResultAux;
        workItemNext = queryResultAux;
        if (workItemNext != 0) {
            queryResultExtra = Engine.executeHelperVariant40(workItemNext, 0);
            result = queryResultExtra;
        }
        return result;
    }

    processZombossBattleModuleStepFifth() {
        let queryResult = 0, isMatchNext = 0, workItemAux = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemExtra = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricAlt = 0;
        let queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let isMatch = WeakRef.isValid(this.currentZombossMech);
        result = isMatch;
        workItemNext = this.currentZombossMech;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            if (this.battleStarted != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemAux = resolvedEntity;
                resolvedEntity = queryResult;
                computedMetric = Memory.readFloat32(workItemAux, 380);
                stepGuard: {
                    if ((isMatchNext & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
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
                workItemExtra = (workItemNext.currentHealth / computedMetric) <= 0.0;
                healthThreshold = workItemNext.currentHealth / computedMetric;
                computedMetric = 0.0;
                if (!workItemExtra) {
                    if (healthThreshold < 1.0) {
                        queryResultExtra = DamageInfo.setDamageFlags(1);
                        computedMetric = (queryResultExtra * Memory.readFloat32(workItemNext, 1212)) + 0.0;
                    } else {
                        computedMetric = Memory.readFloat32(workItemNext, 1212);
                    }
                }
                queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot191);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                result = queryResultFifth;
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemNext = engine.messageRouter;
                resolvedEntity = Memory.readInt64(queryResultFifth);
                workItemAlt = Memory.readInt64(queryResultFifth, 8);
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    do {
                        computedMetricAlt = resolvedEntity.registerOrSerializeFields(computedMetricNext);
                        result = computedMetricAlt;
                        resolvedEntity = resolvedEntity + 48;
                    } while (workItemAlt != resolvedEntity);
                    workItem = Memory.readInt32(workItemNext, 80);
                }
                Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    queryResultSixth = MessageRouter.flushDeferred(workItemNext);
                    result = queryResultSixth;
                }
            }
        }
        return result;
    }

    static processRomanBallistaProjectileStepVariant13(zombie, target, outResult) {
        let queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResult = 0, entityWeakRefNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        workItemNext = queryResult;
        typeDirectory = WeakRef.resolve(zombie + 24);
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let computedMetric = Engine.executeHelperVariant626((Memory.readInt64(workItemNext, 184) + (Memory.readInt32(zombie, 16) * 40)), queryResultNext);
        if ((computedMetric & 1) != 0) {
            typeDirectory = Memory.readInt64(ZombossBattleModule.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultAlt = Engine.executeHelperVariant57((typeDirectory + 8), (workItemNext + 208));
            workItemNext = queryResultAlt;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
            } else {
                WeakRef.initEmpty();
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefNext);
            isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            if ((isMatch & 1) == 0) {
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        let queryResultExtra = WeakRef.copyHandle(outResult, target);
        return queryResultExtra;
    }

    static processRomanBallistaProjectileStepVariant14() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(ZombossBattleModule.staticDescriptorPrimary);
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
        Engine.executeHelperVariant526(resolvedEntity, 118, localData);
        do {
            queryResult = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                rtClass = PennyPerkZombieInhibitor.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.executeHelperVariant741(localData);
                    return resolvedEntity;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.executeHelperVariant741(localData);
        return resolvedEntity;
        if (resolvedEntity != 0) {
            rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant741(localData);
        return resolvedEntity;
    }

}
