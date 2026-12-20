/**
 * PlantAnimRig_HotDate extends PlantAnimRig_SweetPotato
 * Hierarchy: PlantAnimRig_HotDate -> PlantAnimRig_SweetPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HotDate extends PlantAnimRig_SweetPotato {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeBlock128(localDataExtra, 0.0);
        Memory.writeBlock128(localDataSixth, 0.0);
        Memory.writeBlock128(localDataExtra + 32, 0.0);
        localDataSeventh = 12802;
        localDataAlt = 0;
        Memory.writeBlock128(localDataNext, 0.0);
        localDataNinth = 0;
        Memory.writeBlock128(localDataExtra + 56, 0.0);
        localDataNinth = 13058;
        computedMetric = localDataExtra;
        workItemNext = this.currentDamageStateIndex;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemNext != 0) {
            computedMetric = computedMetric + (((workItemNext) - 1) * 24);
            workItemNext = (workItemNext) - 1;
            if (((Memory.readUint8(computedMetric)) & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                StringUtils.assign(localDataNext, "idle", 4);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItem = 2;
            }
        }
        repeatStep12: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataAux = Sexy_Delegate1_std_string_const.ClassDescriptor;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    PopAnimRig.playClip(this, localDataNext, workItem, localDataAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    stepGuard: {
                        shouldJumpFifth = false;
                        enterBranchSixth = false;
                        while (true) {
                            enterBranchStep10 = false;
                            while (true) {
                                if (enterBranchStep10 || (enterBranchSixth || (this.state == 1))) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSeventh = Boolean(enterBranchSixth);
                                        if (!enterBranchSeventh) {
                                            if ((localDataNinth & 1) != 0) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                    if (enterBranchStep11 || (enterBranchSeventh || (!shouldJumpFifth))) {
                                        if (!enterBranchStep11) {
                                            skipSectionEighth = Boolean(enterBranchSeventh);
                                        }
                                        enterBranchStep10 = false;
                                        if (!skipSectionEighth) {
                                            if ((localDataSeventh & 1) != 0) break stepGuard;
                                        }
                                        skipSectionEighth = false;
                                        enterBranchSixth = false;
                                        if ((localDataExtra & 1) != 0) {
                                            Memory.release(localDataSixth);
                                            if ((localDataNext & 1) != 0) {
                                                Memory.release(localDataAlt);
                                                return 1;
                                            }
                                            return 1;
                                        }
                                        if ((localDataNext & 1) != 0) {
                                            Memory.release(localDataAlt);
                                        }
                                        return 1;
                                    }
                                }
                                shouldJumpStep9 = false;
                                if (!shouldJumpFifth) {
                                    Memory.writeFloat64(this.state, 5e-324);
                                    if ((localDataNinth & 1) == 0) {
                                        shouldJumpStep9 = true;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    enterBranchStep10 = true;
                                    continue;
                                }
                                break;
                            }
                            Memory.release(localDataTenth);
                            if ((localDataSeventh & 1) == 0) {
                                enterBranchSixth = true;
                                continue;
                            }
                            break;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.release(localDataEighth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataExtra & 1) == 0) {
                        if ((localDataNext & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                        return 1;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.release(localDataSixth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((localDataNext & 1) != 0) {
                        Memory.release(localDataAlt);
                        return 1;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return 1;
                }
            }
            skipSectionFourth = false;
            skipSectionSecond = false;
            Engine.executeHelperVariant725("damage%s", localDataFifth);
            if ((localDataNext & 1) == 0) {
                localDataNext = 0;
            } else {
                Memory.writeUint8(localDataAlt, 0);
            }
            Engine.executeHelperVariant46(localDataNext, 0);
            localDataAlt = localData;
            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataFifth));
            workItem = 0;
            continue repeatStep12;
            break;
        }
    }

    updatePlantLayerVisibility() {
        return 3;
    }

    applyTierVisualCustomization(target) {
        let queryResultNext = 0;
        let result = 0, audioMgr = 0;
        let localData = 0, localDataNext = 0;
        PlantAnimRig.prototype.applyTierVisualCustomization.call();
        Engine.executeHelperVariant725("Play_Plant_HotDate_Damage%d_Start", (target + 1), computedMetric);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = Engine.executeHelperVariant322(audioMgr, computedMetric, 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    getAttackClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 22);
        Memory.writeUint8(outResult, 11, 101);
        Memory.writeUint16(outResult, 9, 26465);
        Memory.writeInt64(outResult, 1, Memory.readInt64("idle_damage"));
        Memory.writeUint8(outResult, 12, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_SweetPotato", 1064);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantAnimRig_HotDate.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantAnimRig_HotDate.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantAnimRig_HotDate.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 344, rtClassNext);
                rtClassAlt = PlantAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("PlantAnimRig_SweetPotato", rtClassAlt, PlantAnimRig_SweetPotato.createInstance);
                PlantAnimRig_HotDate.registerReflection();
                workItem = workItemAux.stateElapsedTime;
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantAnimRig_HotDate", workItem, PlantAnimRig_HotDate.createInstance);
            PlantAnimRig_HotDate.registerReflectionVariant2();
            result = Memory.readInt64(PlantAnimRig_HotDate.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_HotDate", 1064);
        }
    }

}
