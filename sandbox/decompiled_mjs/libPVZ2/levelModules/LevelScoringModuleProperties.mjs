/**
 * LevelScoringModuleProperties extends LevelModuleProperties
 * Hierarchy: LevelScoringModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelScoringModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PlantBonuses = [];
        this.PlantBonusMultiplier = 0.25;
        this.ScoringRulesType = "";
        this.StartingPlantfood = -1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!LevelScoringModuleProperties._cachedRtClass) {
            LevelScoringModuleProperties._cachedRtClass = RtClass.create("LevelScoringModuleProperties", LevelModuleProperties.getStaticClass());
            LevelScoringModuleProperties.registerReflection();
        }
        return LevelScoringModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = LevelScoringModuleProperties.ClassDescriptor;
        if ((this.ScoringRulesType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        workItemNext = this.PlantBonuses;
        if (workItemNext != 0) {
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
                result = this.PlantBonuses;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = LevelScoringModuleProperties.ClassDescriptor;
        if ((this.ScoringRulesType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        workItemNext = this.PlantBonuses;
        if (workItemNext != 0) {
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
                result = this.PlantBonuses;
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

    updateModule() {
        return super.updateModule();
    }

    drawModuleBackground() {
        if (!LevelScoringModule._cachedRtClass) {
            LevelScoringModule._cachedRtClass = RtClass.create("LevelScoringModule", LevelModuleProperties.getStaticClass());
            LevelScoringModule.registerReflection();
        }
        return LevelScoringModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelScoringPlantBonusTier", 32);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelScoringModule", 24);
        }
    }

}
