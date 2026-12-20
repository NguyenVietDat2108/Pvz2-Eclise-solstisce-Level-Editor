/**
 * ZombieGargantuarProps extends ZombiePropertySheet
 * Hierarchy: ZombieGargantuarProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieGargantuarProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.HealthThresholdToImpAmmoLayers = [];
        this.MinPosXThrowImp = null;
        this.ThrowImpDuration = null;
        this.ImpTargetColumn = null;
        this.ImpApex = null;
        this.ImpSpawnOffset = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.ImpFlightTime = null;
        this.SmashDuration = null;
        this.SmashDamage = 1000.0;
        this.ImpType = "";
        this.SoundOnSmash = "";
        this.SoundOnCannon = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = ZombieGargantuarProps.ClassDescriptor;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchSeventh = false;
            while (true) {
                enterBranchStep12 = false;
                while (true) {
                    if (enterBranchStep12 || (enterBranchSeventh || ((this.SoundOnCannon & 1) == 0))) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                if ((this.SoundOnSmash & 1) != 0) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                        if (enterBranchStep13 || (enterBranchEighth || (!shouldJumpFourth))) {
                            if (!enterBranchStep13) {
                                skipSectionStep9 = Boolean(enterBranchEighth);
                            }
                            enterBranchStep12 = false;
                            if (!skipSectionStep9) {
                                if ((this.ImpType & 1) != 0) break stepGuard;
                            }
                            skipSectionStep9 = false;
                            enterBranchSeventh = false;
                            workItemNext = this.HealthThresholdToImpAmmoLayers;
                            if (workItemNext != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                return super.destroy();
                            }
                        }
                    }
                    enterBranchFifth = Boolean(shouldJumpFourth);
                    if (!enterBranchFifth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    shouldJumpSixth = false;
                    shouldJumpStep11 = false;
                    if (enterBranchFifth || (!shouldJumpSecond)) {
                        shouldJumpStep10 = false;
                        if (!enterBranchFifth) {
                            Memory.release(this.cachedHandleFourth);
                            if ((this.SoundOnSmash & 1) == 0) {
                                shouldJumpStep10 = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            Memory.release(this.cachedHandleTertiary);
                            if ((this.ImpType & 1) == 0) {
                                shouldJumpSixth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        enterBranchStep12 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpSixth) {
                    enterBranchSeventh = true;
                    continue;
                }
                break;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            Memory.release(this.cachedHandleSecondary);
            workItemNext = this.HealthThresholdToImpAmmoLayers;
        }
        if (enterBranchThird || (workItemNext != 0)) {
            workItemAlt = this.cachedHandle;
            if (workItemAlt != workItemNext) {
                do {
                    workItemAux = workItemAlt - 32;
                    workItemExtra = Memory.readInt64(workItemAlt - 24);
                    if (workItemExtra != 0) {
                        workItem = Memory.readInt64(workItemAlt - 16);
                        if (workItem != workItemExtra) {
                            workItemFifth = workItem;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemFifth;
                            } while (workItemExtra != workItem);
                            result = Memory.readInt64(workItemAlt - 24);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAlt - 16, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAlt = workItemAux;
                } while (workItemAlt != workItemNext);
                result = this.HealthThresholdToImpAmmoLayers;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGargantuarProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGargantuarProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGargantuarProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGargantuarProps", workItem, ZombieGargantuarProps.createInstance);
            ZombieGargantuarProps.registerReflection();
            result = Memory.readInt64(ZombieGargantuarProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarProjectilePair", 32);
        }
    }

}
