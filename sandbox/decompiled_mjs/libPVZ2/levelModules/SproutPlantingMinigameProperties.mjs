/**
 * SproutPlantingMinigameProperties extends StandardLevelIntroProperties
 * Hierarchy: SproutPlantingMinigameProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SproutPlantingMinigameProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
        this.StartingSproutCount = 0;
        this.TimeToPlantAllSprouts = 0.0;
        this.PlantWeights = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SproutPlantingMinigameProperties._cachedRtClass) {
            SproutPlantingMinigameProperties._cachedRtClass = RtClass.create("SproutPlantingMinigameProperties", StandardLevelIntroProperties.getStaticClass());
            SproutPlantingMinigameProperties.registerReflection();
        }
        return SproutPlantingMinigameProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SproutPlantingMinigameProperties.ClassDescriptor;
        workItemNext = this.PlantWeights;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandle;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemFifth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemFifth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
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
                result = this.PlantWeights;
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
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        this.classDescriptor = SproutPlantingMinigameProperties.ClassDescriptor;
        workItemNext = this.PlantWeights;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandle;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemFifth = workItemAlt;
                    workItemAlt = workItemAlt - 24;
                    workItemExtra = Memory.readInt64(workItemFifth - 24);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 16);
                        if (workItem != workItemExtra) {
                            do {
                                (workItem - 64).destroy();
                                workItem = workItem - 64;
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
                result = this.PlantWeights;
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

    updateModule(target) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "PlantSprout");
        workItemAlt = queryResult;
        if (Memory.readInt64(workItemAlt) != 0) {
            queryResultNext = super.updateModule(target);
            return queryResultNext;
        }
        let allocatedBuffer = Memory.allocate(56);
        localData = 0;
        localDataAlt = 0;
        Memory.writeInt64(allocatedBuffer, 0);
        Memory.writeInt64(allocatedBuffer, 8, 0);
        Memory.writeInt64(allocatedBuffer, 48, localData);
        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataAlt));
        Memory.writeInt64(allocatedBuffer, 16, localDataNext);
        Memory.writeInt64(workItemAlt, allocatedBuffer);
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        queryResultNext = super.updateModule(target);
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!SproutPlantingMinigameModule._cachedRtClass) {
            SproutPlantingMinigameModule._cachedRtClass = RtClass.create("SproutPlantingMinigameModule", StandardLevelIntroProperties.getStaticClass());
            SproutPlantingMinigameModule.registerReflection();
        }
        return SproutPlantingMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 192);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutPlantingMinigameModule", 136);
        }
    }

}
