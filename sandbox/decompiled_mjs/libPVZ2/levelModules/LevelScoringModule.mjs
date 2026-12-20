/**
 * LevelScoringModule extends LevelModule
 * Hierarchy: LevelScoringModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelScoringModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelScoringModule._cachedRtClass) {
            LevelScoringModule._cachedRtClass = RtClass.create("LevelScoringModule", LevelModule.getStaticClass());
            LevelScoringModule.registerReflection();
        }
        return LevelScoringModule._cachedRtClass;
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

    drawModuleForeground() {
        if (!LevelScoringSubsystem._cachedRtClass) {
            LevelScoringSubsystem._cachedRtClass = RtClass.create("LevelScoringSubsystem", LevelModule.getStaticClass());
            LevelScoringSubsystem.registerReflection();
        }
        return LevelScoringSubsystem._cachedRtClass;
    }

    onWaveStarted() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant64();
        result = queryResult;
        if ((Memory.readInt32(result, 184)) >= 1) {
            return LevelScoringModule.processDangerRoomModuleStepVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("STATE_SCORING_NORMAL", 72);
        }
    }

    static processLevelScoringModuleStep(zombie, target) {
        let entityWeakRef = 0, typeDirectory = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        entityWeakRef = target;
        typeDirectory = Memory.readInt64(LevelScoringModule.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getLevelScoringRulesDirectory();
        let queryResult = LevelScoringModule.processLevelScoringModuleStepSecondary((typeDirectory + 8), target);
        entityWeakRef = entityWeakRefAlt;
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 64), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelScoringModule", 24);
        }
    }

    static processLevelScoringModuleStepSecondary(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processDangerRoomModuleStepVariant12(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItemFifth = ((target & (~(target >> 31))) > (Memory.readUint8(zombie, 742))) ? (Memory.readUint8(zombie, 742)) : (target & (~(target >> 31)));
        Memory.writeUint8(zombie, 320, workItemFifth);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot119);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = workItemFifth;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultNext;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

}
