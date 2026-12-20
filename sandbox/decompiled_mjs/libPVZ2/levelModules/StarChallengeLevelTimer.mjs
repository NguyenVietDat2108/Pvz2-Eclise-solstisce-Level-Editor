/**
 * StarChallengeLevelTimer extends Challenge
 * Hierarchy: StarChallengeLevelTimer -> Challenge -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeLevelTimer extends Challenge {
    constructor() {
        super();
    }

    getRtClass() {
        if (!StarChallengeLevelTimer._cachedRtClass) {
            StarChallengeLevelTimer._cachedRtClass = RtClass.create("StarChallengeLevelTimer", Challenge.getStaticClass());
            StarChallengeLevelTimer.registerReflection();
        }
        return StarChallengeLevelTimer._cachedRtClass;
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
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricAlt = 0, localDataEighth = 0, localDataNinth = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataEighth, simd_insert_u64(0.0, 0, StarChallengeLevelTimer.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataNinth = StarChallengeLevelTimer.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, StarChallengeLevelTimer.staticDescriptorTertiary));
        localDataExtra = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataSeventh);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataExtra);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, StarChallengeLevelTimer.staticDescriptorFourth));
        localDataNext = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 264);
        if (result.gridCellX != result.gridItemTypeRef) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataNext + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataNext + 8));
            Memory.writeInt64(computedMetric, 40, localDataAux);
            Memory.writeInt64(result, 264, (result.gridCellX + 48));
        } else {
            Engine.executeHelperVariant45((result + 256), localDataNext);
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, StarChallengeLevelTimer.staticDescriptorFifth));
        localDataSixth = computedMetricNext + 16;
        let queryResultAux = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, localDataSixth);
        return queryResultAux;
    }

    handleVirtualChallengeStep(outResult) {
        let computedMetricAux = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let queryResultAlt = Engine.executeHelperVariant64();
        let computedMetricAlt = (Memory.readFloat32(queryResultAlt, 124)) * (2290649225);
        let workItemNinth = ((computedMetricAlt >> 32) + (Memory.readFloat32(queryResultAlt, 124))) >> 5;
        let workItemTenth = workItemNinth + (((computedMetricAlt >> 32) + (Memory.readFloat32(queryResultAlt, 124))) >> 31);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        computedMetric = Memory.readFloat32(queryResultAlt, 124) / 60.0;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (((Memory.readFloat32(queryResultAlt, 124)) - (workItemTenth * 60)) != 0) {
            workItem = ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64;
            workItemNext = ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24;
            localDataSlot12 = workItem;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, workItemNext));
            NativeRuntime.std_ios_base_init((localDataSixth + 128), (localDataSixth + 24));
            computedMetricAux = simd_insert_u64(BitUtils.toFloat64(std_basic_stringstream_char.ClassDescriptor + 64), 1, (std_basic_streambuf_char.ClassDescriptor + 16));
            localDataSixth = std_basic_stringstream_char.ClassDescriptor + 24;
            localDataSlot12 = std_basic_stringstream_char.ClassDescriptor + 104;
            Memory.writeBlock128(localDataSeventh, computedMetricAux);
            NativeRuntime.std_locale_locale_ctor(localDataSixth + 32);
            localDataAux = 0;
            localDataExtra = 0;
            Memory.writeBlock128(localDataSlot11, 0.0);
            Memory.writeBlock128(localDataTenth, 0.0);
            Memory.writeBlock128(localDataNinth, 0.0);
            localDataEighth = std_basic_stringbuf_char.ClassDescriptor + 16;
            Memory.writeBlock128(localDataSixth + 104, 0.0);
            Memory.writeBlock128(localDataSixth + 88, 0.0);
            localDataFifth = 0;
            Engine.executeHelperVariant78((localDataSixth + 24), localDataAux);
            workItemAux = localDataSixth + 128;
            workItemExtra = localDataSixth + 32;
            workItemFifth = localDataSixth + 24;
            workItemSixth = std_basic_streambuf_char.ClassDescriptor;
            workItemSeventh = std_basic_stringstream_char.ClassDescriptor;
            workItemEighth = std_basic_stringbuf_char.ClassDescriptor;
            workItemAlt = (Memory.readInt32(((localDataSixth + 16) + Memory.readInt64(localDataSeventh - 24)) + 8)) & 4294967039;
            Memory.writeInt32(((localDataSixth + 16) + Memory.readInt64(localDataSeventh - 24)) + 8, (workItemAlt | 4));
            Memory.writeInt64(((localDataSixth + 16) + Memory.readInt64(localDataSeventh - 24)) + 16, 1);
            StarChallengeLevelTimer.processStarChallengeLevelTimerStep((localDataSixth + 16), computedMetricNext, ((localDataSixth + 16) + Memory.readInt64(localDataSeventh - 24)));
            Engine.executeHelperVariant81(workItemFifth, localDataAux);
            if ((localData & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                localData = 0;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant725("%d", computedMetric, localDataSixth);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if ((localData & 1) == 0) {
                    localData = 0;
                } else {
                    Memory.writeUint8(localDataAlt, 0);
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant46(localData, 0);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                localDataAlt = localDataSeventh;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Memory.writeBlock128(localData, Memory.readBlock128(localDataSixth));
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant716(localData, localDataSixth);
                }
            }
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
                    Engine.executeHelperVariant19(localDataAux, "[", 34);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultAux = Engine.executeHelperVariant703(localDataAux, "{", localDataSixth, outResult);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataAux & 1) == 0) {
                        if ((localDataSixth & 1) != 0) {
                            queryResult = Memory.release(localDataSeventh);
                            result = queryResult;
                            if ((localData & 1) != 0) {
                                queryResultNext = Memory.release(localDataAlt);
                                return queryResultNext;
                            }
                            return result;
                        }
                        if ((localData & 1) != 0) {
                            queryResultNext = Memory.release(localDataAlt);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultExtra = Memory.release(localDataFifth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultExtra;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataSixth & 1) == 0) {
                        if ((localData & 1) != 0) {
                            queryResultNext = Memory.release(localDataAlt);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResult = Memory.release(localDataSeventh);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResult;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataAlt);
                        return queryResultNext;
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
                Memory.writeUint8(localDataAlt, 0);
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            skipSectionSecond = false;
            Engine.executeHelperVariant46(localData, 0);
            localDataSixth = workItemSeventh + 24;
            localDataSlot12 = workItemSeventh + 104;
            localDataSeventh = workItemSeventh + 64;
            localDataEighth = workItemEighth + 16;
            localDataAlt = localDataFifth;
            Memory.writeBlock128(localData, Memory.readBlock128(localDataAux));
            localDataEighth = workItemSixth + 16;
            NativeRuntime.std_locale_locale_dtor(workItemExtra);
            NativeRuntime.std_ios_base_ios_base_dtor(workItemAux);
            continue repeatStep5;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeLevelTimer", 32);
        }
    }

    static processStarChallengeLevelTimerStep(zombie, duration) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        workItem = Memory.readInt64(zombie) - 24;
        workItemNext = zombie + Memory.readInt64(Memory.readInt64(zombie) - 24);
        if ((Memory.readInt32((zombie + Memory.readInt64(workItem)) + 32)) == 0) {
            if (Memory.readInt64(workItemNext, 136) != 0) {
                Engine.executeHelperVariant80();
                workItem = Memory.readInt64(zombie) - 24;
            }
            localData = 1;
            NativeRuntime.std_ios_base_getloc((zombie + Memory.readInt64(workItem)), localDataNext);
            queryResult = NativeRuntime.std_locale_use_facet(localDataNext, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            NativeRuntime.std_locale_locale_dtor(localDataNext);
            workItemAlt = queryResult;
            workItemAux = zombie + Memory.readInt64((Memory.readInt64(zombie)) - 24);
            workItemExtra = Memory.readInt64((zombie + Memory.readInt64((Memory.readInt64(zombie)) - 24)) + 40);
            if ((Memory.readInt32(workItemAux, 144)) == -1) {
                NativeRuntime.std_ios_base_getloc(workItemAux, localDataNext);
                queryResultNext = NativeRuntime.std_locale_use_facet(localDataNext, std_ctype_char_id);
                queryResultAlt = queryResultNext.handleVirtualGameObjectStep(32);
                NativeRuntime.std_locale_locale_dtor(localDataNext);
                Memory.writeInt32(workItemAux, 144, (queryResultAlt & 255));
            }
            computedMetricNext = workItemAlt.initializeRtClass(workItemExtra, workItemAux, duration);
            if (computedMetricNext == 0) {
                NativeRuntime.std_ios_base_clear((zombie + Memory.readInt64((Memory.readInt64(zombie)) - 24)), ((Memory.readInt32((zombie + Memory.readInt64((Memory.readInt64(zombie)) - 24)) + 32)) | 5));
            }
        }
        Engine.executeHelperVariant79(computedMetric);
        return zombie;
    }

}
