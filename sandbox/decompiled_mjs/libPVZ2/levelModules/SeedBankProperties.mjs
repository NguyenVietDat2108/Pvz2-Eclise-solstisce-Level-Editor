/**
 * SeedBankProperties extends LevelModuleProperties
 * Hierarchy: SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SeedBankProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.SelectionMethod = "chooser";
        this.AlwaysUseChooser = false;
        this.PresetPlantList = [];
        this.PresetPlantCostumeList = [];
        this.BeghouledUpgradeList = [];
        this.SuggestPlantList = [];
        this.PlantIncludeList = [];
        this.PlantExcludeList = [];
        this.ExcludeListLiftedBy = "";
        this.ExcludeListSunProducers = false;
        this.OverrideSeedSlotsCount = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!SeedBankProperties._cachedRtClass) {
            SeedBankProperties._cachedRtClass = RtClass.create("SeedBankProperties", LevelModuleProperties.getStaticClass());
            SeedBankProperties.registerReflection();
        }
        return SeedBankProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = SeedBankProperties.ClassDescriptor;
        if ((this.ExcludeListLiftedBy & 1) != 0) {
            Memory.release(this.cachedHandleSeventh);
        }
        workItemNext = this.PlantExcludeList;
        if (workItemNext != 0) {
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
                result = this.PlantExcludeList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSixth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PlantIncludeList;
        if (workItemNext != 0) {
            workItem = this.cachedHandleFifth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PlantIncludeList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFifth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.SuggestPlantList;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandleFourth;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemSixth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemSixth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            workItemFifth = workItem;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemFifth;
                            } while (workItemExtra != workItem);
                            result = Memory.readInt64(workItemAlt);
                        } else {
                            result = workItemExtra;
                        }
                        Memory.writeInt64(workItemAux - 16, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
                result = this.SuggestPlantList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.BeghouledUpgradeList;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.BeghouledUpgradeList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PresetPlantCostumeList;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSecondary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PresetPlantCostumeList;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSecondary = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.PresetPlantList;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PresetPlantList;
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

    updateModule() {
        return super.updateModule();
    }

    drawModuleBackground() {
        if (!SeedBankModule._cachedRtClass) {
            SeedBankModule._cachedRtClass = RtClass.create("SeedBankModule", LevelModuleProperties.getStaticClass());
            SeedBankModule.registerReflection();
        }
        return SeedBankModule._cachedRtClass;
    }

    onWaveStarted() {
        return 0;
    }

    onFlagWaveTriggered() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("beghouled", 32);
        }
    }

}
