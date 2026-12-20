/**
 * RiftZombossPointOfLossModule extends PointOfLossModule
 * Hierarchy: RiftZombossPointOfLossModule -> PointOfLossModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class RiftZombossPointOfLossModule extends PointOfLossModule {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!RiftZombossPointOfLossModule._cachedRtClass) {
            RiftZombossPointOfLossModule._cachedRtClass = RtClass.create("RiftZombossPointOfLossModule", PointOfLossModule.getStaticClass());
            RiftZombossPointOfLossModule.registerReflection();
        }
        return RiftZombossPointOfLossModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onFlagWaveTriggered() {
        return;
    }

    canSpawnWaveEntity() {
        let result = 0;
        let queryResult = super.canSpawnWaveEntity();
        if ((queryResult & 1) != 0) {
            this.processRiftZombossPointOfLossModuleStep();
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    handleVirtualPointOfLoss() {
        let queryResult = RiftZombossPointOfLossModule.processJoustPointOfLossModuleStepFifth("ZombossRiftPointOfLoss");
        return queryResult;
    }

    handleVirtualPointOfLossModuleStepTertiary() {
        let allocatedBuffer = Memory.allocate(480);
        let queryResult = RiftZombossPointOfLossModule.processJoustPointOfLossModuleStep();
        this.cachedHandle = allocatedBuffer;
        return queryResult;
    }

    static processJoustPointOfLossModuleStep(zombie) {
        let queryResult = Engine.executeHelperVariant183(zombie);
        let computedMetric = simd_insert_u64(BitUtils.toFloat64(AdaptorPointOfLossDialog.ClassDescriptor + 856), 1, (AdaptorPointOfLossDialog.ClassDescriptor + 944));
        Memory.writeInt64(zombie, 320, 0);
        Memory.writeInt64(zombie, 368, 0);
        Memory.writeInt64(zombie, 416, 0);
        Memory.writeInt64(zombie, 464, 0);
        Memory.writeInt64(zombie, AdaptorPointOfLossDialog.ClassDescriptor);
        Memory.writeBlock128(zombie + 184, computedMetric);
        Memory.writeUint8(zombie, 281, 0);
        return queryResult;
    }

    static getStaticClass() {
        if (!PointOfLossModule._cachedRtClass) {
            PointOfLossModule._cachedRtClass = RtClass.create("PointOfLossModule", PointOfLossModule.getStaticClass());
            PointOfLossModule.registerReflection();
        }
        return PointOfLossModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PointOfLossModule", 40);
        }
    }

    static processGemQuickStore(zombie, target, context) {
        let localData = 0, computedMetric = 0;
        localData = 0;
        localData = 26;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant240(zombie, 2, "GemQuickStore", target, (context & 1), computedMetric);
        return queryResult;
    }

    static processJoustPointOfLossModuleStepFifth(zombie) {
        return RiftZombossPointOfLossModule.processGemQuickStore(Memory.readInt64(engine.app), zombie, 0);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RiftZombossPointOfLossModule", 40);
        }
    }

    processRiftZombossPointOfLossModuleStep() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(RiftZombossPointOfLossModule.staticDescriptorPrimary));
        localDataAlt = 0;
        localData = 0;
        let queryResult = Board.queryEntitiesInGridRect(localDataAlt, 2, localDataNext);
        result = queryResult;
        workItem = localDataAlt;
        if (localData != workItem) {
            workItemNext = 0;
            do {
                queryResultNext = RiftZombossPointOfLossModule.processRiftZombossPointOfLossModuleStepSecondary(result, Memory.readInt64(workItem + (workItemNext << 3)), 0);
                result = queryResultNext;
                workItem = localDataAlt;
                workItemNext = workItemNext + 1;
            } while (((localData - workItem) >> 3) > workItemNext);
        }
        if (workItem != 0) {
            localData = workItem;
            queryResultAlt = Memory.release(workItem);
            result = queryResultAlt;
        }
        return result;
    }

    static processRiftZombossPointOfLossModuleStepSecondary(target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        Memory.fill((localDataFifth + 24), 0, 100);
        target.takeSplashDamage(localDataFifth);
        if (context != 0) {
            workItem = localDataExtra;
            if (workItem != context) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (context != workItem);
                result = localDataAux;
            } else {
                result = context;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

}
