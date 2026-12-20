/**
 * CannonMinigameProperties extends LevelModuleProperties
 * Hierarchy: CannonMinigameProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class CannonMinigameProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.BaseMovementRate = 60.0;
        this.SlowdownMovementRate = 20.0;
        this.BufferDistance = 50.0;
        this.Lanes = [];
        this.RowHasCannon = [];
        this.UseLevelScoringModule = false;
        this.ComboBrackets = [];
        this.BaseZombieKillScore = null;
        this.MinRewardGold = 10;
        this.MaxRewardGold = 300;
        this.MinScore = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!CannonMinigameProperties._cachedRtClass) {
            CannonMinigameProperties._cachedRtClass = RtClass.create("CannonMinigameProperties", LevelModuleProperties.getStaticClass());
            CannonMinigameProperties.registerReflection();
        }
        return CannonMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CannonMinigameProperties.ClassDescriptor;
        CannonMinigameProperties.processCannonMinigamePropertiesStep(this.ComboBrackets);
        result = this.RowHasCannon;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItemNext = this.Lanes;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    result = Memory.readInt64(workItemAlt - 24);
                    workItemAlt = workItemAlt - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.Lanes;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CannonMinigameProperties.ClassDescriptor;
        CannonMinigameProperties.processCannonMinigamePropertiesStep(this.ComboBrackets);
        result = this.RowHasCannon;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItemNext = this.Lanes;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    result = Memory.readInt64(workItemAlt - 24);
                    workItemAlt = workItemAlt - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.Lanes;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!CannonMinigameModule._cachedRtClass) {
            CannonMinigameModule._cachedRtClass = RtClass.create("CannonMinigameModule", LevelModuleProperties.getStaticClass());
            CannonMinigameModule.registerReflection();
        }
        return CannonMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateLane", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TargetListEntry", 16);
        }
    }

    static processCannonMinigamePropertiesStep(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(zombie, 8, workItemNext);
                return Memory.release(result);
            }
            do {
                workItemAux = Memory.readInt64(workItemAlt - 24);
                if (workItemAux != 0) {
                    workItem = Memory.readInt64(workItemAlt - 16);
                    if (workItem != workItemAux) {
                        workItemExtra = workItem;
                        do {
                            workItemExtra = workItemExtra - 24;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemExtra;
                        } while (workItemAux != workItem);
                        result = Memory.readInt64(workItemAlt - 24);
                    } else {
                        result = workItemAux;
                    }
                    Memory.writeInt64(workItemAlt - 16, workItemAux);
                    Memory.release(result);
                }
                workItemAux = workItemAlt - 72;
                if (((Memory.readUint8(workItemAlt - 48)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemAlt - 32));
                }
                workItemAlt = workItemAux;
            } while (workItemAlt != workItemNext);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItemNext);
            return Memory.release(result);
        }
        return result;
    }

}
