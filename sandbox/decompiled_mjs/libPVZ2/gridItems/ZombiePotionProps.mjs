/**
 * ZombiePotionProps extends GridItemAnimationProps
 * Hierarchy: ZombiePotionProps -> GridItemAnimationProps -> GridItemPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiePotionProps extends GridItemAnimationProps {
    constructor() {
        super();
        this.EffectStacks = [];
        this.EffectSound = "";
        this.DestroyedSound = "";
        this.DestroyedSoundGargantuar = "";
        this.PopAnimEffect = "";
        this.PopAnimDestroyed = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
    }

    getRtClass() {
        if (!ZombiePotionProps._cachedRtClass) {
            ZombiePotionProps._cachedRtClass = RtClass.create("ZombiePotionProps", GridItemAnimationProps.getStaticClass());
            ZombiePotionProps.registerReflection();
        }
        return ZombiePotionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, skipSectionStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false;
        let result = 0;
        this.classDescriptor = ZombiePotionProps.ClassDescriptor;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            enterBranchEighth = false;
            while (true) {
                enterBranchStep14 = false;
                while (true) {
                    enterBranchStep22 = false;
                    while (true) {
                        enterBranchStep29 = false;
                        while (true) {
                            enterBranchStep36 = false;
                            while (true) {
                                enterBranchStep43 = false;
                                while (true) {
                                    if (enterBranchStep43 || (enterBranchStep36 || (enterBranchStep29 || (enterBranchStep22 || (enterBranchStep14 || (enterBranchEighth || ((this.PopAnimDestroyed & 1) == 0))))))) {
                                        enterBranchStep44 = Boolean(enterBranchStep43);
                                        if (!enterBranchStep44) {
                                            enterBranchStep37 = Boolean(enterBranchStep36);
                                            if (!enterBranchStep37) {
                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                if (!enterBranchStep30) {
                                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                                    if (!enterBranchStep23) {
                                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                                        if (!enterBranchStep15) {
                                                            enterBranchStep9 = Boolean(enterBranchEighth);
                                                            if (!enterBranchStep9) {
                                                                if ((this.PopAnimEffect & 1) != 0) {
                                                                    shouldJumpSeventh = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep44 || (enterBranchStep37 || (enterBranchStep30 || (enterBranchStep23 || (enterBranchStep15 || (enterBranchStep9 || (!shouldJumpSeventh))))))) {
                                            if (!enterBranchStep44) {
                                                enterBranchStep38 = Boolean(enterBranchStep37);
                                                if (!enterBranchStep38) {
                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                }
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                                    }
                                                }
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        if (!enterBranchStep24) {
                                                            enterBranchStep16 = Boolean(enterBranchStep15);
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep38) {
                                                    if (!enterBranchStep31) {
                                                        if (!enterBranchStep24) {
                                                            if (!enterBranchStep16) {
                                                                enterBranchStep10 = Boolean(enterBranchStep9);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            enterBranchStep43 = false;
                                            if (!enterBranchStep38) {
                                                if (!enterBranchStep31) {
                                                    if (!enterBranchStep24) {
                                                        if (!enterBranchStep16) {
                                                            if (!enterBranchStep10) {
                                                                if ((this.DestroyedSoundGargantuar & 1) != 0) {
                                                                    shouldJumpFifth = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep38 || (enterBranchStep31 || (enterBranchStep24 || (enterBranchStep16 || (enterBranchStep10 || (!shouldJumpFifth)))))) {
                                                if (!enterBranchStep38) {
                                                    enterBranchStep32 = Boolean(enterBranchStep31);
                                                    if (!enterBranchStep32) {
                                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                                    }
                                                    if (!enterBranchStep32) {
                                                        if (!enterBranchStep25) {
                                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                                        }
                                                    }
                                                    if (!enterBranchStep32) {
                                                        if (!enterBranchStep25) {
                                                            if (!enterBranchStep17) {
                                                                enterBranchStep11 = Boolean(enterBranchStep10);
                                                            }
                                                        }
                                                    }
                                                }
                                                enterBranchStep36 = false;
                                                if (!enterBranchStep32) {
                                                    if (!enterBranchStep25) {
                                                        if (!enterBranchStep17) {
                                                            if (!enterBranchStep11) {
                                                                if ((this.DestroyedSound & 1) != 0) {
                                                                    shouldJumpThird = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep32 || (enterBranchStep25 || (enterBranchStep17 || (enterBranchStep11 || (!shouldJumpThird))))) {
                                                    if (!enterBranchStep32) {
                                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                                        if (!enterBranchStep26) {
                                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                                        }
                                                        if (!enterBranchStep26) {
                                                            if (!enterBranchStep18) {
                                                                enterBranchStep12 = Boolean(enterBranchStep11);
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep29 = false;
                                                    if (!enterBranchStep26) {
                                                        if (!enterBranchStep18) {
                                                            if (!enterBranchStep12) {
                                                                if ((this.EffectSound & 1) != 0) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep26 || (enterBranchStep18 || (enterBranchStep12 || (!shouldJumpFirst)))) {
                                                        if (!enterBranchStep26) {
                                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                                            if (!enterBranchStep19) {
                                                                skipSectionStep13 = Boolean(enterBranchStep12);
                                                            }
                                                        }
                                                        enterBranchStep22 = false;
                                                        if (!enterBranchStep19) {
                                                            if (!skipSectionStep13) {
                                                                result = this.EffectStacks;
                                                            }
                                                        }
                                                        if (enterBranchStep19 || (!skipSectionStep13)) {
                                                            enterBranchStep20 = Boolean(enterBranchStep19);
                                                            if (enterBranchStep20 || (result != 0)) {
                                                                enterBranchStep14 = false;
                                                                this.cachedHandleFourth = result;
                                                                Memory.release(result);
                                                            }
                                                        }
                                                        skipSectionStep13 = false;
                                                        enterBranchEighth = false;
                                                        this.classDescriptor = GridItemAnimationProps.ClassDescriptor;
                                                        if ((this.LinkedPopAnim & 1) != 0) break stepGuard;
                                                        if ((this.PopAnimRigClass & 1) != 0) {
                                                            Memory.release(this.cachedHandleSecondary);
                                                            if ((this.PopAnim & 1) != 0) {
                                                                Memory.release(this.cachedHandle);
                                                                return super.destroy();
                                                            }
                                                            return super.destroy();
                                                        }
                                                        if ((this.PopAnim & 1) != 0) {
                                                            Memory.release(this.cachedHandle);
                                                        }
                                                        return super.destroy();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep42 = false;
                                    if (!shouldJumpSeventh) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                        if (!skipSectionSixth) {
                                            skipSectionFourth = Boolean(shouldJumpThird);
                                        }
                                        if (!skipSectionSixth) {
                                            if (!skipSectionFourth) {
                                                skipSectionSecond = Boolean(shouldJumpFirst);
                                            }
                                        }
                                        if (!skipSectionSixth) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    Memory.release(this.cachedHandleNinth);
                                                }
                                            }
                                        }
                                        shouldJumpStep41 = false;
                                        if (!skipSectionSixth) {
                                            shouldJumpStep40 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep39 = false;
                                                if (!skipSectionSecond) {
                                                    if ((this.PopAnimEffect & 1) == 0) {
                                                        shouldJumpStep39 = true;
                                                    }
                                                }
                                                if (shouldJumpStep39) {
                                                    shouldJumpStep40 = true;
                                                }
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
                                        enterBranchStep43 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionFourth) {
                                        if (!skipSectionSecond) {
                                            Memory.release(this.cachedHandleEighth);
                                        }
                                    }
                                }
                                shouldJumpStep35 = false;
                                if (!skipSectionSixth) {
                                    shouldJumpStep34 = false;
                                    if (!skipSectionFourth) {
                                        shouldJumpStep33 = false;
                                        if (!skipSectionSecond) {
                                            if ((this.DestroyedSoundGargantuar & 1) == 0) {
                                                shouldJumpStep33 = true;
                                            }
                                        }
                                        if (shouldJumpStep33) {
                                            shouldJumpStep34 = true;
                                        }
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    enterBranchStep36 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionSixth = false;
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.release(this.cachedHandleSeventh);
                                }
                            }
                            shouldJumpStep28 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep27 = false;
                                if (!skipSectionSecond) {
                                    if ((this.DestroyedSound & 1) == 0) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            }
                            if (shouldJumpStep28) {
                                enterBranchStep29 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionFourth = false;
                        if (!skipSectionSecond) {
                            Memory.release(this.cachedHandleSixth);
                        }
                        shouldJumpStep21 = false;
                        if (!skipSectionSecond) {
                            if ((this.EffectSound & 1) == 0) {
                                shouldJumpStep21 = true;
                            }
                        }
                        if (shouldJumpStep21) {
                            enterBranchStep22 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionSecond = false;
                    Memory.release(this.cachedHandleFifth);
                    result = this.EffectStacks;
                    if (result != 0) {
                        enterBranchStep14 = true;
                        continue;
                    }
                    break;
                }
                enterBranchEighth = true; continue;
                break;
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.PopAnimRigClass & 1) == 0) {
            if ((this.PopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.PopAnim & 1) != 0) {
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
            ReflectionRegistry.registerClass("ZombiePotionProps", 400);
        }
    }

}
