/**
 * StarChallengeFamilyPlantsProps extends LevelModuleProperties
 * Hierarchy: StarChallengeFamilyPlantsProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeFamilyPlantsProps extends LevelModuleProperties {
    constructor() {
        super();
        this.PlantCount = 0;
        this.FamilyName = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!StarChallengeFamilyPlantsProps._cachedRtClass) {
            StarChallengeFamilyPlantsProps._cachedRtClass = RtClass.create("StarChallengeFamilyPlantsProps", LevelModuleProperties.getStaticClass());
            StarChallengeFamilyPlantsProps.registerReflection();
        }
        return StarChallengeFamilyPlantsProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = StarChallengeFamilyPlantsProps.ClassDescriptor;
        if ((this.FamilyName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = StarChallengeFamilyPlantsProps.ClassDescriptor;
        if ((this.FamilyName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeFamilyPlants._cachedRtClass) {
            StarChallengeFamilyPlants._cachedRtClass = RtClass.create("StarChallengeFamilyPlants", LevelModuleProperties.getStaticClass());
            StarChallengeFamilyPlants.registerReflection();
        }
        return StarChallengeFamilyPlants._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Engine.executeHelperVariant726("%", this.PlantCount, localDataFifth);
        workItem = this.FamilyName;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        Engine.executeHelperVariant725("[%s]", localDataSeventh);
        Engine.executeHelperVariant716(localDataSeventh, localDataNext);
        StarChallengeFamilyPlantsProps.processStarChallengeFamilyPlantsPropsStep(localDataNext, localDataAux);
        localDataSeventh = 0;
        localData = 0;
        Engine.executeHelperVariant19(localDataSeventh, "[", 29);
        Engine.executeHelperVariant703(localDataSeventh, "{", localDataFifth, localDataNext);
        let queryResult = Engine.executeHelperVariant703(localDataNext, "{", localDataAux, outResult);
        result = queryResult;
        if ((localDataNext & 1) == 0) {
            if ((localDataAux & 1) != 0) {
                queryResultNext = Memory.release(localDataExtra);
                result = queryResultNext;
                if ((localDataFifth & 1) != 0) {
                queryResultAlt = Memory.release(localDataSixth);
                return queryResultAlt;
                }
                return result;
            }
            if ((localDataFifth & 1) != 0) {
                queryResultAlt = Memory.release(localDataSixth);
                result = queryResultAlt;
            }
            return result;
        }
        let queryResultAux = Memory.release(localDataAlt);
        result = queryResultAux;
        if ((localDataAux & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSixth);
            result = queryResultAlt;
            }
            return result;
        }
        queryResultNext = Memory.release(localDataExtra);
        result = queryResultNext;
        if ((localDataFifth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSixth);
            return queryResultAlt;
        }
        return result;
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeFamilyPlantsProps", 152);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeFamilyPlants", 48);
        }
    }

    static processStarChallengeFamilyPlantsPropsStep(zombie, outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let workItemTenth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let queryResultNext = Engine.executeHelperVariant21(outResult, workItemTenth);
        let workItemSlot11 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        result = queryResultNext;
        workItemExtra = ((Memory.readUint8(zombie)) & 1) == 0;
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        shouldJumpStep12 = false;
        if (workItemSlot11 != 0) {
            workItemAux = 0;
            workItemSixth = zombie + 4;
            workItemSeventh = outResult + 4;
            workItemEighth = 1;
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            shouldJumpStep11 = false;
            do {
                queryResult = NativeRuntime.towupper(Memory.readInt32(((((workItemExtra) & 1) != 0) ? workItemSixth : Memory.readInt64(zombie, 16)) + (workItemAux << 2)));
                result = queryResult;
                workItemAux = Memory.readUint8(outResult);
                workItemFifth = queryResult;
                shouldJumpSecond = false;
                shouldJumpSixth = false;
                shouldJumpStep10 = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    shouldJumpFifth = false;
                    shouldJumpStep9 = false;
                    if ((workItemAux & 1) != 0) {
                        workItemAlt = (Memory.readInt64(outResult) & 18446744073709551614) - 1;
                        workItemNinth = Memory.readInt64(outResult, 8);
                        if (workItemNinth == workItemAlt) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if (((workItemAux) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.writeInt64(outResult, 8, (workItemNinth + 1));
                                workItemAux = Memory.readInt64(outResult, 16);
                            }
                        }
                    } else {
                        workItemAlt = 4;
                        workItemNinth = workItemAux >> 1;
                        if (workItemNinth != 4) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            queryResultAlt = Engine.executeHelperVariant273(outResult, workItemAlt, 1, workItemAlt, workItemAlt, 0, 0);
                            result = queryResultAlt;
                            if (((Memory.readUint8(outResult)) & 1) != 0) {
                                Memory.writeInt64(outResult, 8, (workItemNinth + 1));
                                workItemAux = Memory.readInt64(outResult, 16);
                                break stepGuard;
                            }
                            Memory.writeUint8(outResult, (((workItemNinth) << 1) + 2));
                            workItemAux = workItemSeventh;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                    break;
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                Memory.writeInt32((workItemAux + (workItemNinth << 2)), (workItemFifth));
                Memory.writeInt32((workItemAux + (workItemNinth << 2)) + 4, 0);
                workItem = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                workItemNext = workItem > workItemEighth;
                workItemAux = workItemEighth;
                workItemExtra = ((Memory.readUint8(zombie)) & 1) == 0;
                workItemEighth = (workItemEighth) + 1;
            } while (workItemNext);
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
        }
        return result;
    }

}
