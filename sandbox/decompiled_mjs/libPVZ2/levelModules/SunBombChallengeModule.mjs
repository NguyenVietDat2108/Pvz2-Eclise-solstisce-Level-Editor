/**
 * SunBombChallengeModule extends LevelModule
 * Hierarchy: SunBombChallengeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SunBombChallengeModule extends LevelModule {
    constructor() {
        super();
        this.tutorialActive = null;
        this.totalExplodedBombs = null;
        this.consecutiveExplodedIneffectiveBombs = null;
    }

    getRtClass() {
        if (!SunBombChallengeModule._cachedRtClass) {
            SunBombChallengeModule._cachedRtClass = RtClass.create("SunBombChallengeModule", LevelModule.getStaticClass());
            SunBombChallengeModule.registerReflection();
        }
        return SunBombChallengeModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricNext = 0;
        localDataAlt = Sexy_Delegate1_Collectable.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, SunBombChallengeModule.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot182, localDataAlt);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, SunBombChallengeModule.staticDescriptorSecondary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = SunBombChallengeModule.staticDescriptorTertiary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 328);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 320), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleForeground() {
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0;
        let board = Board.getCurrent(this);
        localData = 0;
        localDataNext = 0;
        localData = 16;
        SunBombChallengeModule.processSunBombChallengeModuleStep(board, computedMetric);
        let queryResult = Engine.executeHelperVariant212();
        let queryResultNext = Engine.executeHelperVariant565(queryResult, "nar_sunbomb_tutorial");
        this.tutorialActive = (~queryResultNext) & 1;
        result = queryResultNext;
        this.totalExplodedBombs = 0;
        this.consecutiveExplodedIneffectiveBombs = 0;
        return result;
    }

    static processSunBombChallengeModuleStep(zombie, target) {
        let workItemNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie + 960;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunBombChallengeModule", 40);
        }
    }

    static processNarPirateWorldmap(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0;
        let allocatedBufferTenth = 0, allocatedBufferSlot11 = 0, allocatedBufferSlot12 = 0, allocatedBufferSlot13 = 0, allocatedBufferSlot14 = 0, allocatedBufferSlot15 = 0, allocatedBufferSlot16 = 0, allocatedBufferSlot17 = 0, allocatedBufferSlot18 = 0, allocatedBufferSlot19 = 0;
        let allocatedBufferSlot20 = 0, allocatedBufferSlot21 = 0, allocatedBufferSlot22 = 0, allocatedBufferSlot23 = 0, allocatedBufferSlot24 = 0, allocatedBufferSlot26 = 0, allocatedBufferSlot27 = 0, allocatedBufferSlot28 = 0, allocatedBufferSlot29 = 0, allocatedBufferSlot31 = 0;
        let allocatedBufferSlot32 = 0, allocatedBufferSlot34 = 0, allocatedBufferSlot36 = 0, allocatedBufferSlot37 = 0, allocatedBufferSlot39 = 0, allocatedBufferSlot40 = 0, allocatedBufferSlot42 = 0, allocatedBufferSlot44 = 0, allocatedBufferSlot45 = 0, allocatedBufferSlot46 = 0;
        let allocatedBufferSlot47 = 0, allocatedBufferSlot48 = 0, allocatedBufferSlot49 = 0, allocatedBufferSlot50 = 0, allocatedBufferSlot51 = 0, allocatedBufferSlot53 = 0, allocatedBufferSlot54 = 0, allocatedBufferSlot55 = 0, allocatedBufferSlot56 = 0, allocatedBufferSlot57 = 0;
        let allocatedBufferSlot58 = 0, allocatedBufferSlot59 = 0, allocatedBufferSlot60 = 0, allocatedBufferSlot61 = 0, allocatedBufferSlot62 = 0, allocatedBufferSlot63 = 0, allocatedBufferSlot64 = 0, allocatedBufferSlot65 = 0, allocatedBufferSlot66 = 0, allocatedBufferSlot67 = 0;
        let allocatedBufferSlot68 = 0, allocatedBufferSlot69 = 0, allocatedBufferSlot70 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeInt64((zombie + 16), 0);
        Memory.writeInt64(zombie, NarrationEventNameMapper.ClassDescriptor);
        Memory.writeInt64(zombie, 8, (zombie + 16));
        Memory.writeInt64(zombie, 24, 0);
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSixth = 0;
        localDataSeventh = localDataSeventh + 8;
        localDataExtra = 0;
        localDataFifth = 0;
        let queryResult = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemNext = localDataSeventh + 8;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = queryResult;
        if (workItemAlt == 0) {
            allocatedBuffer = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBuffer, 56, 0);
            Memory.writeInt64(allocatedBuffer, 0);
            Memory.writeInt64(allocatedBuffer, 8, 0);
            Memory.writeInt64(allocatedBuffer, 48, localDataSixth);
            Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBuffer, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBuffer);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBuffer;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 1);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultNext = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultNext);
        workItemAux = queryResultNext;
        if (workItemAlt == 0) {
            allocatedBufferNext = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferNext, 56, 0);
            Memory.writeInt64(allocatedBufferNext, 0);
            Memory.writeInt64(allocatedBufferNext, 8, 0);
            Memory.writeInt64(allocatedBufferNext, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferNext, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferNext);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferNext;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 2);
        let queryResultAlt = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, "nar_almanac_intro");
        workItemAlt = Memory.readInt64(queryResultAlt);
        workItemAux = queryResultAlt;
        if (workItemAlt == 0) {
            allocatedBufferAlt = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferAlt, 56, 0);
            Memory.writeInt64(allocatedBufferAlt, 0);
            Memory.writeInt64(allocatedBufferAlt, 8, 0);
            Memory.writeInt64(allocatedBufferAlt, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferAlt, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferAlt);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferAlt;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 3);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultAux = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultAux);
        workItemAux = queryResultAux;
        if (workItemAlt == 0) {
            allocatedBufferAux = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferAux, 56, 0);
            Memory.writeInt64(allocatedBufferAux, 0);
            Memory.writeInt64(allocatedBufferAux, 8, 0);
            Memory.writeInt64(allocatedBufferAux, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferAux, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferAux);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferAux;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 4);
        computedMetric = "nar_store_intro";
        let queryResultExtra = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultExtra);
        workItemAux = queryResultExtra;
        if (workItemAlt == 0) {
            allocatedBufferExtra = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferExtra, 56, 0);
            Memory.writeInt64(allocatedBufferExtra, 0);
            Memory.writeInt64(allocatedBufferExtra, 8, 0);
            Memory.writeInt64(allocatedBufferExtra, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferExtra, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferExtra);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferExtra;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 5);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultFifth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultFifth);
        workItemAux = queryResultFifth;
        if (workItemAlt == 0) {
            allocatedBufferFifth = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferFifth, 56, 0);
            Memory.writeInt64(allocatedBufferFifth, 0);
            Memory.writeInt64(allocatedBufferFifth, 8, 0);
            Memory.writeInt64(allocatedBufferFifth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferFifth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferFifth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferFifth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferFifth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 6);
        computedMetric = "nar_yeti_intro";
        let queryResultSixth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSixth);
        workItemAux = queryResultSixth;
        if (workItemAlt == 0) {
            allocatedBufferSixth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSixth, 56, 0);
            Memory.writeInt64(allocatedBufferSixth, 0);
            Memory.writeInt64(allocatedBufferSixth, 8, 0);
            Memory.writeInt64(allocatedBufferSixth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSixth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSixth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSixth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSixth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 7);
        computedMetric = "nar_stargate_intro";
        let queryResultSeventh = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSeventh);
        workItemAux = queryResultSeventh;
        if (workItemAlt == 0) {
            allocatedBufferSeventh = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSeventh, 56, 0);
            Memory.writeInt64(allocatedBufferSeventh, 0);
            Memory.writeInt64(allocatedBufferSeventh, 8, 0);
            Memory.writeInt64(allocatedBufferSeventh, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSeventh + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSeventh, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSeventh);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSeventh;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 8);
        computedMetric = "nar_dgr_egypt";
        let queryResultEighth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultEighth);
        workItemAux = queryResultEighth;
        if (workItemAlt == 0) {
            allocatedBufferEighth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferEighth, 56, 0);
            Memory.writeInt64(allocatedBufferEighth, 0);
            Memory.writeInt64(allocatedBufferEighth, 8, 0);
            Memory.writeInt64(allocatedBufferEighth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferEighth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferEighth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferEighth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferEighth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 9);
        computedMetric = "nar_dgr_cowboy";
        let queryResultNinth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultNinth);
        workItemAux = queryResultNinth;
        if (workItemAlt == 0) {
            allocatedBufferNinth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferNinth, 56, 0);
            Memory.writeInt64(allocatedBufferNinth, 0);
            Memory.writeInt64(allocatedBufferNinth, 8, 0);
            Memory.writeInt64(allocatedBufferNinth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferNinth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferNinth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferNinth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferNinth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 10);
        computedMetric = "nar_dgr_pirate";
        let queryResultTenth = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultTenth);
        workItemAux = queryResultTenth;
        if (workItemAlt == 0) {
            allocatedBufferTenth = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferTenth, 56, 0);
            Memory.writeInt64(allocatedBufferTenth, 0);
            Memory.writeInt64(allocatedBufferTenth, 8, 0);
            Memory.writeInt64(allocatedBufferTenth, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferTenth + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferTenth, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferTenth);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferTenth;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 11);
        computedMetric = "nar_egypt_star_intro";
        let queryResultSlot11 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot11);
        workItemAux = queryResultSlot11;
        if (workItemAlt == 0) {
            allocatedBufferSlot11 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot11, 56, 0);
            Memory.writeInt64(allocatedBufferSlot11, 0);
            Memory.writeInt64(allocatedBufferSlot11, 8, 0);
            Memory.writeInt64(allocatedBufferSlot11, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot11 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot11, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot11);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot11;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 12);
        computedMetric = "nar_dgr_powerups";
        let queryResultSlot12 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot12);
        workItemAux = queryResultSlot12;
        if (workItemAlt == 0) {
            allocatedBufferSlot12 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot12, 56, 0);
            Memory.writeInt64(allocatedBufferSlot12, 0);
            Memory.writeInt64(allocatedBufferSlot12, 8, 0);
            Memory.writeInt64(allocatedBufferSlot12, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot12 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot12, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot12);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot12;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 13);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot13 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot13);
        workItemAux = queryResultSlot13;
        if (workItemAlt == 0) {
            allocatedBufferSlot13 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot13, 56, 0);
            Memory.writeInt64(allocatedBufferSlot13, 0);
            Memory.writeInt64(allocatedBufferSlot13, 8, 0);
            Memory.writeInt64(allocatedBufferSlot13, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot13 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot13, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot13);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot13;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 14);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot14 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot14);
        workItemAux = queryResultSlot14;
        if (workItemAlt == 0) {
            allocatedBufferSlot14 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot14, 56, 0);
            Memory.writeInt64(allocatedBufferSlot14, 0);
            Memory.writeInt64(allocatedBufferSlot14, 8, 0);
            Memory.writeInt64(allocatedBufferSlot14, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot14 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot14, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot14);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot14;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 15);
        computedMetric = "nar_dgr_future";
        let queryResultSlot15 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot15);
        workItemAux = queryResultSlot15;
        if (workItemAlt == 0) {
            allocatedBufferSlot15 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot15, 56, 0);
            Memory.writeInt64(allocatedBufferSlot15, 0);
            Memory.writeInt64(allocatedBufferSlot15, 8, 0);
            Memory.writeInt64(allocatedBufferSlot15, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot15 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot15, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot15);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot15;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 16);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot16 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot16);
        workItemAux = queryResultSlot16;
        if (workItemAlt == 0) {
            allocatedBufferSlot16 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot16, 56, 0);
            Memory.writeInt64(allocatedBufferSlot16, 0);
            Memory.writeInt64(allocatedBufferSlot16, 8, 0);
            Memory.writeInt64(allocatedBufferSlot16, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot16 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot16, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot16);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot16;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 17);
        computedMetric = "nar_lod_intro";
        let queryResultSlot17 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot17);
        workItemAux = queryResultSlot17;
        if (workItemAlt == 0) {
            allocatedBufferSlot17 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot17, 56, 0);
            Memory.writeInt64(allocatedBufferSlot17, 0);
            Memory.writeInt64(allocatedBufferSlot17, 8, 0);
            Memory.writeInt64(allocatedBufferSlot17, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot17 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot17, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot17);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot17;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 18);
        computedMetric = "nar_lod_map_intro";
        let queryResultSlot18 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot18);
        workItemAux = queryResultSlot18;
        if (workItemAlt == 0) {
            allocatedBufferSlot18 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot18, 56, 0);
            Memory.writeInt64(allocatedBufferSlot18, 0);
            Memory.writeInt64(allocatedBufferSlot18, 8, 0);
            Memory.writeInt64(allocatedBufferSlot18, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot18 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot18, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot18);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot18;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 19);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
        let queryResultSlot19 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot19);
        workItemAux = queryResultSlot19;
        if (workItemAlt == 0) {
            allocatedBufferSlot19 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot19, 56, 0);
            Memory.writeInt64(allocatedBufferSlot19, 0);
            Memory.writeInt64(allocatedBufferSlot19, 8, 0);
            Memory.writeInt64(allocatedBufferSlot19, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot19 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot19, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot19);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot19;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 20);
        computedMetric = "nar_lod_map_outro";
        let queryResultSlot20 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot20);
        workItemAux = queryResultSlot20;
        if (workItemAlt == 0) {
            allocatedBufferSlot20 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot20, 56, 0);
            Memory.writeInt64(allocatedBufferSlot20, 0);
            Memory.writeInt64(allocatedBufferSlot20, 8, 0);
            Memory.writeInt64(allocatedBufferSlot20, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot20 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot20, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot20);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot20;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 21);
        computedMetric = "nar_lod_reward_intro";
        let queryResultSlot21 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot21);
        workItemAux = queryResultSlot21;
        if (workItemAlt == 0) {
            allocatedBufferSlot21 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot21, 56, 0);
            Memory.writeInt64(allocatedBufferSlot21, 0);
            Memory.writeInt64(allocatedBufferSlot21, 8, 0);
            Memory.writeInt64(allocatedBufferSlot21, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot21 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot21, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot21);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot21;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 22);
        computedMetric = "nar_lod_reset_intro";
        let queryResultSlot22 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot22);
        workItemAux = queryResultSlot22;
        if (workItemAlt == 0) {
            allocatedBufferSlot22 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot22, 56, 0);
            Memory.writeInt64(allocatedBufferSlot22, 0);
            Memory.writeInt64(allocatedBufferSlot22, 8, 0);
            Memory.writeInt64(allocatedBufferSlot22, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot22 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot22, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot22);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot22;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 23);
        computedMetric = "nar_fast_forward_fue";
        let queryResultSlot23 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot23);
        workItemAux = queryResultSlot23;
        if (workItemAlt == 0) {
            allocatedBufferSlot23 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot23, 56, 0);
            Memory.writeInt64(allocatedBufferSlot23, 0);
            Memory.writeInt64(allocatedBufferSlot23, 8, 0);
            Memory.writeInt64(allocatedBufferSlot23, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot23 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot23, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot23);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot23;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 24);
        computedMetric = "nar_more_levels_event";
        let queryResultSlot24 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot24);
        workItemAux = queryResultSlot24;
        if (workItemAlt == 0) {
            allocatedBufferSlot24 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot24, 56, 0);
            Memory.writeInt64(allocatedBufferSlot24, 0);
            Memory.writeInt64(allocatedBufferSlot24, 8, 0);
            Memory.writeInt64(allocatedBufferSlot24, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot24 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot24, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot24);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot24;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 25);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot25 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot25;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot25 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot25);
        workItemAux = queryResultSlot25;
        if (workItemAlt == 0) {
            allocatedBufferSlot26 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot26, 56, 0);
            Memory.writeInt64(allocatedBufferSlot26, 0);
            Memory.writeInt64(allocatedBufferSlot26, 8, 0);
            Memory.writeInt64(allocatedBufferSlot26, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot26 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot26, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot26);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot26;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 26);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot26 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot26);
        workItemAux = queryResultSlot26;
        if (workItemAlt == 0) {
            allocatedBufferSlot27 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot27, 56, 0);
            Memory.writeInt64(allocatedBufferSlot27, 0);
            Memory.writeInt64(allocatedBufferSlot27, 8, 0);
            Memory.writeInt64(allocatedBufferSlot27, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot27 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot27, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot27);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot27;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 27);
        computedMetric = "nar_sprout_tutorial";
        let queryResultSlot27 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot27);
        workItemAux = queryResultSlot27;
        if (workItemAlt == 0) {
            allocatedBufferSlot28 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot28, 56, 0);
            Memory.writeInt64(allocatedBufferSlot28, 0);
            Memory.writeInt64(allocatedBufferSlot28, 8, 0);
            Memory.writeInt64(allocatedBufferSlot28, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot28 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot28, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot28);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot28;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 28);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot28 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot28);
        workItemAux = queryResultSlot28;
        if (workItemAlt == 0) {
            allocatedBufferSlot29 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot29, 56, 0);
            Memory.writeInt64(allocatedBufferSlot29, 0);
            Memory.writeInt64(allocatedBufferSlot29, 8, 0);
            Memory.writeInt64(allocatedBufferSlot29, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot29 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot29, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot29);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot29;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 29);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot30 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot30;
        Memory.writeUint8(allocatedBufferSlot30, 32, 0);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot29 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot29);
        workItemAux = queryResultSlot29;
        if (workItemAlt == 0) {
            allocatedBufferSlot31 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot31, 56, 0);
            Memory.writeInt64(allocatedBufferSlot31, 0);
            Memory.writeInt64(allocatedBufferSlot31, 8, 0);
            Memory.writeInt64(allocatedBufferSlot31, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot31 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot31, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot31);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot31;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 30);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot30 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot30);
        workItemAux = queryResultSlot30;
        if (workItemAlt == 0) {
            allocatedBufferSlot32 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot32, 56, 0);
            Memory.writeInt64(allocatedBufferSlot32, 0);
            Memory.writeInt64(allocatedBufferSlot32, 8, 0);
            Memory.writeInt64(allocatedBufferSlot32, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot32 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot32, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot32);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot32;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 31);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot33 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot33;
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot31 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot31);
        workItemAux = queryResultSlot31;
        if (workItemAlt == 0) {
            allocatedBufferSlot34 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot34, 56, 0);
            Memory.writeInt64(allocatedBufferSlot34, 0);
            Memory.writeInt64(allocatedBufferSlot34, 8, 0);
            Memory.writeInt64(allocatedBufferSlot34, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot34 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot34, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot34);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot34;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 32);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot35 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot35;
        Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot32 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot32);
        workItemAux = queryResultSlot32;
        if (workItemAlt == 0) {
            allocatedBufferSlot36 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot36, 56, 0);
            Memory.writeInt64(allocatedBufferSlot36, 0);
            Memory.writeInt64(allocatedBufferSlot36, 8, 0);
            Memory.writeInt64(allocatedBufferSlot36, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot36 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot36, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot36);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot36;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 33);
        computedMetric = "nar_sunbomb_tutorial";
        let queryResultSlot33 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot33);
        workItemAux = queryResultSlot33;
        if (workItemAlt == 0) {
            allocatedBufferSlot37 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot37, 56, 0);
            Memory.writeInt64(allocatedBufferSlot37, 0);
            Memory.writeInt64(allocatedBufferSlot37, 8, 0);
            Memory.writeInt64(allocatedBufferSlot37, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot37 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot37, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot37);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot37;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 34);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot38 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot38;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot34 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot34);
        workItemAux = queryResultSlot34;
        if (workItemAlt == 0) {
            allocatedBufferSlot39 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot39, 56, 0);
            Memory.writeInt64(allocatedBufferSlot39, 0);
            Memory.writeInt64(allocatedBufferSlot39, 8, 0);
            Memory.writeInt64(allocatedBufferSlot39, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot39 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot39, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot39);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot39;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 35);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
        let queryResultSlot35 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot35);
        workItemAux = queryResultSlot35;
        if (workItemAlt == 0) {
            allocatedBufferSlot40 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot40, 56, 0);
            Memory.writeInt64(allocatedBufferSlot40, 0);
            Memory.writeInt64(allocatedBufferSlot40, 8, 0);
            Memory.writeInt64(allocatedBufferSlot40, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot40 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot40, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot40);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot40;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 36);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot41 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot41;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot36 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot36);
        workItemAux = queryResultSlot36;
        if (workItemAlt == 0) {
            allocatedBufferSlot42 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot42, 56, 0);
            Memory.writeInt64(allocatedBufferSlot42, 0);
            Memory.writeInt64(allocatedBufferSlot42, 8, 0);
            Memory.writeInt64(allocatedBufferSlot42, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot42 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot42, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot42);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot42;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 37);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot43 = Memory.allocate(64);
        localDataSixth = allocatedBufferSlot43;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("A"));
        let queryResultSlot37 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot37);
        workItemAux = queryResultSlot37;
        if (workItemAlt == 0) {
            allocatedBufferSlot44 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot44, 56, 0);
            Memory.writeInt64(allocatedBufferSlot44, 0);
            Memory.writeInt64(allocatedBufferSlot44, 8, 0);
            Memory.writeInt64(allocatedBufferSlot44, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot44 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot44, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot44);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot44;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 38);
        computedMetric = "nar_dgr_dark";
        let queryResultSlot38 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot38);
        workItemAux = queryResultSlot38;
        if (workItemAlt == 0) {
            allocatedBufferSlot45 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot45, 56, 0);
            Memory.writeInt64(allocatedBufferSlot45, 0);
            Memory.writeInt64(allocatedBufferSlot45, 8, 0);
            Memory.writeInt64(allocatedBufferSlot45, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot45 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot45, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot45);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot45;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 39);
        computedMetric = "nar_dgr_beach";
        let queryResultSlot39 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot39);
        workItemAux = queryResultSlot39;
        if (workItemAlt == 0) {
            allocatedBufferSlot46 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot46, 56, 0);
            Memory.writeInt64(allocatedBufferSlot46, 0);
            Memory.writeInt64(allocatedBufferSlot46, 8, 0);
            Memory.writeInt64(allocatedBufferSlot46, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot46 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot46, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot46);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot46;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 40);
        computedMetric = "nar_minigame_intro";
        let queryResultSlot40 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot40);
        workItemAux = queryResultSlot40;
        if (workItemAlt == 0) {
            allocatedBufferSlot47 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot47, 56, 0);
            Memory.writeInt64(allocatedBufferSlot47, 0);
            Memory.writeInt64(allocatedBufferSlot47, 8, 0);
            Memory.writeInt64(allocatedBufferSlot47, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot47 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot47, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot47);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot47;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 41);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot41 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot41);
        workItemAux = queryResultSlot41;
        if (workItemAlt == 0) {
            allocatedBufferSlot48 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot48, 56, 0);
            Memory.writeInt64(allocatedBufferSlot48, 0);
            Memory.writeInt64(allocatedBufferSlot48, 8, 0);
            Memory.writeInt64(allocatedBufferSlot48, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot48 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot48, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot48);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot48;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 42);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataNext));
        let queryResultSlot42 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot42);
        workItemAux = queryResultSlot42;
        if (workItemAlt == 0) {
            allocatedBufferSlot49 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot49, 56, 0);
            Memory.writeInt64(allocatedBufferSlot49, 0);
            Memory.writeInt64(allocatedBufferSlot49, 8, 0);
            Memory.writeInt64(allocatedBufferSlot49, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot49 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot49, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot49);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot49;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 43);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localData));
        let queryResultSlot43 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot43);
        workItemAux = queryResultSlot43;
        if (workItemAlt == 0) {
            allocatedBufferSlot50 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot50, 56, 0);
            Memory.writeInt64(allocatedBufferSlot50, 0);
            Memory.writeInt64(allocatedBufferSlot50, 8, 0);
            Memory.writeInt64(allocatedBufferSlot50, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot50 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot50, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot50);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot50;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 44);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot44 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot44);
        workItemAux = queryResultSlot44;
        if (workItemAlt == 0) {
            allocatedBufferSlot51 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot51, 56, 0);
            Memory.writeInt64(allocatedBufferSlot51, 0);
            Memory.writeInt64(allocatedBufferSlot51, 8, 0);
            Memory.writeInt64(allocatedBufferSlot51, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot51 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot51, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot51);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot51;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 45);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let allocatedBufferSlot52 = Memory.allocate(48);
        localDataSixth = allocatedBufferSlot52;
        Memory.writeUint8(allocatedBufferSlot52, 34, 108);
        Memory.writeUint16(allocatedBufferSlot52, 32, 24937);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128("1"));
        let queryResultSlot45 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot45);
        workItemAux = queryResultSlot45;
        if (workItemAlt == 0) {
            allocatedBufferSlot53 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot53, 56, 0);
            Memory.writeInt64(allocatedBufferSlot53, 0);
            Memory.writeInt64(allocatedBufferSlot53, 8, 0);
            Memory.writeInt64(allocatedBufferSlot53, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot53 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot53, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot53);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot53;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 46);
        computedMetric = "nar_dgr_iceage";
        let queryResultSlot46 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot46);
        workItemAux = queryResultSlot46;
        if (workItemAlt == 0) {
            allocatedBufferSlot54 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot54, 56, 0);
            Memory.writeInt64(allocatedBufferSlot54, 0);
            Memory.writeInt64(allocatedBufferSlot54, 8, 0);
            Memory.writeInt64(allocatedBufferSlot54, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot54 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot54, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot54);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot54;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 47);
        computedMetric = "nar_quest_intro";
        let queryResultSlot47 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot47);
        workItemAux = queryResultSlot47;
        if (workItemAlt == 0) {
            allocatedBufferSlot55 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot55, 56, 0);
            Memory.writeInt64(allocatedBufferSlot55, 0);
            Memory.writeInt64(allocatedBufferSlot55, 8, 0);
            Memory.writeInt64(allocatedBufferSlot55, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot55 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot55, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot55);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot55;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 48);
        computedMetric = "nar_dgr_lostcity";
        let queryResultSlot48 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot48);
        workItemAux = queryResultSlot48;
        if (workItemAlt == 0) {
            allocatedBufferSlot56 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot56, 56, 0);
            Memory.writeInt64(allocatedBufferSlot56, 0);
            Memory.writeInt64(allocatedBufferSlot56, 8, 0);
            Memory.writeInt64(allocatedBufferSlot56, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot56 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot56, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot56);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot56;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 49);
        computedMetric = "nar_dgr_eighties";
        let queryResultSlot49 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot49);
        workItemAux = queryResultSlot49;
        if (workItemAlt == 0) {
            allocatedBufferSlot57 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot57, 56, 0);
            Memory.writeInt64(allocatedBufferSlot57, 0);
            Memory.writeInt64(allocatedBufferSlot57, 8, 0);
            Memory.writeInt64(allocatedBufferSlot57, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot57 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot57, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot57);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot57;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 50);
        computedMetric = "nar_dgr_dino";
        let queryResultSlot50 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot50);
        workItemAux = queryResultSlot50;
        if (workItemAlt == 0) {
            allocatedBufferSlot58 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot58, 56, 0);
            Memory.writeInt64(allocatedBufferSlot58, 0);
            Memory.writeInt64(allocatedBufferSlot58, 8, 0);
            Memory.writeInt64(allocatedBufferSlot58, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot58 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot58, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot58);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot58;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 51);
        computedMetric = "nar_dgr_modern";
        let queryResultSlot51 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot51);
        workItemAux = queryResultSlot51;
        if (workItemAlt == 0) {
            allocatedBufferSlot59 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot59, 56, 0);
            Memory.writeInt64(allocatedBufferSlot59, 0);
            Memory.writeInt64(allocatedBufferSlot59, 8, 0);
            Memory.writeInt64(allocatedBufferSlot59, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot59 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot59, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot59);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot59;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 52);
        computedMetric = "nar_suggest_plant";
        let queryResultSlot52 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot52);
        workItemAux = queryResultSlot52;
        if (workItemAlt == 0) {
            allocatedBufferSlot60 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot60, 56, 0);
            Memory.writeInt64(allocatedBufferSlot60, 0);
            Memory.writeInt64(allocatedBufferSlot60, 8, 0);
            Memory.writeInt64(allocatedBufferSlot60, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot60 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot60, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot60);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot60;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 53);
        computedMetric = "nar_elder_quest_intro";
        let queryResultSlot53 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot53);
        workItemAux = queryResultSlot53;
        if (workItemAlt == 0) {
            allocatedBufferSlot61 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot61, 56, 0);
            Memory.writeInt64(allocatedBufferSlot61, 0);
            Memory.writeInt64(allocatedBufferSlot61, 8, 0);
            Memory.writeInt64(allocatedBufferSlot61, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot61 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot61, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot61);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot61;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 54);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        let queryResultSlot54 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot54);
        workItemAux = queryResultSlot54;
        if (workItemAlt == 0) {
            allocatedBufferSlot62 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot62, 56, 0);
            Memory.writeInt64(allocatedBufferSlot62, 0);
            Memory.writeInt64(allocatedBufferSlot62, 8, 0);
            Memory.writeInt64(allocatedBufferSlot62, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot62 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot62, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot62);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot62;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 55);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAux));
        let queryResultSlot55 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, localDataExtra);
        workItemAlt = Memory.readInt64(queryResultSlot55);
        workItemAux = queryResultSlot55;
        if (workItemAlt == 0) {
            allocatedBufferSlot63 = Memory.allocate(64);
            localDataFifth = 0;
            localDataSixth = 0;
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot63, 56, 0);
            Memory.writeInt64(allocatedBufferSlot63, 0);
            Memory.writeInt64(allocatedBufferSlot63, 8, 0);
            Memory.writeInt64(allocatedBufferSlot63, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot63 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot63, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot63);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot63;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 56);
        computedMetric = "nar_elder_store_intro";
        let queryResultSlot56 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot56);
        workItemAux = queryResultSlot56;
        if (workItemAlt == 0) {
            allocatedBufferSlot64 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot64, 56, 0);
            Memory.writeInt64(allocatedBufferSlot64, 0);
            Memory.writeInt64(allocatedBufferSlot64, 8, 0);
            Memory.writeInt64(allocatedBufferSlot64, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot64 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot64, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot64);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot64;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 57);
        computedMetric = "nar_elder_store_outro";
        let queryResultSlot57 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot57);
        workItemAux = queryResultSlot57;
        if (workItemAlt == 0) {
            allocatedBufferSlot65 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot65, 56, 0);
            Memory.writeInt64(allocatedBufferSlot65, 0);
            Memory.writeInt64(allocatedBufferSlot65, 8, 0);
            Memory.writeInt64(allocatedBufferSlot65, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot65 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot65, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot65);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot65;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 58);
        computedMetric = "nar_joust_unlock";
        let queryResultSlot58 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot58);
        workItemAux = queryResultSlot58;
        if (workItemAlt == 0) {
            allocatedBufferSlot66 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot66, 56, 0);
            Memory.writeInt64(allocatedBufferSlot66, 0);
            Memory.writeInt64(allocatedBufferSlot66, 8, 0);
            Memory.writeInt64(allocatedBufferSlot66, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot66 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot66, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot66);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot66;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 59);
        computedMetric = "nar_joust_unlock_anim";
        let queryResultSlot59 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot59);
        workItemAux = queryResultSlot59;
        if (workItemAlt == 0) {
            allocatedBufferSlot67 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot67, 56, 0);
            Memory.writeInt64(allocatedBufferSlot67, 0);
            Memory.writeInt64(allocatedBufferSlot67, 8, 0);
            Memory.writeInt64(allocatedBufferSlot67, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot67 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot67, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot67);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot67;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 60);
        computedMetric = "nar_rift_unlock";
        let queryResultSlot60 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot60);
        workItemAux = queryResultSlot60;
        if (workItemAlt == 0) {
            allocatedBufferSlot68 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot68, 56, 0);
            Memory.writeInt64(allocatedBufferSlot68, 0);
            Memory.writeInt64(allocatedBufferSlot68, 8, 0);
            Memory.writeInt64(allocatedBufferSlot68, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot68 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot68, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot68);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot68;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 61);
        computedMetric = "nar_rift_unlock_anim";
        let queryResultSlot61 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot61);
        workItemAux = queryResultSlot61;
        if (workItemAlt == 0) {
            allocatedBufferSlot69 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot69, 56, 0);
            Memory.writeInt64(allocatedBufferSlot69, 0);
            Memory.writeInt64(allocatedBufferSlot69, 8, 0);
            Memory.writeInt64(allocatedBufferSlot69, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot69 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot69, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot69);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot69;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 62);
        computedMetric = "calendar_unlock";
        let queryResultSlot62 = Engine.executeHelperVariant7(localDataSeventh, localDataTenth, computedMetric);
        workItemAlt = Memory.readInt64(queryResultSlot62);
        workItemAux = queryResultSlot62;
        if (workItemAlt == 0) {
            allocatedBufferSlot70 = Memory.allocate(64);
            localDataExtra = 0;
            Memory.writeInt32(allocatedBufferSlot70, 56, 0);
            Memory.writeInt64(allocatedBufferSlot70, 0);
            Memory.writeInt64(allocatedBufferSlot70, 8, 0);
            Memory.writeInt64(allocatedBufferSlot70, 48, localDataSixth);
            Memory.writeBlock128(allocatedBufferSlot70 + 32, Memory.readBlock128(localDataExtra));
            Memory.writeInt64(allocatedBufferSlot70, 16, localDataTenth);
            Memory.writeInt64(workItemAux, allocatedBufferSlot70);
            workItem = Memory.readInt64(localDataSeventh);
            workItemAlt = allocatedBufferSlot70;
            if (workItem != 0) {
                localDataSeventh = workItem;
            } else {
            }
            Engine.executeHelperVariant5(localDataEighth);
            localDataNinth = localDataNinth + 1;
        }
        Memory.writeInt32(workItemAlt, 56, 63);
        result = zombie + 8;
        if (result != localDataSeventh) {
            PlantPeapod.processPeapodStepSecondary(result, localDataSeventh, workItemNext);
        }
        let queryResultSlot63 = Engine.executeHelperVariant2(localDataSeventh, localDataEighth);
        return queryResultSlot63;
    }

}
