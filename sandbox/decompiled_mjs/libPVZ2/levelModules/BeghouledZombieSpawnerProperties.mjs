/**
 * BeghouledZombieSpawnerProperties extends SimpleZombieSpawnerProperties
 * Hierarchy: BeghouledZombieSpawnerProperties -> SimpleZombieSpawnerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeghouledZombieSpawnerProperties extends SimpleZombieSpawnerProperties {
    constructor() {
        super();
        this.MatchCountsToStageAdvance = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!BeghouledZombieSpawnerProperties._cachedRtClass) {
            BeghouledZombieSpawnerProperties._cachedRtClass = RtClass.create("BeghouledZombieSpawnerProperties", SimpleZombieSpawnerProperties.getStaticClass());
            BeghouledZombieSpawnerProperties.registerReflection();
        }
        return BeghouledZombieSpawnerProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = BeghouledZombieSpawnerProperties.ClassDescriptor;
        result = this.MatchCountsToStageAdvance;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        this.classDescriptor = SimpleZombieSpawnerProperties.ClassDescriptor;
        workItemNext = this.Stages;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandle;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemSixth = workItemAlt;
                    workItemAlt = workItemAlt - 40;
                    workItemExtra = Memory.readInt64(workItemSixth - 40);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 32);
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
                        Memory.writeInt64(workItemAux - 32, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
                result = this.Stages;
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
        let workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        this.classDescriptor = BeghouledZombieSpawnerProperties.ClassDescriptor;
        result = this.MatchCountsToStageAdvance;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        this.classDescriptor = SimpleZombieSpawnerProperties.ClassDescriptor;
        workItemNext = this.Stages;
        if (workItemNext != 0) {
            workItemAux = this.cachedHandle;
            if (workItemAux != workItemNext) {
                workItemAlt = workItemAux;
                do {
                    workItemSixth = workItemAlt;
                    workItemAlt = workItemAlt - 40;
                    workItemExtra = Memory.readInt64(workItemSixth - 40);
                    if (Memory.readInt64(workItemAlt) != 0) {
                        workItem = Memory.readInt64(workItemAux - 32);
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
                        Memory.writeInt64(workItemAux - 32, workItemExtra);
                        Memory.release(result);
                    }
                    workItemAux = workItemAlt;
                } while (workItemAux != workItemNext);
                result = this.Stages;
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
        if (!BeghouledZombieSpawnerModule._cachedRtClass) {
            BeghouledZombieSpawnerModule._cachedRtClass = RtClass.create("BeghouledZombieSpawnerModule", SimpleZombieSpawnerProperties.getStaticClass());
            BeghouledZombieSpawnerModule.registerReflection();
        }
        return BeghouledZombieSpawnerModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledZombieSpawnerModule", 64);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MatchStageMap", 8);
        }
    }

    static getStaticClass() {
        if (!SimpleZombieSpawnerProperties._cachedRtClass) {
            SimpleZombieSpawnerProperties._cachedRtClass = RtClass.create("SimpleZombieSpawnerProperties", SimpleZombieSpawnerProperties.getStaticClass());
            SimpleZombieSpawnerProperties.registerReflection();
        }
        return SimpleZombieSpawnerProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerEntry", 32);
        }
    }

    static getStaticClassVariant2() {
        if (!SimpleZombieSpawnerModule._cachedRtClass) {
            SimpleZombieSpawnerModule._cachedRtClass = RtClass.create("SimpleZombieSpawnerModule", SimpleZombieSpawnerModule.getStaticClass());
            SimpleZombieSpawnerModule.registerReflection();
        }
        return SimpleZombieSpawnerModule._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SimpleZombieSpawnerModule", 64);
        }
    }

}
