/**
 * GarlicProps extends PlantPropertySheet
 * Hierarchy: GarlicProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GarlicProps extends PlantPropertySheet {
    constructor() {
        super();
        this.FromEating = null;
        this.FromPlantfood = null;
        this.PlantFoodGasEffectDelay = 0.0;
        this.ZombiesAffectedByEating = {"ListType": "excludelist", "List": []};
        this.ZombiesAffectedByPlantfood = {"ListType": "excludelist", "List": []};
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSecondary = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveFifth = false;
        this.cachedHandleFifth = null;
        this.isStateFlagActiveSixth = false;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
    }

    getRtClass() {
        if (!GarlicProps._cachedRtClass) {
            GarlicProps._cachedRtClass = RtClass.create("GarlicProps", PlantPropertySheet.getStaticClass());
            GarlicProps.registerReflection();
        }
        return GarlicProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = GarlicProps.ClassDescriptor;
        this.ZombiesAffectedByPlantfood = StringRestrictionSet.ClassDescriptor;
        workItemNext = this.ZombiesAffectedByPlantfood;
        workItemAlt = StringRestrictionSet.ClassDescriptor;
        workItemAux = this.cachedHandleSlot9;
        if (workItemAux != 0) {
            workItem = this.cachedHandleSlot10;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = this.cachedHandleSlot9;
            } else {
                result = workItemAux;
            }
            this.cachedHandleSlot10 = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        this.ZombiesAffectedByEating = workItemAlt;
        workItemNext = this.ZombiesAffectedByEating;
        workItemAux = this.cachedHandleSeventh;
        if (workItemAux != 0) {
            workItem = this.cachedHandleEighth;
            if (workItem != workItemAux) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemAux != workItem);
                result = this.cachedHandleSeventh;
            } else {
                result = workItemAux;
            }
            this.cachedHandleEighth = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    enterBranchStep14 = false;
                    while (true) {
                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || ((this.isStateFlagActiveSixth & 1) == 0)))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        if ((this.isStateFlagActiveFifth & 1) != 0) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                if (!enterBranchStep15) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                    }
                                }
                                enterBranchStep14 = false;
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        if ((this.isStateFlagActiveFourth & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                    if (!enterBranchStep11) {
                                        skipSectionSeventh = Boolean(enterBranchSixth);
                                    }
                                    enterBranchStep9 = false;
                                    if (!skipSectionSeventh) {
                                        if ((this.isStateFlagActiveTertiary & 1) != 0) break stepGuard;
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    if ((this.isStateFlagActiveSecondary & 1) != 0) {
                                        Memory.release(this.cachedHandleSecondary);
                                        if ((this.isStateFlagActive & 1) != 0) {
                                            Memory.release(this.cachedHandle);
                                            return super.destroy();
                                        }
                                        return super.destroy();
                                    }
                                    if ((this.isStateFlagActive & 1) != 0) {
                                        Memory.release(this.cachedHandle);
                                    }
                                    return super.destroy();
                                }
                            }
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                Memory.release(this.cachedHandleSixth);
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionSecond) {
                                if ((this.isStateFlagActiveFifth & 1) == 0) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        Memory.release(this.cachedHandleFifth);
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if ((this.isStateFlagActiveFourth & 1) == 0) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                Memory.release(this.cachedHandleFourth);
                if ((this.isStateFlagActiveTertiary & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.isStateFlagActiveSecondary & 1) == 0) {
            if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GarlicStateInfo", 104);
        }
    }

}
