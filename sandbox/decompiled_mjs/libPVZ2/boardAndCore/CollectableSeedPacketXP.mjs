/**
 * CollectableSeedPacketXP extends CollectableSeedPacket
 * Hierarchy: CollectableSeedPacketXP -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableSeedPacketXP extends CollectableSeedPacket {
    constructor() {
        super();
        this.stateCounter = 0;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = CollectableSeedPacket.ClassDescriptor;
        this.secondaryInterface = CollectableSeedPacket.ClassDescriptor + 568;
        WeakRef.clear(this.seedType);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant15() {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        super.handleVirtualRealObjectStepVariant15();
        workItemExtra = this;
        if ((workItemExtra.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.handleVirtualRealObjectStepEighth(computedMetric);
            this.collisionRectX = localData;
            this.collisionRectY = localDataExtra;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = localDataFifth;
            this.collisionRectHeight = localDataSixth;
            workItem = localDataExtra;
            workItemNext = localData;
            workItemAlt = localDataFifth;
            workItemAux = localDataSixth;
        } else {
            workItem = this.collisionRectY;
            workItemNext = this.collisionRectX;
            workItemAlt = this.collisionRectWidth;
            workItemAux = this.collisionRectHeight;
        }
        localDataAlt = workItemNext;
        CollectableSeedPacketXP.processCollectableSeedPacketPlantableStepSecondary(Memory.readInt64(EngineGlobals.sexyAppInstance), localDataAlt, localDataAux);
        let queryResult = Engine.executeHelperVariant725("%d", this.stateCounter, computedMetric);
        result = queryResult;
        workItemFifth = localData;
        if (Memory.readInt64(engine.plantTypeDirectory) != 0) {
            if (((workItemFifth) & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        let allocatedBuffer = Memory.allocate(104);
        let queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
        Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
        result = queryResultAlt;
        if (((workItemFifth) & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            return queryResultNext;
        }
        return result;
    }

    static processCollectableSeedPacketPlantableStepSecondary(zombie, target, outResult) {
        let computedMetric = 0.0, elapsedDuration = 0.0;
        computedMetric = simd_scvtf_2s(Memory.readFloat64(target));
        elapsedDuration = simd_scvtf_2s(Memory.readFloat64(target, 8));
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) * Memory.readFloat32(zombie, 2432)), (simd_lane_f32(computedMetric, 1) * Memory.readFloat32(zombie, 2432)));
        let computedMetricAlt = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) * Memory.readFloat32(zombie, 2432)), (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(zombie, 2432)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        elapsedDuration = simd_fcvtzs_2s(computedMetricAlt);
        Memory.writeFloat64(outResult, computedMetric);
        Memory.writeFloat64(outResult, 8, elapsedDuration);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSeedPacket", 472);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(CollectableSeedPacketXP.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(CollectableSeedPacketXP.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(CollectableSeedPacketXP.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3160, rtClassNext);
                rtClassAlt = Collectable.getStaticClass();
                rtClassNext.initializeRtClass("CollectableSeedPacket", rtClassAlt, CollectableSeedPacket.createInstance);
                CollectableSeedPacketXP.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "CollectableSeedPacketXP", workItem, CollectableSeedPacketXP.createInstance);
            CollectableSeedPacketXP.registerReflectionVariant2();
            result = Memory.readInt64(CollectableSeedPacketXP.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSeedPacketXP", 0);
        }
    }

}
