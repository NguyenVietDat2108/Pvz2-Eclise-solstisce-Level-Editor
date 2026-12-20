/**
 * ZombieZombossMechProps extends ZombiePropertySheet
 * Hierarchy: ZombieZombossMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMechProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.EnterRow = 3;
        this.EnterColumn = 6;
        this.HideDuringIntro = false;
        this.SquashZombies = false;
        this.SquashGridItems = false;
        this.CrosshairPopAnim = "";
        this.CrosshairAnimation = "";
        this.RocketAnimation = "";
        this.RocketExplosionAnimation = "";
        this.Stages = [];
        this.UnlimitedStages = {"UseUnlimitedStages": false, "DefinedScores": [], "DefinedStagesToInterpolate": [], "PostDefinedStages": {"HitPoints": 0, "Score": 0}};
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
        if (!ZombieZombossMechProps._cachedRtClass) {
            ZombieZombossMechProps._cachedRtClass = RtClass.create("ZombieZombossMechProps", ZombiePropertySheet.getStaticClass());
            ZombieZombossMechProps.registerReflection();
        }
        return ZombieZombossMechProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let enterBranchFirst = false;
        let result = 0, entityWeakRef = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieZombossMechProps.ClassDescriptor;
        result = this.cachedHandleEighth;
        if (result != 0) {
            this.cachedHandleNinth = result;
            Memory.release(result);
        }
        result = this.cachedHandleSixth;
        if (result != 0) {
            this.cachedHandleSeventh = result;
            Memory.release(result);
        }
        workItem = this.Stages;
        if (workItem != 0) {
            entityWeakRefNext = this.cachedHandleFifth;
            if (entityWeakRefNext != workItem) {
                do {
                    workItemNext = entityWeakRefNext - 104;
                    workItemAlt = Memory.readInt64(entityWeakRefNext - 24);
                    if (workItemAlt != 0) {
                        entityWeakRef = Memory.readInt64(entityWeakRefNext - 16);
                        if (entityWeakRef != workItemAlt) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAlt != entityWeakRef);
                            result = Memory.readInt64(entityWeakRefNext - 24);
                        } else {
                            result = workItemAlt;
                        }
                        Memory.writeInt64(entityWeakRefNext - 16, workItemAlt);
                        Memory.release(result);
                    }
                    WeakRef.clear(entityWeakRefNext - 72);
                    entityWeakRefNext = workItemNext;
                } while (entityWeakRefNext != workItem);
                result = this.Stages;
            } else {
                result = workItem;
            }
            this.cachedHandleFifth = workItem;
            Memory.release(result);
        }
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((this.RocketExplosionAnimation & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((this.RocketAnimation & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((this.CrosshairAnimation & 1) != 0) {
                        Memory.release(this.cachedHandleSecondary);
                        if ((this.CrosshairPopAnim & 1) != 0) {
                            Memory.release(this.cachedHandle);
                            return super.destroy();
                        }
                        return super.destroy();
                    }
                    if ((this.CrosshairPopAnim & 1) != 0) {
                        Memory.release(this.cachedHandle);
                    }
                    return super.destroy();
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.RocketAnimation & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.CrosshairAnimation & 1) == 0) {
            if ((this.CrosshairPopAnim & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleSecondary);
        if ((this.CrosshairPopAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
