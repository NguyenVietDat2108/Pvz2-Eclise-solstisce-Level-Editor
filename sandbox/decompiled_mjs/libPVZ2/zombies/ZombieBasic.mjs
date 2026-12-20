/**
 * ZombieBasic extends Zombie
 * Hierarchy: ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBasic extends Zombie {
    constructor() {
        super();
        this.helmDamageIndex = null;
    }

    getRtClass() {
        if (!ZombieBasic._cachedRtClass) {
            ZombieBasic._cachedRtClass = RtClass.create("ZombieBasic", Zombie.getStaticClass());
            ZombieBasic.registerReflection();
        }
        return ZombieBasic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupFromProperties() {
        this.helmDamageIndex = 0;
        return this.playDuckEntryAnim();
    }

    onEnragedOrModeChanged() {
        let queryResult = this.getActiveHelmHealthFraction();
        this.helmDamageIndex = queryResult;
        return this.playDuckEntryAnim();
    }

    getHelmHitSound(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = target;
        if (((Memory.readUint8(workItem, 17)) & BitUtils.bitMask(7)) == 0) {
            workItemAlt = Memory.readInt64(workItem);
            if (workItemAlt != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = workItemAlt.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    queryResult = this.playDuckExitAnim();
                    return queryResult;
                }
            }
            workItemNext = this.helm;
            if (workItemNext != 1) {
                if ((workItemNext) != 16) {
                    if ((workItemNext) != 2) {
                        queryResult = this.playDuckExitAnim();
                        return queryResult;
                    }
                    BoardEntity.playSound(this, "Play_impact_shieldhit", 0.1);
                    this.boardEntityFlags = this.boardEntityFlags | 2;
                    queryResult = this.playDuckExitAnim();
                    return queryResult;
                }
            }
            computedMetricNext = "Play_impact_plastic";
            BoardEntity.playSound(this, computedMetric, 0.1);
            this.boardEntityFlags = this.boardEntityFlags | 2;
        }
        queryResult = this.playDuckExitAnim();
        return queryResult;
    }

    spawnDroppedHelmParticle(target) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let animRig = Zombie.getAnimRig(this);
        workItem = Memory.readInt64(ZombieBasic.staticDescriptorPrimary + 8);
        workItemNext = Memory.readInt64(ZombieBasic.staticDescriptorPrimary);
        workItemAlt = animRig;
        workItemAux = this;
        workItemExtra = target;
        if (workItem != workItemNext) {
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(workItemNext)) != (workItemExtra)) {
                    workItemNext = workItemNext + 4;
                    if (workItem != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem == workItemNext) {
                workItemAux = 0;
                workItemAlt.getActiveHelmHealthFraction();
                return workItemAux;
            }
            workItemAlt.isFriendlyZomboid(0);
            queryResult = workItemAlt.onConditionApplied((workItemExtra), this);
            workItemAux = queryResult;
            workItemAlt.getActiveHelmHealthFraction();
            return workItemAux;
        }
        if (workItem != workItem) {
            workItemAlt.isFriendlyZomboid(0);
            queryResult = workItemAlt.onConditionApplied((workItemExtra), this);
            workItemAux = queryResult;
            workItemAlt.getActiveHelmHealthFraction();
            return workItemAux;
        }
        workItemAux = 0;
        workItemAlt.getActiveHelmHealthFraction();
        return workItemAux;
    }

    playDuckEntryAnim() {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        workItem = this.helm;
        workItemNext = Memory.readInt64(ZombieBasic.staticDescriptorPrimary + 8);
        workItemAlt = Memory.readInt64(ZombieBasic.staticDescriptorPrimary);
        workItemAux = animRig;
        stepGuard: {
            if (workItemNext != workItemAlt) {
                do {
                    shouldJumpSecond = false;
                    if ((Memory.readInt32(workItemAlt)) != (workItem)) {
                        workItemAlt = workItemAlt + 4;
                        if (workItemNext != workItemAlt) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
                if (workItemNext == workItemAlt) break stepGuard;
                workItemAux.isFriendlyZomboid();
                result = workItemAux;
                workItemNext = Memory.readInt64((Memory.readInt64(workItemAux)) + 544);
                queryResult = FunctionPointer.invoke(workItemNext)(result);
                result = queryResult;
                if (this.helm != 0) return workItemAux.getActiveHelmHealthFraction();
                return result;
            }
            if (workItemNext != workItemNext) {
                workItemAux.isFriendlyZomboid();
                result = workItemAux;
                workItemNext = Memory.readInt64((Memory.readInt64(workItemAux)) + 544);
                queryResult = FunctionPointer.invoke(workItemNext)(result);
                result = queryResult;
                if (this.helm != 0) return workItemAux.getActiveHelmHealthFraction();
                return result;
            }
        }
        workItemNext = Memory.readInt64(ZombieBasic.staticDescriptorSecondary + 8);
        workItemAlt = Memory.readInt64(ZombieBasic.staticDescriptorSecondary);
        if (workItemNext != workItemAlt) {
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(workItemAlt)) != (workItem)) {
                    workItemAlt = workItemAlt + 4;
                    if (workItemNext != workItemAlt) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            if (workItemNext == workItemAlt) {
                result = workItemAux;
                workItemNext = Memory.readInt64((Memory.readInt64(workItemAux)) + 536);
                queryResult = FunctionPointer.invoke(workItemNext)(result);
                result = queryResult;
                if (this.helm != 0) return workItemAux.getActiveHelmHealthFraction();
                return result;
            }
            if (this.helm != 0) {
                return workItemAux.getActiveHelmHealthFraction();
            }
            return result;
        }
        if (workItemNext != workItemNext) {
            if (this.helm != 0) {
                return workItemAux.getActiveHelmHealthFraction();
            }
            return result;
        }
        result = workItemAux;
        workItemNext = Memory.readInt64((Memory.readInt64(workItemAux)) + 536);
        queryResult = FunctionPointer.invoke(workItemNext)(result);
        result = queryResult;
        if (this.helm != 0) return workItemAux.getActiveHelmHealthFraction();
        return result;
    }

    playDuckExitAnim() {
        let shouldJumpFirst = false;
        let healthThreshold = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let animRig = Zombie.getAnimRig(this);
        let queryResult = this.getActiveHelmHealthFraction();
        result = queryResult;
        workItemAux = animRig;
        workItemExtra = queryResult;
        stepGuard: {
            if (result != this.helmDamageIndex) {
                workItem = Memory.readInt64(ZombieBasic.staticDescriptorPrimary + 8);
                workItemNext = Memory.readInt64(ZombieBasic.staticDescriptorPrimary);
                if (workItem == workItemNext) break stepGuard;
                workItemAlt = this.helm;
                do {
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(workItemNext)) != (workItemAlt)) {
                        workItemNext = workItemNext + 4;
                        if (workItem != workItemNext) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
                if (workItem != workItemNext) {
                    workItemAux.canBeStunnedByEmp(workItemExtra);
                }
                healthThreshold = workItemAux.getActiveHelmHealthFraction();
                this.helmDamageIndex = workItemExtra;
                result = healthThreshold;
            }
            return result;
        }
        if (workItem != workItem) {
            workItemAux.canBeStunnedByEmp(workItemExtra);
            healthThreshold = workItemAux.getActiveHelmHealthFraction();
            this.helmDamageIndex = workItemExtra;
            return healthThreshold;
        }
        healthThreshold = workItemAux.getActiveHelmHealthFraction();
        this.helmDamageIndex = workItemExtra;
        return healthThreshold;
    }

}
