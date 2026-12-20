/**
 * Solstice Complete Gameplay Hooks & VTable Overrides (libSnowie: Plants, Projectiles, Stages, Modules, GridItems & Zombies)
 */
"use strict";

export const LibSnowieActiveHooks = {
    hook_BeghouledModule_processBeghouledModuleStepVariant9(zombie) {
        let queryResult = 0, targetXAlt = 0, queryResultNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, targetX = 0;
        let localData = 0, localDataNext = 0, targetXNext = 0;
        workItem = zombie;
        if (workItem <= 122) {
            return OriginalPvZ2.BeghouledModule_processBeghouledModuleStepVariant9(workItem);
        }
        workItemNext = Memory.readInt64(BoardEntity.staticDescriptorPrimary);
        workItemAux = Memory.readInt64(BoardEntity.staticDescriptorPrimary + 8);
        if (workItemNext != workItemAux) {
            workItemExtra = computedMetric | 1;
            do {
                queryResult = NativeRuntime.std_string_basic_string_ctor(computedMetric, workItemNext);
                targetXNext = workItemNext.positionX;
                targetXAlt = ((workItemNext.positionX) == (workItem)) ? (((localData & 1) == 0) ? workItemExtra : localDataNext) : workItemAlt;
                workItemAlt = targetXAlt;
                targetX = workItemNext.positionX;
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                }
                if ((targetX) == (workItem)) {
                    return workItemAlt;
                }
                workItemNext = workItemNext + 32;
            } while (workItemNext != workItemAux);
        }
        return 0;
    },

    hook_Engine_targetMethod(zombie) {
        let queryResultExtra = 0, queryResultSeventh = 0, queryResultSlot19 = 0, queryResultSlot20 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = OriginalPvZ2.baseImplementation(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(10551876 + 1092);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(10551876);
        let allocatedBuffer = Memory.allocate(96);
        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(BoardEntity.staticDescriptorPrimary));
        localDataEighth = allocatedBuffer;
        Memory.writeBlock128(allocatedBuffer + 48, Memory.readBlock128("T" + 48));
        Memory.writeBlock128(allocatedBuffer + 64, Memory.readBlock128("T" + 64));
        localDataAlt = 22;
        localDataExtra = StringUtils.packAscii("Zoom");
        localDataAux = Memory.readInt64("UseLawnZoom");
        localDataFifth = 0;
        let queryResultAux = SnowieRuntime.invokeHelperVariant1276(localDataAlt, 0);
        workItem = zombie;
        workItemNext = queryResultAlt;
        workItemAlt = queryResultNext;
        workItemAux = queryResultAux;
        if ((localDataAlt & 1) != 0) {
            queryResultExtra = Memory.release(localDataSixth);
        }
        let queryResultFifth = FunctionPointer.invoke(workItemAlt)(zombie, 48, localDataSeventh, ((workItemAux) & 1), 0);
        let allocatedBufferNext = Memory.allocate(64);
        localDataNinth = 16;
        localDataTenth = StringUtils.packAscii("Use60FPS");
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(BoardEntity.staticDescriptorSecondary));
        Memory.writeInt32("T" + 48, (Memory.readInt32("T" + 48)));
        Memory.writeInt32("T" + 52, 0);
        localData = 0;
        let queryResultSixth = SnowieRuntime.invokeHelperVariant1276(localDataNinth, 1);
        workItemAux = queryResultFifth;
        workItemExtra = queryResultSixth;
        if ((localDataNinth & 1) != 0) {
            queryResultSeventh = Memory.release(localDataNext);
        }
        let queryResultEighth = FunctionPointer.invoke(workItemAlt)(zombie, 49, localDataAlt, ((workItemExtra) & 1), 0);
        let queryResultNinth = SnowieRuntime.invokeHelperVariant1210(39470616);
        let queryResultTenth = SnowieRuntime.invokeHelperVariant1209(7146944);
        let queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(Memory.readInt64(queryResultNinth), 0);
        let queryResultSlot12 = FunctionPointer.invoke(workItemNext)(Memory.readInt64(zombie, 240), workItemAux, 0, queryResultSlot11);
        let queryResultSlot13 = SnowieRuntime.invokeHelperVariant1210(39470616);
        let queryResultSlot14 = SnowieRuntime.invokeHelperVariant1209(7146944);
        let queryResultSlot15 = FunctionPointer.invoke(queryResultSlot14)(Memory.readInt64(queryResultSlot13), 0);
        let queryResultSlot16 = FunctionPointer.invoke(workItemNext)(Memory.readInt64(zombie, 240), queryResultEighth, 0, queryResultSlot15);
        let queryResultSlot17 = SnowieRuntime.invokeHelperVariant1209(10577696);
        let queryResultSlot18 = FunctionPointer.invoke(queryResultSlot17)(Memory.readInt64(zombie, 240), Memory.readInt32((Memory.readInt64(zombie, 240)) + 68), Memory.readInt32((Memory.readInt64(zombie, 240)) + 72), Memory.readInt32((Memory.readInt64(zombie, 240)) + 76), Memory.readInt32((Memory.readInt64(zombie, 240)) + 80));
        result = queryResultSlot18;
        if ((localDataAlt & 1) != 0) {
            queryResultSlot19 = Memory.release(localDataSixth);
            result = queryResultSlot19;
        }
        if ((localDataSeventh & 1) != 0) {
            queryResultSlot20 = Memory.release(localDataEighth);
            result = queryResultSlot20;
        }
        return result;
    },

    hookSettingsDialog_slot94(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultNinth = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = OriginalPvZ2.SettingsDialog_slot94(zombie, target, (context & 1));
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6809640);
        result = queryResultNext;
        workItem = queryResultNext;
        workItemNext = target;
        if (workItemNext != 49) {
            if ((workItemNext) != 48) {
                return result;
            }
            localDataSeventh = 0;
            localDataAux = 22;
            localDataFifth = StringUtils.packAscii("Zoom");
            localData = 22;
            localDataNinth = StringUtils.packAscii("Zoom");
            localDataExtra = Memory.readInt64("UseLawnZoom");
            localDataNext = Memory.readInt64("UseLawnZoom");
            localDataTenth = 0;
            queryResultAlt = SnowieRuntime.invokeHelperVariant1276(computedMetric, 0);
            queryResultAux = FunctionPointer.invoke(workItem)(localDataAux, ((~queryResultAlt) & 1));
            result = queryResultAux;
            if ((localData & 1) != 0) {
                queryResultExtra = Memory.release(localDataAlt);
                result = queryResultExtra;
            }
            if ((localDataAux & 1) == 0) return result;
            queryResultFifth = Memory.release(localDataEighth);
            return queryResultFifth;
        }
        localDataAux = 16;
        localDataSixth = 0;
        let queryResultSixth = SnowieRuntime.invokeHelperVariant1276(localDataAux, 1);
        workItemNext = queryResultSixth;
        workItemAlt = queryResultSixth ^ 1;
        if ((localDataAux & 1) != 0) {
            queryResultSeventh = Memory.release(localDataEighth);
        }
        localDataAux = 16;
        localDataSixth = 0;
        let queryResultEighth = FunctionPointer.invoke(workItem)(localDataAux, ((workItemAlt) & 1));
        if ((localDataAux & 1) != 0) {
            queryResultNinth = Memory.release(localDataEighth);
        }
        let queryResultTenth = SnowieRuntime.invokeHelperVariant1210(23481952);
        let queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(queryResultTenth);
        result = queryResultSlot11;
        workItem = queryResultSlot11;
        stepGuard: {
            if (((workItemNext) & 1) != 0) {
                if (workItem == 0) return result;
                queryResultSlot12 = SnowieRuntime.invokeHelperVariant1210(39470632);
                result = queryResultSlot12;
                workItemNext = Memory.readInt64((Memory.readInt64(queryResultSlot12)) + 24);
                if ((Memory.readUint8(SettingsDialog.staticDescriptorPrimary)) == 0) break stepGuard;
                if (Memory.readInt64(SettingsDialog.staticDescriptorSecondary) != 0) {
                    queryResultSlot13 = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
                    return queryResultSlot13;
                }
                return result;
            }
            if (workItem != 0) {
                queryResultSlot14 = SnowieRuntime.invokeHelperVariant1210(39470632);
                result = queryResultSlot14;
                workItemNext = Memory.readInt64((Memory.readInt64(queryResultSlot14)) + 24);
                if ((Memory.readUint8(SettingsDialog.staticDescriptorPrimary)) != 0) {
                    if (Memory.readInt64(SettingsDialog.staticDescriptorSecondary) != 0) {
                        queryResultSlot13 = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
                        return queryResultSlot13;
                    }
                    return result;
                }
                queryResultSlot15 = workItem.getEffectiveScale(workItemNext);
                queryResultSlot16 = workItem.handleBoardMessage(queryResultSlot15, "Graphics_SetFramerate", "(I)V");
                Memory.writeInt64(SettingsDialog.staticDescriptorSecondary, queryResultSlot16);
                Memory.writeInt64(SettingsDialog.staticDescriptorTertiary, queryResultSlot15);
                Memory.writeUint8(workItemAlt, 72, 1);
                result = queryResultSlot16;
                if (result != 0) {
                    queryResultSlot13 = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
                    result = queryResultSlot13;
                }
            }
            return result;
        }
        let queryResultSlot17 = workItem.getEffectiveScale(workItemNext);
        let queryResultSlot18 = workItem.handleBoardMessage(queryResultSlot17, "Graphics_SetFramerate", "(I)V");
        Memory.writeInt64(SettingsDialog.staticDescriptorSecondary, queryResultSlot18);
        Memory.writeInt64(SettingsDialog.staticDescriptorTertiary, queryResultSlot17);
        Memory.writeUint8(workItemAlt, 72, 1);
        result = queryResultSlot18;
        if (result != 0) {
            queryResultSlot13 = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
            return queryResultSlot13;
        }
        return result;
    },

    hook_PopAnimRig_playClip(zombie, target, context, options) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, healthThreshold = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultTenth = NativeRuntime.std_string_basic_string_ctor(localDataNext);
        let queryResultSlot11 = SnowieRuntime.invokeHelperVariant1231();
        workItem = options;
        workItemNext = context;
        if (queryResultSlot11 != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1231();
            computedMetric = queryResult;
            workItemAlt = Memory.readInt64(EngineGlobals.staticSlot238);
            healthThreshold = EngineGlobals.staticSlot238;
            if (workItemAlt == 0) {
                allocatedBuffer = Memory.allocate(72);
                Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(23307276);
                queryResultAlt = FunctionPointer.invoke(queryResultNext)(allocatedBuffer);
                Memory.writeInt64(healthThreshold, allocatedBuffer);
                queryResultAux = SnowieRuntime.invokeHelperVariant1210(14175980);
                queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
                queryResultSlot12 = allocatedBuffer.initializeRtClass("ActionEventSubSystem", queryResultExtra, BoardEntity.staticDescriptorPrimary);
                queryResultFifth = SnowieRuntime.invokeHelperVariant14();
                workItemAlt = Memory.readInt64(healthThreshold);
            }
            queryResultSixth = SnowieRuntime.invokeHelperVariant1209(11188324);
            queryResultSlot13 = FunctionPointer.invoke(queryResultSixth)(computedMetric, workItemAlt);
            result = queryResultSlot13;
            if (result != 0) {
                computedMetric = result.velocityZ;
                healthThreshold = result.maxBaseHealth;
                if (healthThreshold != computedMetric) {
                    workItemAlt = zombie + 8;
                    do {
                        queryResultSeventh = SnowieRuntime.invokeHelperVariant1210(5944928);
                        queryResultSlot14 = FunctionPointer.invoke(queryResultSeventh)(computedMetric, workItemAlt);
                        shouldJumpFirst = false;
                        if ((queryResultSlot14 & 1) == 0) {
                            computedMetric = computedMetric + 40;
                            if (healthThreshold != computedMetric) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultSlot15 = OriginalPvZ2.PopAnimRig_playClip(zombie, localDataNext, (workItemNext), options);
                                workItem = queryResultSlot15;
                                if ((localDataNext & 1) != 0) {
                                    queryResultEighth = Memory.release(localDataAlt);
                                }
                                return workItem;
                            }
                        }
                    } while (shouldJumpFirst);
                    if (computedMetric != 0) {
                        queryResultSlot16 = SnowieRuntime.invokeHelperVariant1064((computedMetric + 16), target, localDataAux);
                        if ((localDataNext & 1) != 0) {
                            queryResultNinth = Memory.release(localDataAlt);
                        }
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataAux));
                        localDataAlt = localData;
                    }
                }
            }
        }
        queryResultSlot15 = OriginalPvZ2.PopAnimRig_playClip(zombie, localDataNext, (workItemNext), options);
        workItem = queryResultSlot15;
        if ((localDataNext & 1) != 0) {
            queryResultEighth = Memory.release(localDataAlt);
        }
        return workItem;
    },

    hook_PopAnimRig_playClipWithCallback(zombie, target, context, options) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, healthThreshold = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultTenth = NativeRuntime.std_string_basic_string_ctor(localDataNext);
        let queryResultSlot11 = SnowieRuntime.invokeHelperVariant1231();
        workItem = options;
        workItemNext = context;
        if (queryResultSlot11 != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1231();
            computedMetric = queryResult;
            workItemAlt = Memory.readInt64(EngineGlobals.staticSlot238);
            healthThreshold = EngineGlobals.staticSlot238;
            if (workItemAlt == 0) {
                allocatedBuffer = Memory.allocate(72);
                Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(23307276);
                queryResultAlt = FunctionPointer.invoke(queryResultNext)(allocatedBuffer);
                Memory.writeInt64(healthThreshold, allocatedBuffer);
                queryResultAux = SnowieRuntime.invokeHelperVariant1210(14175980);
                queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
                queryResultSlot12 = allocatedBuffer.initializeRtClass("ActionEventSubSystem", queryResultExtra, BoardEntity.staticDescriptorPrimary);
                queryResultFifth = SnowieRuntime.invokeHelperVariant14();
                workItemAlt = Memory.readInt64(healthThreshold);
            }
            queryResultSixth = SnowieRuntime.invokeHelperVariant1209(11188324);
            queryResultSlot13 = FunctionPointer.invoke(queryResultSixth)(computedMetric, workItemAlt);
            result = queryResultSlot13;
            if (result != 0) {
                computedMetric = result.velocityZ;
                healthThreshold = result.maxBaseHealth;
                if (healthThreshold != computedMetric) {
                    workItemAlt = zombie + 8;
                    do {
                        queryResultSeventh = SnowieRuntime.invokeHelperVariant1210(5944928);
                        queryResultSlot14 = FunctionPointer.invoke(queryResultSeventh)(computedMetric, workItemAlt);
                        shouldJumpFirst = false;
                        if ((queryResultSlot14 & 1) == 0) {
                            computedMetric = computedMetric + 40;
                            if (healthThreshold != computedMetric) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultSlot15 = OriginalPvZ2.PopAnimRig_playClipWithCallback(zombie, localDataNext, (workItemNext), options);
                                workItem = queryResultSlot15;
                                if ((localDataNext & 1) != 0) {
                                    queryResultEighth = Memory.release(localDataAlt);
                                }
                                return workItem;
                            }
                        }
                    } while (shouldJumpFirst);
                    if (computedMetric != 0) {
                        queryResultSlot16 = SnowieRuntime.invokeHelperVariant1064((computedMetric + 16), target, localDataAux);
                        if ((localDataNext & 1) != 0) {
                            queryResultNinth = Memory.release(localDataAlt);
                        }
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataAux));
                        localDataAlt = localData;
                    }
                }
            }
        }
        queryResultSlot15 = OriginalPvZ2.PopAnimRig_playClipWithCallback(zombie, localDataNext, (workItemNext), options);
        workItem = queryResultSlot15;
        if ((localDataNext & 1) != 0) {
            queryResultEighth = Memory.release(localDataAlt);
        }
        return workItem;
    },

    hook_PopAnimRig_playClipLooped(zombie, target, context, options) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, healthThreshold = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultTenth = NativeRuntime.std_string_basic_string_ctor(localDataNext);
        let queryResultSlot11 = SnowieRuntime.invokeHelperVariant1231();
        workItem = options;
        workItemNext = context;
        if (queryResultSlot11 != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1231();
            computedMetric = queryResult;
            workItemAlt = Memory.readInt64(EngineGlobals.staticSlot238);
            healthThreshold = EngineGlobals.staticSlot238;
            if (workItemAlt == 0) {
                allocatedBuffer = Memory.allocate(72);
                Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(23307276);
                queryResultAlt = FunctionPointer.invoke(queryResultNext)(allocatedBuffer);
                Memory.writeInt64(healthThreshold, allocatedBuffer);
                queryResultAux = SnowieRuntime.invokeHelperVariant1210(14175980);
                queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
                queryResultSlot12 = allocatedBuffer.initializeRtClass("ActionEventSubSystem", queryResultExtra, BoardEntity.staticDescriptorPrimary);
                queryResultFifth = SnowieRuntime.invokeHelperVariant14();
                workItemAlt = Memory.readInt64(healthThreshold);
            }
            queryResultSixth = SnowieRuntime.invokeHelperVariant1209(11188324);
            queryResultSlot13 = FunctionPointer.invoke(queryResultSixth)(computedMetric, workItemAlt);
            result = queryResultSlot13;
            if (result != 0) {
                computedMetric = result.velocityZ;
                healthThreshold = result.maxBaseHealth;
                if (healthThreshold != computedMetric) {
                    workItemAlt = zombie + 8;
                    do {
                        queryResultSeventh = SnowieRuntime.invokeHelperVariant1210(5944928);
                        queryResultSlot14 = FunctionPointer.invoke(queryResultSeventh)(computedMetric, workItemAlt);
                        shouldJumpFirst = false;
                        if ((queryResultSlot14 & 1) == 0) {
                            computedMetric = computedMetric + 40;
                            if (healthThreshold != computedMetric) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultSlot15 = OriginalPvZ2.PopAnimRig_playClipLooped(zombie, localDataNext, (workItemNext), options);
                                workItem = queryResultSlot15;
                                if ((localDataNext & 1) != 0) {
                                    queryResultEighth = Memory.release(localDataAlt);
                                }
                                return workItem;
                            }
                        }
                    } while (shouldJumpFirst);
                    if (computedMetric != 0) {
                        queryResultSlot16 = SnowieRuntime.invokeHelperVariant1064((computedMetric + 16), target, localDataAux);
                        if ((localDataNext & 1) != 0) {
                            queryResultNinth = Memory.release(localDataAlt);
                        }
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataAux));
                        localDataAlt = localData;
                    }
                }
            }
        }
        queryResultSlot15 = OriginalPvZ2.PopAnimRig_playClipLooped(zombie, localDataNext, (workItemNext), options);
        workItem = queryResultSlot15;
        if ((localDataNext & 1) != 0) {
            queryResultEighth = Memory.release(localDataAlt);
        }
        return workItem;
    },

    hook_Engine_executeHelperVariant385(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let localData = 0;
        let queryResult = OriginalPvZ2.Engine_executeHelperVariant385(zombie);
        result = queryResult;
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 71)) != 0) {
            queryResultNext = SnowieRuntime.invokeHelperVariant1231();
            queryResultAlt = SnowieRuntime.invokeHelperVariant1209(11193756);
            queryResultAux = FunctionPointer.invoke(queryResultAlt)(queryResultNext, (zombie + 24), 25, 0, 1, 0, localData);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 71, 0);
            Memory.writeInt32((Memory.readInt64(zombie, 592)) + 1136, Number.MAX_VALUE);
            Memory.writeInt32((Memory.readInt64(zombie, 592)) + 1140, Number.MAX_VALUE);
            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItem));
            queryResultExtra = SnowieRuntime.invokeHelperVariant1209(12893256);
            queryResultFifth = FunctionPointer.invoke(queryResultExtra)(zombie, 71);
            result = queryResultFifth;
        }
        return result;
    },

    hook_Engine_executeHelperVariant280(zombie) {
        let queryResult = OriginalPvZ2.Engine_executeHelperVariant280(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant913();
        return queryResult;
    },

    hookPlantType_onPlantAddedToBoard(zombie) {
        let queryResult = OriginalPvZ2.PlantType_slot8(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1043(zombie);
        return queryResultNext + queryResult;
    },

    hookZombieRomanMedusaPetrifyActionHandler_setPosition(actionHandler, context) {
        let queryResult = 0, workItemExtra = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, allocatedBuffer = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let isMatchNext = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, computedMetric = 0, queryResultSlot20 = 0, queryResultSlot21 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = actionHandler;
        workItem = context;
        if (workItemAux == 10) {
            queryResult = NativeRuntime.std_string_compare(workItem, 0, 18446744073709551615, "use_action", 10);
            workItemExtra = result;
            result = queryResult;
            workItemNext = workItemExtra;
            if (workItemNext == 0) {
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultAlt = FunctionPointer.invoke(queryResultNext)(workItemNext + 24);
                queryResultAux = SnowieRuntime.invokeHelperVariant1210(12457212);
                queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
                isMatch = queryResultAlt.isInstanceOf(queryResultExtra);
                result = isMatch;
                workItemNext = queryResultAlt;
                if ((result & 1) != 0) {
                    localData = 0;
                    queryResultFifth = SnowieRuntime.invokeHelperVariant1209(12460108);
                    queryResultSixth = FunctionPointer.invoke(queryResultFifth)(workItemNext, localData);
                    queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(6163188);
                    queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(workItemNext + 1088);
                    queryResultNinth = SnowieRuntime.invokeHelperVariant1209(6130364);
                    queryResultTenth = FunctionPointer.invoke(queryResultNinth)(localData);
                    workItemNext = queryResultEighth;
                    if ((queryResultTenth & 1) != 0) {
                        workItemAlt = EngineGlobals.staticSlot239;
                        if (Memory.readInt64(workItemAlt) == 0) {
                            allocatedBuffer = Memory.allocate(72);
                            Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
                            queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(23307276);
                            queryResultSlot12 = FunctionPointer.invoke(queryResultSlot11)(allocatedBuffer);
                            Memory.writeInt64(workItemAlt, allocatedBuffer);
                            queryResultSlot13 = SnowieRuntime.invokeHelperVariant1210(12112960);
                            queryResultSlot14 = FunctionPointer.invoke(queryResultSlot13)(queryResultSlot13);
                            queryResultSlot15 = allocatedBuffer.initializeRtClass("ZombieRomanMedusaProps", queryResultSlot14, ZombieRomanMedusaPetrifyActionHandler.staticDescriptorPrimary);
                            queryResultSlot16 = SnowieRuntime.invokeHelperVariant1086();
                        }
                        isMatchNext = workItemNext.isInstanceOf();
                        if ((isMatchNext & 1) != 0) {
                            queryResultSlot17 = SnowieRuntime.invokeHelperVariant1209(6163188);
                            queryResultSlot18 = FunctionPointer.invoke(queryResultSlot17)(localData);
                            queryResultSlot19 = SnowieRuntime.invokeHelperVariant1209(12857008);
                            computedMetric = FunctionPointer.invoke(queryResultSlot19)(queryResultSlot18, (workItemNext + 680), (Memory.readFloat32(workItemNext, 676) * Memory.readFloat32(queryResultSlot18, 380)));
                        }
                    }
                    queryResultSlot20 = SnowieRuntime.invokeHelperVariant1209(21859080);
                    queryResultSlot21 = FunctionPointer.invoke(queryResultSlot20)(localData, 0);
                    result = queryResultSlot21;
                }
            }
        }
        return result;
    },

    hookBoard_handleVirtualBoardDraw(zombie, target) {
        let queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, workItemSlot12 = 0;
        let queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, skipSectionStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, shouldJumpStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, enterBranchStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0;
        let queryResultSlot15 = OriginalPvZ2.Board_slot37(zombie);
        result = queryResultSlot15;
        workItemFifth = Memory.readInt64(EngineGlobals.staticSlot240);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        shouldJumpEighth = false;
        shouldJumpStep14 = false;
        shouldJumpStep28 = false;
        enterBranchStep29 = false;
        shouldJumpStep75 = false;
        shouldJumpStep89 = false;
        shouldJumpStep113 = false;
        shouldJumpStep127 = false;
        while (true) {
            enterBranchStep37 = false;
            shouldJumpStep74 = false;
            shouldJumpStep88 = false;
            shouldJumpStep112 = false;
            shouldJumpStep126 = false;
            while (true) {
                enterBranchStep47 = false;
                shouldJumpStep73 = false;
                shouldJumpStep87 = false;
                shouldJumpStep111 = false;
                shouldJumpStep125 = false;
                while (true) {
                    enterBranchStep56 = false;
                    shouldJumpStep72 = false;
                    shouldJumpStep86 = false;
                    shouldJumpStep110 = false;
                    shouldJumpStep124 = false;
                    while (true) {
                        shouldJumpStep71 = false;
                        shouldJumpStep85 = false;
                        enterBranchStep93 = false;
                        shouldJumpStep109 = false;
                        shouldJumpStep123 = false;
                        while (true) {
                            shouldJumpStep108 = false;
                            shouldJumpStep122 = false;
                            if (enterBranchStep93 || (enterBranchStep56 || (enterBranchStep47 || (enterBranchStep37 || (enterBranchStep29 || ((Memory.readUint8(workItemFifth)) != 0)))))) {
                                enterBranchStep94 = Boolean(enterBranchStep93);
                                if (!enterBranchStep94) {
                                    enterBranchStep57 = Boolean(enterBranchStep56);
                                    if (!enterBranchStep57) {
                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                        if (!enterBranchStep48) {
                                            enterBranchStep38 = Boolean(enterBranchStep37);
                                            if (!enterBranchStep38) {
                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                if (!enterBranchStep30) {
                                                    shouldJumpFirst = false;
                                                    shouldJumpFourth = false;
                                                    shouldJumpSeventh = false;
                                                    shouldJumpStep13 = false;
                                                    shouldJumpStep27 = false;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep70 = false;
                                    shouldJumpStep84 = false;
                                }
                                shouldJumpStep107 = false;
                                shouldJumpStep121 = false;
                                if (enterBranchStep94 || (enterBranchStep57 || (enterBranchStep48 || (enterBranchStep38 || (enterBranchStep30 || (((Memory.atomicLoad(workItemFifth + 3)) & 1) != 0)))))) {
                                    enterBranchStep95 = Boolean(enterBranchStep94);
                                    if (!enterBranchStep95) {
                                        enterBranchStep58 = Boolean(enterBranchStep57);
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            enterBranchStep49 = Boolean(enterBranchStep48);
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                enterBranchStep39 = Boolean(enterBranchStep38);
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        queryResult = SnowieRuntime.invokeHelperVariant1209(23803684);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        queryResultNext = SnowieRuntime.invokeHelperVariant956();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        queryResultAlt = SnowieRuntime.invokeHelperVariant959(localDataAlt);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        queryResultSlot16 = SnowieRuntime.invokeHelperVariant1095(localDataAlt, 0, "M", 8);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        localDataSixth = Memory.readInt64(queryResultSlot16, 16);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(queryResultSlot16));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeInt64(queryResultSlot16, 8, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeInt64(queryResultSlot16, 16, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeInt64(queryResultSlot16, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep95) {
                                        if (!enterBranchStep58) {
                                            if (!enterBranchStep49) {
                                                if (!enterBranchStep39) {
                                                    if (!enterBranchStep31) {
                                                        workItemFifth = localDataExtra;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep106 = false;
                                    shouldJumpStep120 = false;
                                    if (!enterBranchStep95) {
                                        shouldJumpStep105 = false;
                                        shouldJumpStep119 = false;
                                        if (!enterBranchStep58) {
                                            shouldJumpStep104 = false;
                                            shouldJumpStep118 = false;
                                            if (!enterBranchStep49) {
                                                shouldJumpStep103 = false;
                                                shouldJumpStep117 = false;
                                                if (!enterBranchStep39) {
                                                    shouldJumpStep102 = false;
                                                    shouldJumpStep116 = false;
                                                    if (!enterBranchStep31) {
                                                        shouldJumpStep101 = false;
                                                        shouldJumpStep115 = false;
                                                        stepGuard: {
                                                            shouldJumpStep100 = false;
                                                            shouldJumpStep114 = false;
                                                            if ((workItemFifth & 1) == 0) {
                                                                workItemNext = 4;
                                                                workItemAlt = workItemFifth >> 1;
                                                                if (4 == workItemAlt) {
                                                                    shouldJumpStep100 = true;
                                                                }
                                                                if (!shouldJumpStep100) {
                                                                    Memory.writeInt32(((((workItemFifth) & 1) == 0) ? (localDataExtra | 4) : localDataSixth) + (workItemAlt << 2), 47);
                                                                    workItemFifth = (((workItemFifth) & 1) == 0) ? (localDataExtra | 4) : localDataSixth;
                                                                    workItemSixth = workItemAlt + 1;
                                                                    if ((localDataExtra & 1) != 0) {
                                                                        localDataFifth = workItemSixth;
                                                                        Memory.writeInt32(workItemFifth + (workItemSixth << 2), 0);
                                                                        break stepGuard;
                                                                    }
                                                                    localDataExtra = (workItemSixth) << 1;
                                                                    Memory.writeInt32(workItemFifth + (workItemSixth << 2), 0);
                                                                }
                                                            } else {
                                                                workItemNext = (localDataExtra & 18446744073709551614) - 1;
                                                                workItemAlt = localDataFifth;
                                                                if (workItemNext != workItemAlt) {
                                                                    shouldJumpStep114 = true;
                                                                }
                                                                if (!shouldJumpStep114) {
                                                                    queryResultSlot17 = SnowieRuntime.invokeHelperVariant1093(localDataExtra, workItemNext, ((workItemAlt - workItemNext) + 1), workItemAlt, workItemAlt, 0, 1);
                                                                }
                                                            }
                                                            if (shouldJumpStep114) {
                                                                shouldJumpStep115 = true;
                                                            }
                                                            if (!shouldJumpStep115) {
                                                                if (shouldJumpStep100) {
                                                                    shouldJumpStep101 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep115) {
                                                            shouldJumpStep116 = true;
                                                        }
                                                        if (!shouldJumpStep116) {
                                                            if (shouldJumpStep101) {
                                                                shouldJumpStep102 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep116) {
                                                        shouldJumpStep117 = true;
                                                    }
                                                    if (!shouldJumpStep117) {
                                                        if (shouldJumpStep102) {
                                                            shouldJumpStep103 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep117) {
                                                    shouldJumpStep118 = true;
                                                }
                                                if (!shouldJumpStep118) {
                                                    if (shouldJumpStep103) {
                                                        shouldJumpStep104 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep118) {
                                                shouldJumpStep119 = true;
                                            }
                                            if (!shouldJumpStep119) {
                                                if (shouldJumpStep104) {
                                                    shouldJumpStep105 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep119) {
                                            shouldJumpStep120 = true;
                                        }
                                        if (!shouldJumpStep120) {
                                            if (shouldJumpStep105) {
                                                shouldJumpStep106 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep120) {
                                        shouldJumpStep121 = true;
                                    }
                                    if (!shouldJumpStep121) {
                                        if (shouldJumpStep106) {
                                            shouldJumpStep107 = true;
                                        }
                                        if (!shouldJumpStep107) {
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                localDataFifth = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                localDataSixth = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                localDataExtra = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                Memory.writeBlock128(localDataSeventh, Memory.readBlock128(localDataExtra));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                localDataNinth = localDataSixth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                queryResultAux = NativeRuntime.sysinfo(localDataSlot16);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                queryResultSlot18 = SnowieRuntime.invokeHelperVariant959((localDataSlot18 >> 20), computedMetric);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                workItemAux = ((localData & 1) == 0) ? (localData >> 1) : localDataSlot12;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                workItemExtra = ((localData & 1) == 0) ? (computedMetric | 4) : localDataNext;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                workItemFifth = localDataSeventh;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                shouldJumpStep12 = false;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                shouldJumpStep26 = false;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                stepGuardThird: {
                                                                    shouldJumpStep11 = false;
                                                                    shouldJumpStep25 = false;
                                                                    stepGuardSecond: {
                                                                        shouldJumpStep10 = false;
                                                                        shouldJumpStep24 = false;
                                                                        enterBranchStep99 = false;
                                                                        while (true) {
                                                                            if (enterBranchStep99 || ((workItemFifth & 1) == 0)) {
                                                                                if (!enterBranchStep99) {
                                                                                    workItemNext = 4;
                                                                                    workItemAlt = workItemFifth >> 1;
                                                                                    if ((4 - workItemAlt) < workItemAux) break stepGuardSecond;
                                                                                }
                                                                                enterBranchStep99 = false;
                                                                                if (workItemAux == 0) break stepGuardThird;
                                                                                workItem = workItemFifth;
                                                                                workItemFifth = (((workItemFifth) & 1) == 0) ? (localDataSeventh | 4) : localDataNinth;
                                                                                workItemSixth = ((((workItem) & 1) == 0) ? (localDataSeventh | 4) : localDataNinth) + (workItemAlt << 2);
                                                                                if (workItemAux >= 8) {
                                                                                    shouldJumpStep24 = true;
                                                                                }
                                                                                if (!shouldJumpStep24) {
                                                                                    workItemSeventh = workItemAux;
                                                                                    shouldJumpStep10 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep24) {
                                                                                shouldJumpStep25 = true;
                                                                            }
                                                                            shouldJumpStep98 = false;
                                                                            if (!shouldJumpStep25) {
                                                                                if (shouldJumpStep10) {
                                                                                    shouldJumpStep11 = true;
                                                                                }
                                                                                shouldJumpStep97 = false;
                                                                                if (!shouldJumpStep11) {
                                                                                    workItemNext = (localDataSeventh & 18446744073709551614) - 1;
                                                                                    workItemAlt = localDataEighth;
                                                                                    if ((workItemNext - workItemAlt) >= workItemAux) {
                                                                                        shouldJumpStep97 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep97) {
                                                                                    shouldJumpStep98 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep98) {
                                                                                enterBranchStep99 = true;
                                                                                continue;
                                                                            }
                                                                            break;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep25) {
                                                                        shouldJumpStep26 = true;
                                                                    }
                                                                    if (!shouldJumpStep26) {
                                                                        if (shouldJumpStep11) {
                                                                            shouldJumpStep12 = true;
                                                                        }
                                                                        if (!shouldJumpStep12) {
                                                                            queryResultSlot19 = SnowieRuntime.invokeHelperVariant1093(localDataSeventh, workItemNext, ((workItemAlt + workItemAux) - workItemNext), workItemAlt, workItemAlt, 0);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                if (!enterBranchStep58) {
                                                    if (!enterBranchStep49) {
                                                        if (!enterBranchStep39) {
                                                            if (!enterBranchStep31) {
                                                                if (shouldJumpStep26) {
                                                                    shouldJumpStep27 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep95) {
                                                shouldJumpStep69 = false;
                                            }
                                            if (!enterBranchStep95) {
                                                shouldJumpStep83 = false;
                                            }
                                            if (enterBranchStep95 || (enterBranchStep58 || (enterBranchStep49 || (enterBranchStep39 || (enterBranchStep31 || (!shouldJumpStep27)))))) {
                                                enterBranchStep96 = Boolean(enterBranchStep95);
                                                if (!enterBranchStep96) {
                                                    enterBranchStep59 = Boolean(enterBranchStep58);
                                                    if (!enterBranchStep59) {
                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                        if (!enterBranchStep50) {
                                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                                            if (!enterBranchStep40) {
                                                                enterBranchStep32 = Boolean(enterBranchStep31);
                                                                if (!enterBranchStep32) {
                                                                    if (shouldJumpStep12) {
                                                                        shouldJumpStep13 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep68 = false;
                                                    shouldJumpStep82 = false;
                                                }
                                                if (enterBranchStep96 || (enterBranchStep59 || (enterBranchStep50 || (enterBranchStep40 || (enterBranchStep32 || (!shouldJumpStep13)))))) {
                                                    if (!enterBranchStep96) {
                                                        enterBranchStep60 = Boolean(enterBranchStep59);
                                                        if (!enterBranchStep60) {
                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                        }
                                                        if (!enterBranchStep60) {
                                                            if (!enterBranchStep51) {
                                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                            }
                                                        }
                                                        if (!enterBranchStep60) {
                                                            if (!enterBranchStep51) {
                                                                if (!enterBranchStep41) {
                                                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep93 = false;
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep33) {
                                                                    localDataEighth = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep33) {
                                                                    localDataNinth = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep33) {
                                                                    localDataSeventh = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep33) {
                                                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(localDataSeventh));
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep33) {
                                                                    localDataSlot13 = localDataNinth;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep33) {
                                                                    workItemFifth = localDataTenth;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep67 = false;
                                                    shouldJumpStep81 = false;
                                                    if (!enterBranchStep60) {
                                                        shouldJumpStep66 = false;
                                                        shouldJumpStep80 = false;
                                                        if (!enterBranchStep51) {
                                                            shouldJumpStep65 = false;
                                                            shouldJumpStep79 = false;
                                                            if (!enterBranchStep41) {
                                                                shouldJumpStep64 = false;
                                                                shouldJumpStep78 = false;
                                                                if (!enterBranchStep33) {
                                                                    shouldJumpStep63 = false;
                                                                    shouldJumpStep77 = false;
                                                                    stepGuardFourth: {
                                                                        shouldJumpStep62 = false;
                                                                        shouldJumpStep76 = false;
                                                                        if ((workItemFifth & 1) == 0) {
                                                                            workItemNext = 4;
                                                                            workItemAlt = workItemFifth >> 1;
                                                                            if ((4 - workItemAlt) < 3) {
                                                                                shouldJumpStep62 = true;
                                                                            }
                                                                            if (!shouldJumpStep62) {
                                                                                Memory.writeFloat64((((((workItemFifth) & 1) == 0) ? (localDataTenth | 4) : localDataSlot13) + (workItemAlt << 2)), 1.6339367592e-312);
                                                                                Memory.writeInt32((((((workItemFifth) & 1) == 0) ? (localDataTenth | 4) : localDataSlot13) + (workItemAlt << 2)) + 8, 66);
                                                                                workItemFifth = (((workItemFifth) & 1) == 0) ? (localDataTenth | 4) : localDataSlot13;
                                                                                workItemSixth = workItemAlt + 3;
                                                                                if ((localDataTenth & 1) != 0) {
                                                                                    localDataSlot11 = workItemSixth;
                                                                                    Memory.writeInt32(workItemFifth + (workItemSixth << 2), 0);
                                                                                    break stepGuardFourth;
                                                                                }
                                                                                localDataTenth = (workItemSixth) << 1;
                                                                                Memory.writeInt32(workItemFifth + (workItemSixth << 2), 0);
                                                                            }
                                                                        } else {
                                                                            workItemNext = (localDataTenth & 18446744073709551614) - 1;
                                                                            workItemAlt = localDataSlot11;
                                                                            if ((workItemNext - workItemAlt) >= 3) {
                                                                                shouldJumpStep76 = true;
                                                                            }
                                                                            if (!shouldJumpStep76) {
                                                                                queryResultSlot20 = SnowieRuntime.invokeHelperVariant1093(localDataTenth, workItemNext, ((workItemAlt - workItemNext) + 3), workItemAlt, workItemAlt, 0, 3);
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep76) {
                                                                            shouldJumpStep77 = true;
                                                                        }
                                                                        if (!shouldJumpStep77) {
                                                                            if (shouldJumpStep62) {
                                                                                shouldJumpStep63 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep77) {
                                                                        shouldJumpStep78 = true;
                                                                    }
                                                                    if (!shouldJumpStep78) {
                                                                        if (shouldJumpStep63) {
                                                                            shouldJumpStep64 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep78) {
                                                                    shouldJumpStep79 = true;
                                                                }
                                                                if (!shouldJumpStep79) {
                                                                    if (shouldJumpStep64) {
                                                                        shouldJumpStep65 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep79) {
                                                                shouldJumpStep80 = true;
                                                            }
                                                            if (!shouldJumpStep80) {
                                                                if (shouldJumpStep65) {
                                                                    shouldJumpStep66 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep80) {
                                                            shouldJumpStep81 = true;
                                                        }
                                                        if (!shouldJumpStep81) {
                                                            if (shouldJumpStep66) {
                                                                shouldJumpStep67 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep81) {
                                                        shouldJumpStep82 = true;
                                                    }
                                                    if (!shouldJumpStep82) {
                                                        if (shouldJumpStep67) {
                                                            shouldJumpStep68 = true;
                                                        }
                                                        if (!shouldJumpStep68) {
                                                            if (!enterBranchStep60) {
                                                                if (!enterBranchStep51) {
                                                                    if (!enterBranchStep41) {
                                                                        if (!enterBranchStep33) {
                                                                            localDataSlot11 = 0;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep60) {
                                                                if (!enterBranchStep51) {
                                                                    if (!enterBranchStep41) {
                                                                        if (!enterBranchStep33) {
                                                                            localDataSlot13 = 0;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep60) {
                                                                if (!enterBranchStep51) {
                                                                    if (!enterBranchStep41) {
                                                                        if (!enterBranchStep33) {
                                                                            Memory.writeBlock128(localDataSlot14, Memory.readBlock128(localDataTenth));
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep60) {
                                                                if (!enterBranchStep51) {
                                                                    if (!enterBranchStep41) {
                                                                        if (!enterBranchStep33) {
                                                                            localDataSlot15 = localDataSlot13;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep60) {
                                                                if (!enterBranchStep51) {
                                                                    if (!enterBranchStep41) {
                                                                        if (!enterBranchStep33) {
                                                                            localDataTenth = 0;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep60) {
                                                                if (!enterBranchStep51) {
                                                                    if (!enterBranchStep41) {
                                                                        if (!enterBranchStep33) {
                                                                            if ((localData & 1) != 0) {
                                                                                shouldJumpSeventh = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep60 || (enterBranchStep51 || (enterBranchStep41 || (enterBranchStep33 || (!shouldJumpSeventh))))) {
                                                                enterBranchStep61 = Boolean(enterBranchStep60);
                                                                if (!enterBranchStep61) {
                                                                    enterBranchStep52 = Boolean(enterBranchStep51);
                                                                    if (!enterBranchStep52) {
                                                                        enterBranchStep42 = Boolean(enterBranchStep41);
                                                                        if (!enterBranchStep42) {
                                                                            enterBranchStep34 = Boolean(enterBranchStep33);
                                                                            if (!enterBranchStep34) {
                                                                                if ((localDataSeventh & 1) != 0) {
                                                                                    shouldJumpFourth = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep61 || (enterBranchStep52 || (enterBranchStep42 || (enterBranchStep34 || (!shouldJumpFourth))))) {
                                                                    if (!enterBranchStep61) {
                                                                        enterBranchStep53 = Boolean(enterBranchStep52);
                                                                        if (!enterBranchStep53) {
                                                                            enterBranchStep43 = Boolean(enterBranchStep42);
                                                                        }
                                                                        if (!enterBranchStep53) {
                                                                            if (!enterBranchStep43) {
                                                                                enterBranchStep35 = Boolean(enterBranchStep34);
                                                                            }
                                                                        }
                                                                    }
                                                                    enterBranchStep56 = false;
                                                                    if (!enterBranchStep53) {
                                                                        if (!enterBranchStep43) {
                                                                            if (!enterBranchStep35) {
                                                                                if ((localDataExtra & 1) != 0) {
                                                                                    shouldJumpFirst = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep53 || (enterBranchStep43 || (enterBranchStep35 || (!shouldJumpFirst)))) {
                                                                        if (!enterBranchStep53) {
                                                                            enterBranchStep44 = Boolean(enterBranchStep43);
                                                                            if (!enterBranchStep44) {
                                                                                skipSectionStep36 = Boolean(enterBranchStep35);
                                                                            }
                                                                        }
                                                                        enterBranchStep47 = false;
                                                                        if (enterBranchStep44 || (!skipSectionStep36)) {
                                                                            enterBranchStep45 = Boolean(enterBranchStep44);
                                                                            if (enterBranchStep45 || ((localDataAlt & 1) != 0)) {
                                                                                enterBranchStep37 = false;
                                                                                queryResultExtra = Memory.release(localDataAux);
                                                                            }
                                                                        }
                                                                        skipSectionStep36 = false;
                                                                        enterBranchStep29 = false;
                                                                        queryResultFifth = SnowieRuntime.invokeHelperVariant1209(39279000);
                                                                        queryResultSixth = SnowieRuntime.invokeHelperVariant1209(7920740);
                                                                        queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(Memory.readInt64(queryResultFifth));
                                                                        localDataSlot16 = 0;
                                                                        localDataSlot17 = 0;
                                                                        queryResultEighth = SnowieRuntime.invokeHelperVariant1209(22264976);
                                                                        queryResultSlot21 = FunctionPointer.invoke(queryResultEighth)(localDataSlot16, 0);
                                                                        Memory.writeBlock128(localDataSlot16, simd_splat_imm(1095216660735));
                                                                        queryResultNinth = SnowieRuntime.invokeHelperVariant1210(39470616);
                                                                        queryResultTenth = SnowieRuntime.invokeHelperVariant1209(7146964);
                                                                        queryResultSlot22 = FunctionPointer.invoke(queryResultTenth)(Memory.readInt64(queryResultNinth), -125.0);
                                                                        queryResultSlot11 = SnowieRuntime.invokeHelperVariant1210(39470616);
                                                                        queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(7146964);
                                                                        queryResultSlot23 = FunctionPointer.invoke(queryResultSlot12)(Memory.readInt64(queryResultSlot11), 75.0);
                                                                        queryResultSlot13 = SnowieRuntime.invokeHelperVariant1209(23803684);
                                                                        queryResultSlot24 = FunctionPointer.invoke(queryResultSlot13)(queryResultSeventh, target, localDataSlot14, localDataSlot16, 0, queryResultSlot22, queryResultSlot23);
                                                                        result = queryResultSlot24;
                                                                        if ((localDataSlot14 & 1) != 0) {
                                                                            queryResultSlot14 = Memory.release(localDataSlot15);
                                                                            result = queryResultSlot14;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep82) {
                                                    shouldJumpStep83 = true;
                                                }
                                                if (!shouldJumpStep83) {
                                                    if (shouldJumpStep68) {
                                                        shouldJumpStep69 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep83) {
                                                shouldJumpStep84 = true;
                                            }
                                            if (!shouldJumpStep84) {
                                                if (shouldJumpStep69) {
                                                    shouldJumpStep70 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep121) {
                                    shouldJumpStep122 = true;
                                }
                                if (!shouldJumpStep122) {
                                    if (shouldJumpStep107) {
                                        shouldJumpStep108 = true;
                                    }
                                    if (!shouldJumpStep108) {
                                        if (shouldJumpStep84) {
                                            shouldJumpStep85 = true;
                                        }
                                        if (!shouldJumpStep85) {
                                            if (shouldJumpStep70) {
                                                shouldJumpStep71 = true;
                                            }
                                            if (!shouldJumpStep71) {
                                                if (shouldJumpStep27) {
                                                    shouldJumpStep28 = true;
                                                }
                                                if (!shouldJumpStep28) {
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        if (shouldJumpSeventh) {
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (!shouldJumpEighth) {
                                                            if (shouldJumpFourth) {
                                                                shouldJumpFifth = true;
                                                            }
                                                            if (!shouldJumpFifth) {
                                                                if (shouldJumpFirst) {
                                                                    shouldJumpSecond = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep122) {
                                shouldJumpStep123 = true;
                                break;
                            }
                            if (shouldJumpStep108) {
                                shouldJumpStep109 = true;
                                break;
                            }
                            if (shouldJumpStep85) {
                                shouldJumpStep86 = true;
                                break;
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                                break;
                            }
                            if (!shouldJumpStep28) {
                                enterBranchStep19 = Boolean(shouldJumpStep14);
                                if (!enterBranchStep19) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep9) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            skipSectionThird = Boolean(shouldJumpSecond);
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionStep9) {
                                        if (!skipSectionSixth) {
                                            if (!skipSectionThird) {
                                                return result;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                shouldJumpStep18 = false;
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    shouldJumpStep17 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep16 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep15 = false;
                                            if (workItemSixth < (workItemExtra + (workItemAux << 2))) {
                                                workItemSeventh = workItemAux;
                                                if (workItemExtra < (workItemFifth + ((workItemSeventh + workItemAlt) << 2))) {
                                                    shouldJumpStep15 = true;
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
                                }
                            }
                            shouldJumpStep23 = false;
                            if (!enterBranchStep19) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep23 = true;
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemSlot12 = workItemExtra;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemExtra = workItemExtra + ((workItemAux & 18446744073709551608) << 2);
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemSixth = workItemSixth + ((workItemAux & 18446744073709551608) << 2);
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemSeventh = workItemAux & 7;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemEighth = workItemAux & 18446744073709551608;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemNinth = workItemSlot12 + 16;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemTenth = (workItemFifth + (workItemAlt << 2)) + 16;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemSlot11 = workItemAux & 18446744073709551608;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep19) {
                                if (!skipSectionStep9) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            do {
                                                Memory.writeBlock128(workItemTenth - 16, Memory.readBlock128(workItemNinth - 16));
                                                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemNinth));
                                                workItemNinth = workItemNinth + 32;
                                                workItemTenth = workItemTenth + 32;
                                                workItemSlot11 = workItemSlot11 - 8;
                                            } while (workItemSlot11 != 0);
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep19 || (!skipSectionStep9)) {
                                enterBranchStep20 = Boolean(enterBranchStep19);
                                if (enterBranchStep20 || (!skipSectionSixth)) {
                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                    if (enterBranchStep21 || (!skipSectionThird)) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                        if (enterBranchStep22 || (workItemAux != workItemEighth)) {
                                            do {
                                                Memory.writeInt32(workItemSixth, (Memory.readInt32(workItemExtra)));
                                                workItemExtra = workItemExtra + 4;
                                                workItemSixth = workItemSixth + 4;
                                                workItemSeventh = workItemSeventh - 1;
                                            } while (workItemSeventh != 0);
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        workItemSixth = workItemAlt + workItemAux;
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        if ((localDataSeventh & 1) == 0) {
                                            localDataSeventh = (workItemSixth) << 1;
                                        } else {
                                            localDataEighth = workItemSixth;
                                        }
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        Memory.writeInt32(workItemFifth + (workItemSixth << 2), 0);
                                    }
                                }
                            }
                            shouldJumpStep92 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep91 = false;
                                if (!skipSectionSixth) {
                                    shouldJumpStep90 = false;
                                    if (!skipSectionThird) {
                                        shouldJumpStep90 = true;
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                }
                                if (shouldJumpStep91) {
                                    shouldJumpStep92 = true;
                                }
                            }
                            if (shouldJumpStep92) {
                                enterBranchStep93 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep123) {
                            shouldJumpStep124 = true;
                            break;
                        }
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                            break;
                        }
                        skipSectionStep9 = false;
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = Memory.release(localDataNext);
                            }
                        }
                        shouldJumpStep55 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep54 = false;
                            if (!skipSectionThird) {
                                if ((localDataSeventh & 1) == 0) {
                                    shouldJumpStep54 = true;
                                }
                            }
                            if (shouldJumpStep54) {
                                shouldJumpStep55 = true;
                            }
                        }
                        if (shouldJumpStep55) {
                            enterBranchStep56 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep124) {
                        shouldJumpStep125 = true;
                        break;
                    }
                    if (shouldJumpStep110) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    if (shouldJumpStep86) {
                        shouldJumpStep87 = true;
                        break;
                    }
                    if (shouldJumpStep72) {
                        shouldJumpStep73 = true;
                        break;
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        queryResultSlot26 = Memory.release(localDataNinth);
                    }
                    shouldJumpStep46 = false;
                    if (!skipSectionThird) {
                        if ((localDataExtra & 1) == 0) {
                            shouldJumpStep46 = true;
                        }
                    }
                    if (shouldJumpStep46) {
                        enterBranchStep47 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep125) {
                    shouldJumpStep126 = true;
                    break;
                }
                if (shouldJumpStep111) {
                    shouldJumpStep112 = true;
                    break;
                }
                if (shouldJumpStep87) {
                    shouldJumpStep88 = true;
                    break;
                }
                if (shouldJumpStep73) {
                    shouldJumpStep74 = true;
                    break;
                }
                skipSectionThird = false;
                queryResultSlot27 = Memory.release(localDataSixth);
                if ((localDataAlt & 1) != 0) {
                    enterBranchStep37 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep126) {
                shouldJumpStep127 = true;
                break;
            }
            if (shouldJumpStep112) {
                shouldJumpStep113 = true;
                break;
            }
            if (shouldJumpStep88) {
                shouldJumpStep89 = true;
                break;
            }
            if (shouldJumpStep74) {
                shouldJumpStep75 = true;
                break;
            }
            enterBranchStep29 = true; continue;
            break;
        }
    },

    hook_Engine_targetMethodVariant2(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0;
        let queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0;
        let queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, queryResultSlot43 = 0, queryResultSlot44 = 0, queryResultSlot45 = 0, queryResultSlot46 = 0, queryResultSlot47 = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = workItemAlt;
        if (workItem != 0) {
            localDataAlt = 0;
            localData = 0;
            localDataNext = 0;
            workItemNext = (workItem) - 2;
            if (workItemNext <= 52) {
                switch (workItemNext) {
                    case 0:
                        {
                        queryResult = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 25, 0, 0, 0, 29);
                        result = queryResult;
                        break;
                    }
                    case 1:
                        {
                        queryResultNext = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 27, 0, 0, 0, 31);
                        result = queryResultNext;
                        break;
                    }
                    case 2:
                        {
                        queryResultAlt = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 32, 0, 0, 0, 36);
                        result = queryResultAlt;
                        break;
                    }
                    case 3:
                        {
                        queryResultAux = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 42, 0, 0, 0, 46);
                        result = queryResultAux;
                        break;
                    }
                    case 4:
                    case 43:
                    case 44:
                    case 47:
                    case 48:
                    case 49:
                    case 51:
                        break;
                    case 5:
                        {
                        queryResultExtra = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 26, 0, 0, 0, 30);
                        result = queryResultExtra;
                        break;
                    }
                    case 6:
                        {
                        queryResultFifth = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 22, 0, 0, 0, 26);
                        result = queryResultFifth;
                        break;
                    }
                    case 7:
                        {
                        queryResultSixth = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 19, 0, 0, 0, 23);
                        result = queryResultSixth;
                        break;
                    }
                    case 8:
                        {
                        queryResultSeventh = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 31, 0, 0, 0, 35);
                        result = queryResultSeventh;
                        break;
                    }
                    case 9:
                        {
                        queryResultEighth = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 36, 0, 0, 0, 40);
                        result = queryResultEighth;
                        break;
                    }
                    case 10:
                        {
                        queryResultNinth = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 44, 0, 0, 0, 48);
                        result = queryResultNinth;
                        break;
                    }
                    case 11:
                        {
                        queryResultTenth = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 41, 0, 0, 0, 45);
                        result = queryResultTenth;
                        break;
                    }
                    case 12:
                        {
                        queryResultSlot11 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 23, 0, 0, 0, 27);
                        result = queryResultSlot11;
                        break;
                    }
                    case 13:
                        {
                        queryResultSlot12 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 21, 0, 0, 0, 25);
                        result = queryResultSlot12;
                        break;
                    }
                    case 14:
                        {
                        queryResultSlot13 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 19, 0, 0, 0, 23);
                        result = queryResultSlot13;
                        break;
                    }
                    case 15:
                    case 45:
                    case 46:
                        {
                        queryResultSlot14 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 21, 0, 0, 0, 25);
                        result = queryResultSlot14;
                        break;
                    }
                    case 16:
                        {
                        queryResultSlot15 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 27, 0, 0, 0, 31);
                        result = queryResultSlot15;
                        break;
                    }
                    case 17:
                        {
                        queryResultSlot16 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 22, 0, 0, 0, 26);
                        result = queryResultSlot16;
                        break;
                    }
                    case 18:
                        {
                        queryResultSlot17 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 32, 0, 0, 0, 36);
                        result = queryResultSlot17;
                        break;
                    }
                    case 19:
                        {
                        queryResultSlot18 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 26, 0, 0, 0, 30);
                        result = queryResultSlot18;
                        break;
                    }
                    case 20:
                        {
                        queryResultSlot19 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 25, 0, 0, 0, 29);
                        result = queryResultSlot19;
                        break;
                    }
                    case 21:
                        {
                        queryResultSlot20 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 25, 0, 0, 0, 29);
                        result = queryResultSlot20;
                        break;
                    }
                    case 22:
                        {
                        queryResultSlot21 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 22, 0, 0, 0, 26);
                        result = queryResultSlot21;
                        break;
                    }
                    case 23:
                        {
                        queryResultSlot22 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 22, 0, 0, 0, 26);
                        result = queryResultSlot22;
                        break;
                    }
                    case 24:
                        {
                        queryResultSlot23 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 26, 0, 0, 0, 30);
                        result = queryResultSlot23;
                        break;
                    }
                    case 25:
                        {
                        queryResultSlot24 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 28, 0, 0, 0, 32);
                        result = queryResultSlot24;
                        break;
                    }
                    case 26:
                        {
                        queryResultSlot25 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 24, 0, 0, 0, 28);
                        result = queryResultSlot25;
                        break;
                    }
                    case 27:
                        {
                        queryResultSlot26 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 24, 0, 0, 0, 28);
                        result = queryResultSlot26;
                        break;
                    }
                    case 28:
                        {
                        queryResultSlot27 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 22, 0, 0, 0, 26);
                        result = queryResultSlot27;
                        break;
                    }
                    case 29:
                        {
                        queryResultSlot28 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 27, 0, 0, 0, 31);
                        result = queryResultSlot28;
                        break;
                    }
                    case 30:
                        {
                        queryResultSlot29 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 23, 0, 0, 0, 27);
                        result = queryResultSlot29;
                        break;
                    }
                    case 31:
                        {
                        queryResultSlot30 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 22, 0, 0, 0, 26);
                        result = queryResultSlot30;
                        break;
                    }
                    case 32:
                        {
                        queryResultSlot31 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 24, 0, 0, 0, 28);
                        result = queryResultSlot31;
                        break;
                    }
                    case 33:
                        {
                        queryResultSlot32 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 29, 0, 0, 0, 33);
                        result = queryResultSlot32;
                        break;
                    }
                    case 34:
                        {
                        queryResultSlot33 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 32, 0, 0, 0, 36);
                        result = queryResultSlot33;
                        break;
                    }
                    case 35:
                        {
                        queryResultSlot34 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 25, 0, 0, 0, 29);
                        result = queryResultSlot34;
                        break;
                    }
                    case 36:
                        {
                        queryResultSlot35 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 23, 0, 0, 0, 27);
                        result = queryResultSlot35;
                        break;
                    }
                    case 37:
                        {
                        queryResultSlot36 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 28, 0, 0, 0, 32);
                        result = queryResultSlot36;
                        break;
                    }
                    case 38:
                        {
                        queryResultSlot37 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 26, 0, 0, 0, 30);
                        result = queryResultSlot37;
                        break;
                    }
                    case 39:
                        {
                        queryResultSlot38 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 29, 0, 0, 0, 33);
                        result = queryResultSlot38;
                        break;
                    }
                    case 40:
                        {
                        queryResultSlot39 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 30, 0, 0, 0, 34);
                        result = queryResultSlot39;
                        break;
                    }
                    case 41:
                        {
                        queryResultSlot40 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 30, 0, 0, 0, 34);
                        result = queryResultSlot40;
                        break;
                    }
                    case 42:
                        {
                        queryResultSlot41 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 28, 0, 0, 0, 32);
                        result = queryResultSlot41;
                        break;
                    }
                    case 50:
                        {
                        queryResultSlot42 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 53, 0, 0, 0, 57);
                        result = queryResultSlot42;
                        break;
                    }
                    case 52:
                        {
                        queryResultSlot43 = SnowieRuntime.invokeHelperVariant1093(localDataAlt, 4, 27, 0, 0, 0, 31);
                        result = queryResultSlot43;
                        break;
                    }
                    default:
                        break;
                }
            }
            workItemNext = localDataAlt & 1;
            if (((workItemNext == 0) ? (localDataAlt >> 1) : localData) != 0) {
                queryResultSlot44 = SnowieRuntime.invokeHelperVariant1209(11155464);
                queryResultSlot45 = SnowieRuntime.invokeHelperVariant1231();
                queryResultSlot46 = FunctionPointer.invoke(queryResultSlot44)(queryResultSlot45, localDataAlt, 9, 2);
                result = queryResultSlot46;
                workItemNext = localDataAlt & 1;
            }
            if (((workItemNext) & 255) != 0) {
                queryResultSlot47 = Memory.release(localDataNext);
                result = queryResultSlot47;
            }
        }
        return result;
    },

    hookShakeBoard_slot14(zombie, duration) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResultFifth = 0, queryResultSixth = 0;
        let workItem = 0, computedMetric = 0, workItemNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21644056, Memory.readFloat32(zombie, 20));
        let queryResultNext = FunctionPointer.invoke(queryResult)(0, 1);
        computedMetric = zombie;
        computedMetricFifth = duration;
        computedMetricAux = Memory.readFloat32(zombie, 16);
        computedMetricExtra = Memory.readFloat32(zombie, 20) - Memory.readFloat32(zombie, 16);
        if (queryResultNext == 0) {
            Memory.writeInt32(zombie, 56, (-(zombie.velocityX)));
        }
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1231();
        workItem = queryResultAlt;
        if ((Math.abs(computedMetricExtra)) >= 0.001) {
            computedMetricAlt = (computedMetricAlt - computedMetricAux) / computedMetricExtra;
            if (computedMetricAlt > 0.0) {
                if (computedMetricAlt < 1.0) {
                    queryResultAux = SnowieRuntime.invokeHelperVariant1209(8169016);
                    queryResultExtra = FunctionPointer.invoke(queryResultAux)(8, computedMetricFifth);
                    computedMetricNext = simd_scvtf(zombie.velocityX);
                    computedMetricSixth = (Memory.readInt32(ShakeBoard.staticDescriptorPrimary)) + ((queryResultExtra * computedMetricNext) + 0.0);
                    computedMetricSeventh = SnowieRuntime.invokeHelperVariant1209(8169016, ((queryResultExtra * computedMetricNext) + 0.0), computedMetricNext);
                    queryResultFifth = FunctionPointer.invoke(computedMetricSeventh)(8, computedMetricFifth);
                    computedMetricNext = simd_scvtf(zombie.velocityY);
                    computedMetric = (queryResultFifth * computedMetricNext) + 0.0;
                    workItemNext = computedMetricSixth;
                    queryResultSixth = SnowieRuntime.invokeHelperVariant1209(11179700);
                    return FunctionPointer.invoke(queryResultSixth)(workItem, (workItemNext), (computedMetric), queryResultSixth);
                }
            }
        }
        computedMetric = 0;
        workItemNext = Memory.readInt32(ShakeBoard.staticDescriptorPrimary);
        queryResultSixth = SnowieRuntime.invokeHelperVariant1209(11179700);
        return FunctionPointer.invoke(queryResultSixth)(workItem, (workItemNext), (computedMetric), queryResultSixth);
    },

    hook_Board_triggerScreenShake(zombie) {
        Memory.writeInt32(BoardEntity.staticDescriptorPrimary, (Memory.readInt32(zombie, 68)));
        return OriginalPvZ2.Board_triggerScreenShake(zombie);
    },

    hook_Board_processBoardStepVariant84(zombie) {
        let queryResultNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0;
        let queryResultSlot19 = 0, computedMetricAlt = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, workItemAux = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemExtra = 0, queryResultSlot22 = 0;
        let queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, workItemFifth = 0, queryResultSlot26 = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = 22;
        localData = StringUtils.packAscii("Zoom");
        localDataNext = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1276(localDataAux, 0);
        workItem = queryResult;
        if ((localDataAux & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
        }
        let queryResultAlt = NativeRuntime.DebugLogger.logPrint(4, "Snowie64", ((((workItem) & 1) != 0) ? "Lawn zoom enabled" : "lawn zoom disabled"));
        localDataAux = 22;
        localData = StringUtils.packAscii("Zoom");
        localDataNext = 0;
        let queryResultAux = SnowieRuntime.invokeHelperVariant1276(localDataAux, 0);
        workItem = queryResultAux;
        if ((localDataAux & 1) != 0) {
            queryResultExtra = Memory.release(localDataAlt);
        }
        if (((workItem) & 1) != 0) {
            queryResultFifth = SnowieRuntime.invokeHelperVariant1209(11028832);
            queryResultSixth = SnowieRuntime.invokeHelperVariant1209(17535516);
            queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(queryResultSixth);
            queryResultEighth = FunctionPointer.invoke(queryResultFifth)(queryResultSeventh);
            queryResultNinth = SnowieRuntime.invokeHelperVariant1209(22165028);
            queryResultTenth = SnowieRuntime.invokeHelperVariant1209(6163188);
            queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(queryResultEighth + 112);
            queryResultSlot12 = FunctionPointer.invoke(queryResultNinth)(queryResultSlot11);
            queryResultSlot13 = SnowieRuntime.invokeHelperVariant1209(6163188);
            queryResultSlot14 = FunctionPointer.invoke(queryResultSlot13)(queryResultEighth + 96);
            queryResultSlot15 = FunctionPointer.invoke(queryResultNinth)(queryResultSlot14);
            queryResultSlot16 = SnowieRuntime.invokeHelperVariant1209(6163188);
            queryResultSlot17 = FunctionPointer.invoke(queryResultSlot16)(queryResultEighth + 104);
            queryResultSlot18 = FunctionPointer.invoke(queryResultNinth)(queryResultSlot17);
            Memory.writeInt32(zombie, 76, (queryResultSlot18 + queryResultSlot15));
            computedMetric = Memory.readFloat32(zombie, 1120) * (-queryResultSlot12);
            Memory.writeInt32(zombie, 1132, computedMetric);
            computedMetricNext = SnowieRuntime.invokeHelperVariant1230(Memory.readFloat32(zombie, 1120) * (-queryResultSlot12));
            workItemNext = ((Memory.readInt32(computedMetricNext, 1820)) >= 0) ? (Memory.readInt32(computedMetricNext, 1820)) : ((Memory.readInt32(computedMetricNext, 1820)) + 1);
            workItemAlt = (queryResultSlot15 >= 0) ? queryResultSlot15 : (queryResultSlot15 + 1);
            queryResultSlot19 = SnowieRuntime.invokeHelperVariant1230();
            computedMetricAlt = ((Memory.readInt32(queryResultSlot19, 1820) * 1374389535) >> 37) + ((Memory.readInt32(queryResultSlot19, 1820) * 1374389535) >> 63);
            queryResultSlot20 = SnowieRuntime.invokeHelperVariant1230();
            queryResultSlot21 = SnowieRuntime.invokeHelperVariant1230();
            workItemAux = (Memory.readInt32(queryResultSlot20, 244)) / (Memory.readInt32(queryResultSlot21, 248));
            computedMetricAux = ((workItemNext >> 1) - (workItemAlt >> 1)) + (workItemAux * computedMetricAlt);
            computedMetricExtra = (Memory.readFloat32(zombie, 1120) * computedMetricAux) * 1.5;
            Memory.writeInt32(zombie, 1136, computedMetricExtra);
            computedMetricFifth = SnowieRuntime.invokeHelperVariant1230(((Memory.readFloat32(zombie, 1120) * computedMetricAux) * 1.5), 1.5);
            workItemExtra = (queryResultSlot18 + queryResultSlot15) - (Memory.readInt32(computedMetricFifth, 1820));
            Memory.writeInt32(zombie, 1144, workItemExtra);
            queryResultSlot22 = SnowieRuntime.invokeHelperVariant1210(39470616);
            queryResultSlot23 = SnowieRuntime.invokeHelperVariant1209(7146944);
            queryResultSlot24 = FunctionPointer.invoke(queryResultSlot23)(Memory.readInt64(queryResultSlot22), 235);
            queryResultSlot25 = SnowieRuntime.invokeHelperVariant1230();
            workItemFifth = (queryResultSlot24 + queryResultSlot15) - (Memory.readInt32(queryResultSlot25, 1820));
            Memory.writeInt32(zombie, 1140, workItemFifth);
            result = queryResultSlot25;
        } else {
            queryResultSlot26 = OriginalPvZ2.Board_processBoardStepVariant84(zombie);
            result = queryResultSlot26;
        }
        return result;
    },

    hook_Board_processBoardStepVariant85(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricFifth = 0, queryResultFifth = 0, computedMetricSixth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let computedMetricSeventh = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, workItemAlt = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, computedMetricEighth = 0, queryResultSlot15 = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAux = 22;
        localData = StringUtils.packAscii("Zoom");
        localDataExtra = Memory.readInt64("UseLawnZoom");
        localDataNext = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1276(localDataAux, 0);
        workItemNext = queryResult;
        if ((localDataAux & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
        }
        if (((workItemNext) & 1) != 0) {
            queryResultAlt = SnowieRuntime.invokeHelperVariant1230();
            queryResultAux = SnowieRuntime.invokeHelperVariant1210(39470616);
            queryResultExtra = SnowieRuntime.invokeHelperVariant1209(7146944);
            computedMetricFifth = (zombie.propertySheetRef) + (Memory.readInt32(zombie, 1096));
            queryResultFifth = FunctionPointer.invoke(queryResultExtra)(Memory.readInt64(queryResultAux), computedMetricFifth);
            computedMetricSixth = queryResultFifth + (Memory.readInt32(zombie, 1080));
            Memory.writeFloat32(zombie, 1124, computedMetricSixth);
            queryResultSixth = SnowieRuntime.invokeHelperVariant1210(39470616);
            queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(7146944);
            queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(Memory.readInt64(queryResultSixth), 60);
            computedMetricSeventh = (Memory.readInt32(queryResultAlt, 248)) - queryResultEighth;
            Memory.writeFloat32(zombie, 1128, computedMetricSeventh);
            computedMetricAux = simd_scvtf(Memory.readFloat32(queryResultAlt, 248));
            queryResultNinth = SnowieRuntime.invokeHelperVariant1210(39470616, Memory.readFloat32(queryResultAlt, 248));
            computedMetricExtra = simd_scvtf(0.0);
            queryResultTenth = SnowieRuntime.invokeHelperVariant1209((7146944 | 20), (computedMetricExtra + BitUtils.toFloat64(4638144666238189568)), BitUtils.toFloat64(4638144666238189568));
            queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(Memory.readInt64(queryResultNinth), (computedMetricExtra + BitUtils.toFloat64(4638144666238189568)));
            queryResultSlot12 = SnowieRuntime.invokeHelperVariant1210(39470616);
            workItemAlt = computedMetricExtra;
            computedMetricExtra = simd_scvtf(0.0);
            queryResultSlot13 = SnowieRuntime.invokeHelperVariant1209((7146944 | 20), (computedMetricExtra + BitUtils.toFloat64(4639129828656676864)), BitUtils.toFloat64(4639129828656676864));
            queryResultSlot14 = FunctionPointer.invoke(queryResultSlot13)(Memory.readInt64(queryResultSlot12), (computedMetricExtra + BitUtils.toFloat64(4639129828656676864)));
            computedMetricNext = simd_scvtf(Memory.readFloat32(queryResultAlt, 244));
            computedMetric = ((computedMetricNext / queryResultSlot14) >= (computedMetricAux / queryResultSlot11)) ? (computedMetricAux / queryResultSlot11) : (computedMetricNext / queryResultSlot14);
            Memory.writeFloat32(zombie, 1120, Math.max(computedMetric, 1.0));
            workItem = Memory.readInt32(queryResultAlt, 248);
            workItemNext = queryResultAlt;
            computedMetric = Math.max(computedMetric, 1.0);
            computedMetricAlt = 1.0;
            if (workItem > 1000) {
                if (((Memory.readInt32(workItemNext, 244)) / workItem) >= 3) {
                    Memory.writeFloat32(zombie, 1120, computedMetric);
                    computedMetricEighth = (Memory.readFloat32(zombie, 1124)) + ((Memory.readFloat32(zombie, 1124)) * -0.23);
                    Memory.writeFloat32(zombie, 1124, computedMetricEighth);
                }
            }
            queryResultSlot15 = SnowieRuntime.invokeHelperVariant1267();
            computedMetric = (queryResultSlot15 == 0) ? computedMetricAlt : 1.15;
            Memory.writeFloat32(zombie, 1120, computedMetric);
            return queryResultSlot15;
        }
        let queryResultSlot16 = OriginalPvZ2.Board_processBoardStepVariant85(zombie);
        return queryResultSlot16;
    },

    hookGridItem_handleVirtualRealObjectStepVariant17(gridItem) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(8389624);
        let queryResultNext = FunctionPointer.invoke(queryResult)(gridItem + 128);
        return OriginalPvZ2.GridItem_slot29(gridItem);
    },

    hookZombie_playAshDeathEffect(zombie) {
        let computedMetricAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultTenth = SnowieRuntime.invokeHelperVariant1209(6690032 + 3584);
        let queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(6690032);
        let queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(12919276);
        let queryResultSlot13 = SnowieRuntime.invokeHelperVariant1209(12882568);
        let computedMetric = zombie.shouldBroadcastDeathEvent();
        workItemNext = queryResultSlot13;
        workItemAlt = queryResultSlot12;
        workItemAux = queryResultSlot11;
        workItemExtra = queryResultTenth;
        if ((computedMetric & 1) != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
            queryResultNext = SnowieRuntime.invokeHelperVariant1209(12801896);
            queryResultAlt = (Memory.readInt64(queryResult)).destroyAndFree(queryResultNext);
            Memory.writeInt32((Memory.readInt64(queryResult)) + 80, ((Memory.readInt32((Memory.readInt64(queryResult)) + 80)) + 1));
            workItem = (Memory.readInt32((Memory.readInt64(queryResult)) + 80)) + 1;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResultAlt);
            workItemSeventh = Memory.readInt64(queryResultAlt, 8);
            if (workItemSixth != workItemSeventh) {
                do {
                    queryResultAux = workItemSixth.registerOrSerializeFields(zombie);
                    workItemSixth = workItemSixth + 48;
                } while (workItemSeventh != workItemSixth);
                workItem = Memory.readInt32(workItemFifth, 80);
            }
            Memory.writeInt32(workItemFifth, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultExtra = SnowieRuntime.invokeHelperVariant1209(9881996);
                queryResultFifth = FunctionPointer.invoke(queryResultExtra)(workItemFifth);
            }
        }
        localDataAlt = 6;
        localDataAux = StringUtils.packAscii("ash");
        let queryResultSlot14 = FunctionPointer.invoke(workItemExtra)((zombie + 48), localDataAlt);
        workItemExtra = queryResultSlot14;
        if ((localDataAlt & 1) != 0) {
            queryResultSixth = Memory.release(localDataExtra);
        }
        let computedMetricNext = zombie.getAshEffectPamName(localDataAlt);
        let queryResultSlot15 = SnowieRuntime.invokeHelperVariant360();
        let queryResultSlot16 = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSlot17 = FunctionPointer.invoke(queryResultSlot16)(zombie + 160);
        let queryResultSlot18 = SnowieRuntime.invokeHelperVariant1084((queryResultSlot15 + 24), (queryResultSlot17 + 8));
        result = queryResultSlot18;
        stepGuard: {
            if ((queryResultSlot15 + 32) != result) {
                workItem = Memory.readUint8(result, 104);
                shouldJumpFirst = false;
                if ((workItem & 1) == 0) {
                    if ((workItem >> 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        break stepGuard;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (Memory.readInt64(result, 112) != 0)) {
                    queryResultSeventh = NativeRuntime.std_string_operator(localDataAlt);
                }
            }
        }
        localDataFifth = 0;
        let queryResultSlot19 = NativeRuntime.std_string_basic_string_ctor(computedMetricAlt, localDataAlt);
        let queryResultSlot20 = SnowieRuntime.invokeHelperVariant1209(17157872);
        let queryResultSlot21 = FunctionPointer.invoke(queryResultSlot20)(computedMetricAlt, localDataFifth);
        if ((localData & 1) != 0) {
            queryResultEighth = Memory.release(localDataNext);
        }
        let queryResultSlot22 = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSlot23 = FunctionPointer.invoke(queryResultSlot22)(localDataFifth);
        let queryResultSlot24 = FunctionPointer.invoke(workItemAux)(workItemExtra, queryResultSlot23);
        let queryResultSlot25 = FunctionPointer.invoke(workItemAlt)(zombie);
        let queryResultSlot26 = FunctionPointer.invoke(workItemNext)(zombie, workItemExtra, ((Memory.readInt32(zombie, 372)) == 1));
        let queryResultSlot27 = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultSlot28 = FunctionPointer.invoke(queryResultSlot27)(localDataFifth, 0);
        result = queryResultSlot28;
        if ((localDataAlt & 1) != 0) {
            queryResultNinth = Memory.release(localDataExtra);
            result = queryResultNinth;
        }
        return result;
    },

    hookZombie_enterStateElectrocute(zombie) {
        let computedMetricAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResultTenth = SnowieRuntime.invokeHelperVariant1209(6690032 + 3584);
        let queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(6690032);
        let queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(12919276);
        let queryResultSlot13 = SnowieRuntime.invokeHelperVariant1209(12882568);
        let computedMetric = zombie.shouldBroadcastDeathEvent();
        workItemNext = queryResultSlot13;
        workItemAlt = queryResultSlot12;
        workItemAux = queryResultSlot11;
        workItemExtra = queryResultTenth;
        if ((computedMetric & 1) != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
            queryResultNext = SnowieRuntime.invokeHelperVariant1209(12801892);
            queryResultAlt = (Memory.readInt64(queryResult)).destroyAndFree(queryResultNext);
            Memory.writeInt32((Memory.readInt64(queryResult)) + 80, ((Memory.readInt32((Memory.readInt64(queryResult)) + 80)) + 1));
            workItem = (Memory.readInt32((Memory.readInt64(queryResult)) + 80)) + 1;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResultAlt);
            workItemSeventh = Memory.readInt64(queryResultAlt, 8);
            if (workItemSixth != workItemSeventh) {
                do {
                    queryResultAux = workItemSixth.registerOrSerializeFields(zombie);
                    workItemSixth = workItemSixth + 48;
                } while (workItemSeventh != workItemSixth);
                workItem = Memory.readInt32(workItemFifth, 80);
            }
            Memory.writeInt32(workItemFifth, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultExtra = SnowieRuntime.invokeHelperVariant1209(9881996);
                queryResultFifth = FunctionPointer.invoke(queryResultExtra)(workItemFifth);
            }
        }
        localDataAlt = 22;
        localDataExtra = StringUtils.packAscii("cute");
        localDataAux = Memory.readInt64("electrocute");
        localDataFifth = 0;
        let queryResultSlot14 = FunctionPointer.invoke(workItemExtra)((zombie + 48), localDataAlt);
        workItemExtra = queryResultSlot14;
        if ((localDataAlt & 1) != 0) {
            queryResultSixth = Memory.release(localDataSixth);
        }
        let computedMetricNext = zombie.getShockEffectPamName(localDataAlt);
        let queryResultSlot15 = SnowieRuntime.invokeHelperVariant360();
        let queryResultSlot16 = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSlot17 = FunctionPointer.invoke(queryResultSlot16)(zombie + 160);
        let queryResultSlot18 = SnowieRuntime.invokeHelperVariant1084((queryResultSlot15 + 24), (queryResultSlot17 + 8));
        result = queryResultSlot18;
        stepGuard: {
            if ((queryResultSlot15 + 32) != result) {
                workItem = Memory.readUint8(result, 128);
                shouldJumpFirst = false;
                if ((workItem & 1) == 0) {
                    if ((workItem >> 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        break stepGuard;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (Memory.readInt64(result, 136) != 0)) {
                    queryResultSeventh = NativeRuntime.std_string_operator(localDataAlt);
                }
            }
        }
        localDataSeventh = 0;
        let queryResultSlot19 = NativeRuntime.std_string_basic_string_ctor(computedMetricAlt, localDataAlt);
        let queryResultSlot20 = SnowieRuntime.invokeHelperVariant1209(17157872);
        let queryResultSlot21 = FunctionPointer.invoke(queryResultSlot20)(computedMetricAlt, localDataSeventh);
        if ((localData & 1) != 0) {
            queryResultEighth = Memory.release(localDataNext);
        }
        let queryResultSlot22 = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSlot23 = FunctionPointer.invoke(queryResultSlot22)(localDataSeventh);
        let queryResultSlot24 = FunctionPointer.invoke(workItemAux)(workItemExtra, queryResultSlot23);
        let queryResultSlot25 = FunctionPointer.invoke(workItemAlt)(zombie);
        let queryResultSlot26 = FunctionPointer.invoke(workItemNext)(zombie, workItemExtra, ((Memory.readInt32(zombie, 372)) == 1));
        let queryResultSlot27 = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultSlot28 = FunctionPointer.invoke(queryResultSlot27)(localDataSeventh, 0);
        result = queryResultSlot28;
        if ((localDataAlt & 1) != 0) {
            queryResultNinth = Memory.release(localDataSixth);
            result = queryResultNinth;
        }
        return result;
    },

    hookPlant_handleVirtualRealObjectStepSixth(zombie) {
        let result = 0;
        let localData = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1209(14651664);
        localData = queryResult;
        let queryResultNext = SnowieRuntime.invokeHelperVariant360();
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultAux = FunctionPointer.invoke(queryResultAlt)(zombie + 272);
        let queryResultExtra = SnowieRuntime.invokeHelperVariant1082(queryResultNext, (queryResultAux + 8));
        result = queryResultExtra;
        if ((queryResultNext + 8) != result) {
            if ((Memory.readUint8(result, 152)) != 0) {
                return FunctionPointer.invoke(localData)(Memory.readInt64(zombie, 128), localData);
            }
        }
        return OriginalPvZ2.Plant_slot18(zombie);
    },

    hook_Plant_updateCore(zombie, target) {
        let typeDirectory = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0, computedMetricNext = 0, currentTime = 0, queryResultSeventh = 0, targetYNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let targetY = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant360(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(zombie + 272);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1082(queryResult, (queryResultAlt + 8));
        result = queryResultAux;
        targetY = zombie.positionY;
        if ((queryResult + 8) != result) {
            workItemNext = (Memory.readUint8(result, 158)) == 0;
        } else {
            workItemNext = 0;
        }
        let queryResultExtra = SnowieRuntime.invokeHelperVariant899();
        let targetX = SnowieRuntime.invokeHelperVariant1238(zombie.positionX, zombie.positionY, zombie.positionZ);
        result = targetX;
        workItem = queryResultExtra;
        if (((workItemNext) & 1) == 0) {
            if (((result) & 1) != 0) {
                if ((workItem.positionX) != 0) {
                    typeDirectory = SnowieRuntime.invokeHelperVariant1209(engine.plantTypeDirectory);
                    queryResultFifth = SnowieRuntime.invokeHelperVariant1231();
                    localData = 0;
                    queryResultSixth = SnowieRuntime.invokeHelperVariant1229(zombie, localData);
                    computedMetric = (Memory.readFloat32((Memory.readInt64(typeDirectory)) + 36) + Memory.readFloat32(queryResultFifth, 288)) + (Memory.readFloat32(localData) * 0.31);
                    computedMetricNext = (workItem.positionZ * (computedMetric + (Memory.readFloat32(localDataNext) * 0.77))) - Math.floor(workItem.positionZ * (computedMetric + (Memory.readFloat32(localDataNext) * 0.77)));
                    currentTime = SnowieRuntime.invokeHelperVariant1209(8169016, (workItem.positionZ * (computedMetric + (Memory.readFloat32(localDataNext) * 0.77))), Math.floor(workItem.positionZ * (computedMetric + (Memory.readFloat32(localDataNext) * 0.77))), (Memory.readFloat32((Memory.readInt64(typeDirectory)) + 36) + Memory.readFloat32(queryResultFifth, 288)), 0.31);
                    queryResultSeventh = FunctionPointer.invoke(currentTime)(14, computedMetricNext);
                    targetYNext = zombie.positionY + (workItem.positionY * ((queryResultSeventh + -0.5) + (queryResultSeventh + -0.5)));
                    Memory.writeFloat32(zombie, 28, targetYNext);
                }
            }
        }
        let queryResultEighth = OriginalPvZ2.Plant_updateCore(zombie, target);
        Memory.writeFloat32(zombie, 28, targetY);
        return queryResultEighth;
    },

    hookPlantFramework_updateBoardGridPresence(zombie) {
        let result = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant360(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(Memory.readInt64(zombie, 8) + 272);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1082(queryResult, (queryResultAlt + 8));
        result = queryResultAux;
        if ((queryResult + 8) != result) {
            return Memory.readFloat32(result, 160);
        }
        return OriginalPvZ2.PlantFramework_slot67(zombie);
    },

    hookGridItemAnimation_updateGridItemAnimation(gridItem) {
        let targetX = 0, typeDirectory = 0, queryResultExtra = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let targetY = 0.0;
        let computedMetric = 0.0, elapsedDuration = 0.0, computedMetricNext = 0.0;
        let queryResult = OriginalPvZ2.GridItemAnimation_slot66(gridItem);
        let queryResultNext = SnowieRuntime.invokeHelperVariant899();
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1210(14605308);
        let queryResultAux = FunctionPointer.invoke(queryResultAlt)(queryResultAlt);
        let isMatch = gridItem.isInstanceOf(queryResultAux);
        result = isMatch;
        workItem = queryResultNext;
        elapsedDuration = queryResult;
        computedMetricNext = computedMetric;
        if ((result & 1) != 0) {
            targetX = SnowieRuntime.invokeHelperVariant1238(gridItem.positionX, gridItem.positionY, gridItem.positionZ);
            result = targetX;
            if ((result & 1) != 0) {
                if ((workItem.positionX) != 0) {
                    typeDirectory = SnowieRuntime.invokeHelperVariant1209(engine.plantTypeDirectory);
                    queryResultExtra = SnowieRuntime.invokeHelperVariant1231();
                    computedMetric = simd_scvtf_2s(gridItem.pushStepCount);
                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(typeDirectory)) + 36) + Memory.readFloat32(queryResultExtra, 288)) + simd_pack_f32x2((simd_lane_f32(computedMetric, 0) * 0.31), (simd_lane_f32(computedMetric, 1) * 0.77));
                    computedMetricAux = (workItem.positionZ * (computedMetricAlt + (simd_lane_f32(computedMetric, 1) * 0.77))) - Math.floor(workItem.positionZ * (computedMetricAlt + (simd_lane_f32(computedMetric, 1) * 0.77)));
                    computedMetricExtra = SnowieRuntime.invokeHelperVariant1209(8169016, (workItem.positionZ * (computedMetricAlt + (simd_lane_f32(computedMetric, 1) * 0.77))), Math.floor(workItem.positionZ * (computedMetricAlt + (simd_lane_f32(computedMetric, 1) * 0.77))), 0.0006445312148935045 , workItem.positionZ);
                    queryResultFifth = FunctionPointer.invoke(computedMetricExtra)(14, computedMetricAux);
                    result = queryResultFifth;
                    targetY = targetY - (workItem.positionY * ((queryResultFifth + -0.5) + (queryResultFifth + -0.5)));
                }
            }
        }
        return elapsedDuration;
    },

    hook_PlantChilibean_playWaterSound(options) {
        let queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, computedMetricNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultSlot21 = 0, queryResultSlot30 = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, targetX = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        localDataNinth = options.positionZ;
        targetX = options.positionX;
        let queryResult = SnowieRuntime.invokeHelperVariant899();
        let targetXNext = SnowieRuntime.invokeHelperVariant1238(options.positionX, options.positionY, options.positionZ);
        workItem = options;
        workItemNext = queryResult;
        stepGuard: {
            if ((targetXNext & 1) != 0) {
                if ((Memory.readUint8(workItemNext, 25)) != 0) {
                    localDataAlt = 32;
                    localDataSeventh = 0;
                    Memory.writeBlock128(localDataAux, Memory.readBlock128("Play_Plant_Water"));
                    queryResultNext = SnowieRuntime.invokeHelperVariant1209(17499656);
                    computedMetric = FunctionPointer.invoke(queryResultNext)(options, localDataAlt, 0.0);
                    break stepGuard;
                }
            }
            localDataAlt = 20;
            localDataExtra = 29806;
            localDataAux = Memory.readInt64("Play_Plant");
            localDataFifth = 0;
            queryResultAlt = SnowieRuntime.invokeHelperVariant1209(17499656);
            computedMetricNext = FunctionPointer.invoke(queryResultAlt)(options, localDataAlt, 0.0);
        }
        if ((localDataAlt & 1) != 0) {
            queryResultAux = Memory.release(localDataSixth);
        }
        Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) + -15.0));
        let targetXAlt = SnowieRuntime.invokeHelperVariant1238(options.positionX, options.positionY, options.positionZ);
        if ((targetXAlt & 1) != 0) {
            if ((Memory.readUint8(workItemNext, 26)) != 0) {
                queryResultExtra = NativeRuntime.std_string_assign(localDataTenth, "POPANIM_EFFECTS_PLANT_PLANTED_WATER");
            }
        }
        let queryResultFifth = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSixth = FunctionPointer.invoke(queryResultFifth)(options + 272);
        let workItemAlt = (((Memory.readUint8(queryResultSixth, 8)) & 1) == 0) ? ((Memory.readUint8(queryResultSixth, 8)) >> 1) : Memory.readInt64((queryResultSixth + 8) + 8);
        result = queryResultSixth + 8;
        if (workItemAlt == 11) {
            queryResultSeventh = NativeRuntime.std_string_compare(result, 0, 18446744073709551615, "ghostpepper", 11);
            result = queryResultSeventh;
            if (result == 0) {
                if ((localDataTenth & 1) != 0) {
                queryResultEighth = Memory.release(localDataSlot11);
                result = queryResultEighth;
                }
                return result;
            }
        }
        localDataNext = 0;
        let queryResultNinth = SnowieRuntime.invokeHelperVariant1231();
        let queryResultTenth = SnowieRuntime.invokeHelperVariant1210(19074780);
        let queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(queryResultTenth);
        let queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(11149052);
        let queryResultSlot13 = FunctionPointer.invoke(queryResultSlot12)(queryResultNinth, queryResultSlot11);
        let queryResultSlot14 = SnowieRuntime.invokeHelperVariant1209(19339276);
        let queryResultSlot15 = FunctionPointer.invoke(queryResultSlot14)(options);
        let queryResultSlot16 = SnowieRuntime.invokeHelperVariant1209(11290332);
        let queryResultSlot17 = FunctionPointer.invoke(queryResultSlot16)(queryResultSlot13, targetX, (queryResultSlot15 + 1));
        let queryResultSlot18 = NativeRuntime.std_string_basic_string_ctor(localDataSlot12, localDataTenth);
        let queryResultSlot19 = SnowieRuntime.invokeHelperVariant1209(17157872);
        let queryResultSlot20 = FunctionPointer.invoke(queryResultSlot19)(localDataSlot12, localDataNext);
        workItemNext = queryResultSlot13;
        if ((localDataSlot12 & 1) != 0) {
            queryResultSlot21 = Memory.release(localData);
        }
        let queryResultSlot22 = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSlot23 = FunctionPointer.invoke(queryResultSlot22)(localDataNext);
        let queryResultSlot24 = SnowieRuntime.invokeHelperVariant1209(19080476);
        let queryResultSlot25 = FunctionPointer.invoke(queryResultSlot24)(workItemNext, queryResultSlot23, 0);
        let queryResultSlot26 = SnowieRuntime.invokeHelperVariant1209(19080696);
        let queryResultSlot27 = FunctionPointer.invoke(queryResultSlot26)(workItemNext, 1);
        localDataAlt = 18;
        localDataExtra = 110;
        localDataAux = Memory.readInt64("animation");
        let queryResultSlot28 = SnowieRuntime.invokeHelperVariant1209(19081252);
        let queryResultSlot29 = FunctionPointer.invoke(queryResultSlot28)(workItemNext, localDataAlt, 0);
        if ((localDataAlt & 1) != 0) {
            queryResultSlot30 = Memory.release(localDataSixth);
        }
        let queryResultSlot31 = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultSlot32 = FunctionPointer.invoke(queryResultSlot31)(localDataNext, 0);
        result = queryResultSlot32;
        if ((localDataTenth & 1) != 0) {
            queryResultEighth = Memory.release(localDataSlot11);
            result = queryResultEighth;
        }
        return result;
    },

    hook_GridItemBoostTile_processBoostTileStepSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if (((result.gridCol) & BitUtils.bitMask(2)) == 0) {
            workItemNext = result;
            if ((workItemNext.zombieRuntimeFlags) == 0) {
                if ((Memory.readUint8((Memory.readInt64(workItemNext, 408)) + 13)) == 0) {
                    if ((Memory.readInt32(workItemNext, 156)) != 3) {
                        workItem = Memory.readInt64(workItemNext, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            queryResult = (workItemNext + 400).destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(workItemNext, 480), 0);
                            workItem = Memory.readInt64(workItemNext, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) == 0) {
                            if ((workItemNext.gridItemPropsRef) == 0) {
                                queryResultNext = SnowieRuntime.invokeHelperVariant360();
                                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(6163188);
                                queryResultAux = FunctionPointer.invoke(queryResultAlt)(workItemNext + 272);
                                queryResultExtra = SnowieRuntime.invokeHelperVariant1082(queryResultNext, (queryResultAux + 8));
                                result = queryResultExtra;
                                if ((queryResultNext + 8) != result) {
                                return Memory.readUint8(result, 156);
                                }
                                queryResultFifth = (Memory.readInt64(workItemNext, 128)).canStackOnTile();
                                return queryResultFifth;
                            }
                        }
                    }
                }
            }
        }
        return 0;
        if ((queryResultNext + 8) != result) {
            return Memory.readUint8(result, 156);
        }
        queryResultFifth = (Memory.readInt64(workItemNext, 128)).canStackOnTile();
        return queryResultFifth;
    },

    hookPlant_getPlacementPriority(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            workItemNext = result;
            if ((workItemNext.zombieRuntimeFlags) == 0) {
                if (((workItemNext.gridCol) & BitUtils.bitMask(2)) == 0) {
                    workItem = Memory.readInt64(workItemNext, 408);
                    if ((Memory.readUint8(workItem, 6)) == 0) {
                        if ((Memory.readUint8(workItem, 20)) == 0) {
                            if ((Memory.readUint8(workItemNext, 297)) == 0) {
                                queryResult = SnowieRuntime.invokeHelperVariant360();
                                queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
                                queryResultAlt = FunctionPointer.invoke(queryResultNext)(workItemNext + 272);
                                queryResultAux = SnowieRuntime.invokeHelperVariant1082(queryResult, (queryResultAlt + 8));
                                result = queryResultAux;
                                if ((queryResult + 8) != result) {
                                return Memory.readUint8(result, 154);
                                }
                                queryResultExtra = (Memory.readInt64(workItemNext, 128)).syncAnimRigFacing();
                                return queryResultExtra;
                            }
                        }
                    }
                }
            }
        }
        return 0;
        if ((queryResult + 8) != result) {
            return Memory.readUint8(result, 154);
        }
        queryResultExtra = (Memory.readInt64(workItemNext, 128)).syncAnimRigFacing();
        return queryResultExtra;
    },

    hook_BoulderProjectile_processBoulderProjectileStepVariant11(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if ((result.zombieRuntimeFlags) == 0) {
            workItemNext = result;
            if (((workItemNext.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(workItemNext, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    queryResult = (workItemNext + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(workItemNext, 480), 0);
                    workItem = Memory.readInt64(workItemNext, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) {
                    queryResultNext = SnowieRuntime.invokeHelperVariant360();
                    queryResultAlt = SnowieRuntime.invokeHelperVariant1209(6163188);
                    queryResultAux = FunctionPointer.invoke(queryResultAlt)(workItemNext + 272);
                    queryResultExtra = SnowieRuntime.invokeHelperVariant1082(queryResultNext, (queryResultAux + 8));
                    result = queryResultExtra;
                    if ((queryResultNext + 8) != result) {
                    return Memory.readUint8(result, 155);
                    }
                    return (Memory.readInt64(workItemNext, 128)).requestIdleState();
                }
            }
        }
        return 0;
        if ((queryResultNext + 8) != result) {
            return Memory.readUint8(result, 155);
        }
        return (Memory.readInt64(workItemNext, 128)).requestIdleState();
    },

    hookPlant_handleVirtualRealObjectStepFourth(zombie) {
        let result = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant360(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(zombie + 272);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1082(queryResult, (queryResultAlt + 8));
        result = queryResultAux;
        if ((queryResult + 8) != result) {
            if ((Memory.readUint8(result, 157)) == 0) {
                return 0;
            }
        }
        return OriginalPvZ2.Plant_slot16(zombie);
    },

    hook_Board_spawnZombieByType(zombie, target, context, options) {
        let queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0;
        let queryResultSlot35 = 0, workItemSlot23 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, shouldJumpStep32 = false, enterBranchStep33 = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, queryResultAux = 0, queryResultExtra = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0;
        let result = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0;
        let fp_18 = 0, fp_30 = 0, fp_48 = 0, fp_8 = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        localData = zombie;
        localDataAlt = options;
        localDataAux = workItemSlot23;
        localDataNext = context;
        let queryResultSlot22 = SnowieRuntime.invokeHelperVariant1210(39233056);
        localDataSlot16 = 0;
        localDataTenth = Memory.readInt64(queryResultSlot22);
        let queryResultSlot23 = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultSlot24 = FunctionPointer.invoke(queryResultSlot23)(localDataSlot16, Memory.readInt64(target));
        workItemSlot16 = target;
        workItemSlot21 = Memory.readInt64((Memory.readInt64(BoardEntity.staticDescriptorPrimary)) + 128);
        workItemSlot22 = Memory.readInt64((Memory.readInt64(BoardEntity.staticDescriptorPrimary)) + 120);
        stepGuard: {
            shouldJumpStep19 = false;
            shouldJumpStep22 = false;
            enterBranchStep24 = false;
            enterBranchStep27 = false;
            while (true) {
                while (enterBranchStep27 || true) {
                    enterBranchStep28 = Boolean(enterBranchStep27);
                    enterBranchStep33 = false;
                    while (true) {
                        if (enterBranchStep33 || (enterBranchStep28 || (enterBranchStep24 || (workItemSlot22 != workItemSlot21)))) {
                            if (!enterBranchStep33) {
                                enterBranchStep29 = Boolean(enterBranchStep28);
                                if (!enterBranchStep29) {
                                    enterBranchStep25 = Boolean(enterBranchStep24);
                                }
                                if (!enterBranchStep29) {
                                    if (!enterBranchStep25) {
                                        workItemSlot12 = localDataSlot11 + 8;
                                    }
                                }
                                if (!enterBranchStep29) {
                                    if (!enterBranchStep25) {
                                        workItemSlot13 = localDataSlot11 + 25;
                                    }
                                }
                                if (!enterBranchStep29) {
                                    if (!enterBranchStep25) {
                                        workItemSlot17 = localDataSlot11 + 24;
                                    }
                                }
                                if (!enterBranchStep29) {
                                    if (!enterBranchStep25) {
                                        workItemSlot18 = localDataSlot11 + 48;
                                    }
                                }
                                if (!enterBranchStep29) {
                                    if (!enterBranchStep25) {
                                        workItemSlot19 = RandomTypeList.ClassDescriptor;
                                    }
                                }
                                if (!enterBranchStep29) {
                                    if (!enterBranchStep25) {
                                        workItemSlot20 = VariantList.ClassDescriptor;
                                    }
                                }
                            }
                            enterBranchStep33 = false;
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    Memory.writeBlock128(workItemSlot12, Memory.readBlock128(fp_8));
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    queryResultSlot25 = NativeRuntime.std_string_basic_string_ctor(workItemSlot17, fp_18);
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    queryResultSlot26 = SnowieRuntime.invokeHelperVariant1078(workItemSlot18, fp_30);
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    queryResult = SnowieRuntime.invokeHelperVariant1209(6163188);
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    queryResultNext = FunctionPointer.invoke(queryResult)(workItemSlot16);
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    workItem = (((Memory.readUint8(queryResultNext, 8)) & 1) == 0) ? ((Memory.readUint8(queryResultNext, 8)) >> 1) : Memory.readInt64((queryResultNext + 8) + 8);
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    result = queryResultNext;
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    workItemEighth = ((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13;
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    workItemNinth = localDataSlot12 >> 1;
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    workItemTenth = queryResultNext + 8;
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    workItemSlot11 = Memory.readUint8(queryResultNext, 8);
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    workItemSlot14 = localDataSlot12 & 1;
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    stepGuardSecond: {
                                        if (workItemEighth == workItem) {
                                            workItemSeventh = (((workItemSlot11) & 1) != 0) ? result.positionX : (workItemTenth + 1);
                                            if (((workItemSlot14) & 255) == 0) {
                                                workItemTenth = workItemSlot13;
                                                if (workItemEighth == 0) break stepGuard;
                                                do {
                                                    if ((Memory.readUint8(workItemTenth)) != (Memory.readUint8(workItemSeventh))) break stepGuardSecond;
                                                    workItemSeventh = workItemSeventh + 1;
                                                    workItemNinth = workItemNinth - 1;
                                                    workItemTenth = workItemTenth + 1;
                                                } while (workItemNinth != 0);
                                                break stepGuard;
                                            }
                                            if (workItemEighth == 0) break stepGuard;
                                            queryResultAlt = Memory.compare();
                                            if (queryResultAlt == 0) break stepGuard;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep29) {
                                if (!enterBranchStep25) {
                                    shouldJumpStep18 = false;
                                }
                            }
                            if (enterBranchStep29 || (enterBranchStep25 || (workItemSlot15 != 0))) {
                                enterBranchStep30 = Boolean(enterBranchStep29);
                                if (!enterBranchStep30) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        workItemNext = workItemSlot12;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemSlot12 = workItemSlot13;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemSlot13 = workItemSlot20;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemAlt = workItemSlot16;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemSlot16 = workItemSlot18;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemAux = workItemSlot17;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemSlot17 = workItemNext;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemSlot18 = workItemAux;
                                    }
                                    if (!enterBranchStep26) {
                                        workItemSlot21 = workItemAlt;
                                    }
                                    if (!enterBranchStep26) {
                                        shouldJumpStep17 = false;
                                    }
                                }
                                if (enterBranchStep30 || (!enterBranchStep26)) {
                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                    if (enterBranchStep31 || (workItemSlot13 != workItemSlot15)) {
                                        if (!enterBranchStep31) {
                                            workItemSlot14 = workItemSlot20;
                                        }
                                        enterBranchStep27 = false;
                                        Memory.writeInt64((workItemSlot14 - 56), workItemSlot19);
                                        workItemSlot14 = workItemSlot14 - 56;
                                        if (((workItemSlot14.positionX) & 1) == 0) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            queryResultAux = Memory.release(Memory.readInt64(workItemSlot20 - 16));
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep26) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                }
                                if (enterBranchStep26 || (!shouldJumpStep18)) {
                                    if (!enterBranchStep26) {
                                        result = workItemSlot15;
                                    }
                                    enterBranchStep24 = false;
                                    queryResultExtra = Memory.release(result);
                                    workItemExtra = workItemSlot12;
                                    workItemSlot12 = workItemSlot17;
                                    workItemFifth = workItemSlot13;
                                    workItemSlot13 = workItemExtra;
                                    workItemSlot14 = localDataSlot12 & 1;
                                    workItemSixth = workItemSlot16;
                                    workItemSlot16 = workItemSlot21;
                                    workItemSlot17 = workItemSlot18;
                                    workItemSlot18 = workItemSixth;
                                    workItemSlot20 = workItemFifth;
                                }
                            }
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            shouldJumpStep21 = false;
                            if (!shouldJumpStep19) {
                                if (((workItemSlot14) & 255) == 0) {
                                    shouldJumpStep21 = true;
                                }
                                if (!shouldJumpStep21) {
                                    queryResultFifth = Memory.release(localDataSlot14);
                                }
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                        } else {
                            queryResultSlot27 = OriginalPvZ2.Board_spawnZombieByType(localData, localDataSlot16, localDataNext, localDataAlt, localDataAux);
                            queryResultSixth = SnowieRuntime.invokeHelperVariant913();
                            queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(21859080);
                            queryResultSlot28 = FunctionPointer.invoke(queryResultSeventh)(localDataSlot16, 0);
                            return queryResultSlot27;
                        }
                        if (!shouldJumpStep22) {
                            skipSectionStep20 = Boolean(shouldJumpStep19);
                        }
                        if (!skipSectionStep20) {
                            queryResultEighth = SnowieRuntime.invokeHelperVariant133(localDataSlot11);
                        }
                        if (!skipSectionStep20) {
                            workItemSlot22 = fp_48;
                        }
                        if (!skipSectionStep20) {
                            if (workItemSlot22 == workItemSlot21) {
                                queryResultSlot27 = OriginalPvZ2.Board_spawnZombieByType(localData, localDataSlot16, localDataNext, localDataAlt, localDataAux);
                                queryResultSixth = SnowieRuntime.invokeHelperVariant913();
                                queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(21859080);
                                queryResultSlot28 = FunctionPointer.invoke(queryResultSeventh)(localDataSlot16, 0);
                                return queryResultSlot27;
                            }
                        }
                        shouldJumpStep32 = false;
                        if (!skipSectionStep20) {
                            shouldJumpStep32 = true;
                        }
                        if (shouldJumpStep32) {
                            enterBranchStep33 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionStep20 = false;
                    queryResultNinth = SnowieRuntime.invokeHelperVariant133(workItemSlot20 - 56);
                    workItemSlot20 = workItemSlot14;
                    shouldJumpStep23 = false;
                    if (workItemSlot15 == workItemSlot20) {
                        result = localDataSlot15;
                        shouldJumpStep23 = true;
                    }
                    if (shouldJumpStep23) {
                        enterBranchStep24 = true;
                        continue;
                    }
                    break;
                }
                enterBranchStep27 = true; continue;
                break;
            }
        }
        shouldJumpFifth = false;
        enterBranchStep12 = false;
        while (true) {
            enterBranchStep16 = false;
            while (true) {
                if (enterBranchStep16 || (enterBranchStep12 || (workItemSlot12 != workItemSlot13))) {
                    if (!enterBranchStep16) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            workItemSlot16 = localDataSixth + 24;
                        }
                        if (!enterBranchStep13) {
                            workItemSlot21 = localDataSixth + 8;
                        }
                    }
                    enterBranchStep16 = false;
                    if (!enterBranchStep13) {
                        Memory.writeBlock128(workItemSlot21, Memory.readBlock128(workItemSlot12 + 8));
                    }
                    if (!enterBranchStep13) {
                        queryResultSlot29 = NativeRuntime.std_string_basic_string_ctor(workItemSlot16, (workItemSlot12 + 24));
                    }
                    if (!enterBranchStep13) {
                        localDataNinth = workItemSlot12.prevPositionX;
                    }
                    if (!enterBranchStep13) {
                        queryResultTenth = SnowieRuntime.invokeHelperVariant1209(21819068);
                    }
                    if (!enterBranchStep13) {
                        queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(queryResultTenth);
                    }
                    if (!enterBranchStep13) {
                        queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(22380440);
                    }
                    if (!enterBranchStep13) {
                        queryResultSlot30 = FunctionPointer.invoke(queryResultSlot12)(queryResultSlot11, localDataNinth);
                    }
                    if (!enterBranchStep13) {
                        shouldJumpFourth = false;
                    }
                    if (!enterBranchStep13) {
                        if (queryResultSlot30 == 0) {
                            if ((localDataSeventh & 1) == 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                queryResultSlot13 = Memory.release(localDataEighth);
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (!enterBranchStep13) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (enterBranchStep13 || (!shouldJumpFifth)) {
                        if (!enterBranchStep13) {
                            queryResultSlot31 = SnowieRuntime.invokeHelperVariant912(localDataSlot11, localDataExtra);
                            queryResultSlot32 = SnowieRuntime.invokeHelperVariant1094((workItemSlot12 + 8), localDataExtra);
                            workItemSlot16 = queryResultSlot32;
                            if ((localDataExtra & 1) != 0) {
                                queryResultSlot14 = Memory.release(localDataFifth);
                            }
                            if ((workItemSlot12 + 16) != workItemSlot16) {
                                queryResultSlot15 = SnowieRuntime.invokeHelperVariant1209(21859080);
                                queryResultSlot33 = FunctionPointer.invoke(queryResultSlot15)(localDataSlot16, workItemSlot16.velocityX);
                            }
                            if ((localDataSeventh & 1) != 0) {
                                queryResultSlot16 = Memory.release(localDataEighth);
                            }
                            queryResultSlot17 = SnowieRuntime.invokeHelperVariant133(localDataSixth);
                        }
                        enterBranchStep12 = false;
                    }
                }
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    shouldJumpSecond = false;
                }
                enterBranchSeventh = false;
                shouldJumpStep11 = false;
                shouldJumpStep15 = false;
                while (true) {
                    if (enterBranchSeventh || (!skipSectionSixth)) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        if (enterBranchEighth || (workItemSlot12 != 0)) {
                            enterBranchStep9 = Boolean(enterBranchEighth);
                            if (!enterBranchStep9) {
                                shouldJumpFirst = false;
                            }
                            if (enterBranchStep9 || (workItemSlot14 != workItemSlot12)) {
                                if (!enterBranchStep9) {
                                    workItemSlot13 = workItemSlot14;
                                }
                                enterBranchSeventh = false;
                                Memory.writeInt64((workItemSlot13 - 56), workItemSlot19);
                                workItemSlot13 = workItemSlot13 - 56;
                                if (((workItemSlot13.positionX) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    queryResultSlot18 = Memory.release(Memory.readInt64(workItemSlot14 - 16));
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = workItemSlot12;
                                queryResultSlot19 = Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if ((localDataSlot12 & 1) != 0) {
                                queryResultSlot20 = Memory.release(localDataSlot14);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultSlot21 = SnowieRuntime.invokeHelperVariant133(localDataSlot11);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultSlot27 = OriginalPvZ2.Board_spawnZombieByType(localData, localDataSlot16, localDataNext, localDataAlt, localDataAux);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultSixth = SnowieRuntime.invokeHelperVariant913();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(21859080);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultSlot28 = FunctionPointer.invoke(queryResultSeventh)(localDataSlot16, 0);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return queryResultSlot27;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        queryResultSlot34 = SnowieRuntime.invokeHelperVariant133(localDataSixth);
                    }
                    if (!skipSectionThird) {
                        workItemSlot12 = workItemSlot12 + 56;
                    }
                    shouldJumpStep10 = false;
                    if (!skipSectionThird) {
                        if (workItemSlot13 == workItemSlot12) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    shouldJumpStep14 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep14 = true;
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    skipSectionThird = false;
                    queryResultSlot35 = SnowieRuntime.invokeHelperVariant133(workItemSlot14 - 56);
                    workItemSlot14 = workItemSlot13;
                    if (workItemSlot12 == workItemSlot14) {
                        result = localDataSlot15;
                        queryResultSlot19 = Memory.release(result);
                        if ((localDataSlot12 & 1) != 0) {
                            queryResultSlot20 = Memory.release(localDataSlot14);
                        }
                        queryResultSlot21 = SnowieRuntime.invokeHelperVariant133(localDataSlot11);
                        queryResultSlot27 = OriginalPvZ2.Board_spawnZombieByType(localData, localDataSlot16, localDataNext, localDataAlt, localDataAux);
                        queryResultSixth = SnowieRuntime.invokeHelperVariant913();
                        queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(21859080);
                        queryResultSlot28 = FunctionPointer.invoke(queryResultSeventh)(localDataSlot16, 0);
                        return queryResultSlot27;
                    }
                    enterBranchSeventh = true; continue;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep16 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep11) {
                enterBranchStep12 = true;
                continue;
            }
            break;
        }
    },

    hookPopAnimRig_drawAnimRig(zombie, context, options) {
        let result = 0;
        let queryResult = OriginalPvZ2.PopAnimRig_slot18(zombie);
        result = queryResult;
        if (zombie.pushStepCount != 0) {
            return SnowieRuntime.invokeHelperVariant12(context, options);
        }
        return result;
    },

    hookZombieCarnieMagician_isCommandImmune() {
        let queryResult = SnowieRuntime.invokeHelperVariant896();
        return (Memory.readUint8(queryResult, 25)) == 0;
    },

    hookZombieRomanHealer_isCommandImmune() {
        let queryResult = SnowieRuntime.invokeHelperVariant896();
        return (Memory.readUint8(queryResult, 26)) == 0;
    },

    hookZombieCarnieMagician_onConditionApplied(zombie, target) {
        let result = 0, workItem = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant896(zombie);
        result = queryResult;
        workItem = target;
        if ((Memory.readUint8(result, 25)) != 0) {
            return result;
        }
        return OriginalPvZ2.ZombieCarnieMagician_slot71(zombie, (workItem));
    },

    hookZombieRomanHealer_onConditionApplied(zombie, target) {
        let result = 0, workItem = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant896(zombie);
        result = queryResult;
        workItem = target;
        if ((Memory.readUint8(result, 26)) != 0) {
            return result;
        }
        return OriginalPvZ2.ZombieRomanHealer_slot71(zombie, (workItem));
    },

    hook_Engine_targetMethodVariant3(zombie, options) {
        let result = 0;
        let queryResult = OriginalPvZ2.baseImplementation(zombie);
        result = queryResult;
        if ((options & 255) != 0) {
            return SnowieRuntime.invokeHelperVariant1258("Play_FinalWave");
        }
        return result;
    },

    hookPlant_handleVirtualRealObjectStepVariant17(zombie) {
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0;
        let queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, skipSectionStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let fp_18 = 0, fp_30 = 0, fp_48 = 0, fp_50 = 0, fp_68 = 0, fp_8 = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        workItemEighth = zombie;
        if ((workItemEighth.gridItemPropsRef) != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1209(19346932);
            queryResultSlot20 = FunctionPointer.invoke(queryResult)(zombie, 26);
            if ((queryResultSlot20 & 1) != 0) {
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 26, 0);
                Memory.writeInt32((Memory.readInt64(zombie, 432)) + 416, Number.MAX_VALUE);
                Memory.writeInt32((Memory.readInt64(zombie, 432)) + 420, Number.MAX_VALUE);
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(19378720);
                queryResultSlot21 = FunctionPointer.invoke(queryResultNext)(zombie, 26);
            }
        }
        let queryResultSlot22 = SnowieRuntime.invokeHelperVariant1209(10336464);
        let queryResultSlot23 = SnowieRuntime.invokeHelperVariant896();
        workItemEighth = Memory.readInt64(queryResultSlot23, 248);
        workItemNinth = queryResultSlot22;
        workItemSlot17 = Memory.readInt64(queryResultSlot23, 240);
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        shouldJumpStep27 = false;
        enterBranchStep30 = false;
        enterBranchStep36 = false;
        enterBranchStep52 = false;
        shouldJumpStep62 = false;
        enterBranchStep66 = false;
        shouldJumpStep80 = false;
        while (true) {
            shouldJumpStep79 = false;
            while (enterBranchStep66 || true) {
                enterBranchStep67 = Boolean(enterBranchStep66);
                if (!enterBranchStep67) {
                    shouldJumpStep61 = false;
                }
                shouldJumpStep78 = false;
                while (enterBranchStep67 || (enterBranchStep52 || true)) {
                    enterBranchStep68 = Boolean(enterBranchStep67);
                    if (!enterBranchStep68) {
                        enterBranchStep53 = Boolean(enterBranchStep52);
                        shouldJumpStep60 = false;
                    }
                    shouldJumpStep77 = false;
                    while (enterBranchStep68 || (enterBranchStep53 || (enterBranchStep36 || true))) {
                        enterBranchStep69 = Boolean(enterBranchStep68);
                        if (!enterBranchStep69) {
                            enterBranchStep54 = Boolean(enterBranchStep53);
                            if (!enterBranchStep54) {
                                enterBranchStep37 = Boolean(enterBranchStep36);
                            }
                            shouldJumpStep59 = false;
                        }
                        enterBranchStep70 = false;
                        shouldJumpStep76 = false;
                        while (true) {
                            shouldJumpStep75 = false;
                            enterBranchStep84 = false;
                            while (true) {
                                if (enterBranchStep84 || (enterBranchStep70 || (enterBranchStep69 || (enterBranchStep54 || (enterBranchStep37 || (enterBranchStep30 || (workItemSlot17 != workItemEighth))))))) {
                                    enterBranchStep85 = Boolean(enterBranchStep84);
                                    if (!enterBranchStep85) {
                                        enterBranchStep71 = Boolean(enterBranchStep70);
                                        shouldJumpStep74 = false;
                                        if (!enterBranchStep71) {
                                            if (enterBranchStep69) {
                                                shouldJumpStep74 = true;
                                            }
                                        }
                                        if (shouldJumpStep74) {
                                            shouldJumpStep75 = true;
                                        }
                                    }
                                    if (enterBranchStep85 || (!shouldJumpStep75)) {
                                        if (!enterBranchStep85) {
                                            if (!enterBranchStep71) {
                                                enterBranchStep55 = Boolean(enterBranchStep54);
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    enterBranchStep38 = Boolean(enterBranchStep37);
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        enterBranchStep31 = Boolean(enterBranchStep30);
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            localDataNext = localData + 272;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            localDataSlot11 = localDataExtra + 49;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            workItemTenth = localDataExtra + 8;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            workItemSlot11 = localData + 280;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            workItemSlot12 = localDataExtra + 24;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            workItemSlot13 = localDataExtra + 48;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep71) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            workItemSlot14 = localDataExtra + 80;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        enterBranchStep84 = false;
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        Memory.writeBlock128(workItemTenth, Memory.readBlock128(fp_8));
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        queryResultSlot24 = NativeRuntime.std_string_basic_string_ctor(workItemSlot12, fp_18);
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        queryResultSlot25 = NativeRuntime.std_string_basic_string_ctor(workItemSlot13, fp_30);
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        localDataSlot12 = fp_48;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        queryResultSlot26 = SnowieRuntime.invokeHelperVariant48(workItemSlot14, fp_50);
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        shouldJumpStep16 = false;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                shouldJumpStep50 = false;
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (!enterBranchStep38) {
                                                    shouldJumpStep49 = false;
                                                    if (!enterBranchStep31) {
                                                        shouldJumpStep48 = false;
                                                        stepGuardSecond: {
                                                            shouldJumpStep15 = false;
                                                            shouldJumpStep47 = false;
                                                            if ((((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth) == 5) {
                                                                queryResultSlot27 = NativeRuntime.std_string_compare(workItemSlot12, 0, 18446744073709551615, "Plant", 5);
                                                                shouldJumpStep14 = false;
                                                                shouldJumpStep46 = false;
                                                                if (queryResultSlot27 == 0) {
                                                                    queryResultAlt = SnowieRuntime.invokeHelperVariant1209(6163188);
                                                                    queryResultAux = FunctionPointer.invoke(queryResultAlt)(localDataNext);
                                                                    workItem = (((Memory.readUint8(queryResultAux, 8)) & 1) == 0) ? ((Memory.readUint8(queryResultAux, 8)) >> 1) : Memory.readInt64((queryResultAux + 8) + 8);
                                                                    result = queryResultAux;
                                                                    workItemAux = workItem;
                                                                    workItemExtra = (Memory.readUint8(queryResultAux, 8)) >> 1;
                                                                    workItemFifth = queryResultAux + 8;
                                                                    workItemSixth = Memory.readUint8(queryResultAux, 8);
                                                                    workItemSeventh = localDataEighth;
                                                                    shouldJumpStep13 = false;
                                                                    shouldJumpStep45 = false;
                                                                    if (workItemAux == (((workItemSeventh & 1) == 0) ? (workItemSeventh >> 1) : localDataNinth)) {
                                                                        workItemAlt = (((workItemSeventh) & 1) == 0) ? localDataSlot11 : localDataTenth;
                                                                        stepGuard: {
                                                                            if (((workItemSixth) & 1) == 0) {
                                                                                if (workItemAux == 0) break stepGuard;
                                                                                workItemFifth = workItemFifth + 1;
                                                                                do {
                                                                                    if ((Memory.readUint8(workItemFifth)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                                                                    workItemAlt = workItemAlt + 1;
                                                                                    workItemExtra = workItemExtra - 1;
                                                                                    workItemFifth = workItemFifth + 1;
                                                                                } while (workItemExtra != 0);
                                                                            } else if (workItemAux != 0) {
                                                                                queryResultExtra = Memory.compare();
                                                                                if (queryResultExtra != 0) break stepGuardSecond;
                                                                            }
                                                                        }
                                                                        queryResultFifth = SnowieRuntime.invokeHelperVariant1209(19346932);
                                                                        queryResultSlot28 = FunctionPointer.invoke(queryResultFifth)(localData, localDataSlot12);
                                                                        workItemSlot16 = localDataSlot12;
                                                                        shouldJumpStep12 = false;
                                                                        shouldJumpStep44 = false;
                                                                        if ((queryResultSlot28 & 1) != 0) {
                                                                            if (workItemSlot16 != workItemSlot15) {
                                                                                shouldJumpStep12 = true;
                                                                            }
                                                                            shouldJumpStep43 = false;
                                                                            if (!shouldJumpStep12) {
                                                                                shouldJumpStep43 = true;
                                                                            }
                                                                            if (shouldJumpStep43) {
                                                                                shouldJumpStep44 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep44) {
                                                                            shouldJumpStep45 = true;
                                                                        }
                                                                        if (!shouldJumpStep45) {
                                                                            if (shouldJumpStep12) {
                                                                                shouldJumpStep13 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep45) {
                                                                        shouldJumpStep46 = true;
                                                                    }
                                                                    if (!shouldJumpStep46) {
                                                                        if (shouldJumpStep13) {
                                                                            shouldJumpStep14 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep46) {
                                                                    shouldJumpStep47 = true;
                                                                }
                                                                if (!shouldJumpStep47) {
                                                                    if (shouldJumpStep14) {
                                                                        shouldJumpStep15 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep47) {
                                                                shouldJumpStep48 = true;
                                                            }
                                                            if (!shouldJumpStep48) {
                                                                if (shouldJumpStep15) {
                                                                    shouldJumpStep16 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep48) {
                                                            shouldJumpStep49 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep49) {
                                                        shouldJumpStep50 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            shouldJumpStep58 = false;
                                        }
                                        if (!enterBranchStep71) {
                                            if (!enterBranchStep55) {
                                                if (shouldJumpStep50) {
                                                    shouldJumpStep58 = true;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep71) {
                                            if (shouldJumpStep58) {
                                                shouldJumpStep59 = true;
                                            }
                                        }
                                        if (enterBranchStep71 || (!shouldJumpStep59)) {
                                            enterBranchStep72 = Boolean(enterBranchStep71);
                                            if (!enterBranchStep72) {
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            if (shouldJumpStep16) {
                                                                shouldJumpStep17 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep55) {
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep31) {
                                                            shouldJumpStep26 = false;
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep72 || (enterBranchStep55 || (enterBranchStep38 || (enterBranchStep31 || (!shouldJumpStep17))))) {
                                                enterBranchStep73 = Boolean(enterBranchStep72);
                                                if (!enterBranchStep73) {
                                                    enterBranchStep56 = Boolean(enterBranchStep55);
                                                    if (!enterBranchStep56) {
                                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                                        if (!enterBranchStep39) {
                                                            enterBranchStep32 = Boolean(enterBranchStep31);
                                                            if (!enterBranchStep32) {
                                                                shouldJumpFourth = false;
                                                                stepGuardFourth: {
                                                                    shouldJumpThird = false;
                                                                    if ((((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth) == 5) {
                                                                        queryResultSlot29 = NativeRuntime.std_string_compare(workItemSlot12, 0, 18446744073709551615, "Plant", 5);
                                                                        shouldJumpSecond = false;
                                                                        if (queryResultSlot29 == 0) {
                                                                            queryResultSixth = SnowieRuntime.invokeHelperVariant1209(6163188);
                                                                            queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(localDataNext);
                                                                            workItemNext = (((Memory.readUint8(queryResultSeventh, 8)) & 1) == 0) ? ((Memory.readUint8(queryResultSeventh, 8)) >> 1) : Memory.readInt64((queryResultSeventh + 8) + 8);
                                                                            result = queryResultSeventh;
                                                                            workItemAux = workItemNext;
                                                                            workItemExtra = (Memory.readUint8(queryResultSeventh, 8)) >> 1;
                                                                            workItemFifth = queryResultSeventh + 8;
                                                                            workItemSixth = Memory.readUint8(queryResultSeventh, 8);
                                                                            workItemSeventh = localDataEighth;
                                                                            shouldJumpFirst = false;
                                                                            if (workItemAux == (((workItemSeventh & 1) == 0) ? (workItemSeventh >> 1) : localDataNinth)) {
                                                                                workItemAlt = (((workItemSeventh) & 1) == 0) ? localDataSlot11 : localDataTenth;
                                                                                stepGuardThird: {
                                                                                    if (((workItemSixth) & 1) == 0) {
                                                                                        if (workItemAux == 0) break stepGuardThird;
                                                                                        workItemFifth = workItemFifth + 1;
                                                                                        do {
                                                                                            if ((Memory.readUint8(workItemFifth)) != (Memory.readUint8(workItemAlt))) break stepGuardFourth;
                                                                                            workItemAlt = workItemAlt + 1;
                                                                                            workItemExtra = workItemExtra - 1;
                                                                                            workItemFifth = workItemFifth + 1;
                                                                                        } while (workItemExtra != 0);
                                                                                    } else if (workItemAux != 0) {
                                                                                        queryResultEighth = Memory.compare();
                                                                                        if (queryResultEighth != 0) break stepGuardFourth;
                                                                                    }
                                                                                }
                                                                                queryResultNinth = SnowieRuntime.invokeHelperVariant1209(19346932);
                                                                                queryResultSlot30 = FunctionPointer.invoke(queryResultNinth)(localData, localDataSlot12);
                                                                                workItemSlot16 = localDataSlot12;
                                                                                if ((queryResultSlot30 & 1) == 0) {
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
                                                                    if (shouldJumpThird) {
                                                                        shouldJumpFourth = true;
                                                                    }
                                                                }
                                                                if (shouldJumpFourth) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                                shouldJumpStep9 = false;
                                                                shouldJumpStep25 = false;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep73 || (enterBranchStep56 || (enterBranchStep39 || (enterBranchStep32 || (!shouldJumpFifth))))) {
                                                    if (!enterBranchStep73) {
                                                        skipSectionStep57 = Boolean(enterBranchStep56);
                                                        if (!skipSectionStep57) {
                                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                                        }
                                                        if (!skipSectionStep57) {
                                                            if (!enterBranchStep40) {
                                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep70 = false;
                                                    enterBranchStep66 = false;
                                                    skipSectionStep57 = false;
                                                    enterBranchStep52 = false;
                                                    if (!enterBranchStep40) {
                                                        if (!enterBranchStep33) {
                                                            shouldJumpEighth = false;
                                                        }
                                                    }
                                                    if (enterBranchStep40 || (enterBranchStep33 || (workItemSlot16 != 0))) {
                                                        enterBranchStep41 = Boolean(enterBranchStep40);
                                                        if (!enterBranchStep41) {
                                                            enterBranchStep34 = Boolean(enterBranchStep33);
                                                            if (!enterBranchStep34) {
                                                                workItemExtra = localDataSlot14;
                                                            }
                                                            if (!enterBranchStep34) {
                                                                shouldJumpSeventh = false;
                                                            }
                                                        }
                                                        if (enterBranchStep41 || (!enterBranchStep34)) {
                                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                                            if (enterBranchStep42 || (workItemExtra != workItemSlot16)) {
                                                                if (!enterBranchStep42) {
                                                                    workItemSlot15 = workItemExtra;
                                                                }
                                                                enterBranchStep36 = false;
                                                                workItemSlot15 = workItemSlot15 - 24;
                                                                if (((Memory.readUint8(workItemSlot15)) & 1) == 0) {
                                                                    shouldJumpSeventh = true;
                                                                }
                                                                if (!shouldJumpSeventh) {
                                                                    queryResultTenth = Memory.release(Memory.readInt64(workItemExtra - 8));
                                                                    shouldJumpSeventh = true;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep34) {
                                                            if (shouldJumpSeventh) {
                                                                shouldJumpEighth = true;
                                                            }
                                                        }
                                                        if (enterBranchStep34 || (!shouldJumpEighth)) {
                                                            if (!enterBranchStep34) {
                                                                result = workItemSlot16;
                                                            }
                                                            enterBranchStep30 = false;
                                                            queryResultSlot11 = Memory.release(result);
                                                        }
                                                    }
                                                    if (shouldJumpEighth) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    shouldJumpStep24 = false;
                                                    if (!shouldJumpStep9) {
                                                        if ((localDataEighth & 1) != 0) {
                                                            queryResultSlot12 = Memory.release(localDataTenth);
                                                        }
                                                        if ((localDataFifth & 1) == 0) {
                                                            shouldJumpStep24 = true;
                                                        }
                                                        if (!shouldJumpStep24) {
                                                            queryResultSlot13 = Memory.release(localDataSeventh);
                                                        }
                                                    }
                                                    if (shouldJumpStep24) {
                                                        shouldJumpStep25 = true;
                                                    }
                                                }
                                                if (shouldJumpStep25) {
                                                    shouldJumpStep26 = true;
                                                }
                                                if (!shouldJumpStep26) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                        }
                                    }
                                } else {
                                    return OriginalPvZ2.Plant_slot29(localData);
                                }
                                if (shouldJumpStep75) {
                                    shouldJumpStep76 = true;
                                    break;
                                }
                                if (shouldJumpStep59) {
                                    shouldJumpStep60 = true;
                                    break;
                                }
                                if (!shouldJumpStep27) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                    if (!enterBranchStep18) {
                                        skipSectionStep11 = Boolean(shouldJumpStep10);
                                    }
                                    if (!enterBranchStep18) {
                                        if (!skipSectionStep11) {
                                            skipSectionSixth = Boolean(shouldJumpFifth);
                                        }
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSixth) {
                                            queryResultSlot31 = SnowieRuntime.invokeHelperVariant133(localDataExtra);
                                        }
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSixth) {
                                            workItemSlot17 = fp_68;
                                        }
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSixth) {
                                            if (workItemSlot17 == workItemEighth) {
                                                return OriginalPvZ2.Plant_slot29(localData);
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep83 = false;
                                if (!enterBranchStep18) {
                                    shouldJumpStep82 = false;
                                    if (!skipSectionStep11) {
                                        shouldJumpStep81 = false;
                                        if (!skipSectionSixth) {
                                            shouldJumpStep81 = true;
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
                                    enterBranchStep84 = true;
                                    continue;
                                }
                                break;
                            }
                            do {
                                if (!enterBranchStep18) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionSixth) {
                                            workItemSlot16 = workItemSlot16 + 24;
                                        }
                                    }
                                }
                                shouldJumpStep23 = false;
                                if (enterBranchStep18 || (!skipSectionStep11)) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    shouldJumpStep22 = false;
                                    if (enterBranchStep19 || (!skipSectionSixth)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        shouldJumpStep21 = false;
                                        if (enterBranchStep20 || (workItemSlot15 != workItemSlot16)) {
                                            queryResultSlot32 = NativeRuntime.std_string_basic_string_ctor(localDataAlt, workItemSlot16);
                                            queryResultSlot14 = SnowieRuntime.invokeHelperVariant1209(6163188);
                                            queryResultSlot15 = FunctionPointer.invoke(queryResultSlot14)(workItemSlot11);
                                            queryResultSlot33 = FunctionPointer.invoke(workItemNinth)(queryResultSlot15, localDataAlt, 1);
                                            if ((localDataAlt & 1) == 0) {
                                                shouldJumpStep21 = true;
                                            }
                                            if (!shouldJumpStep21) {
                                                queryResultSlot16 = Memory.release(localDataAux);
                                                shouldJumpStep21 = true;
                                            }
                                        }
                                        if (shouldJumpStep21) {
                                            shouldJumpStep22 = true;
                                        }
                                    }
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                            } while (shouldJumpStep23);
                            shouldJumpStep64 = false;
                            if (!skipSectionStep11) {
                                shouldJumpStep63 = false;
                                if (!skipSectionSixth) {
                                    shouldJumpStep63 = true;
                                }
                                if (shouldJumpStep63) {
                                    shouldJumpStep64 = true;
                                }
                            }
                            if (shouldJumpStep64) {
                                enterBranchStep70 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep76) {
                            shouldJumpStep77 = true;
                            break;
                        }
                        skipSectionStep11 = false;
                        if (!skipSectionSixth) {
                            workItemExtra = workItemSlot15;
                        }
                        shouldJumpStep29 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep28 = false;
                            if (workItemSlot16 == workItemExtra) {
                                result = localDataSlot13;
                                shouldJumpStep28 = true;
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                            }
                        }
                        if (shouldJumpStep29) {
                            enterBranchStep30 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep77) {
                        shouldJumpStep78 = true;
                        break;
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                        break;
                    }
                    shouldJumpStep35 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep35 = true;
                    }
                    if (shouldJumpStep35) {
                        enterBranchStep36 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep78) {
                    shouldJumpStep79 = true;
                    break;
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                    break;
                }
                skipSectionSixth = false;
                shouldJumpStep51 = false;
                if (workItemSlot16 == workItemSlot15) {
                    shouldJumpStep51 = true;
                }
                if (shouldJumpStep51) {
                    enterBranchStep52 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep79) {
                shouldJumpStep80 = true;
                break;
            }
            shouldJumpStep65 = false;
            do {
                queryResultSlot34 = NativeRuntime.std_string_basic_string_ctor(localDataAlt, workItemSlot16);
                queryResultSlot17 = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultSlot18 = FunctionPointer.invoke(queryResultSlot17)(workItemSlot11);
                queryResultSlot35 = FunctionPointer.invoke(workItemNinth)(queryResultSlot18, localDataAlt, 0);
                if (!((localDataAlt & 1) == 0)) {
                    queryResultSlot19 = Memory.release(localDataAux);
                }
                workItemSlot16 = workItemSlot16 + 24;
                if (workItemSlot15 == workItemSlot16) {
                    shouldJumpStep65 = true;
                    break;
                }
            } while (true);
            if (shouldJumpStep65) {
                enterBranchStep66 = true;
                continue;
            }
            break;
        }
    },

    hook_Engine_targetMethodVariant4(zombie, target) {
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let queryResult = SnowieRuntime.invokeHelperVariant1210(39470616);
        computedMetricNext = simd_scvtf(Memory.readFloat32(target, 92));
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(7146964, Memory.readFloat32(target, 92));
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(Memory.readInt64(queryResult), computedMetricNext);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1210(39470616);
        computedMetricAlt = simd_scvtf(target.facingDirection);
        let queryResultExtra = SnowieRuntime.invokeHelperVariant1209(7146964, target.facingDirection);
        let queryResultFifth = FunctionPointer.invoke(queryResultExtra)(Memory.readInt64(queryResultAux), computedMetricAlt);
        let queryResultSixth = SnowieRuntime.invokeHelperVariant1210(39470616);
        computedMetricAux = simd_scvtf(target.teamFlags);
        let queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(7146964, target.teamFlags);
        let queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(Memory.readInt64(queryResultSixth), computedMetricAux);
        let queryResultNinth = SnowieRuntime.invokeHelperVariant1210(39470616);
        computedMetricExtra = simd_scvtf(Memory.readFloat32(target, 104));
        let queryResultTenth = SnowieRuntime.invokeHelperVariant1209(7146964, Memory.readFloat32(target, 104));
        let queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(Memory.readInt64(queryResultNinth), computedMetricExtra);
        let queryResultSlot12 = SnowieRuntime.invokeHelperVariant1230();
        computedMetric = simd_scvtf(Memory.readFloat32(queryResultSlot12, 1820));
        Memory.writeInt32(zombie, 512, queryResultAlt);
        Memory.writeInt32(zombie, 516, queryResultFifth);
        Memory.writeInt32(zombie, 524, queryResultSlot11);
        Memory.writeInt32(zombie, 520, (queryResultEighth - computedMetric));
        let queryResultSlot13 = SnowieRuntime.invokeHelperVariant896(queryResultEighth - computedMetric);
        result = queryResultSlot13;
        if ((result.positionX) == 0) {
            Memory.writeInt32(zombie, 516, 0);
            Memory.writeInt32(zombie, 524, 0);
        }
        Memory.writeInt32(zombie, 784, 1.0);
        return 1.0;
    },

    hook_Engine_targetMethodVariant5(zombie) {
        let queryResultAlt = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = OriginalPvZ2.baseImplementation(zombie);
        localDataAlt = 16;
        localDataAux = StringUtils.packAscii("Use60FPS");
        localData = 0;
        let queryResultNext = SnowieRuntime.invokeHelperVariant1276(localDataAlt, 1);
        workItemNext = queryResultNext;
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
        }
        let queryResultAux = SnowieRuntime.invokeHelperVariant1210(23481952);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
        result = queryResultExtra;
        workItem = queryResultExtra;
        stepGuard: {
            if (((workItemNext) & 1) != 0) {
                if (workItem == 0) {
                    return result;
                }
                queryResultFifth = SnowieRuntime.invokeHelperVariant1210(39470632);
                result = queryResultFifth;
                workItemNext = Memory.readInt64((Memory.readInt64(queryResultFifth)) + 24);
                if ((Memory.readUint8(BoardEntity.staticDescriptorPrimary)) == 0) break stepGuard;
                if (Memory.readInt64(BoardEntity.staticDescriptorSecondary) != 0) {
                    queryResultSixth = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
                    return queryResultSixth;
                }
                return result;
            }
            if (workItem != 0) {
                queryResultSeventh = SnowieRuntime.invokeHelperVariant1210(39470632);
                result = queryResultSeventh;
                workItemNext = Memory.readInt64((Memory.readInt64(queryResultSeventh)) + 24);
                if ((Memory.readUint8(BoardEntity.staticDescriptorPrimary)) != 0) {
                    if (Memory.readInt64(BoardEntity.staticDescriptorSecondary) != 0) {
                        queryResultSixth = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
                        return queryResultSixth;
                    }
                    return result;
                }
                queryResultEighth = workItem.handleVirtualRealObjectStepVariant19(workItemNext);
                queryResultNinth = workItem.handleVirtualModularRealObjectStep(queryResultEighth, "Graphics_SetFramerate", "(I)V");
                Memory.writeInt64(BoardEntity.staticDescriptorSecondary, queryResultNinth);
                Memory.writeInt64(BoardEntity.staticDescriptorTertiary, queryResultEighth);
                Memory.writeUint8(workItemAlt, 72, 1);
                result = queryResultNinth;
                if (result != 0) {
                    queryResultSixth = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
                    result = queryResultSixth;
                }
            }
            return result;
        }
        let queryResultTenth = workItem.handleVirtualRealObjectStepVariant19(workItemNext);
        let queryResultSlot11 = workItem.handleVirtualModularRealObjectStep(queryResultTenth, "Graphics_SetFramerate", "(I)V");
        Memory.writeInt64(BoardEntity.staticDescriptorSecondary, queryResultSlot11);
        Memory.writeInt64(BoardEntity.staticDescriptorTertiary, queryResultTenth);
        Memory.writeUint8(workItemAlt, 72, 1);
        result = queryResultSlot11;
        if (result != 0) {
            queryResultSixth = SnowieRuntime.invokeHelperVariant1058(workItem, workItemNext);
            return queryResultSixth;
        }
        return result;
    },

    hook_Engine_targetMethodVariant6(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResultNext = OriginalPvZ2.baseImplementation(zombie);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant896();
        result = queryResultAlt;
        workItem = zombie;
        workItemAux = Memory.readInt64(queryResultAlt, 72);
        workItemExtra = Memory.readInt64(queryResultAlt, 80);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            if (enterBranchSecond || (result.maxBaseHealth != Memory.readInt64(result, 80))) {
                if (!enterBranchSecond) {
                    workItem = zombie + 8;
                    workItemNext = computedMetric + 24;
                    workItemAlt = BoardEntity.staticDescriptorPrimary;
                    workItemFifth = computedMetric + 8;
                }
                enterBranchSecond = false;
                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemAux + 8));
                queryResultAux = NativeRuntime.std_string_basic_string_ctor(workItemNext, (workItemAux + 24));
                localDataAlt = workItemAux.prevPositionX;
                queryResultExtra = SnowieRuntime.invokeHelperVariant1090(workItem, workItemNext, workItemAlt, localDataExtra, localDataAux);
                Memory.writeInt32(queryResultExtra, 56, (workItemAux.prevPositionX));
                if ((localData & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResult = Memory.release(localDataNext);
                }
            } else {
                return result;
            }
            queryResultFifth = SnowieRuntime.invokeHelperVariant133(computedMetric);
            result = queryResultFifth;
            workItemAux = workItemAux + 56;
            if (workItemExtra == workItemAux) return result;
            enterBranchSecond = true; continue;
            break;
        }
    },

    hook_Engine_targetMethodVariant7(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResultNext = OriginalPvZ2.baseImplementation(zombie);
        let queryResultAlt = SnowieRuntime.invokeHelperVariant896();
        result = queryResultAlt;
        workItem = zombie;
        workItemAux = Memory.readInt64(queryResultAlt, 48);
        workItemExtra = Memory.readInt64(queryResultAlt, 56);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            if (enterBranchSecond || (result.prevPositionX != result.velocityX)) {
                if (!enterBranchSecond) {
                    workItem = zombie + 8;
                    workItemNext = computedMetric + 24;
                    workItemAlt = BoardEntity.staticDescriptorPrimary;
                    workItemFifth = computedMetric + 8;
                }
                enterBranchSecond = false;
                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemAux + 8));
                queryResultAux = NativeRuntime.std_string_basic_string_ctor(workItemNext, (workItemAux + 24));
                localDataAlt = workItemAux.prevPositionX;
                queryResultExtra = SnowieRuntime.invokeHelperVariant1090(workItem, workItemNext, workItemAlt, localDataExtra, localDataAux);
                Memory.writeInt32(queryResultExtra, 56, (workItemAux.prevPositionX));
                if ((localData & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResult = Memory.release(localDataNext);
                }
            } else {
                return result;
            }
            queryResultFifth = SnowieRuntime.invokeHelperVariant133(computedMetric);
            result = queryResultFifth;
            workItemAux = workItemAux + 56;
            if (workItemExtra == workItemAux) return result;
            enterBranchSecond = true; continue;
            break;
        }
    },

    hook_Engine_executeHelperVariant349(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let queryResultSlot12 = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = OriginalPvZ2.Engine_executeHelperVariant349(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(7785916);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(queryResultNext);
        let isMatch = queryResult.isInstanceOf(queryResultAlt);
        workItemNext = queryResult;
        if ((isMatch & 1) != 0) {
            queryResultAux = SnowieRuntime.invokeHelperVariant1210(10543708);
            queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
            isMatchNext = workItemNext.isInstanceOf(queryResultExtra);
            if ((isMatchNext & 1) == 0) {
                queryResultFifth = SnowieRuntime.invokeHelperVariant1209(7859376);
                queryResultSixth = SnowieRuntime.invokeHelperVariant1135(37339544, BoardEntity.staticDescriptorPrimary, 0, workItemNext, 1, queryResultFifth, computedMetric);
                queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(workItemNext + 312);
                workItem = queryResultEighth + 264;
                workItemAlt = workItemNext + 312;
                if (workItem != 0) {
                    if (Memory.readInt64(workItem, 8) == 0) {
                        queryResultNinth = SnowieRuntime.invokeHelperVariant1209(6163188);
                        queryResultTenth = FunctionPointer.invoke(queryResultNinth)(workItemAlt);
                        queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(10337312);
                        queryResultSlot12 = FunctionPointer.invoke(queryResultSlot11)(queryResultTenth, computedMetric);
                    }
                }
            }
        }
        return workItemNext;
    },

    hookGridItem_handleVirtualGameObjectStepFourth(gridItem) {
        let queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let queryResultSlot12 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = OriginalPvZ2.GridItem_slot11(gridItem);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1210(7785916);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(queryResultNext);
        let isMatch = gridItem.isInstanceOf(queryResultAlt);
        result = isMatch;
        workItemNext = gridItem;
        if ((result & 1) != 0) {
            queryResultAux = SnowieRuntime.invokeHelperVariant1210(10543708);
            queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
            isMatchNext = gridItem.isInstanceOf(queryResultExtra);
            result = isMatchNext;
            if ((result & 1) == 0) {
                queryResultFifth = SnowieRuntime.invokeHelperVariant1209(7859376);
                queryResultSixth = SnowieRuntime.invokeHelperVariant1135(37339544, GridItem.staticDescriptorPrimary, 0, gridItem, 1, queryResultFifth, computedMetric);
                queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(gridItem + 312);
                result = queryResultEighth;
                workItem = queryResultEighth + 264;
                workItemNext = gridItem + 312;
                if ((result + 264) != 0) {
                    if (Memory.readInt64(workItem, 8) == 0) {
                        queryResultNinth = SnowieRuntime.invokeHelperVariant1209(6163188);
                        queryResultTenth = FunctionPointer.invoke(queryResultNinth)(workItemNext);
                        queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(10337312);
                        queryResultSlot12 = FunctionPointer.invoke(queryResultSlot11)(queryResultTenth, computedMetric);
                        return queryResultSlot12;
                    }
                }
            }
        }
        return result;
    },

    hookProjectile_setupAttachedPopAnimRig(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let queryResult = OriginalPvZ2.Projectile_slot52(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6130364);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(zombie + 288);
        result = queryResultAlt;
        workItem = zombie + 288;
        if ((result & 1) != 0) {
            queryResultAux = SnowieRuntime.invokeHelperVariant1209(7859376);
            queryResultExtra = SnowieRuntime.invokeHelperVariant1135(37339544, Projectile.staticDescriptorPrimary, 0, zombie, 1, queryResultAux, computedMetric);
            queryResultFifth = SnowieRuntime.invokeHelperVariant1209(6163188);
            queryResultSixth = FunctionPointer.invoke(queryResultFifth)(workItem);
            queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(10337312);
            queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(queryResultSixth, computedMetric);
            result = queryResultEighth;
        }
        return result;
    },

    hook_Engine_targetMethodVariant8(zombie, target) {
        let result = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1263(zombie, "a1 vftable");
        let queryResultNext = SnowieRuntime.invokeHelperVariant1263(target, "deadPlant vftable");
        let queryResultAlt = SnowieRuntime.invokeHelperVariant360();
        let queryResultAux = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultExtra = FunctionPointer.invoke(queryResultAux)(target + 272);
        let queryResultFifth = SnowieRuntime.invokeHelperVariant1082(queryResultAlt, (queryResultExtra + 8));
        result = queryResultFifth;
        if ((queryResultAlt + 8) != result) {
            if ((Memory.readUint8(result, 153)) == 0) {
                return result;
            }
        }
        return OriginalPvZ2.baseImplementation(zombie, target);
    },

    hook_Engine_executeHelperVariant281(zombie, target, context, options) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemFifth;
        workItemExtra = Memory.readInt64(EngineGlobals.staticSlot240);
        if ((Memory.readUint8(workItemExtra)) != 0) {
            if (((Memory.atomicLoad(workItemExtra + 4)) & 1) != 0) {
                return 0;
            }
        }
        return OriginalPvZ2.Engine_executeHelperVariant281(result, workItem, workItemNext, ((workItemAlt) & 1));
    },

    hookZombieIceAgeTroglobite_onGridItemPushInterrupted(zombie, target) {
        let queryResultEighth = 0, computedMetricNext = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetricAlt = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie + 1088);
        Memory.writeFloat64(localDataFifth, 0.0);
        Memory.writeFloat64(localDataAlt, 0.0);
        localDataExtra = 0;
        let queryResultAlt = SnowieRuntime.invokeHelperVariant1229(zombie, localDataFifth);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1242((queryResultNext + 592), -5, 6, -1);
        let workItemAux = target | ((Memory.readFloat32(localDataSixth)) << 32);
        let queryResultExtra = SnowieRuntime.invokeHelperVariant1275(workItemAux, localDataAlt, Memory.readFloat32(localDataSixth));
        let queryResultFifth = SnowieRuntime.invokeHelperVariant1244(queryResultAux, Memory.readFloat32(localDataAlt), Memory.readFloat32(localDataAux), Memory.readFloat32(localDataExtra));
        let queryResultSixth = SnowieRuntime.invokeHelperVariant94(queryResultNext + 624);
        let queryResultSeventh = NativeRuntime.std_string_basic_string_ctor(computedMetric, (queryResultNext + 624));
        workItem = queryResultAux;
        workItemNext = queryResultNext;
        workItemAlt = queryResultSixth;
        stepGuard: {
            if (workItemAlt != 60) {
                if ((workItemAlt) != 31) {
                    queryResultEighth = SnowieRuntime.invokeHelperVariant1209(12848320);
                    computedMetricNext = FunctionPointer.invoke(queryResultEighth)(workItem, (workItemAlt), 0, 3.4028e+38, 0.0);
                    break stepGuard;
                }
                queryResultNinth = SnowieRuntime.invokeHelperVariant1274(workItem, (workItemNext + 648), 1);
            } else {
                queryResultTenth = SnowieRuntime.invokeHelperVariant1274(workItem, (workItemNext + 648), 0);
            }
        }
        let queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(12883916);
        let queryResultSlot12 = FunctionPointer.invoke(queryResultSlot11)(workItem, computedMetric);
        let queryResultSlot13 = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultSlot14 = FunctionPointer.invoke(queryResultSlot13)(queryResultSlot12 + 32);
        result = queryResultSlot14;
        if (result != 0) {
            computedMetricAlt = result.isTargetableOnBoard();
            result = computedMetricAlt + 1;
        } else {
            queryResultSlot15 = SnowieRuntime.invokeHelperVariant1209(12900356);
            queryResultSlot16 = FunctionPointer.invoke(queryResultSlot15)(zombie);
            result = queryResultSlot16;
        }
        Memory.writeInt32(zombie, 1160, (result));
        if ((localData & 1) != 0) {
            queryResultSlot17 = Memory.release(localDataNext);
            result = queryResultSlot17;
        }
        return result;
    },

    hook_Engine_targetMethodVariant9(zombie, target) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(39328720);
        Memory.writeInt64(BoardEntity.staticDescriptorPrimary, queryResultSeventh);
        let queryResultEighth = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultNinth = FunctionPointer.invoke(queryResultEighth)(target);
        result = queryResultNinth;
        shouldJumpThird = false;
        if (result != 0) {
            workItem = result;
            workItemAlt = EngineGlobals.staticSlot241;
            if (Memory.readInt64(workItemAlt) == 0) {
                allocatedBuffer = Memory.allocate(72);
                Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
                queryResult = SnowieRuntime.invokeHelperVariant1209(23307276);
                queryResultNext = FunctionPointer.invoke(queryResult)(allocatedBuffer);
                Memory.writeInt64(workItemAlt, allocatedBuffer);
                queryResultAlt = SnowieRuntime.invokeHelperVariant1210(11455792);
                queryResultAux = FunctionPointer.invoke(queryResultAlt)(queryResultAlt);
                queryResultTenth = allocatedBuffer.initializeRtClass("ZombiePiano", queryResultAux, BoardEntity.staticDescriptorSecondary);
                queryResultExtra = SnowieRuntime.invokeHelperVariant1075();
            }
            isMatch = workItem.isInstanceOf();
            shouldJumpSecond = false;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = false;
                if ((Memory.readUint8(workItem, 1097)) == 0) {
                    queryResultFifth = SnowieRuntime.invokeHelperVariant1209(6163188);
                    queryResultSixth = FunctionPointer.invoke(queryResultFifth)(workItem + 1088);
                    workItemNext = Memory.readInt64(queryResultSixth, 616);
                    workItemExtra = Memory.readInt64(queryResultSixth, 624);
                    if (workItemNext != workItemExtra) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        Memory.writeUint8(workItem, 1097, 1);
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
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            queryResultSlot11 = OriginalPvZ2.baseImplementation(zombie, target);
        }
        if (!skipSectionFourth) {
            return queryResultSlot11 & 1;
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                workItemNext = workItemNext + 24;
            }
            if (!skipSectionFourth) {
                if (workItemExtra == workItemNext) {
                    Memory.writeUint8(workItem, 1097, 1);
                    queryResultSlot11 = OriginalPvZ2.baseImplementation(zombie, target);
                    return queryResultSlot11 & 1;
                }
            }
            skipSectionFourth = false;
            queryResultSlot12 = NativeRuntime.std_string_basic_string_ctor(localDataNext, workItemNext);
            workItemAlt = Memory.readInt64(BoardEntity.staticDescriptorPrimary);
            workItemAux = Memory.readInt64((Memory.readInt64(BoardEntity.staticDescriptorPrimary)) + 8);
            if (Memory.readInt64(workItemAlt, 8) != Memory.readInt64(workItemAlt, 16)) {
                queryResultSlot13 = NativeRuntime.std_string_basic_string_ctor(workItemAux, localDataNext);
                Memory.writeInt64(workItemAlt, 8, (workItemAux + 24));
            } else {
                queryResultSlot14 = SnowieRuntime.invokeHelperVariant72(workItemAlt, localDataNext);
            }
            if ((localDataNext & 1) == 0) {
                continue repeatStep5;
            }
            queryResultSlot15 = Memory.release(localData);
            continue repeatStep5;
            break;
        }
    },

    hookZombieCamel_handleVirtualCamelStepTertiary(zombie, outResult) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie + 1088);
        return NativeRuntime.std_string_basic_string_ctor(outResult, (queryResultNext + 600));
    },

    hook_ZombieCamel_processCamelStepTertiary(zombie, target, context) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie + 1088);
        let workItem = ((Memory.readInt32(queryResultNext, 624)) == 0) ? target : (Memory.readInt32(queryResultNext, 624));
        return OriginalPvZ2.ZombieCamel_processCamelStepTertiary(zombie, workItem, (context & 1));
    },

    hookZombieEightiesArcade_onGridItemPushInterrupted(zombie, target) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1229(zombie, localData);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(zombie + 1088);
        let computedMetric = SnowieRuntime.invokeHelperVariant1250((queryResultAlt + 616), 0.0, 0.0);
        localDataAlt = 0;
        let queryResultAux = SnowieRuntime.invokeHelperVariant1246(target);
        let queryResultExtra = SnowieRuntime.invokeHelperVariant1247(localDataAlt, queryResultAux, Memory.readFloat32(localDataNext));
        let queryResultFifth = SnowieRuntime.invokeHelperVariant1245(computedMetric, localDataAlt, 1);
        let queryResultSixth = SnowieRuntime.invokeHelperVariant1210(17376712 | 4);
        let queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(queryResultSixth);
        let isMatch = computedMetric.isInstanceOf(queryResultSeventh);
        result = isMatch;
        workItemNext = computedMetric;
        if ((result & 1) != 0) {
            queryResultEighth = SnowieRuntime.invokeHelperVariant1210(engine.messageRouter);
            queryResultNinth = SnowieRuntime.invokeHelperVariant1209(17376712);
            queryResultTenth = (Memory.readInt64(queryResultEighth)).destroyAndFree(queryResultNinth);
            Memory.writeInt32((Memory.readInt64(queryResultEighth)) + 80, ((Memory.readInt32((Memory.readInt64(queryResultEighth)) + 80)) + 1));
            result = queryResultTenth;
            workItem = (Memory.readInt32((Memory.readInt64(queryResultEighth)) + 80)) + 1;
            workItemAlt = Memory.readInt64(queryResultEighth);
            workItemAux = Memory.readInt64(queryResultTenth);
            workItemExtra = Memory.readInt64(queryResultTenth, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultSlot11 = workItemAux.registerOrSerializeFields(workItemNext);
                    result = queryResultSlot11;
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(9881996);
                queryResultSlot13 = FunctionPointer.invoke(queryResultSlot12)(workItemAlt);
                result = queryResultSlot13;
            }
        }
        return result;
    },

    hook_PlantType_processTypeStepFourth(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = OriginalPvZ2.PlantType_processTypeStepFourth(zombie);
        workItem = queryResult;
        workItemNext = zombie;
        computedMetricNext = EngineGlobals.staticSlot242;
        if (Memory.readInt64(computedMetricNext) == 0) {
            allocatedBuffer = Memory.allocate(72);
            Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
            queryResultNext = SnowieRuntime.invokeHelperVariant1209(23307276);
            queryResultAlt = FunctionPointer.invoke(queryResultNext)(allocatedBuffer);
            Memory.writeInt64(computedMetricNext, allocatedBuffer);
            queryResultAux = SnowieRuntime.invokeHelperVariant1210(13024216);
            queryResultExtra = FunctionPointer.invoke(queryResultAux)(queryResultAux);
            queryResultFifth = allocatedBuffer.initializeRtClass("PlantTypeZombie", queryResultExtra, BoardEntity.staticDescriptorPrimary);
            queryResultSixth = SnowieRuntime.invokeHelperVariant694();
        }
        let isMatch = zombie.isInstanceOf();
        if ((isMatch & 1) != 0) {
            queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(10336464);
            result = queryResultSeventh;
            computedMetric = zombie.hasCustomAnimRig;
            computedMetricNext = zombie.animRigRef;
            if (computedMetric != computedMetricNext) {
                workItemNext = result;
                do {
                    queryResultEighth = FunctionPointer.invoke(workItemNext)(workItem, computedMetric, 0);
                    computedMetric = computedMetric + 24;
                } while (computedMetricNext != computedMetric);
            }
        }
        return workItem;
    },

    hook_Engine_targetMethodVariant10(target) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0;
        let queryResultSlot19 = 0, isMatchNext = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        if (workItem != 0) {
            queryResult = SnowieRuntime.invokeHelperVariant1210(13335432);
            queryResultNext = FunctionPointer.invoke(queryResult)(queryResult);
            isMatch = target.isInstanceOf(queryResultNext);
            if ((isMatch & 1) != 0) {
                localDataNext = 0;
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(21859080);
                queryResultAux = FunctionPointer.invoke(queryResultAlt)(localDataNext, target.velocityX);
                queryResultExtra = SnowieRuntime.invokeHelperVariant1209(6130364);
                queryResultFifth = FunctionPointer.invoke(queryResultExtra)(localDataNext);
                if ((queryResultFifth & 1) == 0) {
                    workItem = 0;
                    queryResultSixth = SnowieRuntime.invokeHelperVariant1209(21859080);
                    queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(localDataNext, 0);
                    return (workItem) & 1;
                }
                queryResultEighth = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultNinth = FunctionPointer.invoke(queryResultEighth)(localDataNext);
                localData = 0;
                queryResultTenth = SnowieRuntime.invokeHelperVariant1209(21859080);
                queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(computedMetric, Memory.readInt64(queryResultNinth, 416));
                queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(6130364);
                queryResultSlot13 = FunctionPointer.invoke(queryResultSlot12)(computedMetric);
                if ((queryResultSlot13 & 1) == 0) {
                    workItem = 0;
                    queryResultSlot14 = SnowieRuntime.invokeHelperVariant1209(21859080);
                    queryResultSlot15 = FunctionPointer.invoke(queryResultSlot14)(computedMetric, 0);
                    queryResultSixth = SnowieRuntime.invokeHelperVariant1209(21859080);
                    queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(localDataNext, 0);
                    return (workItem) & 1;
                }
                queryResultSlot16 = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultSlot17 = FunctionPointer.invoke(queryResultSlot16)(computedMetric);
                queryResultSlot18 = SnowieRuntime.invokeHelperVariant1209(14965220);
                queryResultSlot19 = FunctionPointer.invoke(queryResultSlot18)(queryResultSlot18);
                isMatchNext = queryResultSlot17.isInstanceOf(queryResultSlot19);
                workItem = isMatchNext;
                queryResultSlot14 = SnowieRuntime.invokeHelperVariant1209(21859080);
                queryResultSlot15 = FunctionPointer.invoke(queryResultSlot14)(computedMetric, 0);
                queryResultSixth = SnowieRuntime.invokeHelperVariant1209(21859080);
                queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(localDataNext, 0);
                return (workItem) & 1;
            }
            workItem = 0;
        }
        return (workItem) & 1;
    },

    hookZombieGargantuar_onPopAnimEvent(zombie, target, context) {
        let result = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1209(12837380);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie);
        result = queryResultNext;
        if ((result & 1) != 0) {
            return result;
        }
        return OriginalPvZ2.ZombieGargantuar_slot170(zombie, target, context);
    },

    hookPlantSpearmint_handleVirtualEmpowermintStepFourth(zombie) {
        let result = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant896(zombie);
        result = queryResult;
        if ((result.positionY) != 0) {
            return result;
        }
        return OriginalPvZ2.PlantSpearmint_slot123(zombie);
    },

    hookPlantEmpowermint_onSpecialAnimCue(zombie, target) {
        let workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant896(zombie);
        if ((Memory.readUint8(queryResult, 28)) != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            if (workItem == 12) {
                queryResultNext = NativeRuntime.std_string_compare(target, 0, 18446744073709551615, "spawn_plants", 12);
                if (queryResultNext == 0) {
                    queryResultAlt = OriginalPvZ2.PlantSpearmint_slot123(zombie);
                }
            }
        }
        return OriginalPvZ2.PlantEmpowermint_slot86(zombie, target);
    },

    hookPlantType_getZombieEatSound(zombie, target) {
        let result = 0;
        let queryResult = OriginalPvZ2.PlantType_slot15(zombie);
        result = queryResult;
        if ((result & 1) != 0) {
            return 1;
        }
        return SnowieRuntime.invokeHelperVariant960(result, target);
    },

    hookPlantTypePeapod_getZombieEatSound(zombie, target) {
        let result = 0;
        let queryResult = OriginalPvZ2.PlantTypePeapod_slot15(zombie);
        result = queryResult;
        if ((result & 1) != 0) {
            return 1;
        }
        return SnowieRuntime.invokeHelperVariant960(result, target);
    },

    hook_Engine_executeHelperVariant579(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = OriginalPvZ2.Engine_executeHelperVariant579(zombie);
        result = queryResult;
        workItem = target;
        if (workItem == 17) {
            if ((Memory.readUint8((Memory.readInt64(BoardEntity.staticDescriptorPrimary)) + 27)) != 0) {
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(6693728);
                localDataAux = 24;
                localData = StringUtils.packAscii("sted");
                localDataExtra = Memory.readInt64("pvineboosted");
                localDataNext = 0;
                queryResultAlt = FunctionPointer.invoke(queryResultNext)((zombie + 576), localDataAux);
                result = queryResultAlt;
                if ((localDataAux & 1) == 0) {
                    return result;
                }
                queryResultAux = Memory.release(localDataAlt);
                return queryResultAux;
            }
        }
        if ((workItem) == 29) {
            queryResultExtra = SnowieRuntime.invokeHelperVariant1209(19370792);
            return FunctionPointer.invoke(queryResultExtra)((zombie + 400), zombie, 28, queryResultExtra, 3.4028e+38, 0.0);
        }
        return result;
    },

    hook_Zombie_refreshChillAndFreezeVisuals(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = OriginalPvZ2.Zombie_refreshChillAndFreezeVisuals(zombie);
        result = queryResult;
        if (target == 71) {
            queryResultNext = SnowieRuntime.invokeHelperVariant1209(6693728);
            localDataAlt = 34;
            Memory.writeBlock128(localDataAux, Memory.readBlock128("zombie_sun_effect"));
            localDataNext = 116;
            queryResultAlt = FunctionPointer.invoke(queryResultNext)((zombie + 48), localDataAlt);
            result = queryResultAlt;
            if ((localDataAlt & 1) != 0) {
                queryResultAux = Memory.release(localData);
                result = queryResultAux;
            }
        }
        return result;
    },

    hook_PlantUltomato_processPlanttargetSquid(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, computedMetric = 0, queryResultSlot19 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = OriginalPvZ2.PlantUltomato_processPlanttargetSquid(zombie);
        result = queryResult;
        if (target == 17) {
            if ((Memory.readUint8((Memory.readInt64(BoardEntity.staticDescriptorPrimary)) + 27)) != 0) {
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(6693616 + 1720);
                localDataFifth = 24;
                localDataSixth = StringUtils.packAscii("sted");
                localDataSeventh = 0;
                queryResultAlt = FunctionPointer.invoke(queryResultNext)((zombie + 576), localDataFifth);
                result = queryResultAlt;
                workItem = zombie + 576;
                workItemNext = queryResultAlt;
                if ((localDataFifth & 1) != 0) {
                    queryResultAux = Memory.release(localDataEighth);
                    result = queryResultAux;
                }
                if ((workItemNext) == -1) {
                    queryResultExtra = SnowieRuntime.invokeHelperVariant1209(6693616);
                    localDataFifth = 24;
                    localDataSixth = StringUtils.packAscii("sted");
                    localDataSeventh = 0;
                    queryResultFifth = FunctionPointer.invoke(queryResultExtra)(workItem, localDataFifth);
                    workItem = queryResultFifth;
                    if ((localDataFifth & 1) != 0) {
                        queryResultSixth = Memory.release(localDataEighth);
                    }
                    localDataNinth = 0;
                    queryResultSeventh = NativeRuntime.std_string_basic_string_ctor(localDataAux, localDataFifth);
                    queryResultEighth = SnowieRuntime.invokeHelperVariant1209(17157872);
                    queryResultNinth = FunctionPointer.invoke(queryResultEighth)(localDataAux, localDataNinth);
                    if ((localDataAux & 1) != 0) {
                        queryResultTenth = Memory.release(localDataExtra);
                    }
                    queryResultSlot11 = SnowieRuntime.invokeHelperVariant1209(6690032);
                    queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(6163188);
                    queryResultSlot13 = FunctionPointer.invoke(queryResultSlot12)(localDataNinth);
                    queryResultSlot14 = FunctionPointer.invoke(queryResultSlot11)(workItem, queryResultSlot13);
                    queryResultSlot15 = SnowieRuntime.invokeHelperVariant1209(6691840);
                    localData = 18;
                    localDataTenth = 110;
                    localDataNext = Memory.readInt64("animation");
                    queryResultSlot16 = FunctionPointer.invoke(queryResultSlot15)(workItem, "POPANIM_EFFECTS_PVINE_EFFECT", 2);
                    if ((localData & 1) != 0) {
                        queryResultSlot17 = Memory.release(localDataAlt);
                    }
                    queryResultSlot18 = SnowieRuntime.invokeHelperVariant896();
                    computedMetric = workItem.destroyAndFree(zombie, (queryResultSlot18 + 264), 1);
                    if ((localDataFifth & 1) != 0) {
                        queryResultSlot19 = Memory.release(localDataEighth);
                    }
                    queryResultSlot20 = SnowieRuntime.invokeHelperVariant1209(21859080);
                    queryResultSlot21 = FunctionPointer.invoke(queryResultSlot20)(localDataNinth, 0);
                    result = queryResultSlot21;
                }
            }
        }
        return result;
    },

    hook_Engine_executeHelperVariant392(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = OriginalPvZ2.Engine_executeHelperVariant392(zombie);
        result = queryResult;
        stepGuard: {
            if (target == 71) {
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(6695336);
                localDataExtra = 34;
                Memory.writeBlock128(localDataFifth, Memory.readBlock128("zombie_sun_effect"));
                localDataAux = 116;
                queryResultAlt = FunctionPointer.invoke(queryResultNext)((zombie + 48), localDataExtra);
                result = queryResultAlt;
                workItemNext = queryResultAlt;
                if ((localDataExtra & 1) != 0) {
                    queryResultAux = Memory.release(localDataAlt);
                    result = queryResultAux;
                }
                if ((workItemNext) == -1) break stepGuard;
            }
            return result;
        }
        let queryResultExtra = SnowieRuntime.invokeHelperVariant1209(8122428);
        localDataNext = 1112014848;
        localDataExtra = 0;
        localData = 2;
        let queryResultFifth = FunctionPointer.invoke(queryResultExtra)(zombie, "zombie_sun_effect", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT", "animation", localDataExtra, 1);
        workItem = Memory.readInt64(zombie, 640);
        if ((Memory.readUint8(workItem)) != 0) {
            queryResultSixth = (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
            workItem = Memory.readInt64(zombie, 640);
        }
        if ((Memory.readUint8(workItem, 1)) != 0) {
            queryResultSeventh = SnowieRuntime.invokeHelperVariant1209(12837948);
            queryResultEighth = FunctionPointer.invoke(queryResultSeventh)(zombie, 11);
            if ((queryResultEighth & 1) != 0) {
                computedMetric = zombie.spawnDeathLoot();
            }
        }
        return zombie.onConditionApplied(71);
    },

    hookPlantConditionTracker_destroyAndFree(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, isMatch = 0, typeDirectory = 0, computedMetricFifth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let isMatchNext = 0, typeDirectoryNext = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot18 = 0, queryResultSlot19 = 0, isMatchAlt = 0, queryResultSlot20 = 0, queryResultSlot22 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = OriginalPvZ2.PlantConditionTracker_slot3(zombie);
        localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        workItem = zombie;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        if ((Memory.readInt64(workItem, 16) - Memory.readInt64(workItem, 8)) >= 0) {
            allocatedBuffer = Memory.allocate(workItemAux);
            localDataAlt = allocatedBuffer;
            queryResultNext = Memory.copy(allocatedBuffer, workItemNext, workItemAux);
            workItemAlt = allocatedBuffer;
            computedMetric = 0.0;
            stepGuard: {
                if ((Memory.readUint8(workItemAlt, 1)) == 0) {
                    if ((Memory.readUint8(workItemAlt, 6)) == 0) {
                        if ((Memory.readUint8(workItemAlt, 2)) == 0) {
                            if ((Memory.readUint8(workItemAlt, 14)) == 0) {
                                if ((Memory.readUint8(workItemAlt, 21)) == 0) {
                                    if ((Memory.readUint8(workItemAlt, 20)) == 0) {
                                        if ((Memory.readUint8(workItemAlt, 22)) == 0) {
                                            if ((Memory.readUint8(workItemAlt, 15)) == 0) {
                                                if ((Memory.readUint8(workItemAlt, 23)) == 0) {
                                                    if ((Memory.readUint8(workItemAlt, 16)) != 0) break stepGuard;
                                                    if ((workItemAlt.positionX) != 0) break stepGuard;
                                                    computedMetric = ((Memory.readUint8(workItemAlt)) == 0) ? 1.0 : 0.5;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            workItemExtra = computedMetric;
            computedMetric = ((Memory.readUint8(workItemNext, 30)) == 0) ? computedMetric : (computedMetric * 1.25);
            workItemFifth = computedMetric;
            computedMetric = ((Memory.readUint8(workItemNext, 31)) == 0) ? computedMetric : (computedMetric * 1.5);
            workItemSixth = computedMetric;
            computedMetric = ((workItemNext.positionZ) == 0) ? computedMetric : (computedMetric * 1.75);
            computedMetricAux = ((Memory.readUint8(workItemNext, 33)) == 0) ? computedMetric : (computedMetric + computedMetric);
            computedMetricAlt = ((Memory.readUint8(workItemNext, 34)) == 0) ? computedMetricAux : (computedMetricAux * 0.75);
            workItemSeventh = computedMetricAlt;
            computedMetricAlt = ((Memory.readUint8(workItemNext, 35)) == 0) ? computedMetricAlt : (computedMetricAlt * 0.5);
            workItemEighth = computedMetricAlt;
            computedMetricAlt = ((workItemNext.entityFlags) == 0) ? computedMetricAlt : (computedMetricAlt * 0.25);
            computedMetricExtra = ((Memory.readUint8(workItemNext, 37)) == 0) ? computedMetricAlt : (computedMetricAlt * 0.1);
            computedMetricNext = ((Memory.readUint8(workItemNext, 38)) == 0) ? computedMetricExtra : (computedMetricExtra * 1.25);
            Memory.writeFloat32(zombie, 60, computedMetricNext);
            computedMetric = 0.5;
            if ((Memory.readUint8(workItemNext, 26)) != 0) {
                Memory.writeFloat32(zombie, 56, (computedMetricExtra * computedMetric));
                Memory.writeBlock128(zombie + 120, Memory.readBlock128(PlantConditionTracker.staticDescriptorPrimary));
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(6130364);
                queryResultAux = FunctionPointer.invoke(queryResultAlt)(zombie + 136);
                workItemNext = zombie + 136;
                computedMetricExtra = computedMetricExtra * computedMetric;
                if ((queryResultAux & 1) != 0) {
                    queryResultExtra = SnowieRuntime.invokeHelperVariant1209(6163188);
                    queryResultFifth = FunctionPointer.invoke(queryResultExtra)(workItemNext);
                    workItemNext = queryResultFifth;
                    if (workItemNext != 0) {
                        queryResultSixth = SnowieRuntime.invokeHelperVariant1210(19315044);
                        queryResultSeventh = FunctionPointer.invoke(queryResultSixth)(queryResultSixth);
                        isMatch = workItemNext.isInstanceOf(queryResultSeventh);
                        if ((isMatch & 1) != 0) {
                            Memory.writeFloat32(workItemNext, 172, computedMetricExtra);
                        }
                    }
                }
                Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
                workItemNext = Memory.readInt64(zombie, 8);
            }
            if ((Memory.readUint8(workItemNext, 27)) != 0) {
                typeDirectory = SnowieRuntime.invokeHelperVariant1209(engine.plantTypeDirectory);
                computedMetricFifth = MathUtils.fmod(Memory.readFloat32((Memory.readInt64(typeDirectory)) + 36), 0.8);
                Memory.writeInt32(zombie, 120, (((1.0 - Math.abs(((computedMetricFifth / 0.8) + (computedMetricFifth / 0.8)) + -1.0)) * 82.0) + 118.0));
                Memory.writeInt32(zombie, 124, (((1.0 - Math.abs(((computedMetricFifth / 0.8) + (computedMetricFifth / 0.8)) + -1.0)) * 82.0) + 118.0));
                Memory.writeInt32(zombie, 128, (((1.0 - Math.abs(((computedMetricFifth / 0.8) + (computedMetricFifth / 0.8)) + -1.0)) * 82.0) + 118.0));
                Memory.writeInt32(zombie, 132, 255);
                Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
                workItemNext = Memory.readInt64(zombie, 8);
            }
            if ((workItemNext.positionY) != 0) {
                queryResultEighth = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultNinth = FunctionPointer.invoke(queryResultEighth)(zombie + 136);
                workItemNext = queryResultNinth;
                if (workItemNext != 0) {
                    queryResultTenth = SnowieRuntime.invokeHelperVariant1210(19315044);
                    queryResultSlot11 = FunctionPointer.invoke(queryResultTenth)(queryResultTenth);
                    isMatchNext = workItemNext.isInstanceOf(queryResultSlot11);
                    if ((isMatchNext & 1) != 0) {
                        Memory.writeInt32(workItemNext, 152, (1060320051));
                    }
                }
                Memory.writeInt32(zombie, 60, 0.5);
                Memory.writeFloat64(zombie, 68, 0.000030517585400957614);
                workItemNext = Memory.readInt64(zombie, 8);
            }
            if ((Memory.readUint8(workItemNext, 29)) != 0) {
                typeDirectoryNext = SnowieRuntime.invokeHelperVariant1209(engine.plantTypeDirectory);
                queryResultSlot12 = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultSlot13 = FunctionPointer.invoke(queryResultSlot12)(zombie + 136);
                computedMetricSixth = Memory.readFloat32((Memory.readInt64(typeDirectoryNext)) + 36) - Memory.readFloat32((zombie.positionZ) + 464);
                computedMetricSeventh = Memory.readFloat32((zombie.positionZ) + 468) - Memory.readFloat32((zombie.positionZ) + 464);
                Memory.writeFloat32(queryResultSlot13, 152, (((computedMetricSixth / computedMetricSeventh) * -0.3) + 1.0));
                Memory.writeInt32(zombie, 56, 0);
                Memory.writeInt32(zombie, 68, 2.0);
            }
            queryResultSlot14 = SnowieRuntime.invokeHelperVariant1209(6130364);
            queryResultSlot15 = FunctionPointer.invoke(queryResultSlot14)(zombie + 136);
            workItem = zombie + 136;
            if ((queryResultSlot15 & 1) != 0) {
                queryResultSlot16 = SnowieRuntime.invokeHelperVariant1209(6163188);
                queryResultSlot17 = FunctionPointer.invoke(queryResultSlot16)(workItem);
                workItem = queryResultSlot17;
                if (workItem != 0) {
                    queryResultSlot18 = SnowieRuntime.invokeHelperVariant1210(19315044);
                    queryResultSlot19 = FunctionPointer.invoke(queryResultSlot18)(queryResultSlot18);
                    isMatchAlt = workItem.isInstanceOf(queryResultSlot19);
                    if ((isMatchAlt & 1) != 0) {
                        Memory.writeFloat32(workItem, 172, computedMetricExtra);
                    }
                }
            }
            result = localDataAlt;
            if (result != 0) {
                queryResultSlot20 = Memory.release(result);
                result = queryResultSlot20;
            }
            return result;
        }
        let queryResultSlot21 = NativeRuntime.std_vector_base_common(localDataAlt);
        result = queryResultSlot21;
        let workItemNinth = result;
        result = localDataAlt;
        workItem = workItemNinth;
        if (workItem != 0) {
            queryResultSlot22 = Memory.release(result);
        }
        let queryResultSlot23 = SnowieRuntime.invokeHelperVariant1637(workItem);
    },

    hookZombieConditionTracker_destroyAndFree(zombie) {
        let computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0;
        let computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0;
        let computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, typeDirectory = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = OriginalPvZ2.ZombieConditionTracker_slot3(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1497();
        result = queryResultNext;
        workItem = Memory.readInt64(zombie, 8);
        computedMetric = Memory.readFloat32(zombie, 68);
        if ((workItem.maxBaseHealth) != 0) {
            computedMetricNext = ((Memory.readInt32(zombie, 128) * 168160601934) >> 39) + ((Memory.readInt32(zombie, 128) * 168160601934) >> 63);
            computedMetricAlt = ((Memory.readInt32(zombie, 120)) * 218) * (2155905153);
            computedMetricAux = ((Memory.readInt32(zombie, 124)) * 217) * (2155905153);
            computedMetricExtra = (computedMetricAlt >> 32) + ((Memory.readInt32(zombie, 120)) * 218);
            computedMetricFifth = (computedMetricAux >> 32) + ((Memory.readInt32(zombie, 124)) * 217);
            Memory.writeInt32(zombie, 128, computedMetricNext);
            Memory.writeInt32(zombie, 120, ((computedMetricExtra >> 7) + (computedMetricExtra >> 31)));
            Memory.writeInt32(zombie, 124, ((computedMetricFifth >> 7) + (computedMetricFifth >> 31)));
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            workItem = Memory.readInt64(zombie, 8);
            computedMetric = computedMetric * 1.25;
        }
        if ((Memory.readUint8(workItem, 73)) != 0) {
            computedMetricSixth = ((Memory.readInt32(zombie, 128) * 150913360710) >> 39) + ((Memory.readInt32(zombie, 128) * 150913360710) >> 63);
            computedMetricSeventh = ((Memory.readInt32(zombie, 120)) * 196) * (2155905153);
            computedMetricEighth = ((Memory.readInt32(zombie, 124)) * 195) * (2155905153);
            computedMetricNinth = (computedMetricSeventh >> 32) + ((Memory.readInt32(zombie, 120)) * 196);
            computedMetricTenth = (computedMetricEighth >> 32) + ((Memory.readInt32(zombie, 124)) * 195);
            Memory.writeInt32(zombie, 128, computedMetricSixth);
            Memory.writeInt32(zombie, 120, ((computedMetricNinth >> 7) + (computedMetricNinth >> 31)));
            Memory.writeInt32(zombie, 124, ((computedMetricTenth >> 7) + (computedMetricTenth >> 31)));
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            workItem = Memory.readInt64(zombie, 8);
            computedMetric = computedMetric * 1.5;
        }
        if ((Memory.readUint8(workItem, 74)) != 0) {
            computedMetricSlot11 = (((Memory.readInt32(zombie, 128)) * 133666119486) >> 39) + (((Memory.readInt32(zombie, 128)) * 133666119486) >> 63);
            computedMetricSlot12 = ((Memory.readInt32(zombie, 120)) * 174) * (2155905153);
            computedMetricSlot13 = ((Memory.readInt32(zombie, 124)) * 174) * (2155905153);
            computedMetricSlot14 = (computedMetricSlot12 >> 32) + ((Memory.readInt32(zombie, 120)) * 174);
            computedMetricSlot15 = (computedMetricSlot13 >> 32) + ((Memory.readInt32(zombie, 124)) * 174);
            Memory.writeInt32(zombie, 128, computedMetricSlot11);
            Memory.writeInt32(zombie, 120, ((computedMetricSlot14 >> 7) + (computedMetricSlot14 >> 31)));
            Memory.writeInt32(zombie, 124, ((computedMetricSlot15 >> 7) + (computedMetricSlot15 >> 31)));
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            workItem = Memory.readInt64(zombie, 8);
            computedMetric = computedMetric + computedMetric;
        }
        if ((Memory.readUint8(workItem, 75)) != 0) {
            computedMetricSlot16 = ((Memory.readInt32(zombie, 128) * 116418878262) >> 39) + ((Memory.readInt32(zombie, 128) * 116418878262) >> 63);
            computedMetricSlot17 = ((Memory.readInt32(zombie, 120)) * 152) * (2155905153);
            computedMetricSlot18 = ((Memory.readInt32(zombie, 124)) * 151) * (2155905153);
            computedMetricSlot19 = (computedMetricSlot17 >> 32) + ((Memory.readInt32(zombie, 120)) * 152);
            computedMetricSlot20 = (computedMetricSlot18 >> 32) + ((Memory.readInt32(zombie, 124)) * 151);
            Memory.writeInt32(zombie, 128, computedMetricSlot16);
            Memory.writeInt32(zombie, 120, ((computedMetricSlot19 >> 7) + (computedMetricSlot19 >> 31)));
            Memory.writeInt32(zombie, 124, ((computedMetricSlot20 >> 7) + (computedMetricSlot20 >> 31)));
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            workItem = Memory.readInt64(zombie, 8);
            computedMetric = computedMetric * 3.0;
        }
        if ((Memory.readUint8(workItem, 37)) != 0) {
            computedMetricSlot21 = ((Memory.readInt32(zombie, 128) * 549755814015) >> 39) + ((Memory.readInt32(zombie, 128) * 549755814015) >> 63);
            Memory.writeInt32(zombie, 128, computedMetricSlot21);
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            workItem = Memory.readInt64(zombie, 8);
        }
        if ((workItem.positionZ) != 0) {
            computedMetricSlot22 = ((Memory.readInt32(zombie, 124)) * 134) * (2155905153);
            computedMetricSlot23 = (((Memory.readInt32(zombie, 128)) * 94859826732) >> 39) + (((Memory.readInt32(zombie, 128)) * 94859826732) >> 63);
            computedMetricSlot24 = (computedMetricSlot22 >> 32) + ((Memory.readInt32(zombie, 124)) * 134);
            Memory.writeInt32(zombie, 124, ((computedMetricSlot24 >> 7) + (computedMetricSlot24 >> 31)));
            Memory.writeInt32(zombie, 128, computedMetricSlot23);
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            workItem = Memory.readInt64(zombie, 8);
        }
        Memory.writeFloat32(zombie, 68, computedMetric);
        if ((Memory.readUint8(workItem, 70)) != 0) {
            typeDirectory = SnowieRuntime.invokeHelperVariant1209(engine.plantTypeDirectory);
            queryResultAlt = MathUtils.fmod(Memory.readFloat32((Memory.readInt64(typeDirectory)) + 36), 2.0);
            Memory.writeInt32(zombie, 120, 0);
            Memory.writeInt32(zombie, 124, (((1.0 - Math.abs(((queryResultAlt * 0.5) + (queryResultAlt * 0.5)) + -1.0)) * 40.0) + 55.0));
            Memory.writeFloat64(zombie, 128, simd_splat_imm(255));
            Memory.writeUint8((Memory.readInt64(zombie, 80)) + 4, 1);
            result = queryResultAlt;
        }
        return result;
    },

    hook_PlantUltomato_processUltomatoStepFifth(zombie, target, context, duration, targetX) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = SnowieRuntime.invokeHelperVariant360(zombie);
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
        let queryResultAlt = FunctionPointer.invoke(queryResultNext)(target + 272);
        let queryResultAux = SnowieRuntime.invokeHelperVariant1082(queryResult, (queryResultAlt + 8));
        result = queryResultAux;
        workItemAlt = context;
        computedMetricNext = duration;
        if ((queryResult + 8) != result) {
            workItem = Memory.readInt64(result, 168);
            workItemNext = Memory.readInt64(result, 176);
            if (workItem != workItemNext) {
                do {
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(workItem, 4)) != (workItemAlt)) {
                        workItem = workItem + 8;
                        if (workItemNext != workItem) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return OriginalPvZ2.PlantUltomato_processUltomatoStepFifth(zombie, target, (workItemAlt), computedMetricNext, targetX);
                        }
                    }
                } while (shouldJumpFirst);
                computedMetric = Memory.readFloat32(workItem) * computedMetric;
            }
        }
        return OriginalPvZ2.PlantUltomato_processUltomatoStepFifth(zombie, target, (workItemAlt), computedMetricNext, targetX);
    },

    hookPlant_takeDamage(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        if (Memory.readFloat32(target, 8) > 0.0) {
            if (((Memory.readUint8(target, 17)) & BitUtils.bitMask(1)) != 0) {
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 26, 0);
                Memory.writeInt32((Memory.readInt64(zombie, 432)) + 416, Number.MAX_VALUE);
                Memory.writeInt32((Memory.readInt64(zombie, 432)) + 420, Number.MAX_VALUE);
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                queryResult = SnowieRuntime.invokeHelperVariant1209(19378720);
                queryResultNext = FunctionPointer.invoke(queryResult)(zombie, 26);
            }
        }
        return OriginalPvZ2.Plant_slot35(zombie, target);
    },

    hook_Engine_targetMethodVariant11(zombie) {
        return OriginalPvZ2.baseImplementation(zombie, 46);
    },

    hook_Engine_targetMethodVariant12(zombie) {
        return OriginalPvZ2.baseImplementation(zombie, 76);
    },

    hookCollectableSeedPacket_handleVirtualRealObjectStepVariant15(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1209(6130364);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie + 456);
        if ((queryResultNext & 1) == 0) {
            queryResultAlt = SnowieRuntime.invokeHelperVariant1209(6163188);
            queryResultAux = FunctionPointer.invoke(queryResultAlt)(zombie + 128);
            if (Memory.readInt64(queryResultAux, 360) != Memory.readInt64(queryResultAux, 352)) {
                queryResultExtra = SnowieRuntime.invokeHelperVariant1118(localDataAlt);
                queryResultFifth = SnowieRuntime.invokeHelperVariant1255(zombie, localDataAlt);
            } else {
                localDataAlt = 14;
                localDataAux = StringUtils.packAscii("snow");
                localDataExtra = StringUtils.packAscii("wpea");
                localData = 0;
                queryResultSixth = SnowieRuntime.invokeHelperVariant1255(zombie, localDataAlt);
            }
            if ((localDataAlt & 1) != 0) {
                queryResultSeventh = Memory.release(localDataNext);
            }
        }
        let queryResultEighth = OriginalPvZ2.CollectableSeedPacket_slot27(zombie, target);
        return queryResultEighth;
    },

    overrideBananaProps_destroy(zombie) {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(9102324);
        return FunctionPointer.invoke(queryResult)(zombie, queryResult);
    },

    overrideBananaProps_destroyAndFree(zombie) {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1209(9102324);
        let queryResultNext = FunctionPointer.invoke(queryResult)(zombie);
        result = queryResultNext;
        if (zombie != 0) {
            if (((Memory.readUint8(zombie, 504)) & 1) != 0) {
                queryResultAlt = Memory.release(Memory.readInt64(zombie, 520));
                if (((Memory.readUint8(zombie, 480)) & 1) == 0) return Memory.release(zombie);
                queryResultAux = Memory.release(Memory.readInt64(zombie, 496));
                return Memory.release(zombie);
            }
            if (((Memory.readUint8(zombie, 480)) & 1) != 0) {
                queryResultAux = Memory.release(Memory.readInt64(zombie, 496));
                return Memory.release(zombie);
            }
            return Memory.release(zombie);
        }
        return result;
    },

    overrideReflectionCRefManualSymbolBuilder_onPostSerialize(zombie, target, context, options) {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0;
        let queryResultSlot26 = 0, isMatch = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0;
        let queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot38 = 0, queryResultSlot39 = 0, queryResultSlot40 = 0, queryResultSlot41 = 0, queryResultSlot42 = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, targetX = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readInt64(target, 8);
        workItemNext = (Memory.readUint8(target)) & 1;
        workItemAlt = (Memory.readUint8(target)) >> 1;
        workItemAux = options;
        shouldJumpStep33 = false;
        shouldJumpStep44 = false;
        shouldJumpStep55 = false;
        shouldJumpStep66 = false;
        shouldJumpStep77 = false;
        stepGuardSecond: {
            shouldJumpStep10 = false;
            if (workItemSeventh == 11) {
                queryResultSixth = NativeRuntime.std_string_compare(target, 0, 18446744073709551615, "GameFeature", 11);
                if (queryResultSixth == 0) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    workItem = Memory.readInt64(target, 8);
                    workItemNext = (Memory.readUint8(target)) & 1;
                    workItemAlt = (Memory.readUint8(target)) >> 1;
                }
            }
            skipSectionStep11 = Boolean(shouldJumpStep10);
            if (!skipSectionStep11) {
                if (((((workItemNext) & 255) == 0) ? workItemAlt : workItem) == 18) {
                    queryResultSeventh = NativeRuntime.std_string_compare(target, 0, 18446744073709551615, "CollisionTypeFlags", 18);
                    if (queryResultSeventh == 0) {
                        queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
                        queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
                        return queryResultEighth & 1;
                    }
                    workItem = Memory.readInt64(target, 8);
                    workItemNext = (Memory.readUint8(target)) & 1;
                    workItemAlt = (Memory.readUint8(target)) >> 1;
                }
            }
            if (!skipSectionStep11) {
                shouldJumpFourth = false;
            }
            if (!skipSectionStep11) {
                if (((((workItemNext) & 255) == 0) ? workItemAlt : workItem) == 15) {
                    queryResultNinth = NativeRuntime.std_string_compare(target, 0, 18446744073709551615, "PlantConditions", 15);
                    if (queryResultNinth == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        workItem = Memory.readInt64(target, 8);
                        workItemNext = (Memory.readUint8(target)) & 1;
                        workItemAlt = (Memory.readUint8(target)) >> 1;
                    }
                }
            }
            if (!skipSectionStep11) {
                skipSectionFifth = Boolean(shouldJumpFourth);
            }
            if (!skipSectionStep11) {
                if (!skipSectionFifth) {
                    shouldJumpSecond = false;
                }
            }
            enterBranchStep12 = false;
            shouldJumpStep32 = false;
            shouldJumpStep43 = false;
            shouldJumpStep54 = false;
            shouldJumpStep65 = false;
            shouldJumpStep76 = false;
            while (true) {
                enterBranchStep18 = false;
                shouldJumpStep31 = false;
                shouldJumpStep42 = false;
                shouldJumpStep53 = false;
                shouldJumpStep64 = false;
                shouldJumpStep75 = false;
                while (true) {
                    shouldJumpStep30 = false;
                    shouldJumpStep41 = false;
                    shouldJumpStep52 = false;
                    shouldJumpStep63 = false;
                    shouldJumpStep74 = false;
                    if (enterBranchStep18 || (enterBranchStep12 || (!skipSectionStep11))) {
                        enterBranchStep19 = Boolean(enterBranchStep18);
                        if (!enterBranchStep19) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                        }
                        shouldJumpStep29 = false;
                        shouldJumpStep40 = false;
                        shouldJumpStep51 = false;
                        shouldJumpStep62 = false;
                        shouldJumpStep73 = false;
                        if (enterBranchStep19 || (enterBranchStep13 || (!skipSectionFifth))) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (!enterBranchStep20) {
                                enterBranchStep14 = Boolean(enterBranchStep13);
                            }
                            shouldJumpStep28 = false;
                            shouldJumpStep39 = false;
                            shouldJumpStep50 = false;
                            shouldJumpStep61 = false;
                            shouldJumpStep72 = false;
                            if (enterBranchStep20 || (enterBranchStep14 || (((((workItemNext) & 255) == 0) ? workItemAlt : workItem) == 16))) {
                                enterBranchStep21 = Boolean(enterBranchStep20);
                                if (!enterBranchStep21) {
                                    enterBranchStep15 = Boolean(enterBranchStep14);
                                    if (!enterBranchStep15) {
                                        queryResultTenth = NativeRuntime.std_string_compare(target, 0, 18446744073709551615, "ZombieConditions", 16);
                                        shouldJumpFirst = false;
                                    }
                                }
                                shouldJumpStep27 = false;
                                shouldJumpStep38 = false;
                                shouldJumpStep49 = false;
                                shouldJumpStep60 = false;
                                shouldJumpStep71 = false;
                                if (enterBranchStep21 || (enterBranchStep15 || (queryResultTenth == 0))) {
                                    skipSectionStep22 = Boolean(enterBranchStep21);
                                    if (!skipSectionStep22) {
                                        enterBranchStep16 = Boolean(enterBranchStep15);
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot16 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot17 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot18 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            targetX = 71;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            queryResultSlot11 = NativeRuntime.std_string_assign(localDataSlot16, "suncarrier25");
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            workItemExtra = Memory.readInt64(context, 8);
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            if (workItemExtra != Memory.readInt64(context, 16)) {
                                                queryResultSlot12 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, localDataSlot16);
                                                Memory.writeInt32(workItemExtra, 24, targetX);
                                                Memory.writeInt64(context, 8, (workItemExtra + 32));
                                            } else {
                                                queryResultSlot13 = SnowieRuntime.invokeHelperVariant1096(context, localDataSlot16);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot11 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot12 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot13 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot14 = 72;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            queryResultSlot14 = NativeRuntime.std_string_assign(localDataSlot11, "weaken1");
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSeventh = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataEighth = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataNinth = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataTenth = 73;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            queryResultSlot15 = NativeRuntime.std_string_assign(localDataSeventh, "weaken2");
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataAux = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataExtra = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataFifth = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSixth = 74;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            queryResultSlot16 = NativeRuntime.std_string_assign(localDataAux, "weaken3");
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localData = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataSlot15 = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataNext = 0;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            localDataAlt = 75;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            queryResultSlot17 = NativeRuntime.std_string_assign(computedMetric, "weaken4");
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        if (!enterBranchStep16) {
                                            workItemFifth = Memory.readInt64(context, 8);
                                        }
                                    }
                                    shouldJumpStep26 = false;
                                    shouldJumpStep37 = false;
                                    shouldJumpStep48 = false;
                                    shouldJumpStep59 = false;
                                    shouldJumpStep70 = false;
                                    if (!skipSectionStep22) {
                                        shouldJumpStep25 = false;
                                        shouldJumpStep36 = false;
                                        shouldJumpStep47 = false;
                                        shouldJumpStep58 = false;
                                        shouldJumpStep69 = false;
                                        if (!enterBranchStep16) {
                                            shouldJumpStep24 = false;
                                            shouldJumpStep35 = false;
                                            shouldJumpStep46 = false;
                                            shouldJumpStep57 = false;
                                            shouldJumpStep68 = false;
                                            stepGuard: {
                                                shouldJumpStep23 = false;
                                                shouldJumpStep34 = false;
                                                shouldJumpStep45 = false;
                                                shouldJumpStep56 = false;
                                                shouldJumpStep67 = false;
                                                if (workItemFifth != Memory.readInt64(context, 16)) {
                                                    queryResultSlot18 = NativeRuntime.std_string_basic_string_ctor(workItemFifth, localDataSlot11);
                                                    Memory.writeInt32(workItemFifth, 24, localDataSlot14);
                                                    Memory.writeInt64(context, 8, (workItemFifth + 32));
                                                    workItemExtra = workItemFifth + 32;
                                                    if (workItemExtra == Memory.readInt64(context, 16)) {
                                                        shouldJumpStep45 = true;
                                                    }
                                                    if (!shouldJumpStep45) {
                                                        queryResultSlot19 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, localDataSeventh);
                                                        Memory.writeInt32(workItemExtra, 24, localDataTenth);
                                                        Memory.writeInt64(context, 8, (workItemExtra + 32));
                                                        workItemFifth = workItemExtra + 32;
                                                        if (workItemFifth == Memory.readInt64(context, 16)) {
                                                            shouldJumpStep34 = true;
                                                        }
                                                        if (!shouldJumpStep34) {
                                                            queryResultSlot20 = NativeRuntime.std_string_basic_string_ctor(workItemFifth, localDataAux);
                                                            Memory.writeInt32(workItemFifth, 24, localDataSixth);
                                                            Memory.writeInt64(context, 8, (workItemFifth + 32));
                                                            workItemExtra = workItemFifth + 32;
                                                            if (workItemExtra == Memory.readInt64(context, 16)) {
                                                                shouldJumpStep23 = true;
                                                            }
                                                            if (!shouldJumpStep23) {
                                                                queryResultSlot21 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, computedMetric);
                                                                Memory.writeInt32(workItemExtra, 24, localDataAlt);
                                                                Memory.writeInt64(context, 8, (workItemExtra + 32));
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    queryResultSlot22 = SnowieRuntime.invokeHelperVariant1096(context, localDataSlot11);
                                                    workItemExtra = Memory.readInt64(context, 8);
                                                    if (workItemExtra != Memory.readInt64(context, 16)) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                    if (!shouldJumpStep67) {
                                                        queryResultSlot23 = SnowieRuntime.invokeHelperVariant1096(context, localDataSeventh);
                                                        workItemFifth = Memory.readInt64(context, 8);
                                                        if (workItemFifth != Memory.readInt64(context, 16)) {
                                                            shouldJumpStep56 = true;
                                                        }
                                                        if (!shouldJumpStep56) {
                                                            queryResultSlot24 = SnowieRuntime.invokeHelperVariant1096(context, localDataAux);
                                                            workItemExtra = Memory.readInt64(context, 8);
                                                            if (workItemExtra != Memory.readInt64(context, 16)) {
                                                                queryResultSlot21 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, computedMetric);
                                                                Memory.writeInt32(workItemExtra, 24, localDataAlt);
                                                                Memory.writeInt64(context, 8, (workItemExtra + 32));
                                                                break stepGuard;
                                                            }
                                                            queryResultSlot25 = SnowieRuntime.invokeHelperVariant1096(context, computedMetric);
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep67) {
                                                    shouldJumpStep68 = true;
                                                }
                                                if (!shouldJumpStep68) {
                                                    if (shouldJumpStep56) {
                                                        shouldJumpStep57 = true;
                                                    }
                                                    if (!shouldJumpStep57) {
                                                        if (shouldJumpStep45) {
                                                            shouldJumpStep46 = true;
                                                        }
                                                        if (!shouldJumpStep46) {
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                            if (!shouldJumpStep35) {
                                                                if (shouldJumpStep23) {
                                                                    shouldJumpStep24 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                            if (!shouldJumpStep69) {
                                                if (shouldJumpStep57) {
                                                    shouldJumpStep58 = true;
                                                }
                                                if (!shouldJumpStep58) {
                                                    if (shouldJumpStep46) {
                                                        shouldJumpStep47 = true;
                                                    }
                                                    if (!shouldJumpStep47) {
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                        if (!shouldJumpStep36) {
                                                            if (shouldJumpStep24) {
                                                                shouldJumpStep25 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep69) {
                                            shouldJumpStep70 = true;
                                        }
                                        if (!shouldJumpStep70) {
                                            if (shouldJumpStep58) {
                                                shouldJumpStep59 = true;
                                            }
                                            if (!shouldJumpStep59) {
                                                if (shouldJumpStep47) {
                                                    shouldJumpStep48 = true;
                                                }
                                                if (!shouldJumpStep48) {
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                    if (!shouldJumpStep37) {
                                                        if (shouldJumpStep25) {
                                                            shouldJumpStep26 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep70) {
                                        shouldJumpStep71 = true;
                                    }
                                    if (!shouldJumpStep71) {
                                        if (shouldJumpStep59) {
                                            shouldJumpStep60 = true;
                                        }
                                        if (!shouldJumpStep60) {
                                            if (shouldJumpStep48) {
                                                shouldJumpStep49 = true;
                                            }
                                            if (!shouldJumpStep49) {
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                                if (!shouldJumpStep38) {
                                                    if (shouldJumpStep26) {
                                                        shouldJumpStep27 = true;
                                                    }
                                                    if (!shouldJumpStep27) {
                                                        if (!skipSectionStep22) {
                                                            if (!enterBranchStep16) {
                                                                if ((localData & 1) != 0) {
                                                                    queryResultNext = Memory.release(localDataNext);
                                                                }
                                                            }
                                                        }
                                                        skipSectionStep22 = false;
                                                        enterBranchStep18 = false;
                                                        if (!enterBranchStep16) {
                                                            if ((localDataAux & 1) != 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                        }
                                                        if (enterBranchStep16 || (!shouldJumpFirst)) {
                                                            if (!enterBranchStep16) {
                                                                if ((localDataSeventh & 1) != 0) break stepGuardSecond;
                                                            }
                                                            enterBranchStep12 = false;
                                                            if ((localDataSlot11 & 1) != 0) {
                                                                queryResultAlt = Memory.release(localDataSlot13);
                                                                if ((localDataSlot16 & 1) != 0) {
                                                                    queryResultAux = Memory.release(localDataSlot18);
                                                                    queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
                                                                    queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
                                                                    return queryResultEighth & 1;
                                                                }
                                                                queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
                                                                queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
                                                                return queryResultEighth & 1;
                                                            }
                                                            if ((localDataSlot16 & 1) != 0) {
                                                                queryResultAux = Memory.release(localDataSlot18);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep71) {
                                    shouldJumpStep72 = true;
                                }
                                if (!shouldJumpStep72) {
                                    if (shouldJumpStep60) {
                                        shouldJumpStep61 = true;
                                    }
                                    if (!shouldJumpStep61) {
                                        if (shouldJumpStep49) {
                                            shouldJumpStep50 = true;
                                        }
                                        if (!shouldJumpStep50) {
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                            }
                                            if (!shouldJumpStep39) {
                                                if (shouldJumpStep27) {
                                                    shouldJumpStep28 = true;
                                                }
                                                if (!shouldJumpStep28) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep72) {
                                shouldJumpStep73 = true;
                            }
                            if (!shouldJumpStep73) {
                                if (shouldJumpStep61) {
                                    shouldJumpStep62 = true;
                                }
                                if (!shouldJumpStep62) {
                                    if (shouldJumpStep50) {
                                        shouldJumpStep51 = true;
                                    }
                                    if (!shouldJumpStep51) {
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                        if (!shouldJumpStep40) {
                                            if (shouldJumpStep28) {
                                                shouldJumpStep29 = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep73) {
                            shouldJumpStep74 = true;
                        }
                        if (!shouldJumpStep74) {
                            if (shouldJumpStep62) {
                                shouldJumpStep63 = true;
                            }
                            if (!shouldJumpStep63) {
                                if (shouldJumpStep51) {
                                    shouldJumpStep52 = true;
                                }
                                if (!shouldJumpStep52) {
                                    if (shouldJumpStep40) {
                                        shouldJumpStep41 = true;
                                    }
                                    if (!shouldJumpStep41) {
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep74) {
                        shouldJumpStep75 = true;
                        break;
                    }
                    if (shouldJumpStep63) {
                        shouldJumpStep64 = true;
                        break;
                    }
                    if (shouldJumpStep52) {
                        shouldJumpStep53 = true;
                        break;
                    }
                    if (shouldJumpStep41) {
                        shouldJumpStep42 = true;
                        break;
                    }
                    if (shouldJumpStep30) {
                        shouldJumpStep31 = true;
                        break;
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionFifth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionFifth) {
                            if (!skipSectionThird) {
                                queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
                            }
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionFifth) {
                            if (!skipSectionThird) {
                                queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
                            }
                        }
                    }
                    if (!skipSectionStep11) {
                        if (!skipSectionFifth) {
                            if (!skipSectionThird) {
                                return queryResultEighth & 1;
                            }
                        }
                    }
                    skipSectionStep11 = false;
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            localDataSlot16 = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            queryResultSlot26 = (Memory.readInt64(CRefManualSymbolBuilder.staticDescriptorPrimary)).onPostSerialize(localDataSlot16, 65542);
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            if (queryResultSlot26 != 0) {
                                isMatch = (Memory.readInt64(workItemExtra, 3872)).isInstanceOf(localDataSlot16, 0);
                            }
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            queryResultSlot27 = SnowieRuntime.invokeHelperVariant983(localDataSlot16, CRefManualSymbolBuilder.staticDescriptorSecondary);
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            workItemExtra = Memory.readInt64(CRefManualSymbolBuilder.staticDescriptorSecondary);
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            workItemSixth = Memory.readInt64(CRefManualSymbolBuilder.staticDescriptorSecondary + 8);
                        }
                    }
                    do {
                        shouldJumpStep9 = false;
                        if (!skipSectionFifth) {
                            shouldJumpEighth = false;
                            if (!skipSectionThird) {
                                shouldJumpSeventh = false;
                                if (workItemExtra != workItemSixth) {
                                    queryResultSlot28 = NativeRuntime.std_string_basic_string_ctor(localDataSlot16, workItemExtra);
                                    targetX = workItemExtra.positionX;
                                    workItemFifth = Memory.readInt64(context, 8);
                                    if (workItemFifth != Memory.readInt64(context, 16)) {
                                        queryResultSlot29 = NativeRuntime.std_string_basic_string_ctor(workItemFifth, localDataSlot16);
                                        Memory.writeInt32(workItemFifth, 24, targetX);
                                        Memory.writeInt64(context, 8, (workItemFifth + 32));
                                    } else {
                                        queryResultSlot30 = SnowieRuntime.invokeHelperVariant1096(context, localDataSlot16);
                                    }
                                    shouldJumpSixth = false;
                                    if ((localDataSlot16 & 1) == 0) {
                                        workItemExtra = workItemExtra + 32;
                                        shouldJumpSixth = true;
                                    }
                                    if (shouldJumpSixth) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        queryResultExtra = Memory.release(localDataSlot18);
                                        workItemExtra = workItemExtra + 32;
                                        shouldJumpSeventh = true;
                                    }
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                    } while (shouldJumpStep9);
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionThird) {
                            return queryResultEighth & 1;
                        }
                    }
                    skipSectionFifth = false;
                    if (!skipSectionThird) {
                        localDataSlot16 = 0;
                    }
                    if (!skipSectionThird) {
                        localDataSlot17 = 0;
                    }
                    if (!skipSectionThird) {
                        localDataSlot18 = 0;
                    }
                    if (!skipSectionThird) {
                        targetX = 26;
                    }
                    if (!skipSectionThird) {
                        queryResultSlot31 = NativeRuntime.std_string_assign(localDataSlot16, "chill");
                    }
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (!skipSectionThird) {
                        if (workItemExtra != Memory.readInt64(context, 16)) {
                            queryResultSlot32 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, localDataSlot16);
                            Memory.writeInt32(workItemExtra, 24, targetX);
                            Memory.writeInt64(context, 8, (workItemExtra + 32));
                        } else {
                            queryResultSlot33 = SnowieRuntime.invokeHelperVariant1096(context, localDataSlot16);
                        }
                    }
                    if (!skipSectionThird) {
                        localDataSlot11 = 0;
                    }
                    if (!skipSectionThird) {
                        localDataSlot12 = 0;
                    }
                    if (!skipSectionThird) {
                        localDataSlot13 = 0;
                    }
                    if (!skipSectionThird) {
                        localDataSlot14 = 27;
                    }
                    if (!skipSectionThird) {
                        queryResultSlot34 = NativeRuntime.std_string_assign(localDataSlot11, "flashing");
                    }
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (!skipSectionThird) {
                        if (workItemExtra != Memory.readInt64(context, 16)) {
                            queryResultSlot35 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, localDataSlot11);
                            Memory.writeInt32(workItemExtra, 24, localDataSlot14);
                            Memory.writeInt64(context, 8, (workItemExtra + 32));
                        } else {
                            queryResultSlot36 = SnowieRuntime.invokeHelperVariant1096(context, localDataSlot11);
                        }
                    }
                    if (!skipSectionThird) {
                        localDataSeventh = 0;
                    }
                    if (!skipSectionThird) {
                        localDataEighth = 0;
                    }
                    if (!skipSectionThird) {
                        localDataNinth = 0;
                    }
                    if (!skipSectionThird) {
                        localDataTenth = 28;
                    }
                    if (!skipSectionThird) {
                        queryResultSlot37 = NativeRuntime.std_string_assign(localDataSeventh, "shrunken");
                    }
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (!skipSectionThird) {
                        if (workItemExtra != Memory.readInt64(context, 16)) {
                            queryResultSlot38 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, localDataSeventh);
                            Memory.writeInt32(workItemExtra, 24, localDataTenth);
                            Memory.writeInt64(context, 8, (workItemExtra + 32));
                        } else {
                            queryResultSlot39 = SnowieRuntime.invokeHelperVariant1096(context, localDataSeventh);
                        }
                    }
                    if (!skipSectionThird) {
                        localDataAux = 0;
                    }
                    if (!skipSectionThird) {
                        localDataExtra = 0;
                    }
                    if (!skipSectionThird) {
                        localDataFifth = 0;
                    }
                    if (!skipSectionThird) {
                        localDataSixth = 29;
                    }
                    if (!skipSectionThird) {
                        queryResultSlot40 = NativeRuntime.std_string_assign(localDataAux, "shrinking");
                    }
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (!skipSectionThird) {
                        if (workItemExtra != Memory.readInt64(context, 16)) {
                            queryResultSlot41 = NativeRuntime.std_string_basic_string_ctor(workItemExtra, localDataAux);
                            Memory.writeInt32(workItemExtra, 24, localDataSixth);
                            Memory.writeInt64(context, 8, (workItemExtra + 32));
                        } else {
                            queryResultSlot42 = SnowieRuntime.invokeHelperVariant1096(context, localDataAux);
                        }
                    }
                    shouldJumpStep17 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep17 = true;
                    }
                    if (shouldJumpStep17) {
                        enterBranchStep18 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep75) {
                    shouldJumpStep76 = true;
                    break;
                }
                if (shouldJumpStep64) {
                    shouldJumpStep65 = true;
                    break;
                }
                if (shouldJumpStep53) {
                    shouldJumpStep54 = true;
                    break;
                }
                if (shouldJumpStep42) {
                    shouldJumpStep43 = true;
                    break;
                }
                if (shouldJumpStep31) {
                    shouldJumpStep32 = true;
                    break;
                }
                skipSectionThird = false;
                queryResultFifth = Memory.release(localDataFifth);
                if ((localDataSeventh & 1) == 0) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep76) {
                shouldJumpStep77 = true;
            }
            if (!shouldJumpStep77) {
                if (shouldJumpStep65) {
                    shouldJumpStep66 = true;
                }
                if (!shouldJumpStep66) {
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                    }
                    if (!shouldJumpStep55) {
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                    }
                }
            }
        }
        let queryResultSlot43 = Memory.release(localDataNinth);
        if ((localDataSlot11 & 1) == 0) {
            if ((localDataSlot16 & 1) != 0) {
                queryResultAux = Memory.release(localDataSlot18);
            }
            queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
            queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
            return queryResultEighth & 1;
        }
        queryResultAlt = Memory.release(localDataSlot13);
        if ((localDataSlot16 & 1) != 0) {
            queryResultAux = Memory.release(localDataSlot18);
            queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
            queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
            return queryResultEighth & 1;
        }
        queryResult = SnowieRuntime.invokeHelperVariant1209(23242752);
        queryResultEighth = FunctionPointer.invoke(queryResult)(zombie, target, context, ((workItemAux) & 1));
        return queryResultEighth & 1;
    },

    overridePlantConditionTracker_destroy() {
        return 46;
    },

    overrideZombieConditionTracker_destroy() {
        return 76;
    },

    overrideCollectableSeedPacketType_destroy() {
        return;
    },

    overrideCollectableSeedPacketType_destroyAndFree(zombie) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        computedMetricNext = zombie.animRigWeakRef;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || (computedMetricNext != 0)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    workItemAlt = Memory.readInt64(zombie, 360);
                    shouldJumpFirst = false;
                }
                if (enterBranchFourth || (workItemAlt != computedMetricNext)) {
                    if (!enterBranchFourth) {
                        workItem = RandomTypeList.ClassDescriptor;
                        workItemNext = workItemAlt;
                    }
                    enterBranchThird = false;
                    Memory.writeInt64((workItemNext - 56), workItem);
                    workItemNext = workItemNext - 56;
                    if (((workItemNext.positionX) & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResult = Memory.release(Memory.readInt64(workItemAlt - 16));
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    computedMetric = computedMetricNext;
                    Memory.writeInt64(zombie, 360, computedMetricNext);
                    queryResultNext = Memory.release(computedMetric);
                }
            }
            if (!shouldJumpSecond) {
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(10887500);
                return FunctionPointer.invoke(queryResultAlt)(zombie, queryResultAlt);
            }
            queryResultAux = SnowieRuntime.invokeHelperVariant133(workItemAlt - 56);
            workItemAlt = workItemNext;
            if (computedMetricNext == workItemAlt) {
                computedMetric = zombie.animRigWeakRef;
                Memory.writeInt64(zombie, 360, computedMetricNext);
                queryResultNext = Memory.release(computedMetric);
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(10887500);
                return FunctionPointer.invoke(queryResultAlt)(zombie, queryResultAlt);
            }
            enterBranchThird = true; continue;
            break;
        }
    },

    overrideZombieCamelProps_destroy() {
        return;
    },

    overrideZombieCamelProps_destroyAndFree(zombie) {
        let queryResult = 0;
        if (((Memory.readUint8(zombie, 600)) & 1) != 0) {
            queryResult = Memory.release(Memory.readInt64(zombie, 616));
        }
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(14377132);
        return FunctionPointer.invoke(queryResultNext)(zombie, queryResultNext);
    },

    overrideZombieEightiesArcadeProps_destroy() {
        return;
    },

    overrideZombieEightiesArcadeProps_destroyAndFree(zombie) {
        let queryResult = 0;
        if (((Memory.readUint8(zombie, 616)) & 1) != 0) {
            queryResult = Memory.release(Memory.readInt64(zombie, 632));
        }
        let queryResultNext = SnowieRuntime.invokeHelperVariant1209(12596984);
        return FunctionPointer.invoke(queryResultNext)(zombie, queryResultNext);
    },

    overrideZombieIceAgeTroglobiteProps_destroy() {
        return;
    },

    overrideZombieIceAgeTroglobiteProps_destroyAndFree(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        result = zombie;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    Memory.writeInt64(result, ZombieIceAgeTroglobiteProps.ClassDescriptor);
                    workItem = result;
                    if (((Memory.readUint8(workItem, 648)) & 1) != 0) break stepGuard;
                    if (((Memory.readUint8(workItem, 624)) & 1) != 0) break stepGuardSecond;
                    if (((Memory.readUint8(workItem, 592)) & 1) != 0) {
                        queryResult = Memory.release(Memory.readInt64(workItem, 608));
                    }
                    Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
                    queryResultNext = SnowieRuntime.invokeHelperVariant1209(12626856);
                    queryResultAlt = FunctionPointer.invoke(queryResultNext)(workItem);
                    return Memory.release(workItem);
                }
                return result;
            }
            queryResultAux = Memory.release(Memory.readInt64(workItem, 664));
            if (((Memory.readUint8(workItem, 624)) & 1) == 0) {
                if (((Memory.readUint8(workItem, 592)) & 1) != 0) {
                queryResult = Memory.release(Memory.readInt64(workItem, 608));
                }
                Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
                queryResultNext = SnowieRuntime.invokeHelperVariant1209(12626856);
                queryResultAlt = FunctionPointer.invoke(queryResultNext)(workItem);
                return Memory.release(workItem);
            }
        }
        let queryResultExtra = Memory.release(Memory.readInt64(workItem, 640));
        if (((Memory.readUint8(workItem, 592)) & 1) != 0) {
            queryResult = Memory.release(Memory.readInt64(workItem, 608));
            Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
            queryResultNext = SnowieRuntime.invokeHelperVariant1209(12626856);
            queryResultAlt = FunctionPointer.invoke(queryResultNext)(workItem);
            return Memory.release(workItem);
        }
        Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
        queryResultNext = SnowieRuntime.invokeHelperVariant1209(12626856);
        queryResultAlt = FunctionPointer.invoke(queryResultNext)(workItem);
        return Memory.release(workItem);
    },

    overrideZombiePiano_enterStateDie(zombie) {
        let queryResultSeventh = 0, queryResultEighth = 0, workItemSlot12 = 0, queryResultNinth = 0;
        let skipSectionFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, workItemNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep12 = false;
        shouldJumpStep19 = false;
        enterBranchStep25 = false;
        shouldJumpStep72 = false;
        while (true) {
            enterBranchStep34 = false;
            shouldJumpStep71 = false;
            while (true) {
                enterBranchStep42 = false;
                shouldJumpStep70 = false;
                while (true) {
                    enterBranchStep62 = false;
                    shouldJumpStep69 = false;
                    while (true) {
                        shouldJumpStep68 = false;
                        enterBranchStep78 = false;
                        while (true) {
                            enterBranchStep91 = false;
                            while (true) {
                                if (enterBranchStep91 || (enterBranchStep78 || (enterBranchStep62 || (enterBranchStep42 || (enterBranchStep34 || (enterBranchStep25 || ((Memory.readUint8(zombie, 1097)) != 0))))))) {
                                    enterBranchStep92 = Boolean(enterBranchStep91);
                                    if (!enterBranchStep92) {
                                        enterBranchStep79 = Boolean(enterBranchStep78);
                                        if (!enterBranchStep79) {
                                            enterBranchStep63 = Boolean(enterBranchStep62);
                                            if (!enterBranchStep63) {
                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                if (!enterBranchStep43) {
                                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                                    if (!enterBranchStep35) {
                                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                                        if (!enterBranchStep26) {
                                                            queryResult = SnowieRuntime.invokeHelperVariant1209(39328720);
                                                            queryResultNext = SnowieRuntime.invokeHelperVariant1209(6163188);
                                                            queryResultAlt = FunctionPointer.invoke(queryResultNext)(zombie + 1088);
                                                            workItemExtra = queryResult;
                                                            workItemFifth = Memory.readInt64(queryResultAlt, 616);
                                                            workItemEighth = Memory.readInt64(queryResultAlt, 624);
                                                            shouldJumpSecond = false;
                                                            shouldJumpSixth = false;
                                                            shouldJumpStep11 = false;
                                                            shouldJumpStep18 = false;
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep67 = false;
                                        }
                                    }
                                    if (enterBranchStep92 || (enterBranchStep79 || (enterBranchStep63 || (enterBranchStep43 || (enterBranchStep35 || (enterBranchStep26 || (workItemFifth != workItemEighth))))))) {
                                        if (!enterBranchStep92) {
                                            enterBranchStep80 = Boolean(enterBranchStep79);
                                            if (!enterBranchStep80) {
                                                enterBranchStep64 = Boolean(enterBranchStep63);
                                            }
                                            if (!enterBranchStep80) {
                                                if (!enterBranchStep64) {
                                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                                }
                                            }
                                            if (!enterBranchStep80) {
                                                if (!enterBranchStep64) {
                                                    if (!enterBranchStep44) {
                                                        enterBranchStep36 = Boolean(enterBranchStep35);
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep80) {
                                                if (!enterBranchStep64) {
                                                    if (!enterBranchStep44) {
                                                        if (!enterBranchStep36) {
                                                            enterBranchStep27 = Boolean(enterBranchStep26);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep80) {
                                                if (!enterBranchStep64) {
                                                    if (!enterBranchStep44) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep27) {
                                                                workItemNinth = localDataAlt | 1;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        enterBranchStep91 = false;
                                        if (!enterBranchStep80) {
                                            if (!enterBranchStep64) {
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep27) {
                                                            queryResultSeventh = NativeRuntime.std_string_basic_string_ctor(localDataAlt, workItemFifth);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep80) {
                                            if (!enterBranchStep64) {
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep27) {
                                                            workItemTenth = Memory.readInt64(workItemExtra);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep80) {
                                            if (!enterBranchStep64) {
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep27) {
                                                            workItemSlot11 = Memory.readInt64(workItemExtra, 8);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep80) {
                                            if (!enterBranchStep64) {
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep27) {
                                                            shouldJumpStep10 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep80) {
                                            if (!enterBranchStep64) {
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep27) {
                                                            shouldJumpStep17 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep80) {
                                            if (!enterBranchStep64) {
                                                shouldJumpStep54 = false;
                                            }
                                        }
                                        if (enterBranchStep80 || (!enterBranchStep64)) {
                                            enterBranchStep81 = Boolean(enterBranchStep80);
                                            if (enterBranchStep81 || (!enterBranchStep44)) {
                                                enterBranchStep82 = Boolean(enterBranchStep81);
                                                if (!enterBranchStep82) {
                                                    shouldJumpStep53 = false;
                                                }
                                                if (enterBranchStep82 || (!enterBranchStep36)) {
                                                    enterBranchStep83 = Boolean(enterBranchStep82);
                                                    if (!enterBranchStep83) {
                                                        shouldJumpStep52 = false;
                                                    }
                                                    if (enterBranchStep83 || (!enterBranchStep27)) {
                                                        enterBranchStep84 = Boolean(enterBranchStep83);
                                                        if (!enterBranchStep84) {
                                                            shouldJumpStep51 = false;
                                                        }
                                                        if (enterBranchStep84 || (workItemTenth != workItemSlot11)) {
                                                            enterBranchStep85 = Boolean(enterBranchStep84);
                                                            if (!enterBranchStep85) {
                                                                workItemSixth = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localData;
                                                                workItemSeventh = ((localDataAlt & 1) == 0) ? workItemNinth : localDataNext;
                                                                shouldJumpStep50 = false;
                                                                if (workItemSixth == 0) {
                                                                    shouldJumpStep49 = false;
                                                                    do {
                                                                        workItem = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                                                                        if (workItem == 0) {
                                                                            shouldJumpStep49 = true;
                                                                            break;
                                                                        }
                                                                        workItemTenth = workItemTenth + 24;
                                                                    } while (workItemTenth != workItemSlot11);
                                                                    if (shouldJumpStep49) {
                                                                        shouldJumpStep50 = true;
                                                                    }
                                                                    if (!shouldJumpStep50) {
                                                                        workItemTenth = workItemSlot11;
                                                                        shouldJumpStep50 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep50) {
                                                                    shouldJumpStep51 = true;
                                                                }
                                                            }
                                                            if (enterBranchStep85 || (!shouldJumpStep51)) {
                                                                enterBranchStep78 = false;
                                                                workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                                                                workItemAlt = (Memory.readUint8(workItemTenth)) >> 1;
                                                                workItemAux = Memory.readUint8(workItemTenth);
                                                                if (workItemNext != workItemSixth) {
                                                                    shouldJumpStep10 = true;
                                                                }
                                                                shouldJumpStep16 = false;
                                                                if (!shouldJumpStep10) {
                                                                    if (((workItemAux) & 1) != 0) {
                                                                        shouldJumpStep16 = true;
                                                                    }
                                                                    if (!shouldJumpStep16) {
                                                                        workItemAux = 0;
                                                                        shouldJumpStep9 = false;
                                                                        do {
                                                                            if ((Memory.readUint8((workItemTenth + workItemAux) + 1)) != (Memory.readUint8(workItemSeventh + workItemAux))) {
                                                                                shouldJumpStep9 = true;
                                                                                break;
                                                                            }
                                                                            workItemAux = workItemAux + 1;
                                                                        } while (workItemAlt != workItemAux);
                                                                        if (shouldJumpStep9) {
                                                                            shouldJumpStep10 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep16) {
                                                                    shouldJumpStep17 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep51) {
                                                            shouldJumpStep52 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep52) {
                                                        shouldJumpStep53 = true;
                                                    }
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                        }
                                        shouldJumpStep66 = false;
                                        if (!enterBranchStep64) {
                                            if (shouldJumpStep54) {
                                                shouldJumpStep66 = true;
                                            }
                                        }
                                        if (shouldJumpStep66) {
                                            shouldJumpStep67 = true;
                                        }
                                        if (!shouldJumpStep67) {
                                            if (!enterBranchStep64) {
                                                if (!enterBranchStep44) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep27) {
                                                            if (shouldJumpStep17) {
                                                                shouldJumpStep18 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep64 || (enterBranchStep44 || (enterBranchStep36 || (enterBranchStep27 || (!shouldJumpStep18))))) {
                                                enterBranchStep65 = Boolean(enterBranchStep64);
                                                if (!enterBranchStep65) {
                                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                                    if (!enterBranchStep45) {
                                                        enterBranchStep37 = Boolean(enterBranchStep36);
                                                        if (!enterBranchStep37) {
                                                            enterBranchStep28 = Boolean(enterBranchStep27);
                                                            if (!enterBranchStep28) {
                                                                if (shouldJumpStep10) {
                                                                    shouldJumpStep11 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep65 || (enterBranchStep45 || (enterBranchStep37 || (enterBranchStep28 || (!shouldJumpStep11))))) {
                                                    if (!enterBranchStep65) {
                                                        enterBranchStep46 = Boolean(enterBranchStep45);
                                                        if (!enterBranchStep46) {
                                                            enterBranchStep38 = Boolean(enterBranchStep37);
                                                        }
                                                        if (!enterBranchStep46) {
                                                            if (!enterBranchStep38) {
                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep62 = false;
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep38) {
                                                            if (!enterBranchStep29) {
                                                                shouldJumpFifth = false;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep46 || (!enterBranchStep38)) {
                                                        enterBranchStep47 = Boolean(enterBranchStep46);
                                                        if (enterBranchStep47 || (!enterBranchStep29)) {
                                                            enterBranchStep48 = Boolean(enterBranchStep47);
                                                            if (!enterBranchStep48 && ((workItemTenth + 24) == workItemSlot11)) {
                                                            } else {
                                                                enterBranchStep42 = false;
                                                                if (((Memory.readUint8(workItemTenth)) & 1) == 0) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                                if (!shouldJumpFifth) {
                                                                    queryResultAux = Memory.release(Memory.readInt64(workItemTenth, 16));
                                                                    shouldJumpFifth = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep38) {
                                                        if (!enterBranchStep29) {
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep38 || (enterBranchStep29 || (!shouldJumpSixth))) {
                                                        if (!enterBranchStep38) {
                                                            skipSectionStep30 = Boolean(enterBranchStep29);
                                                        }
                                                        enterBranchStep34 = false;
                                                        if (!skipSectionStep30) {
                                                            workItemSixth = workItemSlot11;
                                                        }
                                                        skipSectionStep30 = false;
                                                        enterBranchStep25 = false;
                                                        workItemSixth = workItemSixth - 24;
                                                        if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                                            shouldJumpSecond = true;
                                                        }
                                                        if (!shouldJumpSecond) {
                                                            queryResultExtra = Memory.release(Memory.readInt64(workItemSlot11 - 8));
                                                            shouldJumpSecond = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep67) {
                                        shouldJumpStep68 = true;
                                    }
                                    if (!shouldJumpStep68) {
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
                                                    if (shouldJumpSecond) {
                                                        shouldJumpThird = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep68) {
                                    shouldJumpStep69 = true;
                                    break;
                                }
                                skipSectionStep20 = Boolean(shouldJumpStep19);
                                if (!skipSectionStep20) {
                                    enterBranchStep13 = Boolean(shouldJumpStep12);
                                }
                                if (!skipSectionStep20) {
                                    if (!enterBranchStep13) {
                                        skipSectionEighth = Boolean(shouldJumpSeventh);
                                    }
                                }
                                if (!skipSectionStep20) {
                                    if (!enterBranchStep13) {
                                        if (!skipSectionEighth) {
                                            skipSectionFourth = Boolean(shouldJumpThird);
                                        }
                                    }
                                }
                                if (!skipSectionStep20) {
                                    if (!enterBranchStep13) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionFourth) {
                                                queryResultFifth = SnowieRuntime.invokeHelperVariant1210(12917312);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep20) {
                                    if (!enterBranchStep13) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionFourth) {
                                                queryResultSixth = FunctionPointer.invoke(queryResultFifth)(zombie);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep20) {
                                    if (!enterBranchStep13) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionFourth) {
                                                return queryResultSixth;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep24 = false;
                                shouldJumpStep33 = false;
                                shouldJumpStep41 = false;
                                shouldJumpStep61 = false;
                                shouldJumpStep77 = false;
                                shouldJumpStep90 = false;
                                repeatStep21: while (true) {
                                    if (!skipSectionStep20) {
                                        if (!enterBranchStep13) {
                                            if (!skipSectionEighth) {
                                                if (!skipSectionFourth) {
                                                    workItemFifth = workItemFifth + 24;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep20) {
                                        if (!enterBranchStep13) {
                                            if (!skipSectionEighth) {
                                                if (!skipSectionFourth) {
                                                    if (workItemFifth == workItemEighth) {
                                                        queryResultFifth = SnowieRuntime.invokeHelperVariant1210(12917312);
                                                        return FunctionPointer.invoke(queryResultFifth)(zombie);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep89 = false;
                                    if (!skipSectionStep20) {
                                        shouldJumpStep88 = false;
                                        if (!enterBranchStep13) {
                                            shouldJumpStep87 = false;
                                            if (!skipSectionEighth) {
                                                shouldJumpStep86 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep86 = true;
                                                }
                                                if (shouldJumpStep86) {
                                                    shouldJumpStep87 = true;
                                                }
                                            }
                                            if (shouldJumpStep87) {
                                                shouldJumpStep88 = true;
                                            }
                                        }
                                        if (shouldJumpStep88) {
                                            shouldJumpStep89 = true;
                                        }
                                    }
                                    if (shouldJumpStep89) {
                                        shouldJumpStep90 = true;
                                        break;
                                    }
                                    skipSectionStep20 = false;
                                    if (!enterBranchStep13) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionFourth) {
                                                queryResultEighth = Memory.compare(Memory.readInt64(workItemTenth, 16), workItemSeventh, workItemSixth);
                                            }
                                        }
                                    }
                                    shouldJumpStep58 = false;
                                    shouldJumpStep76 = false;
                                    if (enterBranchStep13 || (!skipSectionEighth)) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                        shouldJumpStep57 = false;
                                        shouldJumpStep75 = false;
                                        if (enterBranchStep14 || (!skipSectionFourth)) {
                                            enterBranchStep15 = Boolean(enterBranchStep14);
                                            shouldJumpStep56 = false;
                                            shouldJumpStep74 = false;
                                            if (enterBranchStep15 || (queryResultEighth != 0)) {
                                                workItemTenth = workItemTenth + 24;
                                                shouldJumpStep55 = false;
                                                if (workItemTenth == workItemSlot11) {
                                                    workItemTenth = workItemSlot11;
                                                    shouldJumpStep55 = true;
                                                }
                                                if (shouldJumpStep55) {
                                                    shouldJumpStep56 = true;
                                                }
                                                shouldJumpStep73 = false;
                                                if (!shouldJumpStep56) {
                                                    shouldJumpStep73 = true;
                                                }
                                                if (shouldJumpStep73) {
                                                    shouldJumpStep74 = true;
                                                }
                                            }
                                            if (shouldJumpStep74) {
                                                shouldJumpStep75 = true;
                                            }
                                            if (!shouldJumpStep75) {
                                                if (shouldJumpStep56) {
                                                    shouldJumpStep57 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep75) {
                                            shouldJumpStep76 = true;
                                        }
                                        if (!shouldJumpStep76) {
                                            if (shouldJumpStep57) {
                                                shouldJumpStep58 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep76) {
                                        shouldJumpStep77 = true;
                                        break;
                                    }
                                    if (shouldJumpStep58) {
                                        shouldJumpStep61 = true;
                                        break;
                                    }
                                    shouldJumpStep60 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep59 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep59 = true;
                                        }
                                        if (shouldJumpStep59) {
                                            shouldJumpStep60 = true;
                                        }
                                    }
                                    if (shouldJumpStep60) {
                                        shouldJumpStep61 = true;
                                        break;
                                    }
                                    skipSectionEighth = false;
                                    if (!skipSectionFourth) {
                                        Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemTenth + 24));
                                    }
                                    if (!skipSectionFourth) {
                                        Memory.writeInt64(workItemTenth, 16, workItemTenth.gridCol);
                                    }
                                    if (!skipSectionFourth) {
                                        Memory.writeUint16(workItemTenth, 24, 0);
                                    }
                                    if (!skipSectionFourth) {
                                        workItemSlot12 = (workItemTenth + 48) == workItemSlot11;
                                    }
                                    if (!skipSectionFourth) {
                                        workItemAlt = workItemTenth + 24;
                                    }
                                    if (!skipSectionFourth) {
                                        workItemTenth = workItemTenth + 24;
                                    }
                                    shouldJumpStep40 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep39 = false;
                                        if (!workItemSlot12) {
                                            shouldJumpStep39 = true;
                                        }
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                    }
                                    if (shouldJumpStep40) {
                                        shouldJumpStep41 = true;
                                        break;
                                    }
                                    if (!skipSectionFourth) {
                                        workItemTenth = workItemAlt;
                                    }
                                    if (!skipSectionFourth) {
                                        workItemSlot11 = Memory.readInt64(workItemExtra, 8);
                                    }
                                    if (!skipSectionFourth) {
                                        skipSectionFirst = Boolean(Memory.readInt64(workItemExtra, 38) == workItemTenth);
                                    }
                                    shouldJumpStep32 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep31 = false;
                                        if (!skipSectionFirst) {
                                            shouldJumpStep31 = true;
                                        }
                                        if (shouldJumpStep31) {
                                            shouldJumpStep32 = true;
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                        break;
                                    }
                                    skipSectionFourth = false;
                                    if (!skipSectionFirst) {
                                        workItemSlot11 = workItemSixth;
                                    }
                                    shouldJumpStep23 = false;
                                    if (!skipSectionFirst) {
                                        shouldJumpStep22 = false;
                                        if (!(workItemTenth == workItemSlot11)) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                        break;
                                    }
                                    skipSectionFirst = false;
                                    Memory.writeInt64(workItemExtra, 8, workItemTenth);
                                    if ((localDataAlt & 1) == 0) {
                                        continue repeatStep21;
                                    }
                                    queryResultNinth = Memory.release(localDataNext);
                                    continue repeatStep21;
                                    break;
                                }
                                if (shouldJumpStep90) {
                                    enterBranchStep91 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep77) {
                                enterBranchStep78 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep61) {
                            enterBranchStep62 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep69) {
                        shouldJumpStep70 = true;
                        break;
                    }
                    if (shouldJumpStep41) {
                        enterBranchStep42 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep70) {
                    shouldJumpStep71 = true;
                    break;
                }
                if (shouldJumpStep33) {
                    enterBranchStep34 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep71) {
                shouldJumpStep72 = true;
                break;
            }
            if (shouldJumpStep24) {
                enterBranchStep25 = true;
                continue;
            }
            break;
        }
    },

    overrideZombiePianoProps_destroy() {
        return;
    },

    overrideZombiePianoProps_destroyAndFree(zombie) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        stepGuard: {
            stepGuardSecond: {
                shouldJumpFifth = false;
                enterBranchSeventh = false;
                while (true) {
                    if (enterBranchSeventh || (result != 0)) {
                        if (!enterBranchSeventh) {
                            workItemNext = result;
                            workItemAlt = Memory.readInt64(result, 616);
                            if (Memory.readInt64(workItemNext, 616) == 0) break stepGuard;
                            workItem = Memory.readInt64(workItemNext, 624);
                            if (workItem == workItemAlt) {
                                result = workItemAlt;
                                break stepGuardSecond;
                            }
                            workItemAux = workItem;
                        }
                        enterBranchSeventh = false;
                        workItemAux = workItemAux - 24;
                        if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            queryResult = Memory.release(Memory.readInt64(workItem - 8));
                        }
                    } else {
                        return result;
                    }
                    workItem = workItemAux;
                    shouldJumpSixth = false;
                    if (!(workItemAlt == workItem)) {
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        enterBranchSeventh = true;
                        continue;
                    }
                    break;
                }
                result = Memory.readInt64(workItemNext, 616);
            }
            Memory.writeInt64(workItemNext, 624, workItemAlt);
            queryResultNext = Memory.release(result);
        }
        Memory.writeInt64(workItemNext, 568, StringRestrictionSet.ClassDescriptor);
        workItemAlt = Memory.readInt64(workItemNext, 584);
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || (workItemAlt != 0)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    workItem = Memory.readInt64(workItemNext, 592);
                    shouldJumpFirst = false;
                }
                if (enterBranchFourth || (workItem != workItemAlt)) {
                    if (!enterBranchFourth) {
                        workItemAux = workItem;
                    }
                    enterBranchThird = false;
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.release(Memory.readInt64(workItem - 8));
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    result = workItemAlt;
                    Memory.writeInt64(workItemNext, 592, workItemAlt);
                    queryResultAux = Memory.release(result);
                }
            }
            if (!shouldJumpSecond) {
                queryResultExtra = SnowieRuntime.invokeHelperVariant1560(workItemNext);
                return Memory.release(workItemNext);
            }
            workItem = workItemAux;
            if (workItemAlt == workItem) {
                result = Memory.readInt64(workItemNext, 584);
                Memory.writeInt64(workItemNext, 592, workItemAlt);
                queryResultAux = Memory.release(result);
                queryResultExtra = SnowieRuntime.invokeHelperVariant1560(workItemNext);
                return Memory.release(workItemNext);
            }
            enterBranchThird = true; continue;
            break;
        }
    },

    overrideZombieRomanMedusaProps_destroy() {
        return;
    },

    overrideZombieRomanMedusaProps_destroyAndFree(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        result = zombie;
        stepGuardSecond: {
            stepGuard: {
                if (result != 0) {
                    Memory.writeInt64(result, ZombieRomanMedusaProps.ClassDescriptor);
                    workItem = result;
                    if (((Memory.readUint8(workItem, 680)) & 1) != 0) {
                        queryResult = Memory.release(Memory.readInt64(workItem, 696));
                    }
                    Memory.writeInt64(workItem, ZombieIceAgeTroglobiteProps.ClassDescriptor);
                    if (((Memory.readUint8(workItem, 648)) & 1) != 0) break stepGuard;
                    if (((Memory.readUint8(workItem, 624)) & 1) != 0) break stepGuardSecond;
                    if (((Memory.readUint8(workItem, 592)) & 1) != 0) {
                        queryResultNext = Memory.release(Memory.readInt64(workItem, 608));
                    }
                    Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
                    queryResultAlt = SnowieRuntime.invokeHelperVariant1209(12626856);
                    queryResultAux = FunctionPointer.invoke(queryResultAlt)(workItem);
                    return Memory.release(workItem);
                }
                return result;
            }
            queryResultExtra = Memory.release(Memory.readInt64(workItem, 664));
            if (((Memory.readUint8(workItem, 624)) & 1) == 0) {
                if (((Memory.readUint8(workItem, 592)) & 1) != 0) {
                queryResultNext = Memory.release(Memory.readInt64(workItem, 608));
                }
                Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
                queryResultAlt = SnowieRuntime.invokeHelperVariant1209(12626856);
                queryResultAux = FunctionPointer.invoke(queryResultAlt)(workItem);
                return Memory.release(workItem);
            }
        }
        let queryResultFifth = Memory.release(Memory.readInt64(workItem, 640));
        if (((Memory.readUint8(workItem, 592)) & 1) != 0) {
            queryResultNext = Memory.release(Memory.readInt64(workItem, 608));
            Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
            queryResultAlt = SnowieRuntime.invokeHelperVariant1209(12626856);
            queryResultAux = FunctionPointer.invoke(queryResultAlt)(workItem);
            return Memory.release(workItem);
        }
        Memory.writeInt64(workItem, ZombieWithActionsProps.ClassDescriptor);
        queryResultAlt = SnowieRuntime.invokeHelperVariant1209(12626856);
        queryResultAux = FunctionPointer.invoke(queryResultAlt)(workItem);
        return Memory.release(workItem);
    },

};
