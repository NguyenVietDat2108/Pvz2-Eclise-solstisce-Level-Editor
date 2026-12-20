/**
 * CollectableType extends ObjectTypeDescriptor
 * Hierarchy: CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableType extends ObjectTypeDescriptor {
    constructor() {
        super();
        this.CollectableClass = "";
        this.Dimensions = {"x": 0.0, "y": 0.0};
        this.ExpireDuration = 3.4028235e+38;
        this.FadeOutDuration = 0.15;
        this.BlinkOutDuration = 0.0;
        this.CollectOnExpire = false;
        this.SpawnSound = "";
        this.GroundSound = "";
        this.CollectSound = "";
        this.PopAnim = "";
        this.Scale = 1.0;
        this.RewardRayScale = 1.0;
        this.Animation = "animation";
        this.StandaloneImage = "";
        this.StandaloneGroup = "";
        this.RenderOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.RewardDialogTitle = "";
        this.RewardDialogDescriptions = [];
        this.RewardDialogImage = "";
        this.RewardDoFancyCollect = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
    }

    getRtClass() {
        if (!CollectableType._cachedRtClass) {
            CollectableType._cachedRtClass = RtClass.create("CollectableType", ObjectTypeDescriptor.getStaticClass());
            CollectableType.registerReflection();
        }
        return CollectableType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CollectableType.ClassDescriptor;
        if ((this.RewardDialogImage & 1) != 0) {
            Memory.release(this.cachedHandleSlot12);
        }
        workItemNext = this.RewardDialogDescriptions;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot11;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.RewardDialogDescriptions;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot11 = workItemNext;
            Memory.release(result);
        }
        stepGuardSecond: {
            stepGuard: {
                stepGuardFourth: {
                    stepGuardThird: {
                        shouldJumpFirst = false;
                        shouldJumpThird = false;
                        shouldJumpFifth = false;
                        enterBranchSixth = false;
                        while (true) {
                            enterBranchStep12 = false;
                            while (true) {
                                enterBranchStep18 = false;
                                while (true) {
                                    enterBranchStep24 = false;
                                    while (true) {
                                        if (enterBranchStep24 || (enterBranchStep18 || (enterBranchStep12 || (enterBranchSixth || ((this.RewardDialogTitle & 1) == 0))))) {
                                            enterBranchStep25 = Boolean(enterBranchStep24);
                                            if (!enterBranchStep25) {
                                                enterBranchStep19 = Boolean(enterBranchStep18);
                                                if (!enterBranchStep19) {
                                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                                    if (!enterBranchStep13) {
                                                        enterBranchSeventh = Boolean(enterBranchSixth);
                                                        if (!enterBranchSeventh) {
                                                            if ((this.StandaloneGroup & 1) != 0) {
                                                                shouldJumpFifth = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep25 || (enterBranchStep19 || (enterBranchStep13 || (enterBranchSeventh || (!shouldJumpFifth))))) {
                                                if (!enterBranchStep25) {
                                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                                    if (!enterBranchStep20) {
                                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                                    }
                                                    if (!enterBranchStep20) {
                                                        if (!enterBranchStep14) {
                                                            enterBranchEighth = Boolean(enterBranchSeventh);
                                                        }
                                                    }
                                                }
                                                enterBranchStep24 = false;
                                                if (!enterBranchStep20) {
                                                    if (!enterBranchStep14) {
                                                        if (!enterBranchEighth) {
                                                            if ((this.StandaloneImage & 1) != 0) {
                                                                shouldJumpThird = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep20 || (enterBranchStep14 || (enterBranchEighth || (!shouldJumpThird)))) {
                                                    if (!enterBranchStep20) {
                                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                                        if (!enterBranchStep15) {
                                                            enterBranchStep9 = Boolean(enterBranchEighth);
                                                        }
                                                    }
                                                    enterBranchStep18 = false;
                                                    if (!enterBranchStep15) {
                                                        if (!enterBranchStep9) {
                                                            if ((this.Animation & 1) != 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep15 || (enterBranchStep9 || (!shouldJumpFirst))) {
                                                        if (!enterBranchStep15) {
                                                            skipSectionStep10 = Boolean(enterBranchStep9);
                                                        }
                                                        enterBranchStep12 = false;
                                                        if (!skipSectionStep10) {
                                                            if ((this.PopAnim & 1) != 0) break stepGuardThird;
                                                        }
                                                        skipSectionStep10 = false;
                                                        enterBranchSixth = false;
                                                        if ((this.CollectSound & 1) != 0) break stepGuardFourth;
                                                        if ((this.GroundSound & 1) != 0) break stepGuard;
                                                        if ((this.SpawnSound & 1) != 0) break stepGuardSecond;
                                                        if ((this.CollectableClass & 1) != 0) {
                                                            Memory.release(this.cachedHandleSecondary);
                                                        }
                                                        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                                                        if ((this.TypeName & 1) != 0) {
                                                            Memory.release(this.cachedHandle);
                                                        }
                                                        return Sexy_RtObject.prototype.destroy.call(this);
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep23 = false;
                                        if (!shouldJumpFifth) {
                                            skipSectionFourth = Boolean(shouldJumpThird);
                                            if (!skipSectionFourth) {
                                                skipSectionSecond = Boolean(shouldJumpFirst);
                                            }
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    Memory.release(this.cachedHandleSlot10);
                                                }
                                            }
                                            shouldJumpStep22 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep21 = false;
                                                if (!skipSectionSecond) {
                                                    if ((this.StandaloneGroup & 1) == 0) {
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
                                        if (shouldJumpStep23) {
                                            enterBranchStep24 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            Memory.release(this.cachedHandleSlot9);
                                        }
                                    }
                                    shouldJumpStep17 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep16 = false;
                                        if (!skipSectionSecond) {
                                            if ((this.StandaloneImage & 1) == 0) {
                                                shouldJumpStep16 = true;
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                    if (shouldJumpStep17) {
                                        enterBranchStep18 = true;
                                        continue;
                                    }
                                    break;
                                }
                                skipSectionFourth = false;
                                if (!skipSectionSecond) {
                                    Memory.release(this.cachedHandleEighth);
                                }
                                shouldJumpStep11 = false;
                                if (!skipSectionSecond) {
                                    if ((this.Animation & 1) == 0) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep11) {
                                    enterBranchStep12 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionSecond = false;
                            Memory.release(this.cachedHandleSeventh);
                            if ((this.PopAnim & 1) == 0) {
                                enterBranchSixth = true;
                                continue;
                            }
                            break;
                        }
                    }
                    Memory.release(this.cachedHandleSixth);
                    if ((this.CollectSound & 1) == 0) {
                        if ((this.GroundSound & 1) != 0) break stepGuard;
                        if ((this.SpawnSound & 1) != 0) break stepGuardSecond;
                        if ((this.CollectableClass & 1) != 0) {
                            Memory.release(this.cachedHandleSecondary);
                        }
                        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                        if ((this.TypeName & 1) != 0) {
                            Memory.release(this.cachedHandle);
                        }
                        return Sexy_RtObject.prototype.destroy.call(this);
                    }
                }
                Memory.release(this.cachedHandleFifth);
                if ((this.GroundSound & 1) == 0) {
                    if ((this.SpawnSound & 1) != 0) break stepGuardSecond;
                    if ((this.CollectableClass & 1) != 0) {
                        Memory.release(this.cachedHandleSecondary);
                    }
                    this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                    if ((this.TypeName & 1) != 0) {
                        Memory.release(this.cachedHandle);
                    }
                    return Sexy_RtObject.prototype.destroy.call(this);
                }
            }
            Memory.release(this.cachedHandleFourth);
            if ((this.SpawnSound & 1) == 0) {
                if ((this.CollectableClass & 1) != 0) {
                    Memory.release(this.cachedHandleSecondary);
                }
                this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.TypeName & 1) != 0) {
                    Memory.release(this.cachedHandle);
                }
                return Sexy_RtObject.prototype.destroy.call(this);
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.CollectableClass & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
            this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
            if ((this.TypeName & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return Sexy_RtObject.prototype.destroy.call(this);
        }
        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
        if ((this.TypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Sexy_RtObject.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
