/**
 * WaveDistributorModule extends LevelModule
 * Hierarchy: WaveDistributorModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class WaveDistributorModule extends LevelModule {
    constructor() {
        super();
        this.wavesAdded = 0;
    }

    getRtClass() {
        if (!WaveDistributorModule._cachedRtClass) {
            WaveDistributorModule._cachedRtClass = RtClass.create("WaveDistributorModule", LevelModule.getStaticClass());
            WaveDistributorModule.registerReflection();
        }
        return WaveDistributorModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate3_int_WaveType_WaveType_bool.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, WaveDistributorModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot76, localDataNext);
        return queryResult;
    }

    drawModuleBackground(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant64();
        result = queryResult;
        workItemNext = Memory.readInt64(queryResult, 128);
        workItemExtra = Memory.readInt64(queryResult, 136);
        if (Memory.readInt64(result, 128) != Memory.readInt64(result, 136)) {
            workItemAlt = target + 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                workItemAux = queryResultNext;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                workItemFifth = workItemAux.prevPositionX;
                if (resolvedEntity != workItemFifth) {
                    do {
                        queryResultAlt = Engine.executeHelperVariant216(target, workItemAlt, localDataNext, localData, resolvedEntity);
                        workItemAux = queryResultAlt;
                        if (Memory.readInt64(workItemAux) == 0) {
                            Engine.executeHelperVariant53(target, resolvedEntity, localDataAlt);
                            Memory.writeInt64(localDataAlt, 0);
                            Memory.writeInt64(localDataAlt, 8, 0);
                            Memory.writeInt64(localDataAlt, 16, localDataNext);
                            Memory.writeInt64(workItemAux, localDataAlt);
                            workItem = Memory.readInt64(Memory.readInt64(target));
                            if (workItem != 0) {
                                Memory.writeInt64(target, workItem);
                            }
                            Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                            Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                        }
                        resolvedEntity = resolvedEntity + 24;
                    } while (workItemFifth != resolvedEntity);
                }
                WeakRef.initEmpty(entityWeakRefNext);
                queryResultAux = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                queryResultExtra = WaveDistributorModule.processWaveDistributorModuleStepSecondary(queryResultAux, entityWeakRefNext, 0);
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra.getModuleProps(target);
                Board.attachEffectToEntity(queryResultExtra);
                queryResultFifth = WeakRef.clear(entityWeakRef);
                result = queryResultFifth;
                workItemNext = workItemNext + 8;
            } while (workItemNext != workItemExtra);
        }
        return result;
    }

    onWaveStarted() {
        return;
    }

    static processWaveDistributorModuleStep(zombie, context, options) {
        WeakRef.copyAssign(zombie + 16);
        return zombie.drawModuleForeground(context, options);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WaveDistributorModule", 32);
        }
    }

    static processWaveDistributorModuleStepSecondary(target) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        let queryResultNext = workItem.drawModuleBackground();
        WaveDistributorModule.processWaveDistributorModuleStepTertiary(localData);
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 79, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        WaveDistributorModule.processWaveDistributorModuleStep(queryResultAlt, entityWeakRef, localData, (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processWaveDistributorModuleStepTertiary(zombie) {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0;
        Memory.writeBlock128(zombie + 5000, Memory.readBlock128(WaveDistributorModule.staticDescriptorPrimary));
        Memory.writeInt64(zombie, 4357);
        Memory.writeInt32(zombie, 4992, 1);
        result = zombie;
        computedMetric = 4357;
        workItem = 1;
        workItemNext = 1812433253;
        do {
            Memory.writeInt64(result + (workItem << 3), ((workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext))));
            computedMetric = (workItem) + (((computedMetric >> 30) ^ (computedMetric)) * (workItemNext));
            workItem = workItem + 1;
        } while (workItem != 624);
        Memory.writeInt32(result, 4992, 624);
        return result;
    }

}
