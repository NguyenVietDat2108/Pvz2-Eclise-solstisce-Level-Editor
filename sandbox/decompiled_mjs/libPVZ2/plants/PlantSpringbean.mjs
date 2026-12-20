/**
 * PlantSpringbean extends PlantFramework
 * Hierarchy: PlantSpringbean -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSpringbean extends PlantFramework {
    constructor() {
        super();
        this.playingAnim = null;
    }

    getRtClass() {
        if (!PlantSpringbean._cachedRtClass) {
            PlantSpringbean._cachedRtClass = RtClass.create("PlantSpringbean", PlantFramework.getStaticClass());
            PlantSpringbean.registerReflection();
        }
        return PlantSpringbean._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        Memory.writeInt32(this.plant + 156, 0);
        this.playingAnim = -1;
        return this.getAsPlantAnimRig_Springbean(10);
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchNext = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, animRigNext = 0, queryResultTenth = 0;
        let animRigAlt = 0, queryResultSlot11 = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, skipSectionStep67 = false, skipSectionStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, enterBranchStep101 = false, enterBranchStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, enterBranchStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, workItem = 0, allocatedBuffer = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, localData = 0;
        result = this;
        workItemAlt = this.plant;
        workItemAux = PlantSpringbean.staticDescriptorPrimary;
        workItemExtra = Memory.readInt32(this.plant + 156);
        workItemFifth = TimeMgr.ClassDescriptor;
        shouldJumpSeventh = false;
        shouldJumpStep12 = false;
        shouldJumpStep17 = false;
        shouldJumpStep24 = false;
        shouldJumpStep32 = false;
        enterBranchStep56 = false;
        enterBranchStep57 = false;
        enterBranchStep58 = false;
        enterBranchStep59 = false;
        enterBranchStep60 = false;
        enterBranchStep61 = false;
        shouldJumpStep78 = false;
        shouldJumpStep126 = false;
        while (true) {
            shouldJumpStep77 = false;
            shouldJumpStep125 = false;
            while (enterBranchStep61 || true) {
                enterBranchStep62 = Boolean(enterBranchStep61);
                shouldJumpStep76 = false;
                enterBranchStep95 = false;
                shouldJumpStep124 = false;
                while (true) {
                    shouldJumpStep123 = false;
                    while (enterBranchStep95 || (enterBranchStep62 || (enterBranchStep60 || true))) {
                        enterBranchStep96 = Boolean(enterBranchStep95);
                        if (!enterBranchStep96) {
                            enterBranchStep63 = Boolean(enterBranchStep62);
                            shouldJumpStep69 = false;
                            if (!enterBranchStep63) {
                                if (enterBranchStep60) {
                                    shouldJumpStep69 = true;
                                }
                            }
                            if (shouldJumpStep69) {
                                shouldJumpStep76 = true;
                                break;
                            }
                            shouldJumpStep75 = false;
                        }
                        enterBranchStep97 = false;
                        shouldJumpStep122 = false;
                        while (true) {
                            shouldJumpStep121 = false;
                            while (enterBranchStep97 || (enterBranchStep96 || (enterBranchStep63 || (enterBranchStep59 || true)))) {
                                enterBranchStep98 = Boolean(enterBranchStep97);
                                shouldJumpStep113 = false;
                                if (!enterBranchStep98) {
                                    if (enterBranchStep96) {
                                        shouldJumpStep113 = true;
                                    }
                                    if (!shouldJumpStep113) {
                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                        shouldJumpStep70 = false;
                                        if (!enterBranchStep64) {
                                            if (enterBranchStep59) {
                                                shouldJumpStep70 = true;
                                            }
                                        }
                                        if (shouldJumpStep70) {
                                            shouldJumpStep75 = true;
                                            break;
                                        }
                                        shouldJumpStep74 = false;
                                    }
                                }
                                if (shouldJumpStep113) {
                                    shouldJumpStep121 = true;
                                    break;
                                }
                                shouldJumpStep120 = false;
                                while (enterBranchStep98 || (enterBranchStep64 || (enterBranchStep58 || true))) {
                                    enterBranchStep99 = Boolean(enterBranchStep98);
                                    if (!enterBranchStep99) {
                                        enterBranchStep65 = Boolean(enterBranchStep64);
                                        shouldJumpStep71 = false;
                                        if (!enterBranchStep65) {
                                            if (enterBranchStep58) {
                                                shouldJumpStep71 = true;
                                            }
                                        }
                                        if (shouldJumpStep71) {
                                            shouldJumpStep74 = true;
                                            break;
                                        }
                                        shouldJumpStep73 = false;
                                    }
                                    enterBranchStep100 = false;
                                    shouldJumpStep119 = false;
                                    while (true) {
                                        shouldJumpStep118 = false;
                                        while (enterBranchStep100 || (enterBranchStep99 || (enterBranchStep65 || (enterBranchStep57 || true)))) {
                                            enterBranchStep101 = Boolean(enterBranchStep100);
                                            shouldJumpStep114 = false;
                                            if (!enterBranchStep101) {
                                                if (enterBranchStep99) {
                                                    shouldJumpStep114 = true;
                                                }
                                                if (!shouldJumpStep114) {
                                                    enterBranchStep66 = Boolean(enterBranchStep65);
                                                    shouldJumpStep72 = false;
                                                    if (!enterBranchStep66) {
                                                        if (enterBranchStep57) {
                                                            shouldJumpStep72 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep72) {
                                                        shouldJumpStep73 = true;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep114) {
                                                shouldJumpStep118 = true;
                                                break;
                                            }
                                            enterBranchStep102 = false;
                                            shouldJumpStep117 = false;
                                            while (true) {
                                                shouldJumpStep116 = false;
                                                do {
                                                    enterBranchStep103 = Boolean(enterBranchStep102);
                                                    shouldJumpStep115 = false;
                                                    if (!enterBranchStep103) {
                                                        if (enterBranchStep101) {
                                                            shouldJumpStep115 = true;
                                                        }
                                                        if (!shouldJumpStep115) {
                                                            skipSectionStep68 = Boolean(enterBranchStep66);
                                                            if (!skipSectionStep68) {
                                                                skipSectionStep67 = Boolean(enterBranchStep56);
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    workItemNext = (workItemExtra) - 10;
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    shouldJumpSixth = false;
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    shouldJumpStep11 = false;
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    shouldJumpStep16 = false;
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    shouldJumpStep23 = false;
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    shouldJumpStep31 = false;
                                                                }
                                                            }
                                                            if (!skipSectionStep68) {
                                                                if (!skipSectionStep67) {
                                                                    shouldJumpStep39 = false;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep115) {
                                                        shouldJumpStep116 = true;
                                                        break;
                                                    }
                                                    if (enterBranchStep103 || (!skipSectionStep68)) {
                                                        enterBranchStep104 = Boolean(enterBranchStep103);
                                                        if (enterBranchStep104 || (!skipSectionStep67)) {
                                                            enterBranchStep105 = Boolean(enterBranchStep104);
                                                            if (enterBranchStep105 || (workItemNext <= 6)) {
                                                                enterBranchStep106 = Boolean(enterBranchStep105);
                                                                if (!enterBranchStep106) {
                                                                    computedMetric = Memory.readInt32(workItemAux + (workItemNext << 2)) + workItemAux;
                                                                    shouldJumpFifth = false;
                                                                    shouldJumpStep10 = false;
                                                                    shouldJumpStep15 = false;
                                                                    shouldJumpStep22 = false;
                                                                    shouldJumpStep30 = false;
                                                                    shouldJumpStep38 = false;
                                                                    if (!(computedMetric == 0)) {
                                                                        if (computedMetric == 1) {
                                                                            shouldJumpFifth = true;
                                                                        }
                                                                        shouldJumpStep9 = false;
                                                                        shouldJumpStep14 = false;
                                                                        shouldJumpStep21 = false;
                                                                        shouldJumpStep29 = false;
                                                                        shouldJumpStep37 = false;
                                                                        if (!shouldJumpFifth) {
                                                                            if (computedMetric == 2) {
                                                                                shouldJumpStep14 = true;
                                                                            }
                                                                            shouldJumpStep20 = false;
                                                                            shouldJumpStep28 = false;
                                                                            shouldJumpStep36 = false;
                                                                            if (!shouldJumpStep14) {
                                                                                if (computedMetric == 3) {
                                                                                    shouldJumpStep9 = true;
                                                                                }
                                                                                shouldJumpStep19 = false;
                                                                                shouldJumpStep27 = false;
                                                                                shouldJumpStep35 = false;
                                                                                if (!shouldJumpStep9) {
                                                                                    if (computedMetric == 4) {
                                                                                        shouldJumpStep19 = true;
                                                                                    }
                                                                                    shouldJumpStep26 = false;
                                                                                    shouldJumpStep34 = false;
                                                                                    if (!shouldJumpStep19) {
                                                                                        if ((computedMetric == 5) || (computedMetric == 6)) {
                                                                                            shouldJumpStep26 = true;
                                                                                        }
                                                                                        shouldJumpStep33 = false;
                                                                                        if (!shouldJumpStep26) {
                                                                                            shouldJumpStep33 = true;
                                                                                        }
                                                                                        if (shouldJumpStep33) {
                                                                                            shouldJumpStep34 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep34) {
                                                                                        shouldJumpStep35 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep35) {
                                                                                        if (shouldJumpStep26) {
                                                                                            shouldJumpStep27 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep35) {
                                                                                    shouldJumpStep36 = true;
                                                                                }
                                                                                if (!shouldJumpStep36) {
                                                                                    if (shouldJumpStep27) {
                                                                                        shouldJumpStep28 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep28) {
                                                                                        if (shouldJumpStep19) {
                                                                                            shouldJumpStep20 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep36) {
                                                                                shouldJumpStep37 = true;
                                                                            }
                                                                            if (!shouldJumpStep37) {
                                                                                if (shouldJumpStep28) {
                                                                                    shouldJumpStep29 = true;
                                                                                }
                                                                                if (!shouldJumpStep29) {
                                                                                    if (shouldJumpStep20) {
                                                                                        shouldJumpStep21 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep37) {
                                                                            shouldJumpStep38 = true;
                                                                        }
                                                                        if (!shouldJumpStep38) {
                                                                            if (shouldJumpStep29) {
                                                                                shouldJumpStep30 = true;
                                                                            }
                                                                            if (!shouldJumpStep30) {
                                                                                if (shouldJumpStep21) {
                                                                                    shouldJumpStep22 = true;
                                                                                }
                                                                                if (!shouldJumpStep22) {
                                                                                    if (shouldJumpStep14) {
                                                                                        shouldJumpStep15 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep15) {
                                                                                        if (shouldJumpStep9) {
                                                                                            shouldJumpStep10 = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep38) {
                                                                        shouldJumpStep39 = true;
                                                                    }
                                                                }
                                                                if (enterBranchStep106 || (!shouldJumpStep39)) {
                                                                    enterBranchStep107 = Boolean(enterBranchStep106);
                                                                    if (!enterBranchStep107) {
                                                                        if (shouldJumpStep30) {
                                                                            shouldJumpStep31 = true;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep107 || (!shouldJumpStep31)) {
                                                                        enterBranchStep108 = Boolean(enterBranchStep107);
                                                                        if (!enterBranchStep108) {
                                                                            if (shouldJumpStep22) {
                                                                                shouldJumpStep23 = true;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep108 || (!shouldJumpStep23)) {
                                                                            enterBranchStep109 = Boolean(enterBranchStep108);
                                                                            if (!enterBranchStep109) {
                                                                                if (shouldJumpStep15) {
                                                                                    shouldJumpStep16 = true;
                                                                                }
                                                                            }
                                                                            if (enterBranchStep109 || (!shouldJumpStep16)) {
                                                                                enterBranchStep110 = Boolean(enterBranchStep109);
                                                                                if (!enterBranchStep110) {
                                                                                    if (shouldJumpStep10) {
                                                                                        shouldJumpStep11 = true;
                                                                                    }
                                                                                }
                                                                                if (enterBranchStep110 || (!shouldJumpStep11)) {
                                                                                    enterBranchStep111 = Boolean(enterBranchStep110);
                                                                                    if (!enterBranchStep111) {
                                                                                        if (shouldJumpFifth) {
                                                                                            shouldJumpSixth = true;
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep111 || (!shouldJumpSixth)) {
                                                                                        enterBranchStep112 = Boolean(enterBranchStep111);
                                                                                        if (!enterBranchStep112) {
                                                                                            queryResult = this.processSpringbeanStepSecondary();
                                                                                            result = queryResult;
                                                                                        }
                                                                                        if (enterBranchStep112 || ((result & 1) != 0)) {
                                                                                            enterBranchStep102 = false;
                                                                                            enterBranchStep100 = false;
                                                                                            enterBranchStep97 = false;
                                                                                            enterBranchStep95 = false;
                                                                                            queryResultNext = this.getAsPlantAnimRig_Springbean();
                                                                                            result = queryResultNext;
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
                                                    if (!skipSectionStep68) {
                                                        if (!skipSectionStep67) {
                                                            if (!shouldJumpStep39) {
                                                                if (shouldJumpStep31) {
                                                                    shouldJumpStep32 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpStep23) {
                                                                    shouldJumpStep24 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpStep16) {
                                                                    shouldJumpStep17 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpStep11) {
                                                                    shouldJumpStep12 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpSixth) {
                                                                    shouldJumpSeventh = true;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep68) {
                                                        skipSectionStep67 = false;
                                                    }
                                                    skipSectionStep68 = false;
                                                    enterBranchStep61 = false;
                                                    enterBranchStep60 = false;
                                                    enterBranchStep59 = false;
                                                    enterBranchStep58 = false;
                                                    enterBranchStep57 = false;
                                                    enterBranchStep56 = false;
                                                    workItem = (workItemExtra) != (Memory.readInt32(this.plant + 156));
                                                    workItemAlt = this.plant;
                                                    workItemExtra = Memory.readInt32(this.plant + 156);
                                                } while (workItem);
                                                if (shouldJumpStep116) {
                                                    shouldJumpStep117 = true;
                                                    break;
                                                }
                                                if (!shouldJumpStep32) {
                                                    skipSectionStep25 = Boolean(shouldJumpStep24);
                                                    if (!skipSectionStep25) {
                                                        skipSectionStep18 = Boolean(shouldJumpStep17);
                                                    }
                                                    if (!skipSectionStep25) {
                                                        if (!skipSectionStep18) {
                                                            skipSectionStep13 = Boolean(shouldJumpStep12);
                                                        }
                                                    }
                                                    if (!skipSectionStep25) {
                                                        if (!skipSectionStep18) {
                                                            if (!skipSectionStep13) {
                                                                skipSectionEighth = Boolean(shouldJumpSeventh);
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep25) {
                                                        if (!skipSectionStep18) {
                                                            if (!skipSectionStep13) {
                                                                if (!skipSectionEighth) {
                                                                    return result;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep25) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep13) {
                                                            if (!skipSectionEighth) {
                                                                animRig = Plant.getAnimRig(workItemAlt);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep25) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep13) {
                                                            if (!skipSectionEighth) {
                                                                queryResultExtra = PlantSpringbean.processChardGuardStepTertiary(animRig, this.playingAnim);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep25) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep13) {
                                                            if (!skipSectionEighth) {
                                                                result = queryResultExtra;
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep83 = false;
                                                if (!skipSectionStep25) {
                                                    shouldJumpStep82 = false;
                                                    if (!skipSectionStep18) {
                                                        shouldJumpStep81 = false;
                                                        if (!skipSectionStep13) {
                                                            shouldJumpStep80 = false;
                                                            if (!skipSectionEighth) {
                                                                shouldJumpStep79 = false;
                                                                if ((result & 1) != 0) {
                                                                    shouldJumpStep79 = true;
                                                                }
                                                                if (shouldJumpStep79) {
                                                                    shouldJumpStep80 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep80) {
                                                                shouldJumpStep81 = true;
                                                            }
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
                                                    enterBranchStep102 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep117) {
                                                shouldJumpStep118 = true;
                                                break;
                                            }
                                            shouldJumpStep43 = false;
                                            if (!skipSectionStep25) {
                                                shouldJumpStep42 = false;
                                                if (!skipSectionStep18) {
                                                    shouldJumpStep41 = false;
                                                    if (!skipSectionStep13) {
                                                        shouldJumpStep40 = false;
                                                        if (!skipSectionEighth) {
                                                            shouldJumpStep40 = true;
                                                        }
                                                        if (shouldJumpStep40) {
                                                            shouldJumpStep41 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep41) {
                                                        shouldJumpStep42 = true;
                                                    }
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                            }
                                            if (shouldJumpStep43) {
                                                enterBranchStep56 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep118) {
                                            shouldJumpStep119 = true;
                                            break;
                                        }
                                        if (shouldJumpStep73) {
                                            shouldJumpStep74 = true;
                                            break;
                                        }
                                        skipSectionStep25 = false;
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                    if (typeDirectory == 0) {
                                                        allocatedBuffer = Memory.allocate(104);
                                                        queryResultFifth = Memory.fill(allocatedBuffer, 0, 104);
                                                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                                        Memory.writeInt64(allocatedBuffer, workItemFifth);
                                                        result = queryResultFifth;
                                                        typeDirectory = allocatedBuffer;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep13) {
                                                if (!skipSectionEighth) {
                                                }
                                            }
                                        }
                                        shouldJumpStep87 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep86 = false;
                                            if (!skipSectionStep13) {
                                                shouldJumpStep85 = false;
                                                if (!skipSectionEighth) {
                                                    shouldJumpStep84 = false;
                                                    if (typeDirectory.entityFlags > Memory.readFloat32(workItemAlt, 204)) {
                                                        shouldJumpStep84 = true;
                                                    }
                                                    if (shouldJumpStep84) {
                                                        shouldJumpStep85 = true;
                                                    }
                                                }
                                                if (shouldJumpStep85) {
                                                    shouldJumpStep86 = true;
                                                }
                                            }
                                            if (shouldJumpStep86) {
                                                shouldJumpStep87 = true;
                                            }
                                        }
                                        if (shouldJumpStep87) {
                                            enterBranchStep100 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep119) {
                                        shouldJumpStep120 = true;
                                        break;
                                    }
                                    shouldJumpStep46 = false;
                                    if (!skipSectionStep18) {
                                        shouldJumpStep45 = false;
                                        if (!skipSectionStep13) {
                                            shouldJumpStep44 = false;
                                            if (!skipSectionEighth) {
                                                shouldJumpStep44 = true;
                                            }
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                        }
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                    }
                                    if (shouldJumpStep46) {
                                        enterBranchStep57 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep120) {
                                    shouldJumpStep121 = true;
                                    break;
                                }
                                if (shouldJumpStep74) {
                                    shouldJumpStep75 = true;
                                    break;
                                }
                                skipSectionStep18 = false;
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        this.spawnAttackProjectile(Memory.readInt32(workItemAlt, 184), 0, 0, localData, entityWeakRefNext);
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        isMatchNext = WeakRef.isValid(entityWeakRefNext);
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        shouldJumpFirst = false;
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        shouldJumpThird = false;
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if ((isMatchNext & 1) != 0) {
                                            queryResultAlt = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRef);
                                            isMatch = WeakRef.isNull(entityWeakRef);
                                            workItemAlt = queryResultAlt;
                                            if ((isMatch & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                queryResultAux = WeakRef.getTableId(entityWeakRef);
                                                queryResultSixth = ObjectIdManager.getTable(workItemAlt, queryResultAux);
                                                result = queryResultSixth;
                                                if (result == 0) {
                                                    shouldJumpThird = true;
                                                }
                                                if (!shouldJumpThird) {
                                                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                                    workItemAlt = queryResultSeventh;
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        skipSectionFourth = Boolean(shouldJumpThird);
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            skipSectionSecond = Boolean(shouldJumpFirst);
                                        }
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                queryResultEighth = this.processSpringbeanStepSecondary();
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                if ((queryResultEighth & 1) == 0) {
                                                    this.getAsPlantAnimRig_Springbean(15);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                queryResultNinth = WeakRef.clear(entityWeakRefNext);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep13) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                result = queryResultNinth;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep50 = false;
                                if (!skipSectionStep13) {
                                    shouldJumpStep49 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep48 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep47 = false;
                                            if (!skipSectionSecond) {
                                                shouldJumpStep47 = true;
                                            }
                                            if (shouldJumpStep47) {
                                                shouldJumpStep48 = true;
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
                                if (shouldJumpStep50) {
                                    enterBranchStep58 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep121) {
                                shouldJumpStep122 = true;
                                break;
                            }
                            if (shouldJumpStep75) {
                                shouldJumpStep76 = true;
                                break;
                            }
                            skipSectionStep13 = false;
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        animRigNext = Plant.getAnimRig(workItemAlt);
                                    }
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        queryResultTenth = PlantSpringbean.processChardGuardStepTertiary(animRigNext, this.playingAnim);
                                    }
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        result = queryResultTenth;
                                    }
                                }
                            }
                            shouldJumpStep91 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep90 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep89 = false;
                                    if (!skipSectionSecond) {
                                        shouldJumpStep88 = false;
                                        if ((result & 1) != 0) {
                                            shouldJumpStep88 = true;
                                        }
                                        if (shouldJumpStep88) {
                                            shouldJumpStep89 = true;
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
                                enterBranchStep97 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep122) {
                            shouldJumpStep123 = true;
                            break;
                        }
                        shouldJumpStep53 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep52 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep51 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep51 = true;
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
                            enterBranchStep59 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep123) {
                        shouldJumpStep124 = true;
                        break;
                    }
                    if (shouldJumpStep76) {
                        shouldJumpStep77 = true;
                        break;
                    }
                    skipSectionEighth = false;
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            animRigAlt = Plant.getAnimRig(workItemAlt);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            queryResultSlot11 = PlantSpringbean.processChardGuardStepTertiary(animRigAlt, this.playingAnim);
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = queryResultSlot11;
                        }
                    }
                    shouldJumpStep94 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep93 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep92 = false;
                            if ((result & 1) != 0) {
                                shouldJumpStep92 = true;
                            }
                            if (shouldJumpStep92) {
                                shouldJumpStep93 = true;
                            }
                        }
                        if (shouldJumpStep93) {
                            shouldJumpStep94 = true;
                        }
                    }
                    if (shouldJumpStep94) {
                        enterBranchStep95 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep124) {
                    shouldJumpStep125 = true;
                    break;
                }
                shouldJumpStep55 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep54 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep54 = true;
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                    }
                }
                if (shouldJumpStep55) {
                    enterBranchStep60 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep125) {
                shouldJumpStep126 = true;
                break;
            }
            if (shouldJumpStep77) {
                shouldJumpStep78 = true;
                break;
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                workItemAlt = 0;
            }
            skipSectionSecond = false;
            WeakRef.clear(entityWeakRef);
            this.getCachedStringList(workItemAlt);
            this.getAsPlantAnimRig_Springbean(13);
            queryResultNinth = WeakRef.clear(entityWeakRefNext);
            result = queryResultNinth;
            enterBranchStep61 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 13;
    }

    activatePlantFood() {
        super.activatePlantFood();
        return this.getAsPlantAnimRig_Springbean(16);
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.getAsPlantAnimRig_Springbean(10);
    }

    getPlantTargetGroupMask() {
        return 1;
    }

    onArmorApplied() {
        return;
    }

    onArmorBroken() {
        return;
    }

    allowsMultiTileOccupancy() {
        return ((Memory.readInt32(this.plant + 156)) - 11) > 1;
    }

    getPlantPropertySheet() {
        return (((Memory.readInt32(this.plant + 156)) - 11) < 2) ? 1 : (1 + 1);
    }

    getEffectiveAttackDamage() {
        return Engine.executeHelperVariant574(this.plant, 68719476736, 0);
    }

    onSpecialAnimCue(target) {
        let queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, queryResult = 0, computedMetricNext = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItemAlt = target;
        workItemExtra = this;
        stepGuard: {
            if ((Memory.readInt32(workItemExtra.plant + 156)) == 16) {
                workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                computedMetricAlt = Memory.readUint8(workItemAlt);
                if (workItem == 16) {
                    queryResultNext = Memory.compare(((((computedMetricAlt) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1)), "plantfood_impact", 16);
                    if (queryResultNext == 0) break stepGuard;
                }
            }
            return 0;
        }
        let board = Board.getCurrent();
        localDataAlt = 0;
        localDataAux = 0;
        localData = 0;
        localDataExtra = Memory.readInt64(board, 216);
        Board.queryEntitiesInGridRect(localDataAlt, 2, computedMetric);
        computedMetricAlt = localDataAlt;
        if (localDataAux != computedMetricAlt) {
            workItemAux = 0;
            workItemSixth = 1;
            do {
                queryResult = Engine.executeHelperVariant384(Memory.readInt64(computedMetricAlt + (workItemAux << 3)));
                workItemFifth = Memory.readInt64(computedMetricAlt + (workItemAux << 3));
                if ((queryResult & 1) != 0) {
                    computedMetricNext = workItemFifth.handleVirtualFrameworkStepSixth(0);
                    if ((computedMetricNext & 1) != 0) {
                        computedMetricAlt = workItemFifth.entityFlags;
                        workItemAux = Memory.readInt32(this.plant + 36);
                        shouldJumpFirst = false;
                        if ((workItemAux & BitUtils.bitMask(1)) != 0) {
                            if (((computedMetricAlt) & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (enterBranchSecond || (((workItemAux) & 1) != 0)) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (enterBranchThird || (((computedMetricAlt) & BitUtils.bitMask(1)) != 0)) {
                                this.getCachedStringList(workItemFifth);
                            }
                        }
                    }
                }
                workItemNext = ((localDataAux - localDataAlt) >> 3) > workItemSixth;
                computedMetricAlt = localDataAlt;
                workItemAux = workItemSixth;
                workItemSixth = (workItemSixth) + 1;
            } while (workItemNext);
        }
        localData = 0;
        localDataExtra = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 28530);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        BoardEntity.playSound(this.plant, "Play_Plant_SpringBean_Impact_Nitro", 0.0);
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            Memory.release(result);
        }
        return 1;
    }

    getChargeOrStageLevel() {
        return ((Memory.readInt32(this.plant + 156)) | 1) == 13;
    }

    canAdvanceGrowthOrChargeStage() {
        return 1;
    }

    canTargetZombieEntity(target) {
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) != 0) {
            return 0;
        }
        return target.handleVirtualFrameworkStepSixth(0);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSpringbean.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSpringbean.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSpringbean.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpringbeanProps", workItem, SpringbeanProps.createInstance);
            SpringbeanProps.registerReflection();
            result = Memory.readInt64(PlantSpringbean.staticDescriptorPrimary);
        }
        return result;
    }

    static processChardGuardStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static processGloomVineStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processSpringbeanStep(zombie, target, duration) {
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result, 176)) != 3) {
            if (duration > 0.0) {
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 40)) == 0) {
                    workItemNext = workItem;
                    workItemAlt = Memory.readInt64(zombie, 744);
                    computedMetric = Number.MAX_VALUE;
                    if (duration != computedMetric) {
                        timeMgr = TimeManager.getInstance();
                        computedMetric = timeMgr.curTime + duration;
                    }
                    if ((Memory.readUint8((Memory.readInt64(zombie, 720)) + workItemNext)) != 0) {
                        if (Memory.readFloat32((workItemAlt + (workItemNext << 4)) + 4) >= computedMetric) {
                            return result;
                        }
                    }
                    workItem = workItemAlt + (workItem << 4);
                    timeMgr = TimeManager.getInstance();
                    Memory.writeInt32(workItem, (BitUtils.toInt32Bits(timeMgr.curTime)));
                    Memory.writeFloat32((workItemAlt + (workItemNext << 4)) + 4, computedMetric);
                    Memory.writeUint8(Memory.readInt64(zombie, 792), 1);
                    Memory.writeUint8((Memory.readInt64(zombie, 720)) + workItemNext, 1);
                }
            }
        }
        return result;
    }

    static processHurrikaleStep(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 720)) + target)) != 0;
        return workItem;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSpringbean", 24);
        }
    }

    getAsPlantAnimRig_Springbean(targetPlant) {
        let animRig = 0, animRigNext = 0, workItemExtra = 0, queryResult = 0, animRigAlt = 0, queryResultNext = 0, animRigAux = 0, animRigExtra = 0, workItemFifth = 0, animRigFifth = 0;
        let queryResultAlt = 0, animRigSixth = 0, computedMetricNext = 0, queryResultAux = 0, animRigSeventh = 0, queryResultExtra = 0, animRigEighth = 0, computedMetricAlt = 0, animRigNinth = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        result = this;
        workItem = targetPlant;
        workItemNext = Memory.readInt32(this.plant + 156);
        workItemAux = this;
        timeMgr = this.plant;
        if ((Memory.readInt32(result.plant + 156)) == workItem) {
            return result;
        }
        Memory.writeInt32(timeMgr, 156, (workItem));
        workItemAlt = (workItem) - 10;
        if (workItemAlt > 6) return result;
        let computedMetric = Memory.readInt32(PlantSpringbean.staticDescriptorPrimary + (workItemAlt << 2)) + PlantSpringbean.staticDescriptorPrimary;
        stepGuardSixth: {
            stepGuardFifth: {
                stepGuardThird: {
                    stepGuard: {
                        stepGuardSecond: {
                            stepGuardFourth: {
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) break stepGuardSecond;
                                    if (computedMetric == 3) break stepGuardThird;
                                    if (computedMetric == 4) break stepGuardFourth;
                                    if (computedMetric == 5) break stepGuardFifth;
                                    if (computedMetric == 6) break stepGuardSixth;
                                    return result;
                                }
                                if ((workItemNext) == 16) {
                                    BoardEntity.playSound(timeMgr, localDataAux, 0.0);
                                    timeMgr = this.plant;
                                }
                                animRig = Plant.getAnimRig(timeMgr);
                                timeMgr = animRig;
                                if (timeMgr != 0) {
                                    workItemNext = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                                    if ((Memory.readInt32(workItemNext, 588)) != 1) {
                                    Memory.writeFloat64((workItemNext + 588), 5e-324);
                                    }
                                    animRigNext = Plant.getAnimRig(this.plant);
                                    workItemAux = animRigNext;
                                    workItemExtra = rt_dynamic_cast<PlantAnimRig_Springbean>workItemAux;
                                    queryResult = (workItemExtra).playPlantIdleAnimation();
                                    return queryResult;
                                }
                                workItemNext = 0;
                                if ((Memory.readInt32(workItemNext, 588)) != 1) {
                                    Memory.writeFloat64((workItemNext + 588), 5e-324);
                                }
                                animRigNext = Plant.getAnimRig(this.plant);
                                workItemAux = animRigNext;
                                workItemExtra = rt_dynamic_cast<PlantAnimRig_Springbean>workItemAux;
                                queryResult = (workItemExtra).playPlantIdleAnimation();
                                return queryResult;
                            }
                            animRigAlt = Plant.getAnimRig(timeMgr);
                            result = animRigAlt;
                            timeMgr = animRigAlt;
                            if (result != 0) {
                                result = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                            }
                            localDataAux = 0;
                            localDataSixth = 0;
                            localDataEighth = 0;
                            localDataAux = 14;
                            localDataExtra = StringUtils.packAscii("recover");
                            localDataSlot11 = 0;
                            localData = 0;
                            result.onPlantDamaged(localDataAux, 1, 0, "Play_Plant_SpringBean_Nitro_End");
                            result = localData;
                            if (result != 0) {
                                localDataSlot11 = result;
                                Memory.release(result);
                            }
                            timeMgr = TimeManager.getInstance();
                            queryResultNext = this.getSpringbeanProps();
                            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + Memory.readFloat32(queryResultNext, 464)));
                            return queryResultNext;
                        }
                        animRigAux = Plant.getAnimRig(timeMgr);
                        result = animRigAux;
                        timeMgr = animRigAux;
                        if (result != 0) {
                            result = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                        }
                        localDataAux = 0;
                        localDataSixth = 0;
                        localDataEighth = 0;
                        localDataAux = 10;
                        localDataExtra = StringUtils.packAscii("idle");
                        localDataFifth = 51;
                        localDataAlt = 0;
                        localDataNext = 0;
                        result.onPlantDamaged(localDataAux, 1, 0, localDataNext);
                        result = localDataNext;
                        if (result != 0) {
                            localDataAlt = result;
                            Memory.release(result);
                        }
                        animRigExtra = Plant.getAnimRig(this.plant);
                        result = animRigExtra;
                        workItemAux = animRigExtra;
                        if (result != 0) {
                            workItemFifth = rt_dynamic_cast<PlantAnimRig_Springbean>workItemAux;
                            result = workItemFifth != null;
                            workItemNext = workItemFifth;
                            if ((Memory.readInt32(workItemNext, 588)) == 2) return result;
                            Memory.writeFloat64((workItemNext + 588), 1e-323);
                            return result;
                        }
                        workItemNext = 0;
                        if ((Memory.readInt32(workItemNext, 588)) == 2) return result;
                        Memory.writeFloat64((workItemNext + 588), 1e-323);
                        return result;
                    }
                    animRigFifth = Plant.getAnimRig(timeMgr);
                    result = animRigFifth;
                    timeMgr = animRigFifth;
                    if (result != 0) {
                        result = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                    }
                    localDataAux = 12;
                    localDataFifth = 27491;
                    localDataExtra = StringUtils.packAscii("atta");
                    localDataSixth = 0;
                    localDataEighth = 0;
                    localDataSlot13 = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultAlt = PopAnimRig.playClip(result, localDataAux, 0, localDataSlot13);
                    this.playingAnim = queryResultAlt;
                    animRigSixth = Plant.getAnimRig(this.plant);
                    timeMgr = animRigSixth;
                    if (timeMgr != 0) {
                        workItemNext = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                        if ((Memory.readInt32(workItemNext, 588)) != 2) {
                        Memory.writeFloat64((workItemNext + 588), 1e-323);
                        }
                        computedMetricNext = BoardEntity.playSound(this.plant, "Play_SpringBean_Select", 0.0);
                        result = computedMetricNext;
                        if ((localDataAux & 1) == 0) return result;
                        queryResultAux = Memory.release(localDataEighth);
                        return queryResultAux;
                    }
                    workItemNext = 0;
                    if ((Memory.readInt32(workItemNext, 588)) != 2) {
                        Memory.writeFloat64((workItemNext + 588), 1e-323);
                    }
                    computedMetricNext = BoardEntity.playSound(this.plant, "Play_SpringBean_Select", 0.0);
                    result = computedMetricNext;
                    if ((localDataAux & 1) == 0) return result;
                    queryResultAux = Memory.release(localDataEighth);
                    return queryResultAux;
                }
                animRigSeventh = Plant.getAnimRig(timeMgr);
                result = animRigSeventh;
                timeMgr = animRigSeventh;
                if (result != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                }
                localDataAux = 0;
                localDataSixth = 0;
                localDataAux = 14;
                localDataEighth = 0;
                localDataExtra = StringUtils.packAscii("attack2");
                localDataSlot12 = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultExtra = PopAnimRig.playClip(result, localDataAux, 0, localDataSlot12);
                this.playingAnim = queryResultExtra;
                animRigEighth = Plant.getAnimRig(this.plant);
                timeMgr = animRigEighth;
                if (timeMgr != 0) {
                    workItemNext = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
                    if ((Memory.readInt32(workItemNext, 588)) != 2) {
                    Memory.writeFloat64((workItemNext + 588), 1e-323);
                    }
                    computedMetricAlt = BoardEntity.playSound(this.plant, localDataAux, 0.0);
                    result = computedMetricAlt;
                    if ((localDataAux & 1) == 0) return result;
                    queryResultAux = Memory.release(localDataEighth);
                    return queryResultAux;
                }
                workItemNext = 0;
                if ((Memory.readInt32(workItemNext, 588)) != 2) {
                    Memory.writeFloat64((workItemNext + 588), 1e-323);
                }
                computedMetricAlt = BoardEntity.playSound(this.plant, localDataAux, 0.0);
                result = computedMetricAlt;
                if ((localDataAux & 1) == 0) return result;
                queryResultAux = Memory.release(localDataEighth);
                return queryResultAux;
            }
            animRigNinth = Plant.getAnimRig(timeMgr);
            result = animRigNinth;
            timeMgr = animRigNinth;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
            }
            localDataAux = 0;
            localDataSixth = 0;
            localDataAux = 16;
            localDataEighth = 0;
            localDataExtra = StringUtils.packAscii("recover2");
            localDataSeventh = 0;
            localDataTenth = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultFifth = PopAnimRig.playClip(result, localDataAux, 0, localDataTenth);
            this.playingAnim = queryResultFifth;
            result = queryResultFifth;
            if ((localDataAux & 1) == 0) return result;
            queryResultAux = Memory.release(localDataEighth);
            return queryResultAux;
        }
        let animRigTenth = Plant.getAnimRig(timeMgr);
        result = animRigTenth;
        timeMgr = animRigTenth;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Springbean>timeMgr;
        }
        localDataAux = 0;
        localDataSixth = 0;
        localDataAux = 18;
        localDataSeventh = 100;
        computedMetricAux = "plantfood";
        localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultSixth = PopAnimRig.playClip(result, computedMetricAux, 0, localDataNinth);
        this.playingAnim = queryResultSixth;
        computedMetricAux = "Play_SpringBean_PF";
        let computedMetricExtra = BoardEntity.playSound(this.plant, computedMetricAux, 0.0);
        result = computedMetricExtra;
        if ((localDataAux & 1) == 0) return result;
        queryResultAux = Memory.release(localDataEighth);
        return queryResultAux;
    }

    processSpringbeanStepSecondary() {
        let computedMetric = {};
        let workItem = 0;
        let computedMetricNext = 0.0;
        let localData = 0;
        let queryResult = this.getSpringbeanProps();
        computedMetricNext = simd_scvtf_2s(Memory.readFloat64(queryResult, 468));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + simd_lane_f32(computedMetricNext, 0)), (Memory.readFloat32(this.plant + 28) + simd_lane_f32(computedMetricNext, 1)));
        computedMetricNext = simd_fcvtzs_2s(computedMetricAlt);
        Memory.writeFloat64(localData, computedMetricNext);
        Engine.executeHelperVariant192(computedMetric, 2, localData, (Memory.readInt32(this.plant + 184)), (Memory.readInt32(this.plant + 184)), computedMetricNext, Memory.readFloat64(this.plant + 24));
        workItem = Memory.readInt32(this.plant + 184);
        if (this != 0) {
            Memory.release(this);
        }
        return workItem != this;
    }

    static getSpringbeanProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            rtClass = PlantSpringbean.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    getCachedStringList(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, targetXAlt = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricSixth = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, board = 0, rtClass = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, targetX = 0.0, targetY = 0.0, computedMetricAux = 0.0;
        let targetXNext = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0, elapsedDurationNext = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, entityWeakRef = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        localDataExtra = this.plant;
        Memory.fill((localDataExtra + 16), 0, 108);
        target.onAttackAnimationComplete(localDataExtra);
        let queryResultAlt = this.getSpringbeanProps();
        let queryResultAux = this.getSpringbeanProps();
        let queryResultExtra = this.getSpringbeanProps();
        localDataAux = 0;
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(queryResultAux, 460) + target.positionX));
        Memory.writeFloat32(localDataAlt, target.positionY);
        let boardNext = Board.getCurrent();
        workItemExtra = target;
        workItemFifth = this;
        workItemSixth = boardNext;
        computedMetricNext = Memory.readFloat32(queryResultAlt, 452);
        computedMetricAlt = Memory.readFloat32(queryResultExtra, 456);
        targetX = target.positionX;
        targetY = target.positionY;
        computedMetricAux = Memory.readFloat32(queryResultAux, 460);
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(PlantSpringbean.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    Engine.executeHelperVariant277(elapsedDurationNext, computedMetricFifth, localDataNinth);
                    targetXNext = simd_add_2s(Memory.readFloat64(PlantSpringbean.staticDescriptorSecondary), Memory.readFloat64(localDataNinth));
                    Memory.writeFloat64(localData, targetXNext);
                    queryResultFifth = PlantSpringbean.processGloomVineStep(workItemSixth, computedMetricSixth, targetXNext, Memory.readFloat64(PlantSpringbean.staticDescriptorSecondary));
                    workItemSeventh = PlantSpringbean.staticDescriptorSecondary;
                    stepGuard: {
                        if ((queryResultFifth & 1) != 0) {
                            workItemNext = workItemSeventh;
                            workItemAlt = 0;
                        } else {
                            targetXNext = simd_add_2s(Memory.readFloat64(workItemSeventh, 8), Memory.readFloat64(localDataNinth));
                            Memory.writeFloat64(localData, targetXNext);
                            queryResultSixth = PlantSpringbean.processGloomVineStep(workItemSixth, computedMetricSixth, targetXNext, Memory.readFloat64(workItemSeventh, 8));
                            if ((queryResultSixth & 1) != 0) {
                                workItemNext = workItemSeventh + 8;
                                workItemAlt = 1;
                            } else {
                                targetXNext = simd_add_2s(Memory.readFloat64(workItemSeventh, 16), Memory.readFloat64(localDataNinth));
                                Memory.writeFloat64(localData, targetXNext);
                                queryResultSeventh = PlantSpringbean.processGloomVineStep(workItemSixth, computedMetricSixth, targetXNext, Memory.readFloat64(workItemSeventh, 16));
                                if ((queryResultSeventh & 1) != 0) {
                                    workItemNext = workItemSeventh + 16;
                                    workItemAlt = 2;
                                } else {
                                    targetXNext = simd_add_2s(workItemSeventh.positionX, Memory.readFloat64(localDataNinth));
                                    Memory.writeFloat64(localData, targetXNext);
                                    targetXAlt = PlantSpringbean.processGloomVineStep(workItemSixth, computedMetricSixth, targetXNext, workItemSeventh.positionX);
                                    if ((targetXAlt & 1) == 0) break stepGuard;
                                    workItemNext = workItemSeventh + 24;
                                    workItemAlt = 3;
                                }
                            }
                        }
                        Memory.writeFloat32(localDataNext, ((localData << 6) + 232));
                        Memory.writeFloat32(localDataAlt, ((localDataSixth * 76) + 222));
                        workItem = computedMetricAlt;
                        computedMetricAlt = ((Memory.readInt32((workItemSeventh + (workItemAlt << 3)) + 4)) > 0) ? (computedMetricAlt * 5.0) : computedMetricAlt;
                        localDataAux = 0;
                        workItemAux = localData;
                        computedMetric = (localData << 6) + 232;
                        if ((Memory.readInt32(workItemNext)) == 0) {
                            if ((workItemAux) < (Memory.readInt32(workItemSixth, 216))) {
                                Memory.writeFloat32(localDataNext, ((computedMetricAux * 0.5) + computedMetric));
                            }
                        }
                    }
                    queryResultEighth = PlantSpringbean.processHurrikaleStep(target, 0);
                    if ((queryResultEighth & 1) == 0) {
                        PlantSpringbean.processSpringbeanStep(target, 0, elapsedDuration);
                    }
                    board = Board.getCurrent();
                    rtClass = ZombieTosserSubSystem.getStaticClass();
                    queryResultNinth = Board.spawnGridItemAtCell(board, rtClass);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataSlot13 = 0;
                    localDataSlot12 = 0;
                    queryResultTenth = Engine.executeHelperVariant119(queryResultNinth, target, localDataNext, entityWeakRef, 1, this.plant, computedMetricExtra, elapsedDuration);
                    workItemExtra = queryResultTenth;
                    WeakRef.clear(entityWeakRef);
                    if (((workItemExtra) & 1) != 0) {
                        queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        workItemExtra = engine.messageRouter;
                        workItemFifth = Memory.readInt64(queryResult);
                        workItemSixth = Memory.readInt64(queryResult, 8);
                        if (workItemFifth != workItemSixth) {
                            do {
                                workItemFifth.registerOrSerializeFields(0);
                                workItemFifth = workItemFifth + 48;
                            } while (workItemSixth != workItemFifth);
                            workItemNext = Memory.readInt32(workItemExtra, 80);
                        }
                        Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                        if (((workItemNext) - 1) == 0) {
                            MessageRouter.flushDeferred(workItemExtra);
                        }
                    }
                    if (workItemExtra != 0) {
                        workItemNext = localDataSlot11;
                        if (workItemNext != workItemExtra) {
                            workItemFifth = workItemNext;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemFifth;
                            } while (workItemExtra != workItemNext);
                            result = localDataTenth;
                        } else {
                            result = workItemExtra;
                        }
                        Memory.release(result);
                    }
                    result = localDataEighth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSeventh;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataFifth;
                    if (result != 0) {
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultSlot11 = NativeRuntime.StaticInitGuard.acquire(PlantSpringbean.staticDescriptorPrimary);
                if (queryResultSlot11 == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeBlock128(PlantSpringbean.staticDescriptorSecondary, Memory.readBlock128(PlantSpringbean.staticDescriptorTertiary));
            Memory.writeBlock128(PlantSpringbean.staticDescriptorSecondary + 16, Memory.readBlock128(PlantSpringbean.staticDescriptorFourth));
            NativeRuntime.StaticInitGuard.release(PlantSpringbean.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Springbean", 1088);
        }
    }

}
