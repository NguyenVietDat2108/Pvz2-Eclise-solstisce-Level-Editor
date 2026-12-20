/**
 * JoustGameModuleProperties extends LevelModuleProperties
 * Hierarchy: JoustGameModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class JoustGameModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.TimeLimit = 0.0;
        this.WaveSetsToAppend = 2;
        this.PeriodOfWavesToLoop = 5;
        this.SuggestedLoadout = "";
        this.LevelLoadouts = {"Name": "", "Loadouts": []};
        this.LeagueModifiers = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!JoustGameModuleProperties._cachedRtClass) {
            JoustGameModuleProperties._cachedRtClass = RtClass.create("JoustGameModuleProperties", LevelModuleProperties.getStaticClass());
            JoustGameModuleProperties.registerReflection();
        }
        return JoustGameModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = JoustGameModuleProperties.ClassDescriptor;
        result = this.LeagueModifiers;
        if (result != 0) {
            this.cachedHandleFifth = result;
            Memory.release(result);
        }
        JoustGameModuleProperties.processJoustGameModulePropertiesStep(this.LevelLoadouts);
        if ((this.SuggestedLoadout & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = JoustGameModuleProperties.ClassDescriptor;
        result = this.LeagueModifiers;
        if (result != 0) {
            this.cachedHandleFifth = result;
            Memory.release(result);
        }
        workItemNext = this.cachedHandleTertiary;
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
                                workItemFifth = workItemFifth - 32;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 16));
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
                result = this.cachedHandleTertiary;
                this.cachedHandleFourth = workItemNext;
                Memory.release(result);
                if ((this.LevelLoadouts & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
                }
                if ((this.SuggestedLoadout & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandleFourth = workItemNext;
            Memory.release(result);
        }
        if ((this.LevelLoadouts & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.SuggestedLoadout & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!JoustGameModule._cachedRtClass) {
            JoustGameModule._cachedRtClass = RtClass.create("JoustGameModule", LevelModuleProperties.getStaticClass());
            JoustGameModule.registerReflection();
        }
        return JoustGameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustGameLeagueInitParams", 12);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("JoustGameModule", 64);
        }
    }

    static processJoustGameModulePropertiesStep(zombie) {
        let workItemExtra = 0, queryResult = 0;
        let targetX = 0, workItem = 0, targetXNext = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0;
        targetX = zombie;
        targetXNext = zombie.positionX;
        if (targetX.positionX != 0) {
            computedMetric = zombie.positionZ;
            if (computedMetric != targetXNext) {
                workItemNext = computedMetric;
                do {
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext - 24;
                    workItemAlt = Memory.readInt64(workItemExtra - 24);
                    if (Memory.readInt64(workItemNext) != 0) {
                        workItem = Memory.readInt64(computedMetric - 16);
                        if (workItem != workItemAlt) {
                            workItemAux = workItem;
                            do {
                                workItemAux = workItemAux - 32;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 16));
                                }
                                workItem = workItemAux;
                            } while (workItemAlt != workItem);
                            targetX = Memory.readInt64(workItemNext);
                        } else {
                            targetX = workItemAlt;
                        }
                        Memory.writeInt64(computedMetric - 16, workItemAlt);
                        Memory.release(targetX);
                    }
                    computedMetric = workItemNext;
                } while (computedMetric != targetXNext);
                targetX = zombie.positionX;
                Memory.writeInt64(zombie, 32, targetXNext);
                queryResult = Memory.release(targetX);
                targetX = queryResult;
                if (((Memory.readUint8(zombie)) & 1) == 0) {
                return targetX;
                }
                return Memory.release(Memory.readInt64(zombie, 16));
            }
            targetX = targetXNext;
            Memory.writeInt64(zombie, 32, targetXNext);
            queryResult = Memory.release(targetX);
            targetX = queryResult;
        }
        if (((Memory.readUint8(zombie)) & 1) == 0) {
            return targetX;
        }
        return Memory.release(Memory.readInt64(zombie, 16));
    }

}
