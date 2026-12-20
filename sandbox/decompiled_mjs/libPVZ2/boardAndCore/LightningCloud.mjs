/**
 * LightningCloud extends CloudBase
 * Hierarchy: LightningCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class LightningCloud extends CloudBase {
    constructor() {
        super();
        this.finishTime = null;
        this.canMove = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = CloudBase.ClassDescriptor;
        this.secondaryInterface = CloudBase.ClassDescriptor + 496;
        workItemNext = this.plantFamiliesForAttack;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamiliesForAttack;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.target);
                WeakRef.clear(this.owner);
                WeakRef.clear(this.animRig);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.target);
        WeakRef.clear(this.owner);
        WeakRef.clear(this.animRig);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        RtObjectIdMgr.getInstance(LightningCloud.staticDescriptorPrimary, entityWeakRefFifth);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefFifth, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        if (resolvedEntity != 0) {
            queryResultExtra = Engine.executeHelperVariant791();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultExtra);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefFifth);
        let rtClass = PopAnimRig.getStaticClass();
        let queryResultFifth = Engine.executeHelperVariant289(resolvedEntity, rtClass);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultFifth + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(this.animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntity = WeakRef.resolve(this.animRig);
        entityWeakRefAlt = 0;
        localData = 0;
        entityWeakRefAlt = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, "onPlantFinished");
        PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefAlt, 0, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefNext);
        let queryResultSixth = WeakRef.clear(entityWeakRef);
        result = queryResultSixth;
        if ((entityWeakRefAlt & 1) != 0) {
            queryResultSeventh = Memory.release(localData);
            result = queryResultSeventh;
        }
        if (this.state != 1) {
            this.state = 1;
            queryResultEighth = this.handleVirtualCloudBaseStepFourth(1);
            result = queryResultEighth;
        }
        return result;
    }

    handleVirtualCloudBaseStepTertiary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        result = this;
        if (result.canMove != 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime < this.finishTime) {
                queryResult = super.handleVirtualCloudBaseStepTertiary();
                result = queryResult;
            } else {
                timeMgr = WeakRef.resolve(this.animRig);
                localData = 0;
                localDataNext = 0;
                localData = 6;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onDieFinished");
                PopAnimRig.playClipLooped(timeMgr, localData, 0, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                this.finishTime = Number.MAX_VALUE;
                this.canMove = 0;
            }
        }
        return result;
    }

    handleVirtualCloudBaseStepFourth(target) {
        let allocatedBuffer = 0, computedMetric = 0, queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (target == 3) {
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("torm"));
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            computedMetric = BoardEntity.playSound(this, "Play_Plant_LightningReed_Nitro_Storm", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
        }
        return result;
    }

    handleVirtualCloudBaseStepFifth() {
        let queryResult = 0, computedMetric = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0;
        let board = Board.getCurrent(this);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(64);
        localDataAlt = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 48, StringUtils.packAscii("TACK"));
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        Memory.writeBlock128(localData, Memory.readBlock128(LightningCloud.staticDescriptorPrimary));
        let queryResultNext = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(computedMetric, queryResultNext, computedMetric);
        if (randomRoll != 0) {
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 12;
            localDataNext = StringUtils.packAscii("atta");
            EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        } else {
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("attack2");
            EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        }
        Memory.writeFloat32(localData, (this.positionX + -95.0));
        Memory.writeFloat32(localDataAux, ((this.positionY - this.positionZ) + -130.0));
        localDataExtra = 0;
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1, (this.positionX + -95.0), ((this.positionY - this.positionZ) + -130.0), this.positionZ, -95.0);
        let queryResultAlt = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultAlt + 1));
        return queryResultAlt;
    }

    handleVirtualCloudBaseStepSixth() {
        return 4160;
    }

    static processPOPANIMMISSINGPOPANIM(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItem = target;
        workItemNext = zombie;
        workItemAlt = Memory.readInt64(EngineGlobals.staticSlot11);
        workItemAux = EngineGlobals.staticSlot11;
        workItemExtra = Memory.readInt32((Memory.readInt64(EngineGlobals.staticSlot11)) + 480);
        if (workItem != 0) {
            Memory.writeInt32(workItemAlt, 480, (workItem));
        }
        let queryResult = Engine.executeHelperVariant829();
        let queryResultNext = Engine.executeHelperVariant831(workItemAlt, queryResult, zombie);
        WeakRef.initEmpty(outResult);
        workItemNext = queryResultNext;
        if (workItemNext != 0) {
            WeakRef.copyAssign(outResult, (workItemNext + 32));
        }
        if ((workItem) != 0) {
            Memory.writeInt32((Memory.readInt64(workItemAux)) + 480, (workItemExtra));
        }
        let isMatch = WeakRef.isNull(outResult);
        result = isMatch;
        if ((result & 1) != 0) {
            localData = 0;
            localDataNext = 0;
            queryResultAlt = Engine.executeHelperVariant829();
            queryResultAux = Engine.executeHelperVariant831(Memory.readInt64(workItemAux), queryResultAlt, "POPANIM_MISSING_POPANIM");
            WeakRef.initEmpty(entityWeakRef);
            workItem = queryResultAux;
            if (workItem != 0) {
                WeakRef.copyAssign(entityWeakRef, (workItem + 32));
            }
            WeakRef.assign(outResult, entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
            if ((localData & 1) != 0) {
                queryResultFifth = Memory.release(localDataNext);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CloudBase", 216);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(LightningCloud.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(LightningCloud.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(LightningCloud.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1984, rtClassNext);
                rtClassAlt = BoardEntity.getStaticClass();
                rtClassNext.initializeRtClass("CloudBase", rtClassAlt, CloudBase.createInstance);
                LightningCloud.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1984);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "LightningCloud", workItem, LightningCloud.createInstance);
            LightningCloud.registerReflectionVariant2();
            result = Memory.readInt64(LightningCloud.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LightningCloud", 224);
        }
    }

    static processLightningCloudStep() {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant829();
        let queryResultNext = Engine.executeHelperVariant791();
        Memory.writeInt64(queryResult, 72, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant829();
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = Engine.executeHelperVariant730(queryResultAux, "P");
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.notEquals(queryResultFifth, queryResultExtra);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.equals(queryResultSixth, queryResultExtra);
        workItem = queryResultExtra;
        workItemNext = queryResultAlt;
        if ((workItemNext.renderScale) != workItem) {
            queryResultSeventh = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSeventh, workItemNext.renderScale);
            Memory.writeInt32(workItemNext, 88, (workItem));
            queryResultEighth = WeakRef.fromObject();
            WeakRef.notEquals(queryResultEighth, workItemNext.renderScale);
            queryResultNinth = WeakRef.fromObject();
            computedMetric = WeakRef.equals(queryResultNinth, workItemNext.renderScale);
            Memory.writeInt64(workItemNext, 96, computedMetric);
        }
        let queryResultTenth = WeakRef.fromObject();
        let queryResultSlot11 = WeakRef.releaseHandle(queryResultTenth, (workItem));
        return queryResultSlot11;
    }

}
