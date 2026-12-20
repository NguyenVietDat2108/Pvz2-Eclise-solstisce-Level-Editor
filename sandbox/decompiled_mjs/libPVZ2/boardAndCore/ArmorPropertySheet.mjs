/**
 * ArmorPropertySheet extends PropertySheetBase
 * Hierarchy: ArmorPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ArmorPropertySheet extends PropertySheetBase {
    constructor() {
        super();
        this.ClassName = "Armor";
        this.ArmorType = "Unknown";
        this.BaseHealth = 0.0;
        this.ArmorLayers = [];
        this.ArmorLayerHealth = [];
        this.ParticleLayerOverride = [];
        this.ImpactSoundEvent = "";
        this.DropSoundEvent = "";
        this.ArmorFlags = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.stateCounter = 0;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
    }

    getRtClass() {
        if (!ArmorPropertySheet._cachedRtClass) {
            ArmorPropertySheet._cachedRtClass = RtClass.create("ArmorPropertySheet", PropertySheetBase.getStaticClass());
            ArmorPropertySheet.registerReflection();
        }
        return ArmorPropertySheet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ArmorPropertySheet.ClassDescriptor;
        result = this.ArmorFlags;
        if (result != 0) {
            this.cachedHandleSlot9 = result;
            Memory.release(result);
        }
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSixth = false;
        shouldJumpEighth = false;
        shouldJumpStep10 = false;
        shouldJumpStep12 = false;
        shouldJumpStep14 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            shouldJumpStep13 = false;
            if ((this.DropSoundEvent & 1) == 0) {
                if ((this.ImpactSoundEvent & 1) != 0) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    workItemNext = this.ParticleLayerOverride;
                    if (workItemNext != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        result = this.ArmorLayerHealth;
                        if (result != 0) {
                            this.cachedHandleFifth = result;
                            Memory.release(result);
                        }
                        workItemNext = this.ArmorLayers;
                        if (workItemNext == 0) break stepGuard;
                        workItem = this.cachedHandleFourth;
                        if (workItem == workItemNext) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = this.ArmorLayers;
                        }
                    }
                }
            } else {
                Memory.release(this.cachedHandleEighth);
                if ((this.ImpactSoundEvent & 1) == 0) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    Memory.release(this.cachedHandleSeventh);
                    workItemNext = this.ParticleLayerOverride;
                    if (workItemNext == 0) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        workItem = this.cachedHandleSixth;
                        if (workItem != workItemNext) {
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = this.ParticleLayerOverride;
                        } else {
                            result = workItemNext;
                        }
                        this.cachedHandleSixth = workItemNext;
                        Memory.release(result);
                        result = this.ArmorLayerHealth;
                        if (result != 0) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            shouldJumpSeventh = true;
                        }
                    }
                }
            }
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
                                        this.cachedHandleFourth = workItemNext;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((this.ArmorType & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        if ((this.ClassName & 1) != 0) {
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
                return GameObject.prototype.destroy.call(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return GameObject.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPostSerialize(target) {
        let workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = GameObject.prototype.onPostSerialize.call(this);
        result = queryResult;
        if ((Memory.readUint8((Memory.readInt64(target, 8)) + 16)) != 0) {
            workItem = this.ArmorFlags;
            workItemAux = this.cachedHandleSlot9 - this.ArmorFlags;
            if ((this.cachedHandleSlot9 - workItem) != 0) {
                workItemNext = 0;
                workItemAlt = this.stateCounter;
                workItemAux = workItemAux >> 2;
                do {
                    this.stateCounter = (Memory.readInt32(workItem + (workItemNext << 2))) | (workItemAlt);
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext + 1;
                    workItemAlt = (Memory.readInt32(workItem + (workItemExtra << 2))) | (workItemAlt);
                } while (workItemAux > workItemNext);
            }
        }
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("damageable", 240);
        }
    }

}
