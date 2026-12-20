/**
 * ZombossDinoWalkActionDefinition extends ZombossWalkActionDefinition
 * Hierarchy: ZombossDinoWalkActionDefinition -> ZombossWalkActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossDinoWalkActionDefinition extends ZombossWalkActionDefinition {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossDinoWalkActionDefinition._cachedRtClass) {
            ZombossDinoWalkActionDefinition._cachedRtClass = RtClass.create("ZombossDinoWalkActionDefinition", ZombossWalkActionDefinition.getStaticClass());
            ZombossDinoWalkActionDefinition.registerReflection();
        }
        return ZombossDinoWalkActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 2;
        workItemNext = context;
        if (workItemNext != 0) {
            workItem = rt_dynamic_cast<ZombieZombossMech>context;
        } else {
            workItem = 0;
        }
        let queryResult = this.processZombossDarkWalkDefLogic(workItem, localData, localDataNext);
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultNext = ZombossDinoWalkActionDefinition.processZombossDinoWalkActionHandler(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            ZombossDinoWalkActionDefinition.onZombossDarkWalkActionDefinitionHook(queryResultNext, localData, localDataNext);
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombossWalkActionDefinition._cachedRtClass) {
            ZombossWalkActionDefinition._cachedRtClass = RtClass.create("ZombossWalkActionDefinition", ZombossWalkActionDefinition.getStaticClass());
            ZombossWalkActionDefinition.registerReflection();
        }
        return ZombossWalkActionDefinition._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossWalkActionDefinition", 96);
        }
    }

    static processZombossDarkWalkDefLogic(actionHandler, target, context, options) {
        let queryResultNext = 0, randomRollNext = 0, computedMetricNext = 0, workItemNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, gridCoords = 0, localDataExtra = 0, localDataFifth = 0;
        BoardEntity.getGridCoords(target, gridCoords);
        localDataAlt = 0;
        localDataAux = 0;
        let randomUnit = RandomGenerator.nextUnitFloat();
        workItemAux = context;
        workItemExtra = target;
        workItemFifth = actionHandler;
        workItemSixth = 2567483615;
        workItemSeventh = 4022730752;
        workItemEighth = 2636928640;
        computedMetric = 2.3283064e-10;
        stepGuard: {
            if ((((randomUnit ^ (randomUnit >> 18)) * computedMetric) + 0.0) < workItemFifth.renderScale) {
                ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogicTertiary(target, 1, 0, computedMetricNext);
                ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogic(localDataAlt, localDataAux, localData, localDataFifth);
                result = localData;
                if (result != 0) {
                    localDataFifth = result;
                    Memory.release(result);
                }
                if (localDataAlt != localDataAux) break stepGuard;
            }
            ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogicTertiary(target, 0, 1, computedMetricNext);
            ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogic(localDataAlt, localDataAux, localData, localDataFifth);
            result = localData;
            if (result != 0) {
                localDataFifth = result;
                Memory.release(result);
            }
        }
        let randomRoll = RandomGenerator.nextUint32();
        let computedMetricAlt = ((workItemSeventh & (randomRoll << 15)) ^ randomRoll) ^ (((workItemSeventh & (randomRoll << 15)) ^ randomRoll) >> 18);
        if (((computedMetricAlt * computedMetric) + 0.0) < Memory.readFloat32(actionHandler, 92)) {
            localData = 0;
            localDataFifth = 0;
            localDataNext = 0;
            workItemNext = localDataAlt;
            if (localDataAux != workItemNext) {
                workItemFifth = 0;
                workItemSixth = 0;
                do {
                    queryResultNext = ZombossDinoWalkActionDefinition.processGridAreaScan(target, (workItemNext + workItemFifth));
                    if ((queryResultNext & 1) != 0) {
                        workItemNext = localDataFifth;
                        workItemAlt = localDataAlt;
                        if (workItemNext != localDataNext) {
                            Memory.writeInt64(workItemNext, Memory.readInt64(workItemAlt + workItemFifth));
                            localDataFifth = workItemNext + 8;
                        } else {
                            Engine.executeHelperVariant41(computedMetricNext, (workItemAlt + workItemFifth));
                        }
                    }
                    workItemNext = localDataAlt;
                    workItemFifth = workItemFifth + 8;
                    workItemSixth = workItemSixth + 1;
                } while (((localDataAux - workItemNext) >> 3) > workItemSixth);
                workItem = localDataFifth;
                if (localData != workItem) {
                    ZombossDinoWalkActionDefinition.processOrbitalStrikeDefLogicTertiary(localDataAlt);
                    workItem = localData;
                }
                if (workItem != 0) {
                    localDataFifth = workItem;
                    Memory.release(workItem);
                }
            }
        }
        result = localDataAlt;
        workItemNext = localDataAux;
        workItemExtra = localDataAlt + 8;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (result != workItemNext) {
            localData = 0;
            localDataFifth = (((workItemNext - result) << 29) >> 32) - 1;
            queryResult = RandomGenerator.getGlobal(result);
            randomRollNext = RandomGenerator.nextInt(computedMetricNext, queryResult, computedMetricNext);
            Memory.writeInt64(context, Memory.readInt64(localDataAlt + (randomRollNext << 3)));
            result = localDataAlt;
            workItemNext = Memory.readInt64(localDataAlt + (randomRollNext << 3));
            if (gridCoords <= (Memory.readInt64(result + (randomRollNext << 3)))) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                workItemAux = 2;
                shouldJumpFourth = true;
            }
        }
        enterBranchEighth = Boolean(shouldJumpSeventh);
        if (!enterBranchEighth) {
            enterBranchFifth = Boolean(shouldJumpFourth);
        }
        if (!enterBranchEighth) {
            if (!enterBranchFifth) {
                workItemAux = 0;
            }
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!enterBranchEighth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (!enterBranchFifth)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11 && (result == 0)) {
                    } else {
                        enterBranchStep9 = false;
                        Memory.writeInt64(workItemExtra, result);
                        Memory.release(result);
                    }
                }
            }
            do {
                if (!enterBranchEighth) {
                    skipSectionSixth = Boolean(enterBranchFifth);
                    if (!skipSectionSixth) {
                        return workItemAux;
                    }
                }
                if (!skipSectionSixth) {
                    shouldJumpSecond = false;
                }
                if (!skipSectionSixth) {
                    if (((workItemNinth >> 3) & 1) != (workItemNinth & 1)) {
                        workItemAux = 3;
                    } else {
                        workItemNext = workItemNext >> 32;
                        workItemAlt = localDataExtra;
                        shouldJumpFirst = false;
                        if (workItemAlt > workItemNext) {
                            workItemAux = 0;
                        } else {
                            workItemAux = 1;
                            if ((workItemAlt) >= (workItemNext)) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                }
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
                skipSectionSixth = false;
                if (!skipSectionThird) {
                    Memory.writeInt32(options, (workItemAux));
                }
                if (!skipSectionThird) {
                    workItemAux = 1;
                }
                skipSectionThird = false;
            } while (result == 0);
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static onZombossDarkWalkActionDefinitionHook(actionHandler, target, context) {
        Memory.writeInt32(actionHandler, 44, context);
        Memory.writeInt64(actionHandler, 36, Memory.readInt64(target));
        return;
    }

    static processZombossBeachDiveDefLogic(actionHandler, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, skipSectionStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, skipSectionStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, skipSectionStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, skipSectionStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, enterBranchStep101 = false, enterBranchStep102 = false, enterBranchStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, enterBranchStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, skipSectionStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, enterBranchStep152 = false, enterBranchStep153 = false, enterBranchStep154 = false, enterBranchStep155 = false, enterBranchStep156 = false, enterBranchStep157 = false, enterBranchStep158 = false, enterBranchStep159 = false, enterBranchStep160 = false, enterBranchStep161 = false, skipSectionStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, enterBranchStep168 = false, enterBranchStep169 = false, enterBranchStep170 = false, enterBranchStep171 = false, enterBranchStep172 = false, enterBranchStep173 = false, enterBranchStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, enterBranchStep177 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let result = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, workItemSlot29 = 0, workItemSlot30 = 0, workItemSlot31 = 0, workItemSlot32 = 0, workItemSlot33 = 0, workItemSlot34 = 0, workItemSlot35 = 0, workItemSlot36 = 0, workItemSlot37 = 0, workItemSlot38 = 0, workItemSlot39 = 0, workItemSlot40 = 0;
        workItemSlot32 = target;
        workItemSlot34 = options;
        workItemSlot35 = context;
        workItemSlot37 = options - context;
        shouldJumpStep41 = false;
        shouldJumpStep129 = false;
        stepGuardSecond: {
            shouldJumpStep40 = false;
            shouldJumpStep128 = false;
            stepGuard: {
                shouldJumpSecond = false;
                shouldJumpSixth = false;
                shouldJumpStep9 = false;
                shouldJumpStep74 = false;
                shouldJumpStep78 = false;
                shouldJumpStep81 = false;
                enterBranchStep85 = false;
                shouldJumpStep127 = false;
                while (true) {
                    enterBranchStep96 = false;
                    shouldJumpStep126 = false;
                    while (true) {
                        enterBranchStep114 = false;
                        shouldJumpStep125 = false;
                        while (true) {
                            shouldJumpStep124 = false;
                            enterBranchStep135 = false;
                            while (true) {
                                enterBranchStep152 = false;
                                while (true) {
                                    enterBranchStep168 = false;
                                    while (true) {
                                        if (enterBranchStep168 || (enterBranchStep152 || (enterBranchStep135 || (enterBranchStep114 || (enterBranchStep96 || (enterBranchStep85 || ((workItemSlot34 - workItemSlot35) >= 1))))))) {
                                            enterBranchStep169 = Boolean(enterBranchStep168);
                                            if (!enterBranchStep169) {
                                                enterBranchStep153 = Boolean(enterBranchStep152);
                                                if (!enterBranchStep153) {
                                                    enterBranchStep136 = Boolean(enterBranchStep135);
                                                    if (!enterBranchStep136) {
                                                        enterBranchStep115 = Boolean(enterBranchStep114);
                                                        if (!enterBranchStep115) {
                                                            enterBranchStep97 = Boolean(enterBranchStep96);
                                                            if (!enterBranchStep97) {
                                                                enterBranchStep86 = Boolean(enterBranchStep85);
                                                                if (!enterBranchStep86) {
                                                                    workItemSlot19 = (target - Memory.readInt64(actionHandler)) >> 3;
                                                                    workItemSlot22 = workItemSlot37 >> 3;
                                                                    workItemSlot23 = Memory.readInt64(actionHandler, 16);
                                                                    workItemSlot33 = Memory.readInt64(actionHandler);
                                                                    workItemSlot36 = Memory.readInt64(actionHandler, 8);
                                                                    workItemSlot40 = target - Memory.readInt64(actionHandler);
                                                                    shouldJumpStep73 = false;
                                                                    shouldJumpStep77 = false;
                                                                    shouldJumpStep80 = false;
                                                                    if (workItemSlot22 > ((workItemSlot23 - workItemSlot36) >> 3)) {
                                                                        workItemSlot21 = workItemSlot22 + ((workItemSlot36 - workItemSlot33) >> 3);
                                                                        if ((workItemSlot21 >> 61) != 0) break stepGuard;
                                                                        workItemSlot22 = workItemSlot23 - workItemSlot33;
                                                                        if ((workItemSlot22 >> 3) >= (1152921504606846975)) {
                                                                            shouldJumpStep80 = true;
                                                                        }
                                                                        if (!shouldJumpStep80) {
                                                                            workItemSlot39 = ((workItemSlot22 >> 2) < workItemSlot21) ? workItemSlot21 : (workItemSlot22 >> 2);
                                                                            shouldJumpStep72 = false;
                                                                            if (workItemSlot39 == 0) {
                                                                                result = 0;
                                                                                shouldJumpStep72 = true;
                                                                            }
                                                                            if (shouldJumpStep72) {
                                                                                shouldJumpStep73 = true;
                                                                            }
                                                                            shouldJumpStep76 = false;
                                                                            if (!shouldJumpStep73) {
                                                                                if ((workItemSlot39 >> 61) != 0) break stepGuardSecond;
                                                                                workItemSlot38 = workItemSlot19;
                                                                                shouldJumpStep76 = true;
                                                                            }
                                                                            if (shouldJumpStep76) {
                                                                                shouldJumpStep77 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep80) {
                                                                        shouldJumpStep81 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep123 = false;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep169 || (enterBranchStep153 || (enterBranchStep136 || (enterBranchStep115 || (enterBranchStep97 || (enterBranchStep86 || (!shouldJumpStep81))))))) {
                                                enterBranchStep170 = Boolean(enterBranchStep169);
                                                if (!enterBranchStep170) {
                                                    enterBranchStep154 = Boolean(enterBranchStep153);
                                                    if (!enterBranchStep154) {
                                                        enterBranchStep137 = Boolean(enterBranchStep136);
                                                        if (!enterBranchStep137) {
                                                            enterBranchStep116 = Boolean(enterBranchStep115);
                                                            if (!enterBranchStep116) {
                                                                enterBranchStep98 = Boolean(enterBranchStep97);
                                                                if (!enterBranchStep98) {
                                                                    enterBranchStep87 = Boolean(enterBranchStep86);
                                                                    if (!enterBranchStep87) {
                                                                        if (shouldJumpStep77) {
                                                                            shouldJumpStep78 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep122 = false;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep170 || (enterBranchStep154 || (enterBranchStep137 || (enterBranchStep116 || (enterBranchStep98 || (enterBranchStep87 || (!shouldJumpStep78))))))) {
                                                    enterBranchStep171 = Boolean(enterBranchStep170);
                                                    if (!enterBranchStep171) {
                                                        enterBranchStep155 = Boolean(enterBranchStep154);
                                                        if (!enterBranchStep155) {
                                                            enterBranchStep138 = Boolean(enterBranchStep137);
                                                            if (!enterBranchStep138) {
                                                                enterBranchStep117 = Boolean(enterBranchStep116);
                                                                if (!enterBranchStep117) {
                                                                    enterBranchStep99 = Boolean(enterBranchStep98);
                                                                    if (!enterBranchStep99) {
                                                                        enterBranchStep88 = Boolean(enterBranchStep87);
                                                                        if (!enterBranchStep88) {
                                                                            if (shouldJumpStep73) {
                                                                                shouldJumpStep74 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep121 = false;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep171 || (enterBranchStep155 || (enterBranchStep138 || (enterBranchStep117 || (enterBranchStep99 || (enterBranchStep88 || (!shouldJumpStep74))))))) {
                                                        enterBranchStep172 = Boolean(enterBranchStep171);
                                                        if (!enterBranchStep172) {
                                                            enterBranchStep156 = Boolean(enterBranchStep155);
                                                            if (!enterBranchStep156) {
                                                                enterBranchStep139 = Boolean(enterBranchStep138);
                                                                if (!enterBranchStep139) {
                                                                    enterBranchStep118 = Boolean(enterBranchStep117);
                                                                    if (!enterBranchStep118) {
                                                                        enterBranchStep100 = Boolean(enterBranchStep99);
                                                                    }
                                                                    if (!enterBranchStep118) {
                                                                        if (!enterBranchStep100) {
                                                                            enterBranchStep89 = Boolean(enterBranchStep88);
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep118) {
                                                                        if (!enterBranchStep100) {
                                                                            if (!enterBranchStep89) {
                                                                                workItemSlot24 = workItemSlot36 - target;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep118) {
                                                                        if (!enterBranchStep100) {
                                                                            if (!enterBranchStep89) {
                                                                                workItemSlot28 = (workItemSlot36 - target) >> 3;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep118) {
                                                                        if (!enterBranchStep100) {
                                                                            if (!enterBranchStep89) {
                                                                                shouldJumpFirst = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep118) {
                                                                        if (!enterBranchStep100) {
                                                                            if (!enterBranchStep89) {
                                                                                shouldJumpEighth = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep118) {
                                                                        shouldJumpStep109 = false;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep172 || (enterBranchStep156 || (enterBranchStep139 || (!enterBranchStep118)))) {
                                                            enterBranchStep173 = Boolean(enterBranchStep172);
                                                            if (!enterBranchStep173) {
                                                                enterBranchStep157 = Boolean(enterBranchStep156);
                                                                if (!enterBranchStep157) {
                                                                    enterBranchStep140 = Boolean(enterBranchStep139);
                                                                }
                                                            }
                                                            if (enterBranchStep173 || (enterBranchStep157 || (enterBranchStep140 || (!enterBranchStep100)))) {
                                                                enterBranchStep174 = Boolean(enterBranchStep173);
                                                                if (!enterBranchStep174) {
                                                                    enterBranchStep158 = Boolean(enterBranchStep157);
                                                                    if (!enterBranchStep158) {
                                                                        enterBranchStep141 = Boolean(enterBranchStep140);
                                                                        if (!enterBranchStep141) {
                                                                            shouldJumpStep108 = false;
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep174 || (enterBranchStep158 || (enterBranchStep141 || (!enterBranchStep89)))) {
                                                                    enterBranchStep175 = Boolean(enterBranchStep174);
                                                                    if (!enterBranchStep175) {
                                                                        enterBranchStep159 = Boolean(enterBranchStep158);
                                                                        if (!enterBranchStep159) {
                                                                            enterBranchStep142 = Boolean(enterBranchStep141);
                                                                            if (!enterBranchStep142) {
                                                                                shouldJumpStep107 = false;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep175 || (enterBranchStep159 || (enterBranchStep142 || (workItemSlot22 > (workItemSlot24 >> 3))))) {
                                                                        enterBranchStep176 = Boolean(enterBranchStep175);
                                                                        if (!enterBranchStep176) {
                                                                            enterBranchStep160 = Boolean(enterBranchStep159);
                                                                            if (!enterBranchStep160) {
                                                                                enterBranchStep143 = Boolean(enterBranchStep142);
                                                                                if (!enterBranchStep143) {
                                                                                    workItemSlot23 = context + (workItemSlot28 << 3);
                                                                                    if (workItemSlot23 == options) {
                                                                                        shouldJumpEighth = true;
                                                                                    }
                                                                                    shouldJumpStep106 = false;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep176 || (enterBranchStep160 || (enterBranchStep143 || (!shouldJumpEighth)))) {
                                                                            enterBranchStep177 = Boolean(enterBranchStep176);
                                                                            if (!enterBranchStep177) {
                                                                                enterBranchStep161 = Boolean(enterBranchStep160);
                                                                                if (!enterBranchStep161) {
                                                                                    enterBranchStep144 = Boolean(enterBranchStep143);
                                                                                    if (!enterBranchStep144) {
                                                                                        workItemSlot21 = (options - 8) - workItemSlot23;
                                                                                        workItemSlot25 = (((options + ((~workItemSlot28) << 3)) - context) >> 3) + 1;
                                                                                        workItemSlot26 = ((options + ((~workItemSlot28) << 3)) - context) >> 3;
                                                                                        if (workItemSlot25 >= 8) {
                                                                                            shouldJumpFirst = true;
                                                                                        }
                                                                                        shouldJumpStep105 = false;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep177 || (enterBranchStep161 || (enterBranchStep144 || (!shouldJumpFirst)))) {
                                                                                if (!enterBranchStep177) {
                                                                                    skipSectionStep162 = Boolean(enterBranchStep161);
                                                                                    if (!skipSectionStep162) {
                                                                                        skipSectionStep145 = Boolean(enterBranchStep144);
                                                                                    }
                                                                                }
                                                                                enterBranchStep168 = false;
                                                                                if (!skipSectionStep162) {
                                                                                    if (!skipSectionStep145) {
                                                                                        workItemSlot26 = workItemSlot36;
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep162) {
                                                                                    if (!skipSectionStep145) {
                                                                                        workItemSlot27 = workItemSlot23;
                                                                                    }
                                                                                }
                                                                                skipSectionStep162 = false;
                                                                                do {
                                                                                    enterBranchStep152 = false;
                                                                                    if (!skipSectionStep145) {
                                                                                        Memory.writeInt64(workItemSlot26, Memory.readInt64(workItemSlot27));
                                                                                    }
                                                                                    if (!skipSectionStep145) {
                                                                                        workItemSlot26 = workItemSlot26 + 8;
                                                                                    }
                                                                                    if (!skipSectionStep145) {
                                                                                        workItemSlot27 = workItemSlot27 + 8;
                                                                                    }
                                                                                    shouldJumpStep146 = false;
                                                                                    if (!skipSectionStep145) {
                                                                                        if (options != workItemSlot27) {
                                                                                            shouldJumpStep146 = true;
                                                                                        }
                                                                                    }
                                                                                } while (shouldJumpStep146);
                                                                                skipSectionStep145 = false;
                                                                                enterBranchStep135 = false;
                                                                                Memory.writeInt64(actionHandler, 8, ((workItemSlot36 + (workItemSlot21 & 18446744073709551608)) + 8));
                                                                                workItemSlot21 = (workItemSlot36 + (workItemSlot21 & 18446744073709551608)) + 8;
                                                                                shouldJumpStep104 = false;
                                                                                if (workItemSlot24 >= 1) {
                                                                                    workItemSlot34 = workItemSlot23;
                                                                                    shouldJumpStep104 = true;
                                                                                }
                                                                                if (shouldJumpStep104) {
                                                                                    shouldJumpStep105 = true;
                                                                                }
                                                                                if (!shouldJumpStep105) {
                                                                                    return workItemSlot32;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep105) {
                                                                                shouldJumpStep106 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep106) {
                                                                            shouldJumpStep107 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep107) {
                                                                        shouldJumpStep108 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep108) {
                                                                    shouldJumpStep109 = true;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep120 = false;
                                                        if (!enterBranchStep118) {
                                                            if (shouldJumpStep109) {
                                                                shouldJumpStep120 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep120) {
                                                            shouldJumpStep121 = true;
                                                        }
                                                        if (!shouldJumpStep121) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep100) {
                                                                    if (!enterBranchStep89) {
                                                                        if (shouldJumpEighth) {
                                                                            shouldJumpStep9 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep118 || (enterBranchStep100 || (enterBranchStep89 || (!shouldJumpStep9)))) {
                                                                enterBranchStep119 = Boolean(enterBranchStep118);
                                                                if (!enterBranchStep119) {
                                                                    enterBranchStep101 = Boolean(enterBranchStep100);
                                                                    if (!enterBranchStep101) {
                                                                        enterBranchStep90 = Boolean(enterBranchStep89);
                                                                        if (!enterBranchStep90) {
                                                                            if (shouldJumpFirst) {
                                                                                shouldJumpSecond = true;
                                                                            }
                                                                            shouldJumpFifth = false;
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep119 || (enterBranchStep101 || (enterBranchStep90 || (!shouldJumpSecond)))) {
                                                                    if (!enterBranchStep119) {
                                                                        enterBranchStep102 = Boolean(enterBranchStep101);
                                                                        if (!enterBranchStep102) {
                                                                            enterBranchStep91 = Boolean(enterBranchStep90);
                                                                        }
                                                                        if (!enterBranchStep102) {
                                                                            if (!enterBranchStep91) {
                                                                                workItemSlot21 = workItemSlot36;
                                                                            }
                                                                        }
                                                                    }
                                                                    enterBranchStep114 = false;
                                                                    if (!enterBranchStep102) {
                                                                        if (!enterBranchStep91) {
                                                                            workItem = (workItemSlot21 - (workItemSlot22 << 3)) >= workItemSlot36;
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep102) {
                                                                        if (!enterBranchStep91) {
                                                                            workItemSlot20 = workItemSlot21 - (target + (workItemSlot22 << 3));
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep102) {
                                                                        if (!enterBranchStep91) {
                                                                            workItemNext = workItemSlot22;
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep102) {
                                                                        if (!enterBranchStep91) {
                                                                            workItemSlot22 = (workItemSlot21 - (target + (workItemSlot22 << 3))) >> 3;
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep102) {
                                                                        if (!enterBranchStep91) {
                                                                            workItemSlot23 = workItemSlot21 - (workItemNext << 3);
                                                                        }
                                                                    }
                                                                    if (!enterBranchStep102) {
                                                                        if (!enterBranchStep91) {
                                                                            shouldJumpFourth = false;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep102 || (enterBranchStep91 || (!workItem))) {
                                                                        enterBranchStep103 = Boolean(enterBranchStep102);
                                                                        if (!enterBranchStep103) {
                                                                            enterBranchStep92 = Boolean(enterBranchStep91);
                                                                            if (!enterBranchStep92) {
                                                                                workItemSlot24 = ((workItemSlot36 - (workItemSlot22 << 3)) + (~target)) >> 3;
                                                                                workItemSlot25 = (((workItemSlot36 + (((-workItemSlot22) - workItemSlot19) << 3)) + (~workItemSlot33)) >> 3) + 1;
                                                                                workItemSlot26 = ~workItemSlot33;
                                                                                if (workItemSlot25 > 7) {
                                                                                    shouldJumpFourth = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep103 || (enterBranchStep92 || (!shouldJumpFourth))) {
                                                                            if (!enterBranchStep103) {
                                                                                skipSectionStep93 = Boolean(enterBranchStep92);
                                                                            }
                                                                            enterBranchStep96 = false;
                                                                            if (!skipSectionStep93) {
                                                                                workItemSlot26 = workItemSlot21;
                                                                            }
                                                                            skipSectionStep93 = false;
                                                                            do {
                                                                                enterBranchStep85 = false;
                                                                                Memory.writeInt64(workItemSlot26, Memory.readInt64(workItemSlot23));
                                                                                workItemSlot23 = workItemSlot23 + 8;
                                                                                workItemSlot26 = workItemSlot26 + 8;
                                                                            } while (workItemSlot23 < workItemSlot36);
                                                                            Memory.writeInt64(actionHandler, 8, ((workItemSlot21 + (workItemSlot24 << 3)) + 8));
                                                                        }
                                                                    }
                                                                    if (shouldJumpFourth) {
                                                                        shouldJumpFifth = true;
                                                                    }
                                                                    if (!shouldJumpFifth) {
                                                                        if (workItemSlot20 != 0) {
                                                                            Memory.move((workItemSlot21 - (workItemSlot22 << 3)), target);
                                                                        }
                                                                        if ((workItemSlot34 - context) != 0) {
                                                                            Memory.move(target, context);
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpFifth) {
                                                                    shouldJumpSixth = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep121) {
                                                        shouldJumpStep122 = true;
                                                    }
                                                }
                                                if (shouldJumpStep122) {
                                                    shouldJumpStep123 = true;
                                                }
                                            }
                                            if (shouldJumpStep123) {
                                                shouldJumpStep124 = true;
                                            }
                                        }
                                        if (shouldJumpStep124) {
                                            shouldJumpStep125 = true;
                                            break;
                                        }
                                        if (!shouldJumpStep81) {
                                            skipSectionStep79 = Boolean(shouldJumpStep78);
                                            if (!skipSectionStep79) {
                                                skipSectionStep75 = Boolean(shouldJumpStep74);
                                            }
                                            if (!skipSectionStep79) {
                                                if (!skipSectionStep75) {
                                                    skipSectionStep10 = Boolean(shouldJumpStep9);
                                                }
                                            }
                                            if (!skipSectionStep79) {
                                                if (!skipSectionStep75) {
                                                    if (!skipSectionStep10) {
                                                        skipSectionSeventh = Boolean(shouldJumpSixth);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep79) {
                                                if (!skipSectionStep75) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSeventh) {
                                                            skipSectionThird = Boolean(shouldJumpSecond);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep79) {
                                                if (!skipSectionStep75) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSeventh) {
                                                            if (!skipSectionThird) {
                                                                return workItemSlot32;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep79) {
                                            if (!skipSectionStep75) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            workItemSlot38 = workItemSlot19;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep79) {
                                            if (!skipSectionStep75) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            workItemSlot39 = 2305843009213693951;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep79 = false;
                                        if (!skipSectionStep75) {
                                            if (!skipSectionStep10) {
                                                if (!skipSectionSeventh) {
                                                    if (!skipSectionThird) {
                                                        allocatedBuffer = Memory.allocate(workItemSlot39 << 3);
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep75) {
                                            if (!skipSectionStep10) {
                                                if (!skipSectionSeventh) {
                                                    if (!skipSectionThird) {
                                                        result = allocatedBuffer;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep75) {
                                            if (!skipSectionStep10) {
                                                if (!skipSectionSeventh) {
                                                    if (!skipSectionThird) {
                                                        workItemSlot19 = workItemSlot38;
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep75 = false;
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemSlot21 = result + (workItemSlot19 << 3);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemSlot38 = result + (workItemSlot19 << 3);
                                                }
                                            }
                                        }
                                        shouldJumpStep19 = false;
                                        enterBranchStep49 = false;
                                        while (true) {
                                            enterBranchStep67 = false;
                                            while (true) {
                                                if (enterBranchStep67 || (enterBranchStep49 || (!skipSectionStep10))) {
                                                    enterBranchStep68 = Boolean(enterBranchStep67);
                                                    if (!enterBranchStep68) {
                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                        if (!enterBranchStep50) {
                                                            shouldJumpStep18 = false;
                                                        }
                                                    }
                                                    if (enterBranchStep68 || (enterBranchStep50 || (!skipSectionSeventh))) {
                                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                                        if (!enterBranchStep69) {
                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                            if (!enterBranchStep51) {
                                                                shouldJumpStep17 = false;
                                                            }
                                                        }
                                                        if (enterBranchStep69 || (enterBranchStep51 || (!skipSectionThird))) {
                                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                                            if (!enterBranchStep70) {
                                                                enterBranchStep52 = Boolean(enterBranchStep51);
                                                                if (!enterBranchStep52) {
                                                                    shouldJumpStep16 = false;
                                                                }
                                                            }
                                                            if (enterBranchStep70 || (enterBranchStep52 || (context != options))) {
                                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                                if (!enterBranchStep71) {
                                                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                                                    if (!enterBranchStep53) {
                                                                        workItemSlot21 = (workItemSlot37 - 8) >> 3;
                                                                        workItemSlot22 = ((workItemSlot37 - 8) >> 3) + 1;
                                                                        workItemSlot23 = workItemSlot38;
                                                                        if ((workItemSlot21 + 1) >= 8) {
                                                                            shouldJumpStep16 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep71 || (enterBranchStep53 || (!shouldJumpStep16))) {
                                                                    if (!enterBranchStep71) {
                                                                        skipSectionStep54 = Boolean(enterBranchStep53);
                                                                    }
                                                                    do {
                                                                        enterBranchStep67 = false;
                                                                        if (!skipSectionStep54) {
                                                                            Memory.writeInt64(workItemSlot23, Memory.readInt64(workItemSlot35));
                                                                        }
                                                                        if (!skipSectionStep54) {
                                                                            workItemSlot23 = workItemSlot23 + 8;
                                                                        }
                                                                        if (!skipSectionStep54) {
                                                                            workItemSlot35 = workItemSlot35 + 8;
                                                                        }
                                                                        shouldJumpStep55 = false;
                                                                        if (!skipSectionStep54) {
                                                                            if (options != workItemSlot35) {
                                                                                shouldJumpStep55 = true;
                                                                            }
                                                                        }
                                                                    } while (shouldJumpStep55);
                                                                    skipSectionStep54 = false;
                                                                    enterBranchStep49 = false;
                                                                    workItemSlot21 = (workItemSlot38 + (workItemSlot21 << 3)) + 8;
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
                                                    if (shouldJumpStep18) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                                skipSectionStep20 = Boolean(shouldJumpStep19);
                                                if (!skipSectionStep20) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSeventh) {
                                                            if (!skipSectionThird) {
                                                                workItemSlot22 = workItemSlot38;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep20) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSeventh) {
                                                            if (!skipSectionThird) {
                                                                if (workItemSlot40 != 0) {
                                                                    workItemSlot22 = (target - 8) - workItemSlot33;
                                                                    workItemSlot23 = target;
                                                                    workItemSlot24 = (workItemSlot40 - 8) >> 3;
                                                                    workItemSlot25 = ((workItemSlot40 - 8) >> 3) + 1;
                                                                    workItemSlot26 = workItemSlot38;
                                                                    stepGuardThird: {
                                                                        if ((workItemSlot24 + 1) >= 8) {
                                                                            workItemAlt = ((result + (((workItemSlot19 - 1) - workItemSlot24) << 3)) < ((workItemSlot33 + (workItemSlot19 << 3)) - 4)) & ((workItemSlot33 + (((workItemSlot19 - 1) - workItemSlot24) << 3)) < ((result + (workItemSlot19 << 3)) - 4));
                                                                            workItemSlot23 = target;
                                                                            workItemSlot26 = workItemSlot38;
                                                                            workItemSlot27 = ((result + ((workItemSlot19 - workItemSlot24) << 3)) - 4) < target;
                                                                            workItemSlot28 = workItemSlot19 << 3;
                                                                            workItemSlot29 = ((workItemSlot33 + ((workItemSlot19 - workItemSlot24) << 3)) - 4) < workItemSlot38;
                                                                            if ((workItemAlt & 1) == 0) {
                                                                                workItemSlot23 = target;
                                                                                workItemSlot26 = workItemSlot38;
                                                                                if ((((workItemSlot27) & (workItemSlot29)) & 1) == 0) {
                                                                                    workItemSlot23 = target + ((((workItemSlot25 & 7) - 1) - workItemSlot24) << 3);
                                                                                    workItemAux = workItemSlot24;
                                                                                    workItemSlot24 = result + (workItemSlot28 - 32);
                                                                                    workItemExtra = workItemSlot25;
                                                                                    workItemSlot25 = workItemSlot25 - (workItemSlot25 & 7);
                                                                                    workItemSlot26 = workItemSlot38 + ((((workItemExtra & 7) - 1) - workItemAux) << 3);
                                                                                    workItemSlot27 = workItemExtra & 7;
                                                                                    workItemSlot28 = workItemSlot33 + (workItemSlot28 - 32);
                                                                                    do {
                                                                                        Memory.writeBlock128(workItemSlot24, Memory.readBlock128(workItemSlot28));
                                                                                        Memory.writeBlock128(workItemSlot24 + 16, Memory.readBlock128(workItemSlot28 + 16));
                                                                                        Memory.writeBlock128(workItemSlot24 - 32, Memory.readBlock128(workItemSlot28 - 32));
                                                                                        Memory.writeBlock128(workItemSlot24 - 16, Memory.readBlock128(workItemSlot28 - 16));
                                                                                        workItemSlot24 = workItemSlot24 - 64;
                                                                                        workItemSlot25 = workItemSlot25 - 8;
                                                                                        workItemSlot28 = workItemSlot28 - 64;
                                                                                    } while (workItemSlot25 != 0);
                                                                                    if (workItemSlot27 == 0) break stepGuardThird;
                                                                                }
                                                                            }
                                                                        }
                                                                        workItemSlot24 = workItemSlot26 - 8;
                                                                        do {
                                                                            Memory.writeInt64(workItemSlot24, Memory.readInt64(workItemSlot23 - 8));
                                                                            workItemSlot23 = workItemSlot23 - 8;
                                                                            workItemSlot24 = workItemSlot24 - 8;
                                                                        } while (workItemSlot33 != workItemSlot23);
                                                                    }
                                                                    workItemSlot22 = workItemSlot38 + ((~workItemSlot22) & 18446744073709551608);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep20) {
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSeventh) {
                                                            if (!skipSectionThird) {
                                                                workItemSlot23 = result + (workItemSlot39 << 3);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep20) {
                                                    shouldJumpStep14 = false;
                                                }
                                                enterBranchStep28 = false;
                                                enterBranchStep29 = false;
                                                shouldJumpStep39 = false;
                                                shouldJumpStep48 = false;
                                                shouldJumpStep66 = false;
                                                while (true) {
                                                    shouldJumpStep38 = false;
                                                    shouldJumpStep47 = false;
                                                    shouldJumpStep65 = false;
                                                    while (enterBranchStep29 || true) {
                                                        enterBranchStep30 = Boolean(enterBranchStep29);
                                                        shouldJumpStep37 = false;
                                                        if (enterBranchStep30 || (enterBranchStep28 || (!skipSectionStep20))) {
                                                            enterBranchStep31 = Boolean(enterBranchStep30);
                                                            shouldJumpStep36 = false;
                                                            if (!enterBranchStep31) {
                                                                if (enterBranchStep28) {
                                                                    shouldJumpStep36 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep36) {
                                                                shouldJumpStep37 = true;
                                                            }
                                                            if (!shouldJumpStep37) {
                                                                if (enterBranchStep31 || (!skipSectionStep10)) {
                                                                    enterBranchStep32 = Boolean(enterBranchStep31);
                                                                    if (!enterBranchStep32) {
                                                                        shouldJumpStep13 = false;
                                                                    }
                                                                    if (enterBranchStep32 || (!skipSectionSeventh)) {
                                                                        enterBranchStep33 = Boolean(enterBranchStep32);
                                                                        if (!enterBranchStep33) {
                                                                            shouldJumpStep12 = false;
                                                                        }
                                                                        if (enterBranchStep33 || (!skipSectionThird)) {
                                                                            enterBranchStep34 = Boolean(enterBranchStep33);
                                                                            if (!enterBranchStep34) {
                                                                                shouldJumpStep11 = false;
                                                                            }
                                                                            if (enterBranchStep34 || (workItemSlot36 != target)) {
                                                                                enterBranchStep35 = Boolean(enterBranchStep34);
                                                                                if (!enterBranchStep35) {
                                                                                    workItemSlot24 = (workItemSlot36 - 8) - target;
                                                                                    workItemSlot25 = (((workItemSlot36 + ((~workItemSlot19) << 3)) - workItemSlot33) >> 3) + 1;
                                                                                    workItemSlot26 = ((workItemSlot36 + ((~workItemSlot19) << 3)) - workItemSlot33) >> 3;
                                                                                    if (workItemSlot25 >= 8) {
                                                                                        shouldJumpStep11 = true;
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep35 || (!shouldJumpStep11)) {
                                                                                    if (!enterBranchStep35) {
                                                                                        workItemSlot26 = workItemSlot21;
                                                                                    }
                                                                                    do {
                                                                                        enterBranchStep29 = false;
                                                                                        enterBranchStep28 = false;
                                                                                        Memory.writeInt64(workItemSlot26, Memory.readInt64(workItemSlot32));
                                                                                        workItemSlot26 = workItemSlot26 + 8;
                                                                                        workItemSlot32 = workItemSlot32 + 8;
                                                                                    } while (workItemSlot36 != workItemSlot32);
                                                                                    workItemSlot21 = (workItemSlot21 + (workItemSlot24 & 18446744073709551608)) + 8;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep11) {
                                                                                shouldJumpStep12 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep12) {
                                                                            shouldJumpStep13 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep13) {
                                                                        shouldJumpStep14 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep37) {
                                                            shouldJumpStep38 = true;
                                                            break;
                                                        }
                                                        if (!skipSectionStep20) {
                                                            skipSectionStep15 = Boolean(shouldJumpStep14);
                                                        }
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep15) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSeventh) {
                                                                        if (!skipSectionThird) {
                                                                            Memory.writeInt64(actionHandler, workItemSlot22);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep15) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSeventh) {
                                                                        if (!skipSectionThird) {
                                                                            Memory.writeInt64(actionHandler, 8, workItemSlot21);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep15) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSeventh) {
                                                                        if (!skipSectionThird) {
                                                                            Memory.writeInt64(actionHandler, 16, workItemSlot23);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep15) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSeventh) {
                                                                        if (!skipSectionThird) {
                                                                            if (workItemSlot33 != 0) {
                                                                                Memory.release(workItemSlot33);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep15) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSeventh) {
                                                                        if (!skipSectionThird) {
                                                                            workItemSlot32 = workItemSlot38;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep15) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionSeventh) {
                                                                        if (!skipSectionThird) {
                                                                            return workItemSlot32;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        skipSectionStep20 = false;
                                                        if (!skipSectionStep15) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        workItemFifth = (workItemSlot38 < ((context + (workItemSlot21 << 3)) + 4)) & (context < ((result + ((workItemSlot19 + workItemSlot21) << 3)) + 4));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep15) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        workItemSlot23 = ((result + (workItemSlot19 << 3)) + 4) < ((context + (workItemSlot21 << 3)) + 8);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep15) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        workItemSlot24 = (context + 4) < ((result + ((workItemSlot19 + workItemSlot21) << 3)) + 8);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep46 = false;
                                                        shouldJumpStep60 = false;
                                                        if (!skipSectionStep15) {
                                                            shouldJumpStep45 = false;
                                                            shouldJumpStep59 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep44 = false;
                                                                shouldJumpStep58 = false;
                                                                if (!skipSectionSeventh) {
                                                                    shouldJumpStep43 = false;
                                                                    shouldJumpStep57 = false;
                                                                    if (!skipSectionThird) {
                                                                        shouldJumpStep42 = false;
                                                                        shouldJumpStep56 = false;
                                                                        if ((workItemFifth & 1) == 0) {
                                                                            workItemSixth = (((workItemSlot23) & (workItemSlot24)) & 1) != 0;
                                                                            workItemSlot23 = workItemSlot38;
                                                                            if (workItemSixth) {
                                                                                shouldJumpStep56 = true;
                                                                            }
                                                                            if (!shouldJumpStep56) {
                                                                                workItemSlot23 = workItemSlot38 + ((workItemSlot22 & 4611686018427387896) << 3);
                                                                                workItemSlot24 = workItemSlot22 & 4611686018427387896;
                                                                                workItemSlot25 = context + 32;
                                                                                workItemSlot26 = (result + (workItemSlot19 << 3)) + 32;
                                                                                workItemSlot27 = workItemSlot22 & 4611686018427387896;
                                                                                workItemSlot35 = context + ((workItemSlot22 & 4611686018427387896) << 3);
                                                                                do {
                                                                                    Memory.writeBlock128(workItemSlot26 - 32, Memory.readBlock128(workItemSlot25 - 32));
                                                                                    Memory.writeBlock128(workItemSlot26 - 16, Memory.readBlock128(workItemSlot25 - 16));
                                                                                    Memory.writeBlock128(workItemSlot26, Memory.readBlock128(workItemSlot25));
                                                                                    Memory.writeBlock128(workItemSlot26 + 16, Memory.readBlock128(workItemSlot25 + 16));
                                                                                    workItemSlot25 = workItemSlot25 + 64;
                                                                                    workItemSlot26 = workItemSlot26 + 64;
                                                                                    workItemSlot27 = workItemSlot27 - 8;
                                                                                } while (workItemSlot27 != 0);
                                                                                if (workItemSlot22 != workItemSlot24) {
                                                                                    shouldJumpStep56 = true;
                                                                                }
                                                                                if (!shouldJumpStep56) {
                                                                                    shouldJumpStep42 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep56) {
                                                                            shouldJumpStep57 = true;
                                                                        }
                                                                        if (!shouldJumpStep57) {
                                                                            if (shouldJumpStep42) {
                                                                                shouldJumpStep43 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep57) {
                                                                        shouldJumpStep58 = true;
                                                                    }
                                                                    if (!shouldJumpStep58) {
                                                                        if (shouldJumpStep43) {
                                                                            shouldJumpStep44 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep58) {
                                                                    shouldJumpStep59 = true;
                                                                }
                                                                if (!shouldJumpStep59) {
                                                                    if (shouldJumpStep44) {
                                                                        shouldJumpStep45 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep59) {
                                                                shouldJumpStep60 = true;
                                                            }
                                                            if (!shouldJumpStep60) {
                                                                if (shouldJumpStep45) {
                                                                    shouldJumpStep46 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep60) {
                                                            shouldJumpStep65 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep46) {
                                                            shouldJumpStep47 = true;
                                                            break;
                                                        }
                                                        if (!skipSectionStep15) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        workItemSlot23 = workItemSlot38;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep64 = false;
                                                        if (!skipSectionStep15) {
                                                            shouldJumpStep63 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep62 = false;
                                                                if (!skipSectionSeventh) {
                                                                    shouldJumpStep61 = false;
                                                                    if (!skipSectionThird) {
                                                                        shouldJumpStep61 = true;
                                                                    }
                                                                    if (shouldJumpStep61) {
                                                                        shouldJumpStep62 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep62) {
                                                                    shouldJumpStep63 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep63) {
                                                                shouldJumpStep64 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep64) {
                                                            shouldJumpStep65 = true;
                                                            break;
                                                        }
                                                        skipSectionStep15 = false;
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    workItemSeventh = (workItemSlot21 < ((workItemSlot33 + ((workItemSlot19 + workItemSlot26) << 3)) + 4)) & (target < ((workItemSlot21 + (workItemSlot26 << 3)) + 4));
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    workItemEighth = workItemSlot26;
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    workItemSlot26 = (workItemSlot21 + 4) < ((workItemSlot33 + ((workItemSlot19 + workItemSlot26) << 3)) + 8);
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    workItemSlot27 = ((workItemSlot33 + (workItemSlot19 << 3)) + 4) < ((workItemSlot21 + (workItemEighth << 3)) + 8);
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep24 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep23 = false;
                                                            if (!skipSectionSeventh) {
                                                                shouldJumpStep22 = false;
                                                                if (!skipSectionThird) {
                                                                    shouldJumpStep21 = false;
                                                                    if ((workItemSeventh & 1) == 0) {
                                                                        workItemNinth = (((workItemSlot26) & (workItemSlot27)) & 1) != 0;
                                                                        workItemSlot26 = workItemSlot21;
                                                                        if (workItemNinth) {
                                                                            shouldJumpStep21 = true;
                                                                        }
                                                                        if (!shouldJumpStep21) {
                                                                            workItemSlot26 = workItemSlot21 + ((workItemSlot25 & 4611686018427387896) << 3);
                                                                            workItemSlot27 = workItemSlot25 & 4611686018427387896;
                                                                            workItemSlot28 = workItemSlot21 + 32;
                                                                            workItemSlot29 = (workItemSlot33 + (workItemSlot19 << 3)) + 32;
                                                                            workItemSlot30 = workItemSlot25 & 4611686018427387896;
                                                                            workItemSlot32 = target + ((workItemSlot25 & 4611686018427387896) << 3);
                                                                            do {
                                                                                Memory.writeBlock128(workItemSlot28 - 32, Memory.readBlock128(workItemSlot29 - 32));
                                                                                Memory.writeBlock128(workItemSlot28 - 16, Memory.readBlock128(workItemSlot29 - 16));
                                                                                Memory.writeBlock128(workItemSlot28, Memory.readBlock128(workItemSlot29));
                                                                                Memory.writeBlock128(workItemSlot28 + 16, Memory.readBlock128(workItemSlot29 + 16));
                                                                                workItemSlot28 = workItemSlot28 + 64;
                                                                                workItemSlot29 = workItemSlot29 + 64;
                                                                                workItemSlot30 = workItemSlot30 - 8;
                                                                            } while (workItemSlot30 != 0);
                                                                            if (workItemSlot25 != workItemSlot27) {
                                                                                shouldJumpStep21 = true;
                                                                            }
                                                                            if (!shouldJumpStep21) {
                                                                                workItemSlot21 = (workItemSlot21 + (workItemSlot24 & 18446744073709551608)) + 8;
                                                                                Memory.writeInt64(actionHandler, workItemSlot22);
                                                                                Memory.writeInt64(actionHandler, 8, workItemSlot21);
                                                                                Memory.writeInt64(actionHandler, 16, workItemSlot23);
                                                                                if (workItemSlot33 != 0) {
                                                                                    Memory.release(workItemSlot33);
                                                                                }
                                                                                return workItemSlot38;
                                                                            }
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
                                                            if (shouldJumpStep23) {
                                                                shouldJumpStep24 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep24) {
                                                            enterBranchStep28 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    if (shouldJumpStep65) {
                                                        shouldJumpStep66 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep47) {
                                                        shouldJumpStep48 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep38) {
                                                        shouldJumpStep39 = true;
                                                        break;
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionSeventh) {
                                                            if (!skipSectionThird) {
                                                                workItemSlot26 = workItemSlot21;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep27 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep26 = false;
                                                        if (!skipSectionSeventh) {
                                                            shouldJumpStep25 = false;
                                                            if (!skipSectionThird) {
                                                                shouldJumpStep25 = true;
                                                            }
                                                            if (shouldJumpStep25) {
                                                                shouldJumpStep26 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep26) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep27) {
                                                        enterBranchStep29 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep66) {
                                                    enterBranchStep67 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep48) {
                                                enterBranchStep49 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                        shouldJumpStep84 = false;
                                        shouldJumpStep95 = false;
                                        shouldJumpStep113 = false;
                                        shouldJumpStep134 = false;
                                        shouldJumpStep151 = false;
                                        shouldJumpStep167 = false;
                                        if (!shouldJumpStep40) {
                                            skipSectionStep10 = false;
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    workItemSlot21 = workItemSlot36;
                                                }
                                            }
                                            shouldJumpStep112 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep111 = false;
                                                if (!skipSectionThird) {
                                                    shouldJumpStep110 = false;
                                                    if (workItemSlot24 >= 1) {
                                                        workItemSlot34 = workItemSlot23;
                                                        shouldJumpStep110 = true;
                                                    }
                                                    if (shouldJumpStep110) {
                                                        shouldJumpStep111 = true;
                                                    }
                                                }
                                                if (shouldJumpStep111) {
                                                    shouldJumpStep112 = true;
                                                }
                                            }
                                            if (shouldJumpStep112) {
                                                shouldJumpStep113 = true;
                                            }
                                            shouldJumpStep133 = false;
                                            shouldJumpStep150 = false;
                                            shouldJumpStep166 = false;
                                            if (!shouldJumpStep113) {
                                                if (!skipSectionSeventh) {
                                                    if (!skipSectionThird) {
                                                        return workItemSlot32;
                                                    }
                                                }
                                                skipSectionSeventh = false;
                                                if (!skipSectionThird) {
                                                    workItemTenth = workItemSlot21 < ((workItemSlot33 + (((workItemSlot22 + workItemSlot19) + (((workItemSlot36 + (((-workItemSlot22) - workItemSlot19) << 3)) + workItemSlot26) >> 3)) << 3)) + 4);
                                                }
                                                if (!skipSectionThird) {
                                                    workItemSlot11 = workItemSlot23 < ((workItemSlot21 + ((((workItemSlot36 + (((-workItemSlot22) - workItemSlot19) << 3)) + workItemSlot26) >> 3) << 3)) + 4);
                                                }
                                                if (!skipSectionThird) {
                                                    workItemSlot12 = (workItemSlot21 + 4) < ((workItemSlot33 + (((workItemSlot22 + workItemSlot19) + (((workItemSlot36 + (((-workItemSlot22) - workItemSlot19) << 3)) + workItemSlot26) >> 3)) << 3)) + 8);
                                                }
                                                if (!skipSectionThird) {
                                                    workItemSlot13 = ((workItemSlot33 + ((workItemSlot22 + workItemSlot19) << 3)) + 4) < ((workItemSlot21 + ((((workItemSlot36 + (((-workItemSlot22) - workItemSlot19) << 3)) + workItemSlot26) >> 3) << 3)) + 8);
                                                }
                                                if (!skipSectionThird) {
                                                    workItemSlot26 = workItemSlot12;
                                                }
                                                if (!skipSectionThird) {
                                                    workItemSlot27 = workItemSlot13;
                                                }
                                                shouldJumpStep94 = false;
                                                if (!skipSectionThird) {
                                                    if (((workItemTenth & workItemSlot11) & 1) != 0) {
                                                        shouldJumpStep94 = true;
                                                    }
                                                }
                                                if (shouldJumpStep94) {
                                                    shouldJumpStep95 = true;
                                                }
                                                shouldJumpStep132 = false;
                                                shouldJumpStep149 = false;
                                                shouldJumpStep165 = false;
                                                if (!shouldJumpStep95) {
                                                    if (!skipSectionThird) {
                                                        workItemSlot14 = (((workItemSlot26) & (workItemSlot27)) & 1) != 0;
                                                    }
                                                    if (!skipSectionThird) {
                                                        workItemSlot26 = workItemSlot21;
                                                    }
                                                    shouldJumpStep82 = false;
                                                    if (!skipSectionThird) {
                                                        if (workItemSlot14) {
                                                            shouldJumpStep82 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep82) {
                                                        shouldJumpStep84 = true;
                                                    }
                                                    shouldJumpStep131 = false;
                                                    shouldJumpStep148 = false;
                                                    shouldJumpStep164 = false;
                                                    if (!shouldJumpStep84) {
                                                        if (!skipSectionThird) {
                                                            workItemSlot23 = workItemSlot23 + ((workItemSlot25 & 4611686018427387896) << 3);
                                                        }
                                                        if (!skipSectionThird) {
                                                            workItemSlot26 = workItemSlot21 + ((workItemSlot25 & 4611686018427387896) << 3);
                                                        }
                                                        if (!skipSectionThird) {
                                                            workItemSlot27 = workItemSlot25 & 4611686018427387896;
                                                        }
                                                        if (!skipSectionThird) {
                                                            workItemSlot28 = workItemSlot21 + 32;
                                                        }
                                                        if (!skipSectionThird) {
                                                            workItemSlot29 = (workItemSlot33 + ((workItemSlot22 + workItemSlot19) << 3)) + 32;
                                                        }
                                                        if (!skipSectionThird) {
                                                            workItemSlot30 = workItemSlot25 & 4611686018427387896;
                                                        }
                                                        if (!skipSectionThird) {
                                                            do {
                                                                Memory.writeBlock128(workItemSlot28 - 32, Memory.readBlock128(workItemSlot29 - 32));
                                                                Memory.writeBlock128(workItemSlot28 - 16, Memory.readBlock128(workItemSlot29 - 16));
                                                                Memory.writeBlock128(workItemSlot28, Memory.readBlock128(workItemSlot29));
                                                                Memory.writeBlock128(workItemSlot28 + 16, Memory.readBlock128(workItemSlot29 + 16));
                                                                workItemSlot28 = workItemSlot28 + 64;
                                                                workItemSlot29 = workItemSlot29 + 64;
                                                                workItemSlot30 = workItemSlot30 - 8;
                                                            } while (workItemSlot30 != 0);
                                                        }
                                                        shouldJumpStep83 = false;
                                                        if (!skipSectionThird) {
                                                            if (workItemSlot25 != workItemSlot27) {
                                                                shouldJumpStep83 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep83) {
                                                            shouldJumpStep84 = true;
                                                        }
                                                        shouldJumpStep130 = false;
                                                        shouldJumpStep147 = false;
                                                        shouldJumpStep163 = false;
                                                        if (!shouldJumpStep84) {
                                                            if (!skipSectionThird) {
                                                                Memory.writeInt64(actionHandler, 8, ((workItemSlot21 + (workItemSlot24 << 3)) + 8));
                                                            }
                                                            if (!skipSectionThird) {
                                                                if (workItemSlot20 != 0) {
                                                                    Memory.move((workItemSlot21 - (workItemSlot22 << 3)), target);
                                                                }
                                                            }
                                                            if (!skipSectionThird) {
                                                                if ((workItemSlot34 - context) != 0) {
                                                                    Memory.move(target, context);
                                                                }
                                                            }
                                                            if (!skipSectionThird) {
                                                                return workItemSlot32;
                                                            }
                                                            skipSectionThird = false;
                                                            workItemSlot15 = (workItemSlot36 < ((context + ((workItemSlot28 + workItemSlot26) << 3)) + 4)) & (workItemSlot23 < ((workItemSlot36 + (workItemSlot26 << 3)) + 4));
                                                            workItemSlot16 = workItemSlot26;
                                                            workItemSlot26 = (workItemSlot36 + 4) < ((context + ((workItemSlot28 + workItemSlot26) << 3)) + 8);
                                                            workItemSlot27 = ((context + (workItemSlot28 << 3)) + 4) < ((workItemSlot36 + (workItemSlot16 << 3)) + 8);
                                                            if ((workItemSlot15 & 1) != 0) {
                                                                shouldJumpStep163 = true;
                                                            }
                                                            if (!shouldJumpStep163) {
                                                                workItemSlot17 = (((workItemSlot26) & (workItemSlot27)) & 1) != 0;
                                                                workItemSlot26 = workItemSlot36;
                                                                workItemSlot27 = workItemSlot23;
                                                                if (workItemSlot17) {
                                                                    shouldJumpStep147 = true;
                                                                }
                                                                if (!shouldJumpStep147) {
                                                                    workItemSlot26 = workItemSlot36 + ((workItemSlot25 & 4611686018427387896) << 3);
                                                                    workItemSlot27 = workItemSlot23 + ((workItemSlot25 & 4611686018427387896) << 3);
                                                                    workItemSlot18 = workItemSlot28;
                                                                    workItemSlot28 = workItemSlot25 & 4611686018427387896;
                                                                    workItemSlot29 = workItemSlot36 + 32;
                                                                    workItemSlot30 = (context + (workItemSlot18 << 3)) + 32;
                                                                    workItemSlot31 = workItemSlot25 & 4611686018427387896;
                                                                    do {
                                                                        Memory.writeBlock128(workItemSlot29 - 32, Memory.readBlock128(workItemSlot30 - 32));
                                                                        Memory.writeBlock128(workItemSlot29 - 16, Memory.readBlock128(workItemSlot30 - 16));
                                                                        Memory.writeBlock128(workItemSlot29, Memory.readBlock128(workItemSlot30));
                                                                        Memory.writeBlock128(workItemSlot29 + 16, Memory.readBlock128(workItemSlot30 + 16));
                                                                        workItemSlot29 = workItemSlot29 + 64;
                                                                        workItemSlot30 = workItemSlot30 + 64;
                                                                        workItemSlot31 = workItemSlot31 - 8;
                                                                    } while (workItemSlot31 != 0);
                                                                    if (workItemSlot25 != workItemSlot28) {
                                                                        shouldJumpStep147 = true;
                                                                    }
                                                                    if (!shouldJumpStep147) {
                                                                        shouldJumpStep130 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep163) {
                                                            shouldJumpStep164 = true;
                                                        }
                                                        if (!shouldJumpStep164) {
                                                            if (shouldJumpStep147) {
                                                                shouldJumpStep148 = true;
                                                            }
                                                            if (!shouldJumpStep148) {
                                                                if (shouldJumpStep130) {
                                                                    shouldJumpStep131 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep164) {
                                                        shouldJumpStep165 = true;
                                                    }
                                                    if (!shouldJumpStep165) {
                                                        if (shouldJumpStep148) {
                                                            shouldJumpStep149 = true;
                                                        }
                                                        if (!shouldJumpStep149) {
                                                            if (shouldJumpStep131) {
                                                                shouldJumpStep132 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep165) {
                                                    shouldJumpStep166 = true;
                                                }
                                                if (!shouldJumpStep166) {
                                                    if (shouldJumpStep149) {
                                                        shouldJumpStep150 = true;
                                                    }
                                                    if (!shouldJumpStep150) {
                                                        if (shouldJumpStep132) {
                                                            shouldJumpStep133 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep166) {
                                                shouldJumpStep167 = true;
                                            }
                                            if (!shouldJumpStep167) {
                                                if (shouldJumpStep150) {
                                                    shouldJumpStep151 = true;
                                                }
                                                if (!shouldJumpStep151) {
                                                    if (shouldJumpStep133) {
                                                        shouldJumpStep134 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep167) {
                                            enterBranchStep168 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep151) {
                                        enterBranchStep152 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep134) {
                                    enterBranchStep135 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep113) {
                                enterBranchStep114 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep125) {
                            shouldJumpStep126 = true;
                            break;
                        }
                        if (shouldJumpStep95) {
                            enterBranchStep96 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep126) {
                        shouldJumpStep127 = true;
                        break;
                    }
                    if (shouldJumpStep84) {
                        enterBranchStep85 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep127) {
                    shouldJumpStep128 = true;
                }
            }
            if (shouldJumpStep128) {
                shouldJumpStep129 = true;
            }
            if (!shouldJumpStep129) {
                if (shouldJumpStep40) {
                    shouldJumpStep41 = true;
                }
                if (!shouldJumpStep41) {
                    RuntimeError.throwLengthError(actionHandler);
                }
            }
        }
        let queryResult = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static getStaticClassVariant2() {
        if (!ZombossWalkActionHandler._cachedRtClass) {
            ZombossWalkActionHandler._cachedRtClass = RtClass.create("ZombossWalkActionHandler", ZombossWalkActionDefinition.getStaticClass());
            ZombossWalkActionHandler.registerReflection();
        }
        return ZombossWalkActionHandler._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossWalkActionHandler", 96);
        }
    }

    static processOrbitalStrikeDefLogicTertiary(actionHandler, target, context) {
        let workItemSlot15 = 0, queryResult = 0, allocatedBuffer = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(actionHandler, 16);
        workItemNinth = Memory.readInt64(actionHandler);
        workItemSlot13 = (context - target) >> 3;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (workItemSlot13 > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
            if (workItemNinth != 0) {
                Memory.writeInt64(actionHandler, 8, workItemNinth);
                Memory.release(workItemNinth);
                Memory.writeInt64(actionHandler, 0);
                Memory.writeInt64(actionHandler, 8, 0);
                Memory.writeInt64(actionHandler, 16, 0);
                workItemNext = 0;
            }
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if ((workItemSlot13 >> 61) == 0) {
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemSlot13) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemSlot13 = workItemNext;
                        if ((workItemSlot13 >> 61) == 0) {
                            shouldJumpThird = true;
                        }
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
                    RuntimeError.throwLengthError(actionHandler);
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot15 = (workItemSlot13 > ((Memory.readInt64(actionHandler, 8) - workItemNinth) >> 3)) ? (target + (Memory.readInt64(actionHandler, 8) - workItemNinth)) : context;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemTenth = workItemSlot15 - target;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot11 = target + (Memory.readInt64(actionHandler, 8) - workItemNinth);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot12 = (Memory.readInt64(actionHandler, 8) - workItemNinth) >> 3;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot14 = workItemSlot15;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                if (workItemTenth != 0) {
                    queryResult = Memory.move(workItemNinth, target, workItemTenth);
                    result = queryResult;
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                shouldJumpFirst = false;
            }
        }
        enterBranchStep10 = false;
        enterBranchStep11 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                shouldJumpStep17 = false;
                if (enterBranchStep12 || (enterBranchStep10 || (!skipSectionEighth))) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    shouldJumpStep16 = false;
                    if (!enterBranchStep13) {
                        if (enterBranchStep10) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (enterBranchStep13 || (!skipSectionFifth)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (enterBranchStep14 || (workItemSlot13 > workItemSlot12)) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    if (workItemSlot14 == context) {
                                        return result;
                                    }
                                    workItemNext = Memory.readInt64(actionHandler, 8);
                                    workItemAlt = (context - 8) - workItemSlot14;
                                    workItemAux = (((context + ((~workItemSlot12) << 3)) - target) >> 3) + 1;
                                    workItemExtra = ((context + ((~workItemSlot12) << 3)) - target) >> 3;
                                    if (workItemAux >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep15 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep15) {
                                        workItemExtra = workItemNext;
                                    }
                                    do {
                                        enterBranchStep11 = false;
                                        enterBranchStep10 = false;
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemSlot11));
                                        workItemExtra = workItemExtra + 8;
                                        workItemSlot11 = workItemSlot11 + 8;
                                    } while (context != workItemSlot11);
                                    workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                                    workItemNext = workItemNext + 8;
                                    Memory.writeInt64(actionHandler, 8, workItemNext);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemNext = workItemNinth + ((workItemTenth >> 3) << 3);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(actionHandler, 8, workItemNext);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        workItemSlot13 = 2305843009213693951;
                    }
                }
                skipSectionFifth = false;
                if (!skipSectionSecond) {
                    allocatedBuffer = Memory.allocate(workItemSlot13 << 3);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSlot13 << 3)));
                }
                if (!skipSectionSecond) {
                    result = allocatedBuffer;
                }
                if (!skipSectionSecond) {
                    if (target != context) {
                        workItemNext = (context - 8) - target;
                        workItemExtra = (((context - 8) - target) >> 3) + 1;
                        if (((workItemNext >> 3) + 1) < 8) {
                            workItemAlt = result;
                            workItemAux = target;
                        } else {
                            workItemAlt = result + ((workItemExtra & 4611686018427387896) << 3);
                            workItemAux = target + ((workItemExtra & 4611686018427387896) << 3);
                            workItemFifth = workItemExtra & 4611686018427387896;
                            workItemSixth = result + 32;
                            workItemSeventh = target + 32;
                            workItemEighth = workItemExtra & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                                Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                                Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                                Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                                workItemSixth = workItemSixth + 64;
                                workItemSeventh = workItemSeventh + 64;
                                workItemEighth = workItemEighth - 8;
                            } while (workItemEighth != 0);
                            if (workItemExtra == workItemFifth) {
                                workItemNext = result + (workItemNext & 18446744073709551608);
                                workItemNext = workItemNext + 8;
                                Memory.writeInt64(actionHandler, 8, workItemNext);
                                return result;
                            }
                        }
                        do {
                            Memory.writeInt64(workItemAlt, Memory.readInt64(workItemAux));
                            workItemAlt = workItemAlt + 8;
                            workItemAux = workItemAux + 8;
                        } while (context != workItemAux);
                        workItemNext = result + (workItemNext & 18446744073709551608);
                        workItemNext = workItemNext + 8;
                        Memory.writeInt64(actionHandler, 8, workItemNext);
                        return result;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemSlot16 = (workItemNext < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 4)) & (workItemSlot11 < ((workItemNext + (workItemExtra << 3)) + 4));
                workItemSlot17 = workItemExtra;
                workItemExtra = (workItemNext + 4) < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 8);
                workItemFifth = ((target + (workItemSlot12 << 3)) + 4) < ((workItemNext + (workItemSlot17 << 3)) + 8);
                shouldJumpStep9 = false;
                if ((workItemSlot16 & 1) == 0) {
                    workItem = (((workItemExtra) & (workItemFifth)) & 1) != 0;
                    workItemExtra = workItemNext;
                    if (workItem) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        workItemExtra = workItemNext + ((workItemAux & 4611686018427387896) << 3);
                        workItemFifth = workItemAux & 4611686018427387896;
                        workItemSixth = workItemNext + 32;
                        workItemSeventh = (target + (workItemSlot12 << 3)) + 32;
                        workItemEighth = workItemAux & 4611686018427387896;
                        workItemSlot11 = workItemSlot11 + ((workItemAux & 4611686018427387896) << 3);
                        do {
                            Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                            Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                            Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                            workItemSixth = workItemSixth + 64;
                            workItemSeventh = workItemSeventh + 64;
                            workItemEighth = workItemEighth - 8;
                        } while (workItemEighth != 0);
                        if (workItemAux != workItemFifth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                            workItemNext = workItemNext + 8;
                            Memory.writeInt64(actionHandler, 8, workItemNext);
                            return result;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItemExtra = workItemNext;
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static processZombossBeachDiveDefLogicTertiary(actionHandler, target, context, outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0;
        let gridCoords = 0, localData = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let gridCoordsNext = BoardEntity.getGridCoords(actionHandler, gridCoords);
        localDataNext = 0;
        result = gridCoordsNext;
        workItemFifth = context;
        shouldJumpThird = false;
        if ((target & 1) != 0) {
            workItem = gridCoords | ((localData - 1) << 32);
            localDataNext = workItem;
            queryResult = ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogicFourth(actionHandler, localDataNext);
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt64(outResult, 8);
                if (workItemExtra != Memory.readInt64(outResult, 16)) {
                    Memory.writeInt64(workItemExtra, localDataNext);
                    Memory.writeInt64(outResult, 8, (workItemExtra + 8));
                } else {
                    Engine.executeHelperVariant41(outResult, localDataNext);
                }
            }
            workItemNext = gridCoords | ((localData + 1) << 32);
            localDataNext = workItemNext;
            queryResultNext = ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogicFourth(actionHandler, localDataNext);
            result = queryResultNext;
            shouldJumpSecond = false;
            if ((result & 1) != 0) {
                workItemExtra = Memory.readInt64(outResult, 8);
                shouldJumpFirst = false;
                if (workItemExtra != Memory.readInt64(outResult, 16)) {
                    Memory.writeInt64(workItemExtra, localDataNext);
                    Memory.writeInt64(outResult, 8, (workItemExtra + 8));
                    if (((workItemFifth) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    queryResultAlt = Engine.executeHelperVariant41(outResult, localDataNext);
                    result = queryResultAlt;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        if (enterBranchFourth || (((workItemFifth) & 1) != 0)) {
            workItemAlt = (gridCoords - 1) | (localData << 32);
            localDataNext = workItemAlt;
            queryResultAux = ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogicFourth(actionHandler, localDataNext);
            if ((queryResultAux & 1) != 0) {
                workItemExtra = Memory.readInt64(outResult, 8);
                if (workItemExtra != Memory.readInt64(outResult, 16)) {
                    Memory.writeInt64(workItemExtra, localDataNext);
                    Memory.writeInt64(outResult, 8, (workItemExtra + 8));
                } else {
                    Engine.executeHelperVariant41(outResult, localDataNext);
                }
            }
            workItemAux = (gridCoords + 1) | (localData << 32);
            localDataNext = workItemAux;
            queryResultExtra = ZombossDinoWalkActionDefinition.processZombossBeachDiveDefLogicFourth(actionHandler, localDataNext);
            result = queryResultExtra;
            if ((result & 1) != 0) {
                workItemExtra = Memory.readInt64(outResult, 8);
                if (workItemExtra != Memory.readInt64(outResult, 16)) {
                    Memory.writeInt64(workItemExtra, localDataNext);
                    Memory.writeInt64(outResult, 8, (workItemExtra + 8));
                } else {
                    queryResultFifth = Engine.executeHelperVariant41(outResult, localDataNext);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    static processGridAreaScan(actionHandler, target) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        actionHandler.getRenderSortOrder(localDataNext);
        localData = Memory.readInt32(target);
        Board.queryEntitiesInGridRect(localDataAlt, 1, localData);
        if (target != 0) {
            Memory.release(target);
        }
        return workItem != target;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDinoWalkActionDefinition", 96);
        }
    }

    static processZombossDinoWalkActionHandler(actionHandler, target) {
        let rtClass = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossDinoWalkActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossDinoWalkActionDefinition.staticDescriptorPrimary, rtClass);
            queryResult = ZombossDinoWalkActionDefinition.getStaticClassVariant2();
            rtClass.initializeRtClass("ZombossDinoWalkActionHandler", queryResult, ZombossDinoWalkActionHandler.createInstance);
            ZombossDinoWalkActionDefinition.registerReflectionVariant4();
            workItem = Memory.readInt64(ZombossDinoWalkActionDefinition.staticDescriptorPrimary);
        }
        let queryResultNext = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResultNext, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResultNext;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDinoWalkActionHandler", 104);
        }
    }

    static processZombossBeachDiveDefLogicFourth(actionHandler, target) {
        let props = 0, entityWeakRef = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (actionHandler + 160));
        let queryResult = ZombossSpawnActionHandler.processZombossSpawnLogicEighth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (Memory.readInt32(target, 4)), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItemAux = target;
        workItemSixth = engine.app;
        stepGuardSecond: {
            if ((queryResult & 1) != 0) {
                workItemExtra = Memory.readInt32(target);
                if (workItemExtra < (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472)) + 216))) {
                    props = Zombie.getPropertySheet(actionHandler);
                    result = props;
                    workItemFifth = Memory.readInt32(actionHandler, 1160);
                    stepGuard: {
                        if ((Memory.readUint8(result, 696)) != 0) {
                            computedMetric = Memory.readInt64(result, 728);
                            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
                            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                                workItem = 0;
                                workItemNext = 0;
                                workItemAlt = workItemAlt >> 2;
                                do {
                                    workItemFifth = (workItemFifth) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                                    if (workItemFifth < 0) {
                                        computedMetric = Memory.readInt64(result, 672) + workItem;
                                        break stepGuard;
                                    }
                                    workItem = workItem + 104;
                                    workItemNext = workItemNext + 1;
                                } while (workItemAlt > workItemNext);
                            }
                            computedMetric = Memory.readInt64(result, 680) - 104;
                        } else {
                            computedMetric = Memory.readInt64(result, 672) + (workItemFifth * 104);
                        }
                    }
                    if ((workItemExtra) >= (computedMetric.positionX)) break stepGuardSecond;
                }
            }
            return 0;
        }
        let propsNext = Zombie.getPropertySheet(actionHandler);
        result = propsNext;
        workItemAux = Memory.readInt32(target);
        workItemExtra = Memory.readInt32(actionHandler, 1160);
        if ((Memory.readUint8(result, 696)) != 0) {
            computedMetric = Memory.readInt64(result, 728);
            workItemAlt = Memory.readInt64(result, 736) - Memory.readInt64(result, 728);
            if ((Memory.readInt64(result, 736) - computedMetric) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = workItemAlt >> 2;
                do {
                    workItemExtra = (workItemExtra) - (Memory.readInt32(computedMetric + (workItemNext << 2)));
                    if (workItemExtra < 0) {
                        computedMetric = Memory.readInt64(result, 672) + workItem;
                        return (workItemAux) <= (computedMetric.positionY);
                    }
                    workItem = workItem + 104;
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
            computedMetric = Memory.readInt64(result, 680) - 104;
            return (workItemAux) <= (computedMetric.positionY);
        }
        computedMetric = Memory.readInt64(result, 672) + (workItemExtra * 104);
        return (workItemAux) <= (computedMetric.positionY);
    }

}
