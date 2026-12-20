/**
 * BeghouledZombieSpawnerModule extends SimpleZombieSpawnerModule
 * Hierarchy: BeghouledZombieSpawnerModule -> SimpleZombieSpawnerModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class BeghouledZombieSpawnerModule extends SimpleZombieSpawnerModule {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!BeghouledZombieSpawnerModule._cachedRtClass) {
            BeghouledZombieSpawnerModule._cachedRtClass = RtClass.create("BeghouledZombieSpawnerModule", SimpleZombieSpawnerModule.getStaticClass());
            BeghouledZombieSpawnerModule.registerReflection();
        }
        return BeghouledZombieSpawnerModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let workItemExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = SimpleZombieSpawnerModule.ClassDescriptor;
        workItem = this.chosenZombieTypes;
        if (workItem != 0) {
            workItemAlt = this.cachedHandle;
            if (workItemAlt != workItem) {
                workItemNext = workItemAlt;
                do {
                    workItemExtra = workItemNext;
                    workItemNext = workItemNext - 24;
                    workItemAux = Memory.readInt64(workItemExtra - 24);
                    if (Memory.readInt64(workItemNext) != 0) {
                        entityWeakRef = Memory.readInt64(workItemAlt - 16);
                        if (entityWeakRef != workItemAux) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItemAux != entityWeakRef);
                            result = Memory.readInt64(workItemNext);
                        } else {
                            result = workItemAux;
                        }
                        Memory.writeInt64(workItemAlt - 16, workItemAux);
                        Memory.release(result);
                    }
                    workItemAlt = workItemNext;
                } while (workItemAlt != workItem);
                result = this.chosenZombieTypes;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAux = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricAlt = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataFifth, Memory.readBlock128(BeghouledZombieSpawnerModule.staticDescriptorPrimary));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSeventh = BeghouledZombieSpawnerModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 232);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(BeghouledZombieSpawnerModule.staticDescriptorTertiary));
        localDataAlt = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAlt + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAlt + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, Memory.readBlock128(BeghouledZombieSpawnerModule.staticDescriptorFourth));
        localDataSixth = computedMetricNext + 16;
        result = queryResultAlt;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultAlt, 488);
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            queryResultAux = Engine.executeHelperVariant45((result + 480), localDataSixth);
            result = queryResultAux;
        }
        return result;
    }

    onFlagWaveTriggered() {
        return super.onFlagWaveTriggered();
    }

    onLevelCompleted() {
        return super.onLevelCompleted();
    }

    configureStageEnvironment() {
        return super.configureStageEnvironment();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeghouledZombieSpawnerModule", 64);
        }
    }

    static getStaticClass() {
        if (!SimpleZombieSpawnerModule._cachedRtClass) {
            SimpleZombieSpawnerModule._cachedRtClass = RtClass.create("SimpleZombieSpawnerModule", SimpleZombieSpawnerModule.getStaticClass());
            SimpleZombieSpawnerModule.registerReflection();
        }
        return SimpleZombieSpawnerModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SimpleZombieSpawnerModule", 64);
        }
    }

}
