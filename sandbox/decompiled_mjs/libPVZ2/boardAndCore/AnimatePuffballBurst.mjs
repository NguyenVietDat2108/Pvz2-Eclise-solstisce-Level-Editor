/**
 * AnimatePuffballBurst extends BoardEntity
 * Hierarchy: AnimatePuffballBurst -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class AnimatePuffballBurst extends BoardEntity {
    constructor() {
        super();
        this.burstIntervalSeconds = 0.0;
        this.nextBurstTime = 0.0;
        this.burstIndex = 0;
    }

    getRtClass() {
        if (!AnimatePuffballBurst._cachedRtClass) {
            AnimatePuffballBurst._cachedRtClass = RtClass.create("AnimatePuffballBurst", BoardEntity.getStaticClass());
            AnimatePuffballBurst.registerReflection();
        }
        return AnimatePuffballBurst._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.nextBurstTime) {
            return result;
        }
        return this.processAnimatePuffballBurstStep();
    }

    getEntityTypeMask() {
        return 16;
    }

    static processEscapeRootStep(zombie, target) {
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

    static processEscapeRootStepTertiary(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantMurkadamia.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimatePuffballBurst", 136);
        }
    }

    processAnimatePuffballBurstStep() {
        let queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        this.burstIndex = this.burstIndex + 1;
        let gridCoords = BoardEntity.getGridCoords(this, gridCoordsNext);
        let queryResult = AnimatePuffballBurst.processPuffballConfetti(gridCoords, (localDataNext - this.burstIndex), localData);
        let queryResultNext = AnimatePuffballBurst.processPuffballConfetti(queryResult, (this.burstIndex + localDataNext), localData);
        let workItem = (localDataNext > 1) ? (localDataNext - 2) : (2 - localDataNext);
        result = queryResultNext;
        if (this.burstIndex < (workItem + 2)) {
            this.nextBurstTime = this.burstIntervalSeconds + this.nextBurstTime;
        } else {
            queryResultAlt = Board.attachEffectToEntity(this);
            result = queryResultAlt;
        }
        return result;
    }

    static processPuffballConfetti(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, queryResultAlt = 0, randomRollNext = 0, queryResultAux = 0, queryResultExtra = 0, randomRollAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, entityWeakRefAux = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        if (workItem <= 4) {
            typeDirectory = Memory.readInt64(AnimatePuffballBurst.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
            queryResult = AnimatePuffballBurst.processEscapeRootStep((typeDirectory + 8), "puffball_confetti");
            workItemAlt = queryResult;
            if ((typeDirectory + 16) != workItemAlt) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAux);
            }
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            Memory.writeBlock128(localData, Memory.readBlock128(AnimatePuffballBurst.staticDescriptorSecondary));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(AnimatePuffballBurst.staticDescriptorSecondary));
            queryResultNext = RandomGenerator.getGlobal();
            randomRoll = RandomGenerator.nextInt(localDataNext, queryResultNext, localDataNext);
            AnimatePuffballBurst.processEscapeRootStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, (workItemNext), (workItem), randomRoll);
            WeakRef.clear(entityWeakRefAlt);
            typeDirectory = (workItemNext) - 1;
            workItemAux = engine.app;
            if (typeDirectory >= 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                queryResultAlt = RandomGenerator.getGlobal();
                randomRollNext = RandomGenerator.nextInt(localDataNext, queryResultAlt, localDataNext);
                AnimatePuffballBurst.processEscapeRootStepTertiary(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), entityWeakRefNext, (typeDirectory), (workItem), randomRollNext);
                WeakRef.clear(entityWeakRefNext);
                if ((workItemNext) > 7) {
                    queryResultAux = WeakRef.clear(entityWeakRefAux);
                    return queryResultAux;
                }
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
            Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
            queryResultExtra = RandomGenerator.getGlobal();
            randomRollAlt = RandomGenerator.nextInt(localDataNext, queryResultExtra, localDataNext);
            AnimatePuffballBurst.processEscapeRootStepTertiary(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), entityWeakRef, ((workItemNext) + 1), (workItem), randomRollAlt);
            WeakRef.clear(entityWeakRef);
            queryResultAux = WeakRef.clear(entityWeakRefAux);
            result = queryResultAux;
        }
        return result;
    }

}
