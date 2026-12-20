/**
 * ZombieRomanMedusa extends ZombieIceAgeTroglobite
 * Hierarchy: ZombieRomanMedusa -> ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanMedusa extends ZombieIceAgeTroglobite {
    constructor() {
        super();
        this.nextPetrifyTime = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        workItem = this.actionQueue;
        if (workItem != 0) {
            entityWeakRef = this.activeActionsEnd;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.actionQueue;
                this.activeActionsEnd = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        super.destroy();
        return Memory.release(this);
    }

    onConditionApplied(conditionType) {
        let computedMetric = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType - 2;
        if (workItem <= 54) {
            computedMetric = Memory.readInt32(ZombieRomanMedusa.staticDescriptorPrimary + (workItem << 2)) + ZombieRomanMedusa.staticDescriptorPrimary;
            if (computedMetric == 0) return Zombie.removeCondition(result, "stun");
            if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14) || (computedMetric == 15) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 19) || (computedMetric == 20) || (computedMetric == 22) || (computedMetric == 23) || (computedMetric == 24) || (computedMetric == 25) || (computedMetric == 26) || (computedMetric == 27) || (computedMetric == 29) || (computedMetric == 30) || (computedMetric == 31) || (computedMetric == 32) || (computedMetric == 33) || (computedMetric == 34) || (computedMetric == 35) || (computedMetric == 36) || (computedMetric == 37) || (computedMetric == 38) || (computedMetric == 39) || (computedMetric == 40) || (computedMetric == 41) || (computedMetric == 42) || (computedMetric == 46) || (computedMetric == 47) || (computedMetric == 48) || (computedMetric == 49) || (computedMetric == 50) || (computedMetric == 51) || (computedMetric == 52) || (computedMetric == 53)) return result;
            if (computedMetric == 21) return Zombie.removeCondition(result, "hypnotized");
            if (computedMetric == 28) return Zombie.removeCondition(result, "haunted");
            if (computedMetric == 43) return Zombie.removeCondition(result, "poisoned");
            if (computedMetric == 44) return Zombie.removeCondition(result, "contagiouspoison");
            if (computedMetric == 45) return Zombie.removeCondition(result, "decaypoison");
            if (computedMetric == 54) return Zombie.removeCondition(result, "dazeystunned");
            return result;
        }
        return result;
    }

    findEatTarget() {
        let targetXNext = 0, vl5_3_y = 0, board = 0;
        let resolvedEntity = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        super.findEatTarget();
        this.processRomanMedusaPetrifyDefLogic(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Memory.writeFloat64(localData, Memory.readFloat64(resolvedEntity, 152));
            targetX = simd_scvtf_2s(Memory.readFloat64(resolvedEntity, 152));
            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(resolvedEntity, 144));
            targetXNext = simd_pack_f32x2((this.positionX - simd_lane_f32(targetX, 0)), ((this.positionY - this.positionZ) - simd_lane_f32(targetX, 1)));
            vl5_3_y = ((this.positionY - this.positionZ) - simd_lane_f32(targetX, 1)) + simd_lane_f32(elapsedDuration, 1);
            targetX = simd_fcvtzs_2s(simd_pack_f32x2(((this.positionX - simd_lane_f32(targetX, 0)) + simd_lane_f32(elapsedDuration, 0)), vl5_3_y));
            Memory.writeFloat64(entityWeakRefNext, targetX);
            board = Board.getCurrent(targetX, elapsedDuration, (this.positionY - this.positionZ), this.positionZ);
            ZombieRomanMedusa.processIceAgeTroglobiteLogicSecondary(board, entityWeakRefNext);
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateWalk() {
        let result = 0;
        let queryResult = this.processRomanMedusaLogic();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return super.updateStateWalk();
    }

    setupFromProperties() {
        let queryResult = super.setupFromProperties();
        this.nextPetrifyTime = Number.MAX_VALUE;
        return queryResult;
    }

    static processIceAgeTroglobiteLogicSecondary(zombie, target) {
        let healthThreshold = 0.0;
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target));
        healthThreshold = simd_scvtf(Memory.readFloat32(zombie, 68));
        let computedMetric = Memory.readFloat32(zombie, 1120) * ((queryResult - Memory.readFloat32(zombie, 1124)) + healthThreshold);
        Memory.writeInt32(target, (Memory.readFloat32(zombie, 1124) + Math.floor(computedMetric)));
        let queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 4), (Memory.readFloat32(zombie, 1124) + Math.floor(computedMetric)), healthThreshold, Memory.readFloat32(zombie, 1120));
        healthThreshold = simd_scvtf(zombie.maxBaseHealth);
        let computedMetricNext = Memory.readFloat32(zombie, 1120) * ((queryResultNext - Memory.readFloat32(zombie, 1128)) + healthThreshold);
        Memory.writeInt32(target, 4, (Memory.readFloat32(zombie, 1128) + Math.floor(computedMetricNext)));
        let queryResultAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 8), (Memory.readFloat32(zombie, 1128) + Math.floor(computedMetricNext)), healthThreshold, queryResultNext, Memory.readFloat32(zombie, 1120));
        Memory.writeInt32(target, 8, (Memory.readFloat32(zombie, 1120) * queryResultAlt));
        let computedMetricAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 12), (Memory.readFloat32(zombie, 1120) * queryResultAlt), queryResultAlt);
        Memory.writeInt32(target, 12, (Memory.readFloat32(zombie, 1120) * computedMetricAlt));
        return computedMetricAlt;
    }

    static getZombieWithActionsProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeTroglobite", 1168);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanMedusa.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanMedusa.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanMedusa.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3504, rtClassNext);
                queryResult = ZombieRomanMedusa.getStaticClassVariant2();
                rtClassNext.initializeRtClass("ZombieIceAgeTroglobite", queryResult, ZombieIceAgeTroglobite.createInstance);
                ZombieRomanMedusa.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3504);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRomanMedusa", workItem, ZombieRomanMedusa.createInstance);
            ZombieRomanMedusa.registerReflectionVariant2();
            result = Memory.readInt64(ZombieRomanMedusa.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanMedusa", 1168);
        }
    }

    processRomanMedusaLogic() {
        let workItemExtra = 0, randomUnit = 0, computedMetric = 0, allocatedBuffer = 0, workItemFifth = 0, randomUnitNext = 0, computedMetricNext = 0, queryResult = 0, entityWeakRefNext = 0;
        let timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0;
        this.processRomanMedusaPetrifyDefLogic(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            workItemNext = 4022730752;
            workItemAlt = 2636928640;
            workItemAux = 2567483615;
            currentTime = this.nextPetrifyTime;
            if (currentTime == Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                workItemExtra = timeMgr;
                currentTime = workItemExtra.currentTime;
                timeMgr = WeakRef.resolve(entityWeakRef);
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<ZombieRomanMedusaPetrifyActionDefinition>timeMgr;
                }
                randomUnit = RandomGenerator.nextUnitFloat();
                computedMetric = (Memory.readFloat32(timeMgr, 92) - timeMgr.renderScale) * randomUnit;
                this.nextPetrifyTime = currentTime + (timeMgr.renderScale + computedMetric);
                currentTime = currentTime + (timeMgr.renderScale + computedMetric);
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.currentTime > currentTime) {
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBuffer;
                }
                workItemFifth = timeMgr;
                currentTime = workItemFifth.currentTime;
                timeMgr = WeakRef.resolve(entityWeakRef);
                if (timeMgr != 0) {
                    timeMgr = rt_dynamic_cast<ZombieRomanMedusaPetrifyActionDefinition>timeMgr;
                }
                randomUnitNext = RandomGenerator.nextUnitFloat();
                computedMetricNext = (timeMgr.teamFlags - timeMgr.facingDirection) * randomUnitNext;
                this.nextPetrifyTime = currentTime + (timeMgr.facingDirection + computedMetricNext);
                WeakRef.initEmpty(entityWeakRefNext, (currentTime + (timeMgr.facingDirection + computedMetricNext)), timeMgr.facingDirection, (timeMgr.teamFlags - timeMgr.facingDirection), 0.0);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                queryResult = this.startAction(entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                if ((queryResult & 1) != 0) {
                    this.setActionBusy(1);
                    timeMgr = 1;
                    WeakRef.clear(entityWeakRef);
                    return timeMgr;
                }
            }
        }
        timeMgr = 0;
        WeakRef.clear(entityWeakRef);
        return timeMgr;
    }

    static processRomanMedusaPetrifyDefLogic(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieRomanMedusa.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemAlt = Memory.readInt64(queryResult, 576);
        if (workItem != workItemAlt) {
            workItemNext = ZombieRomanMedusaPetrifyActionDefinition.createInstance;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 3656) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 3656, rtClass);
                        rtClassNext = ZombieActionDefinition.getStaticClass();
                        rtClass.initializeRtClass("ZombieRomanMedusaPetrifyActionDefinition", rtClassNext, workItemNext);
                        ZombieRomanMedusa.registerReflectionVariant3();
                    }
                    queryResultNext = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    if ((queryResultNext & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieWithPushingAction._cachedRtClass) {
            ZombieWithPushingAction._cachedRtClass = RtClass.create("ZombieWithPushingAction", ZombieActionHandler.getStaticClass());
            ZombieWithPushingAction.registerReflection();
        }
        return ZombieWithPushingAction._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingAction", 1160);
        }
    }

    static startAction(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, zombie);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(zombie, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static setActionBusy(zombie, target) {
        Memory.writeInt32(zombie, 1096, target);
        return;
    }

}
