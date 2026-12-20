/**
 * ZombiePropertySheet extends PropertySheetBase
 * Hierarchy: ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiePropertySheet extends PropertySheetBase {
    constructor() {
        super();
        this.Speed = 0.16;
        this.SpeedVariance = 0.1;
        this.Hitpoints = 270.0;
        this.TimeToKillInSeconds = 0.0;
        this.EatDPS = 100.0;
        this.PowerUpDamageModifier = 1.0;
        this.FireDamageMultiplier = 1.0;
        this.FoeEatDamageReflectPct = 0.0;
        this.AlmanacScale = 0.0;
        this.AlmanacOffset = {"x": 0.0, "y": 0.0};
        this.Ammo = 0;
        this.Size = "normal";
        this.CanSpawnPlantFood = false;
        this.CanTriggerZombieWin = true;
        this.CanSurrender = false;
        this.ExplodesWhenMowed = false;
        this.NormalDeathWhenMowed = false;
        this.IsValidPinchTarget = true;
        this.NormalDeathOnExplosion = false;
        this.ChillInsteadOfFreeze = false;
        this.CanBePlantTossedStrong = true;
        this.CanBePlantTossedWeak = true;
        this.SkipHeadDropState = false;
        this.ArmDropFraction = 0.5;
        this.Helm = "none";
        this.HelmHitpoints = 0.0;
        this.HelmDamageLayerIndices = 3;
        this.HelmAbsorbsOverflowDamage = false;
        this.MetallicBodyParts = false;
        this.GridHeight = 1;
        this.HitRect = {"mX": 0, "mY": 0, "mWidth": 42, "mHeight": 125};
        this.AttackRect = {"mX": 10, "mY": 10, "mWidth": 50, "mHeight": 125};
        this.Cost = 150;
        this.WavePointCost = 100;
        this.Weight = 4000;
        this.ScoreOverride = 0.0;
        this.StreetSize = {"x": 2.0, "y": 2.0};
        this.StreetCriticalSize = {"x": 1.0, "y": 1.0};
        this.StreetOffset = {"x": 0.0, "y": -1.0};
        this.ArtScale = 1.0;
        this.ArtCenter = {"x": 135.0, "y": 160.0};
        this.ShadowOffset = {"x": 0.0, "y": 0.0, "z": 1.2};
        this.ShadowScaling = {"x": 1.0, "y": 1.0};
        this.GroundTrackName = "";
        this.ArtCenterBurnEffectOffset = {"x": 0.0, "y": 0.0};
        this.GridExtents = {"mX": 1, "mY": 1};
        this.HypnoshroomEffectOffset = {"x": 0.0, "y": 63.0};
        this.ZombieStats = [];
        this.ZombieArmorProps = [];
        this.ConditionImmunities = [];
        this.IgnoreWaterLine = false;
        this.MaxTideLoweredPercent = 0.0;
        this.SoundOnDeath = "";
        this.SoundOnTakeDamage = "";
        this.SoundOnWalk = "";
        this.SoundOnEat = "";
        this.SoundOnIdle = "";
        this.SoundOnAsh = "";
        this.SoundOnElectrocute = "";
        this.CanBeFlicked = true;
        this.CanBeFlickedOff = true;
        this.FlickIsLaneRestricted = false;
        this.IsSpawnedFlying = false;
        this.ShrunkenScale = 0.5;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
        this.cachedHandleTenth = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.cachedHandleSlot13 = null;
    }

    getRtClass() {
        if (!ZombiePropertySheet._cachedRtClass) {
            ZombiePropertySheet._cachedRtClass = RtClass.create("ZombiePropertySheet", PropertySheetBase.getStaticClass());
            ZombiePropertySheet.registerReflection();
        }
        return ZombiePropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        this.classDescriptor = ZombiePropertySheet.ClassDescriptor;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        shouldJumpStep12 = false;
        shouldJumpStep14 = false;
        shouldJumpStep16 = false;
        shouldJumpStep18 = false;
        shouldJumpStep20 = false;
        shouldJumpStep22 = false;
        shouldJumpStep24 = false;
        shouldJumpStep26 = false;
        shouldJumpStep28 = false;
        shouldJumpStep30 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            shouldJumpStep13 = false;
            shouldJumpStep15 = false;
            shouldJumpStep17 = false;
            shouldJumpStep19 = false;
            shouldJumpStep21 = false;
            shouldJumpStep23 = false;
            shouldJumpStep25 = false;
            shouldJumpStep27 = false;
            shouldJumpStep29 = false;
            if ((this.SoundOnElectrocute & 1) == 0) {
                if ((this.SoundOnAsh & 1) != 0) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if ((this.SoundOnIdle & 1) != 0) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if ((this.SoundOnEat & 1) != 0) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if ((this.SoundOnWalk & 1) != 0) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if ((this.SoundOnTakeDamage & 1) != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    if ((this.SoundOnDeath & 1) != 0) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        result = this.ConditionImmunities;
                                        if (result != 0) {
                                            this.cachedHandleSixth = result;
                                            Memory.release(result);
                                        }
                                        workItemNext = this.ZombieArmorProps;
                                        if (workItemNext == 0) break stepGuard;
                                        entityWeakRef = this.cachedHandleFifth;
                                        if (entityWeakRef == workItemNext) {
                                            shouldJumpFirst = true;
                                        }
                                        if (!shouldJumpFirst) {
                                            do {
                                                WeakRef.clear(entityWeakRef - 8);
                                                entityWeakRef = entityWeakRef - 8;
                                            } while (workItemNext != entityWeakRef);
                                            result = this.ZombieArmorProps;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                Memory.release(this.cachedHandleSlot13);
                if ((this.SoundOnAsh & 1) == 0) {
                    shouldJumpStep29 = true;
                }
                if (!shouldJumpStep29) {
                    Memory.release(this.cachedHandleSlot12);
                    if ((this.SoundOnIdle & 1) == 0) {
                        shouldJumpStep27 = true;
                    }
                    if (!shouldJumpStep27) {
                        Memory.release(this.cachedHandleSlot11);
                        if ((this.SoundOnEat & 1) == 0) {
                            shouldJumpStep25 = true;
                        }
                        if (!shouldJumpStep25) {
                            Memory.release(this.cachedHandleTenth);
                            if ((this.SoundOnWalk & 1) == 0) {
                                shouldJumpStep23 = true;
                            }
                            if (!shouldJumpStep23) {
                                Memory.release(this.cachedHandleNinth);
                                if ((this.SoundOnTakeDamage & 1) == 0) {
                                    shouldJumpStep21 = true;
                                }
                                if (!shouldJumpStep21) {
                                    Memory.release(this.cachedHandleEighth);
                                    if ((this.SoundOnDeath & 1) == 0) {
                                        shouldJumpStep19 = true;
                                    }
                                    if (!shouldJumpStep19) {
                                        Memory.release(this.cachedHandleSeventh);
                                        result = this.ConditionImmunities;
                                        if (result != 0) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep15 = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep29) {
                shouldJumpStep30 = true;
            }
            if (!shouldJumpStep30) {
                if (shouldJumpStep27) {
                    shouldJumpStep28 = true;
                }
                if (!shouldJumpStep28) {
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                            if (!shouldJumpStep22) {
                                if (shouldJumpStep19) {
                                    shouldJumpStep20 = true;
                                }
                                if (!shouldJumpStep20) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                            if (!shouldJumpStep14) {
                                                if (shouldJumpStep11) {
                                                    shouldJumpStep12 = true;
                                                }
                                                if (!shouldJumpStep12) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                    if (!shouldJumpStep10) {
                                                        if (shouldJumpSeventh) {
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (!shouldJumpEighth) {
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                            if (!shouldJumpSixth) {
                                                                if (shouldJumpThird) {
                                                                    shouldJumpFourth = true;
                                                                }
                                                                if (!shouldJumpFourth) {
                                                                    if (shouldJumpFirst) {
                                                                        shouldJumpSecond = true;
                                                                    }
                                                                    if (!shouldJumpSecond) {
                                                                        this.cachedHandleFifth = workItemNext;
                                                                        Memory.release(result);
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
                            }
                        }
                    }
                }
            }
        }
        result = this.ZombieStats;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        if ((this.GroundTrackName & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        entityWeakRef = this.ScaledProps;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandle;
            if (workItem != entityWeakRef) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 40;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemNext;
                } while (entityWeakRef != workItem);
                result = this.ScaledProps;
                this.cachedHandle = entityWeakRef;
                Memory.release(result);
                return super.destroy();
            }
            result = entityWeakRef;
            this.cachedHandle = entityWeakRef;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
