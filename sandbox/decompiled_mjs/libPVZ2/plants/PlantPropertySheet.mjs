/**
 * PlantPropertySheet extends PropertySheetBase
 * Hierarchy: PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantPropertySheet extends PropertySheetBase {
    constructor() {
        super();
        this.TypeName = "";
        this.Cost = 0;
        this.BeghouledCost = 0;
        this.Hitpoints = 0.0;
        this.PacketCooldown = 0.0;
        this.StartingCooldown = 0.0;
        this.PlantFoodDurationSeconds = 0.0;
        this.PlantFoodPlayCount = 0;
        this.PlantFoodShineTime = 0.75;
        this.PlantFoodActivationSound = "";
        this.HelpedActivationSound = "";
        this.PlantGridType = "ground";
        this.MultiPlantLayer = "main";
        this.Actions = [];
        this.Powers = {"List": []};
        this.GridWidth = 1;
        this.GridHeight = 1;
        this.GridItemDamage = 0;
        this.PlantingOffsetY = 0.0;
        this.CursorPreviewOffset = {"x": 0.0, "y": 0.0};
        this.ArtCenter = {"x": 0.0, "y": 0.0};
        this.ZenGardenOffset = {"x": 0.0, "y": 0.0};
        this.ZenGardenSmallScale = 0.6;
        this.ZenGardenLargeScale = 1.2;
        this.HitRectAdjust = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.Height = "normal";
        this.DangerRoomWeight = 100;
        this.IsZenGardenTreasurePlant = false;
        this.IsZenGardenWaterPlant = false;
        this.ZenGardenSproutWeight = 0;
        this.ZenGardenBoostCost = 0;
        this.ZenGardenDurationOverrideSeconds = -1;
        this.Boosts = [];
        this.RestrictPlantingToGridArea = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.PlantStats = [];
        this.ValidStages = [];
        this.SuggestionAlts = [];
        this.CanReceiveFirstAid = false;
        this.IsConsumable = false;
        this.IsInstant = false;
        this.CanLiveOnWaves = false;
        this.CanPlantAgainToUpgrade = false;
        this.IdleAnimationWeights = {};
        this.AnimRigProps = null;
        this.HidePlantingEffects = false;
        this.MasteryBoostChance = 0.0;
        this.MasteryResistancePiercing = 0.0;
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
    }

    getRtClass() {
        if (!PlantPropertySheet._cachedRtClass) {
            PlantPropertySheet._cachedRtClass = RtClass.create("PlantPropertySheet", PropertySheetBase.getStaticClass());
            PlantPropertySheet.registerReflection();
        }
        return PlantPropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let result = 0, workItem = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemNext = 0;
        this.classDescriptor = PlantPropertySheet.ClassDescriptor;
        WeakRef.clear(this.AnimRigProps);
        Engine.executeHelperVariant2(this.IdleAnimationWeights, this.cachedHandleSlot11);
        entityWeakRef = this.SuggestionAlts;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandleSlot10;
            if (workItem != entityWeakRef) {
                entityWeakRefNext = workItem;
                do {
                    entityWeakRefNext = entityWeakRefNext - 24;
                    if (((Memory.readUint8(entityWeakRefNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = entityWeakRefNext;
                } while (entityWeakRef != workItem);
                result = this.SuggestionAlts;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleSlot10 = entityWeakRef;
            Memory.release(result);
        }
        entityWeakRef = this.ValidStages;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandleSlot9;
            if (workItem != entityWeakRef) {
                entityWeakRefNext = workItem;
                do {
                    entityWeakRefNext = entityWeakRefNext - 24;
                    if (((Memory.readUint8(entityWeakRefNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = entityWeakRefNext;
                } while (entityWeakRef != workItem);
                result = this.ValidStages;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleSlot9 = entityWeakRef;
            Memory.release(result);
        }
        result = this.PlantStats;
        if (result != 0) {
            this.cachedHandleEighth = result;
            Memory.release(result);
        }
        entityWeakRefNext = this.Boosts;
        if (entityWeakRefNext != 0) {
            entityWeakRef = this.cachedHandleSeventh;
            if (entityWeakRef != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (entityWeakRefNext != entityWeakRef);
                result = this.Boosts;
            } else {
                result = entityWeakRefNext;
            }
            this.cachedHandleSeventh = entityWeakRefNext;
            Memory.release(result);
        }
        entityWeakRef = this.Powers;
        if (entityWeakRef != 0) {
            entityWeakRefNext = this.cachedHandleSixth;
            if (entityWeakRefNext != entityWeakRef) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    workItemNext = entityWeakRefNext - 40;
                    if (((Memory.readUint8(entityWeakRefNext - 32)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRefNext - 16));
                    }
                    entityWeakRefNext = workItemNext;
                } while (entityWeakRef != entityWeakRefNext);
                result = this.Powers;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleSixth = entityWeakRef;
            Memory.release(result);
        }
        entityWeakRef = this.Actions;
        if (entityWeakRef != 0) {
            entityWeakRefNext = this.cachedHandleFifth;
            if (entityWeakRefNext != entityWeakRef) {
                do {
                    workItemNext = entityWeakRefNext - 120;
                    if (((Memory.readUint8(entityWeakRefNext - 48)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRefNext - 32));
                    }
                    WeakRef.clear(entityWeakRefNext - 112);
                    entityWeakRefNext = workItemNext;
                } while (entityWeakRef != entityWeakRefNext);
                result = this.Actions;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleFifth = entityWeakRef;
            Memory.release(result);
        }
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            enterBranchFifth = false;
            while (true) {
                enterBranchStep10 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchFifth || (enterBranchSecond || ((this.HelpedActivationSound & 1) == 0)))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (!enterBranchThird) {
                                    if ((this.PlantFoodActivationSound & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep11 || (enterBranchSixth || (enterBranchThird || (!shouldJumpFirst)))) {
                            if (!enterBranchStep11) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    skipSectionFourth = Boolean(enterBranchThird);
                                }
                            }
                            enterBranchStep10 = false;
                            if (enterBranchSeventh || (!skipSectionFourth)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (enterBranchEighth || ((this.TypeName & 1) != 0)) {
                                    enterBranchFifth = false;
                                    Memory.release(this.cachedHandleSecondary);
                                }
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            this.classDescriptor = PropertySheetBase.ClassDescriptor;
                            entityWeakRef = this.ScaledProps;
                            if (entityWeakRef == 0) return GameObject.prototype.destroy.call(this);
                            workItem = this.cachedHandle;
                            if (workItem == entityWeakRef) {
                                result = entityWeakRef;
                                this.cachedHandle = entityWeakRef;
                                Memory.release(result);
                                return GameObject.prototype.destroy.call(this);
                            }
                            entityWeakRefNext = workItem;
                            do {
                                entityWeakRefNext = entityWeakRefNext - 40;
                                if (((Memory.readUint8(entityWeakRefNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 24));
                                }
                                workItem = entityWeakRefNext;
                            } while (entityWeakRef != workItem);
                            result = this.ScaledProps;
                            this.cachedHandle = entityWeakRef;
                            Memory.release(result);
                            return GameObject.prototype.destroy.call(this);
                        }
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFirst) {
                        Memory.release(this.cachedHandleFourth);
                        if ((this.PlantFoodActivationSound & 1) == 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                Memory.release(this.cachedHandleTertiary);
                if ((this.TypeName & 1) != 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            enterBranchSecond = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
