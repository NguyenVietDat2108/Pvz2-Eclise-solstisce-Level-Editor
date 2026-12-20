/**
 * ProjectilePropertySheet extends PropertySheetBase
 * Hierarchy: ProjectilePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ProjectilePropertySheet extends PropertySheetBase {
    constructor() {
        super();
        this.ClassName = "Projectile";
        this.BaseDamage = 0.0;
        this.HealAmount = null;
        this.SplashDamage = 0.0;
        this.StunDuration = 0.0;
        this.SplashRadius = 0.0;
        this.SplashRadiusBaseDamageCutoff = 0.0;
        this.ShakeBoardOnSplash = false;
        this.DiesOnImpact = true;
        this.HasShadow = true;
        this.ImpactShowsAtZombieFeet = false;
        this.RotateToMatchVelocity = false;
        this.ImpactSoundForce = false;
        this.FollowsGround = false;
        this.OverrideStunCondition = "none";
        this.InitialVelocity = null;
        this.InitialAcceleration = null;
        this.InitialVelocityScale = null;
        this.InitialHeight = {"Min": 0.0, "Max": 0.0};
        this.InitialRotation = {"Min": 0.0, "Max": 0.0};
        this.InitialAngularVelocity = {"Min": 0.0, "Max": 0.0};
        this.InitialScale = {"Min": 1.0, "Max": 1.0};
        this.AttachedPAM = "";
        this.AttachedPAMAnimRigClass = "";
        this.AttachedPAMOffset = {"x": 0.0, "y": 0.0};
        this.AttachedPAMAnimationToPlay = [];
        this.ShadowImage = "IMAGE_PEA_SHADOWS";
        this.RenderImage = "";
        this.RenderColor = {"mRed": 255, "mGreen": 255, "mBlue": 255, "mAlpha": 255};
        this.CollisionRect = {"mX": 0.0, "mY": 0.0, "mWidth": 0.0, "mHeight": 0.0};
        this.ImpactSoundEvent = "";
        this.ImpactSoundThrottleTimer = 0.0;
        this.ImpactPAM = "";
        this.ImpactPAMAnimationToPlay = [];
        this.ImpactOffset = null;
        this.SpawnPAM = "";
        this.SpawnPAMAnimationToPlay = [];
        this.SpawnPAMOffset = [];
        this.Conditions = [];
        this.AttachedPAMEffectOffset = {"x": 0.0, "y": 0.0};
        this.CollisionFlags = [];
        this.DamageFlags = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.stateCounter = 0;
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
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
        this.cachedHandleSlot15 = null;
        this.cachedHandleSlot16 = null;
        this.cachedHandleSlot17 = null;
        this.cachedHandleSlot18 = null;
        this.cachedHandleSlot19 = null;
        this.cachedHandleSlot20 = null;
        this.cachedHandleSlot21 = null;
    }

    getRtClass() {
        if (!ProjectilePropertySheet._cachedRtClass) {
            ProjectilePropertySheet._cachedRtClass = RtClass.create("ProjectilePropertySheet", PropertySheetBase.getStaticClass());
            ProjectilePropertySheet.registerReflection();
        }
        return ProjectilePropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ProjectilePropertySheet.ClassDescriptor;
        result = this.DamageFlags;
        if (result != 0) {
            this.cachedHandleSlot21 = result;
            Memory.release(result);
        }
        result = this.CollisionFlags;
        if (result != 0) {
            this.cachedHandleSlot20 = result;
            Memory.release(result);
        }
        result = this.Conditions;
        if (result != 0) {
            this.cachedHandleSlot19 = result;
            Memory.release(result);
        }
        result = this.SpawnPAMOffset;
        if (result != 0) {
            this.cachedHandleSlot18 = result;
            Memory.release(result);
        }
        workItemNext = this.SpawnPAMAnimationToPlay;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot17;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.SpawnPAMAnimationToPlay;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot17 = workItemNext;
            Memory.release(result);
        }
        if ((this.SpawnPAM & 1) != 0) {
            Memory.release(this.cachedHandleSlot16);
        }
        result = this.ImpactOffset;
        if (result != 0) {
            this.cachedHandleSlot15 = result;
            Memory.release(result);
        }
        workItemNext = this.ImpactPAMAnimationToPlay;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot14;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ImpactPAMAnimationToPlay;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot14 = workItemNext;
            Memory.release(result);
        }
        shouldJumpFirst = false;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        shouldJumpSeventh = false;
        shouldJumpStep9 = false;
        shouldJumpStep11 = false;
        enterBranchStep12 = false;
        while (true) {
            enterBranchStep20 = false;
            while (true) {
                enterBranchStep30 = false;
                while (true) {
                    enterBranchStep39 = false;
                    while (true) {
                        enterBranchStep48 = false;
                        while (true) {
                            enterBranchStep57 = false;
                            while (true) {
                                enterBranchStep66 = false;
                                while (true) {
                                    enterBranchStep75 = false;
                                    while (true) {
                                        if (enterBranchStep75 || (enterBranchStep66 || (enterBranchStep57 || (enterBranchStep48 || (enterBranchStep39 || (enterBranchStep30 || (enterBranchStep20 || (enterBranchStep12 || ((this.ImpactPAM & 1) == 0))))))))) {
                                            enterBranchStep76 = Boolean(enterBranchStep75);
                                            if (!enterBranchStep76) {
                                                enterBranchStep67 = Boolean(enterBranchStep66);
                                                if (!enterBranchStep67) {
                                                    enterBranchStep58 = Boolean(enterBranchStep57);
                                                    if (!enterBranchStep58) {
                                                        enterBranchStep49 = Boolean(enterBranchStep48);
                                                        if (!enterBranchStep49) {
                                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                                            if (!enterBranchStep40) {
                                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                                if (!enterBranchStep31) {
                                                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                                                    if (!enterBranchStep21) {
                                                                        enterBranchStep13 = Boolean(enterBranchStep12);
                                                                        if (!enterBranchStep13) {
                                                                            if ((this.ImpactSoundEvent & 1) != 0) {
                                                                                shouldJumpStep11 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep76 || (enterBranchStep67 || (enterBranchStep58 || (enterBranchStep49 || (enterBranchStep40 || (enterBranchStep31 || (enterBranchStep21 || (enterBranchStep13 || (!shouldJumpStep11))))))))) {
                                                if (!enterBranchStep76) {
                                                    enterBranchStep68 = Boolean(enterBranchStep67);
                                                    if (!enterBranchStep68) {
                                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                                    }
                                                    if (!enterBranchStep68) {
                                                        if (!enterBranchStep59) {
                                                            enterBranchStep50 = Boolean(enterBranchStep49);
                                                        }
                                                    }
                                                    if (!enterBranchStep68) {
                                                        if (!enterBranchStep59) {
                                                            if (!enterBranchStep50) {
                                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep68) {
                                                        if (!enterBranchStep59) {
                                                            if (!enterBranchStep50) {
                                                                if (!enterBranchStep41) {
                                                                    enterBranchStep32 = Boolean(enterBranchStep31);
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep68) {
                                                        if (!enterBranchStep59) {
                                                            if (!enterBranchStep50) {
                                                                if (!enterBranchStep41) {
                                                                    if (!enterBranchStep32) {
                                                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep68) {
                                                        if (!enterBranchStep59) {
                                                            if (!enterBranchStep50) {
                                                                if (!enterBranchStep41) {
                                                                    if (!enterBranchStep32) {
                                                                        if (!enterBranchStep22) {
                                                                            enterBranchStep14 = Boolean(enterBranchStep13);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                enterBranchStep75 = false;
                                                if (!enterBranchStep68) {
                                                    if (!enterBranchStep59) {
                                                        if (!enterBranchStep50) {
                                                            if (!enterBranchStep41) {
                                                                if (!enterBranchStep32) {
                                                                    if (!enterBranchStep22) {
                                                                        if (!enterBranchStep14) {
                                                                            if ((this.RenderImage & 1) != 0) {
                                                                                shouldJumpStep9 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep68 || (enterBranchStep59 || (enterBranchStep50 || (enterBranchStep41 || (enterBranchStep32 || (enterBranchStep22 || (enterBranchStep14 || (!shouldJumpStep9)))))))) {
                                                    if (!enterBranchStep68) {
                                                        enterBranchStep60 = Boolean(enterBranchStep59);
                                                        if (!enterBranchStep60) {
                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                        }
                                                        if (!enterBranchStep60) {
                                                            if (!enterBranchStep51) {
                                                                enterBranchStep42 = Boolean(enterBranchStep41);
                                                            }
                                                        }
                                                        if (!enterBranchStep60) {
                                                            if (!enterBranchStep51) {
                                                                if (!enterBranchStep42) {
                                                                    enterBranchStep33 = Boolean(enterBranchStep32);
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep60) {
                                                            if (!enterBranchStep51) {
                                                                if (!enterBranchStep42) {
                                                                    if (!enterBranchStep33) {
                                                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep60) {
                                                            if (!enterBranchStep51) {
                                                                if (!enterBranchStep42) {
                                                                    if (!enterBranchStep33) {
                                                                        if (!enterBranchStep23) {
                                                                            enterBranchStep15 = Boolean(enterBranchStep14);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    enterBranchStep66 = false;
                                                    if (!enterBranchStep60) {
                                                        if (!enterBranchStep51) {
                                                            if (!enterBranchStep42) {
                                                                if (!enterBranchStep33) {
                                                                    if (!enterBranchStep23) {
                                                                        if (!enterBranchStep15) {
                                                                            if ((this.ShadowImage & 1) != 0) {
                                                                                shouldJumpSeventh = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep60 || (enterBranchStep51 || (enterBranchStep42 || (enterBranchStep33 || (enterBranchStep23 || (enterBranchStep15 || (!shouldJumpSeventh))))))) {
                                                        if (!enterBranchStep60) {
                                                            enterBranchStep52 = Boolean(enterBranchStep51);
                                                            if (!enterBranchStep52) {
                                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                            }
                                                            if (!enterBranchStep52) {
                                                                if (!enterBranchStep43) {
                                                                    enterBranchStep34 = Boolean(enterBranchStep33);
                                                                }
                                                            }
                                                            if (!enterBranchStep52) {
                                                                if (!enterBranchStep43) {
                                                                    if (!enterBranchStep34) {
                                                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                                                    }
                                                                }
                                                            }
                                                            if (!enterBranchStep52) {
                                                                if (!enterBranchStep43) {
                                                                    if (!enterBranchStep34) {
                                                                        if (!enterBranchStep24) {
                                                                            enterBranchStep16 = Boolean(enterBranchStep15);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        enterBranchStep57 = false;
                                                        if (!enterBranchStep52) {
                                                            if (!enterBranchStep43) {
                                                                if (!enterBranchStep34) {
                                                                    if (!enterBranchStep24) {
                                                                        if (!enterBranchStep16) {
                                                                            workItemNext = this.AttachedPAMAnimationToPlay;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep52) {
                                                            if (!enterBranchStep43) {
                                                                if (!enterBranchStep34) {
                                                                    if (!enterBranchStep24) {
                                                                        if (!enterBranchStep16) {
                                                                            if (workItemNext != 0) {
                                                                                shouldJumpFifth = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep52 || (enterBranchStep43 || (enterBranchStep34 || (enterBranchStep24 || (enterBranchStep16 || (!shouldJumpFifth)))))) {
                                                            if (!enterBranchStep52) {
                                                                enterBranchStep44 = Boolean(enterBranchStep43);
                                                                if (!enterBranchStep44) {
                                                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                                                }
                                                                if (!enterBranchStep44) {
                                                                    if (!enterBranchStep35) {
                                                                        enterBranchStep25 = Boolean(enterBranchStep24);
                                                                    }
                                                                }
                                                                if (!enterBranchStep44) {
                                                                    if (!enterBranchStep35) {
                                                                        if (!enterBranchStep25) {
                                                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            enterBranchStep48 = false;
                                                            if (!enterBranchStep44) {
                                                                if (!enterBranchStep35) {
                                                                    if (!enterBranchStep25) {
                                                                        if (!enterBranchStep17) {
                                                                            if ((this.AttachedPAMAnimRigClass & 1) != 0) {
                                                                                shouldJumpThird = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep44 || (enterBranchStep35 || (enterBranchStep25 || (enterBranchStep17 || (!shouldJumpThird))))) {
                                                                if (!enterBranchStep44) {
                                                                    enterBranchStep36 = Boolean(enterBranchStep35);
                                                                    if (!enterBranchStep36) {
                                                                        enterBranchStep26 = Boolean(enterBranchStep25);
                                                                    }
                                                                    if (!enterBranchStep36) {
                                                                        if (!enterBranchStep26) {
                                                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                                                        }
                                                                    }
                                                                }
                                                                enterBranchStep39 = false;
                                                                if (!enterBranchStep36) {
                                                                    if (!enterBranchStep26) {
                                                                        if (!enterBranchStep18) {
                                                                            if ((this.AttachedPAM & 1) != 0) {
                                                                                shouldJumpFirst = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep36 || (enterBranchStep26 || (enterBranchStep18 || (!shouldJumpFirst)))) {
                                                                    if (!enterBranchStep36) {
                                                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                                                        if (!enterBranchStep27) {
                                                                            skipSectionStep19 = Boolean(enterBranchStep18);
                                                                        }
                                                                    }
                                                                    enterBranchStep30 = false;
                                                                    if (!enterBranchStep27) {
                                                                        if (!skipSectionStep19) {
                                                                            result = this.InitialVelocityScale;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep27 || (!skipSectionStep19)) {
                                                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                                                        if (enterBranchStep28 || (result != 0)) {
                                                                            enterBranchStep20 = false;
                                                                            this.cachedHandleSixth = result;
                                                                            Memory.release(result);
                                                                        }
                                                                    }
                                                                    skipSectionStep19 = false;
                                                                    enterBranchStep12 = false;
                                                                    result = this.InitialAcceleration;
                                                                    if (result != 0) {
                                                                        this.cachedHandleFifth = result;
                                                                        Memory.release(result);
                                                                    }
                                                                    result = this.InitialVelocity;
                                                                    if (result != 0) {
                                                                        this.cachedHandleFourth = result;
                                                                        Memory.release(result);
                                                                    }
                                                                    if ((this.ClassName & 1) != 0) {
                                                                        Memory.release(this.cachedHandleSecondary);
                                                                    }
                                                                    this.classDescriptor = PropertySheetBase.ClassDescriptor;
                                                                    workItemNext = this.ScaledProps;
                                                                    if (workItemNext == 0) return GameObject.prototype.destroy.call(this);
                                                                    workItem = this.cachedHandle;
                                                                    if (workItem == workItemNext) {
                                                                        result = workItemNext;
                                                                        this.cachedHandle = workItemNext;
                                                                        Memory.release(result);
                                                                        return GameObject.prototype.destroy.call(this);
                                                                    }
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
                                                                    return GameObject.prototype.destroy.call(this);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep74 = false;
                                        if (!shouldJumpStep11) {
                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                            if (!skipSectionStep10) {
                                                skipSectionEighth = Boolean(shouldJumpSeventh);
                                            }
                                            if (!skipSectionStep10) {
                                                if (!skipSectionEighth) {
                                                    skipSectionSixth = Boolean(shouldJumpFifth);
                                                }
                                            }
                                            if (!skipSectionStep10) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        skipSectionFourth = Boolean(shouldJumpThird);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep10) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            skipSectionSecond = Boolean(shouldJumpFirst);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep10) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                Memory.release(this.cachedHandleSlot13);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep73 = false;
                                            if (!skipSectionStep10) {
                                                shouldJumpStep72 = false;
                                                if (!skipSectionEighth) {
                                                    shouldJumpStep71 = false;
                                                    if (!skipSectionSixth) {
                                                        shouldJumpStep70 = false;
                                                        if (!skipSectionFourth) {
                                                            shouldJumpStep69 = false;
                                                            if (!skipSectionSecond) {
                                                                if ((this.ImpactSoundEvent & 1) == 0) {
                                                                    shouldJumpStep69 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep69) {
                                                                shouldJumpStep70 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep70) {
                                                            shouldJumpStep71 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep71) {
                                                        shouldJumpStep72 = true;
                                                    }
                                                }
                                                if (shouldJumpStep72) {
                                                    shouldJumpStep73 = true;
                                                }
                                            }
                                            if (shouldJumpStep73) {
                                                shouldJumpStep74 = true;
                                            }
                                        }
                                        if (shouldJumpStep74) {
                                            enterBranchStep75 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (!skipSectionStep10) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    if (!skipSectionSecond) {
                                                        Memory.release(this.cachedHandleSlot12);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep65 = false;
                                    if (!skipSectionStep10) {
                                        shouldJumpStep64 = false;
                                        if (!skipSectionEighth) {
                                            shouldJumpStep63 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep62 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep61 = false;
                                                    if (!skipSectionSecond) {
                                                        if ((this.RenderImage & 1) == 0) {
                                                            shouldJumpStep61 = true;
                                                        }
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
                                        }
                                    }
                                    if (shouldJumpStep65) {
                                        enterBranchStep66 = true;
                                        continue;
                                    }
                                    break;
                                }
                                skipSectionStep10 = false;
                                if (!skipSectionEighth) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Memory.release(this.cachedHandleSlot11);
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep56 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep55 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep54 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep53 = false;
                                            if (!skipSectionSecond) {
                                                if ((this.ShadowImage & 1) == 0) {
                                                    shouldJumpStep53 = true;
                                                }
                                            }
                                            if (shouldJumpStep53) {
                                                shouldJumpStep54 = true;
                                            }
                                        }
                                        if (shouldJumpStep54) {
                                            shouldJumpStep55 = true;
                                        }
                                    }
                                    if (shouldJumpStep55) {
                                        shouldJumpStep56 = true;
                                    }
                                }
                                if (shouldJumpStep56) {
                                    enterBranchStep57 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionEighth = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        Memory.release(this.cachedHandleSlot10);
                                    }
                                }
                            }
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        workItemNext = this.AttachedPAMAnimationToPlay;
                                    }
                                }
                            }
                            shouldJumpStep47 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep46 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep45 = false;
                                    if (!skipSectionSecond) {
                                        if (workItemNext == 0) {
                                            shouldJumpStep45 = true;
                                        }
                                    }
                                    if (shouldJumpStep45) {
                                        shouldJumpStep46 = true;
                                    }
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                }
                            }
                            if (shouldJumpStep47) {
                                enterBranchStep48 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionSixth = false;
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                workItem = this.cachedHandleSlot9;
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    result = this.AttachedPAMAnimationToPlay;
                                } else {
                                    result = workItemNext;
                                }
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                this.cachedHandleSlot9 = workItemNext;
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                Memory.release(result);
                            }
                        }
                        shouldJumpStep38 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep37 = false;
                            if (!skipSectionSecond) {
                                if ((this.AttachedPAMAnimRigClass & 1) == 0) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                        }
                        if (shouldJumpStep38) {
                            enterBranchStep39 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        Memory.release(this.cachedHandleEighth);
                    }
                    shouldJumpStep29 = false;
                    if (!skipSectionSecond) {
                        if ((this.AttachedPAM & 1) == 0) {
                            shouldJumpStep29 = true;
                        }
                    }
                    if (shouldJumpStep29) {
                        enterBranchStep30 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                Memory.release(this.cachedHandleSeventh);
                result = this.InitialVelocityScale;
                if (result != 0) {
                    enterBranchStep20 = true;
                    continue;
                }
                break;
            }
            enterBranchStep12 = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPostSerialize(target) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = GameObject.prototype.onPostSerialize.call(this);
        result = queryResult;
        if ((Memory.readUint8((Memory.readInt64(target, 8)) + 16)) != 0) {
            workItem = this.CollisionFlags;
            workItemAux = this.cachedHandleSlot20 - this.CollisionFlags;
            if ((this.cachedHandleSlot20 - workItem) != 0) {
                workItemNext = 0;
                workItemAlt = this.stateCounter;
                workItemAux = workItemAux >> 2;
                do {
                    this.stateCounter = (Memory.readInt32(workItem + (workItemNext << 2))) | (workItemAlt);
                    workItemFifth = workItemNext;
                    workItemNext = workItemNext + 1;
                    workItemAlt = (Memory.readInt32(workItem + (workItemFifth << 2))) | (workItemAlt);
                } while (workItemAux > workItemNext);
            }
            workItem = this.DamageFlags;
            workItemAlt = this.cachedHandleSlot21 - this.DamageFlags;
            if ((this.cachedHandleSlot21 - workItem) != 0) {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = 1;
                do {
                    workItemExtra = Memory.readInt64(workItem + (workItemNext << 3));
                    if (workItemExtra != 0) {
                        this.cachedHandleTertiary = this.cachedHandleTertiary | (workItemAux << (workItemExtra & 63));
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
            }
        }
        return (result) & 1;
    }

}
