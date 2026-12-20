/**
 * PlantBombardmint extends PlantEmpowermint
 * Hierarchy: PlantBombardmint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBombardmint extends PlantEmpowermint {
    constructor() {
        super();
        this.lastExplosionTime = null;
        this.numExplosionsUsed = null;
        this.explosionsActive = null;
        this.explodeRadius = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantBombardmint.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantBombardmint.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, isMatch = 0;
        let entityWeakRef = {};
        let workItem = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        this.powerUpFlags = 128;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultNext = PlantBombardmint.processBombardmintStepSixth(queryResult, entityWeakRefAlt, "ExplodeRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.explodeRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        timeMgr = this.explodeRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(timeMgr);
        WeakRef.initEmpty("ExplodeRadius");
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 5, entityWeakRefFifth);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefFifth);
        if (resolvedEntityNext != 0) {
            queryResultAlt = PlantBombardmint.getStaticClassVariant3();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultAlt);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantBombardmint.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(timeMgr);
        let queryResultAux = Engine.executeHelperVariant86(this.plant);
        Memory.writeInt32(timeMgr, 368, queryResultAux);
        timeMgr = TimeManager.getInstance();
        this.explosionsActive = 0;
        this.lastExplosionTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.numExplosionsUsed = 0;
        let queryResultExtra = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResultExtra;
    }

    executeMeleeOrSpecialAction() {
        let props = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0, workItemNext = 0;
        result = this;
        if (result.explosionsActive != 0) {
            props = this.getProps();
            result = props;
            workItem = props;
            if (this.numExplosionsUsed < (Memory.readInt32(result, 512))) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime <= (this.lastExplosionTime + Memory.readFloat32(workItem, 508))) {
                    if (this.state == 11) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > this.activeEndTime) {
                    return this.getAsPlantAnimRig_Empowermint(12);
                    }
                    }
                    return result;
                }
                if (timeMgr == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    timeMgr = allocatedBuffer;
                }
                this.lastExplosionTime = BitUtils.toInt32Bits(timeMgr.curTime);
                queryResult = this.playCherryBombSound();
                result = queryResult;
                if (this.state == 11) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime > this.activeEndTime) {
                return this.getAsPlantAnimRig_Empowermint(12);
                }
                }
                return result;
            }
            this.explosionsActive = 0;
        }
        if (this.state == 11) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.activeEndTime) {
                return this.getAsPlantAnimRig_Empowermint(12);
            }
        }
        return result;
    }

    handleVirtualBombardmintStep() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.explosionsActive = 1;
        this.lastExplosionTime = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processBombardmintStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantBombardmint.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantEmpowermint.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepTertiary(zombie) {
        PlantBombardmint.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantBombardmint.processBombardmintStepFifth((zombie + 376), target);
    }

    static processBombardmintStepFifth(zombie, target) {
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        if (zombie != target) {
            workItem = (((Memory.readUint8(target, 184)) & 1) != 0) ? Memory.readInt64(target, 200) : ((target + 184) + 1);
            workItemNext = (((Memory.readUint8(target, 184)) & 1) == 0) ? ((Memory.readUint8(target, 184)) >> 1) : Memory.readInt64(target, 192);
            StringUtils.assign((zombie + 184), workItem, workItemNext);
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            workItemAlt = (((Memory.readUint8(target, 216)) & 1) == 0) ? (target + 217) : Memory.readInt64(target, 232);
            workItemAux = (((Memory.readUint8(target, 216)) & 1) == 0) ? ((Memory.readUint8(target, 216)) >> 1) : Memory.readInt64(target, 224);
            StringUtils.assign((zombie + 216), workItemAlt, workItemAux);
            WeakRef.copyAssign((zombie + 248), (target + 248));
            Engine.executeHelperVariant146((zombie + 256), Memory.readInt64(target, 256), target.gridCellX);
            Memory.writeInt32(zombie, 280, (target.currentHealth));
            Engine.executeHelperVariant147((zombie + 288), target.pushStepCount, target.gridItemPropsRef);
            Engine.executeHelperVariant148((zombie + 312), target.animRigRef, Memory.readInt64(target, 320));
        } else {
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            WeakRef.copyAssign((zombie + 248), (target + 248));
        }
        return zombie;
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantBombardmint.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantBombardmint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantBombardmint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantBombardmint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantBombardmint", workItem, PlantBombardmint.createInstance);
            PlantBombardmint.registerReflectionVariant2();
            result = Memory.readInt64(PlantBombardmint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBombardmint", 80);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BombardmintProps", 520);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BombardmintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    playCherryBombSound() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, rtClass = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0, queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        BoardEntity.playSound(this.plant, "Play_CherryBomb", 0.0);
        let queryResultAlt = Engine.executeHelperVariant86(this.plant);
        let workItemAux = (queryResultAlt > 0) ? ((queryResultAlt < 2) ? queryResultAlt : 2) : 0;
        this.processBombardmintStepSeventh(localData);
        let rtClassNext = Effect_PopAnim.getStaticClass();
        let queryResultAux = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
        let allocatedBufferAux = Memory.allocate(48);
        localDataFifth = allocatedBufferAux;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
        resolvedEntityNext = queryResultAux;
        workItem = workItemAux;
        computedMetric = localDataNext;
        workItemNext = localData;
        workItemAlt = engine.app;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = ((workItemNext) << 6) + 90;
        computedMetric = ((computedMetric) * 76) - 90;
        resolvedEntityNext.getPlantHitOffset(1.5);
        Memory.writeFloat32(localDataAlt, resolvedEntity);
        Memory.writeFloat32(localDataAux, computedMetric);
        localDataExtra = 0;
        EffectPopAnim.setPosition3D(resolvedEntityNext, localDataAlt, -1);
        Memory.writeInt32(resolvedEntityNext, 28, 500000);
        localDataAlt = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let queryResultExtra = StringUtils.byteLength(Memory.readInt64((EngineGlobals.staticSlot194) + (workItem << 3)));
        let workItemExtra = resolvedEntity;
        resolvedEntity = Memory.readInt64((EngineGlobals.staticSlot194) + (workItem << 3));
        workItem = queryResultExtra;
        computedMetricNext = workItemExtra;
        computedMetricAlt = computedMetric;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        if (workItem < -16) {
            shouldJumpFourth = false;
            if (workItem < 23) {
                localDataAlt = workItem << 1;
                computedMetric = localDataAlt | 1;
                if (workItem != 0) {
                    shouldJumpFourth = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                localDataAlt = ((workItem + 16) & 18446744073709551600) | 1;
                computedMetric = allocatedBuffer;
                Memory.copy(computedMetric, resolvedEntity, workItem);
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                Memory.writeUint8(computedMetric + workItem, 0);
                EffectPopAnim.playEffectClip(resolvedEntityNext, localDataAlt, 0);
                rtClass = Effect_PopAnim.getStaticClass();
                queryResultFifth = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), rtClass);
                queryResultFifth.getPlantHitOffset(1.5);
                allocatedBufferNext = Memory.allocate(48);
                localDataFifth = allocatedBufferNext;
                Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
                workItem = queryResultSixth;
                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntityNext, workItem, 0);
                WeakRef.clear(entityWeakRef);
                Memory.writeFloat32(localDataAlt, computedMetricNext);
                Memory.writeFloat32(localDataAux, computedMetricAlt);
                localDataExtra = 0;
                EffectPopAnim.setPosition3D(resolvedEntityNext, localDataAlt, -1);
                Memory.writeInt32(resolvedEntityNext, 28, 300000);
                localDataAlt = 0;
                localDataExtra = 0;
                localDataFifth = 0;
                queryResult = StringUtils.byteLength(resolvedEntity);
                workItem = queryResult;
                shouldJumpSecond = false;
                if (workItem < -16) {
                    shouldJumpFirst = false;
                    if (workItem < 23) {
                        localDataAlt = workItem << 1;
                        computedMetric = localDataAlt | 1;
                        if (workItem != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferAlt = Memory.allocate((workItem + 16) & 18446744073709551600);
                        localDataAlt = ((workItem + 16) & 18446744073709551600) | 1;
                        computedMetric = allocatedBufferAlt;
                        Memory.copy(computedMetric, resolvedEntity, workItem);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetric + workItem, 0);
                        EffectPopAnim.playEffectClip(resolvedEntityNext, localDataAlt, 0);
                        Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), 3, 4294967292, 0.0);
                        resolvedEntityNext = queryResultSeventh;
                        resolvedEntity = WeakRef.resolve(this.explodeRadius);
                        localDataSixth = localData;
                        PlantBombardmint.processBombardmintStepVariant10(resolvedEntityNext, localDataSixth);
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        queryResultNext = PlantBombardmint.processBombardmintStepTertiary(resolvedEntity);
                        this.numExplosionsUsed = this.numExplosionsUsed + 1;
                        return queryResultNext;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processBombardmintStepSeventh(zombie, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0, workItemNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 5, entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext, resolvedEntityNext.velocityZ, 64.0);
        let workItemEighth = resolvedEntityNext;
        resolvedEntityNext = 0;
        workItemSixth = 0;
        computedMetric = Memory.readFloat32(workItemEighth, 64) * 64.0;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        do {
            workItemAux = 0;
            shouldJumpThird = false;
            shouldJumpEighth = false;
            do {
                workItemExtra = Memory.readInt64(workItemFifth, 3360);
                if (workItemExtra == 0) {
                    allocatedBuffer = Memory.allocate(8);
                    BoardEvents.subscribe(allocatedBuffer);
                    workItemExtra = Memory.readInt64(workItemFifth, 3360);
                }
                localData = workItemAux;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                queryResultAlt = Engine.executeHelperVariant281(workItemExtra, localData, entityWeakRef, 0, -1);
                WeakRef.clear(entityWeakRef);
                workItemExtra = queryResultAlt;
                shouldJumpSecond = false;
                shouldJumpSeventh = false;
                if (workItemExtra == 0) {
                    PlantBombardmint.processBombardmintStep((workItemAux), (resolvedEntityNext), 1, 1, localData);
                    localData = 0;
                    localDataNext = 0;
                    computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
                    Memory.writeFloat64(localDataFifth, computedMetricNext);
                    Engine.executeHelperVariant193(localData, 6, localDataFifth, -1, -1, elapsedDuration, simd_splat_imm(1));
                    if (workItemExtra != workItemAlt) {
                        do {
                            queryResultAux = PlantBombardmint.processBombardmintStepEighth(zombie, Memory.readInt64(workItemExtra));
                            shouldJumpStep10 = false;
                            if ((queryResultAux & 1) != 0) {
                                workItemAlt = localDataNext;
                                workItemExtra = workItemExtra + 8;
                                if (workItemExtra != workItemAlt) {
                                    shouldJumpStep10 = true;
                                }
                            } else {
                                workItemSeventh = (localDataNext - (workItemExtra + 8)) >> 3;
                                if ((localDataNext - (workItemExtra + 8)) != 0) {
                                    Memory.move(workItemExtra);
                                }
                                localDataNext = workItemExtra + (workItemSeventh << 3);
                                workItemAlt = workItemExtra + (workItemSeventh << 3);
                                if (workItemExtra != workItemAlt) {
                                    shouldJumpStep10 = true;
                                }
                            }
                        } while (shouldJumpStep10);
                    }
                    workItemExtra = (workItemAlt - workItemExtra) >> 3;
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    if ((workItemSixth) < workItemExtra) {
                        localDataFifth = workItemAux;
                        localDataSixth = resolvedEntityNext;
                        localDataAux = localDataAlt;
                        workItemAlt = localDataAlt;
                        shouldJumpFifth = false;
                        if (localDataExtra <= workItemAlt) {
                            Engine.executeHelperVariant282(localDataAlt, localDataFifth);
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            Memory.writeInt32(workItemAlt, (workItemAux));
                            Memory.writeInt32(workItemAlt, 4, (resolvedEntityNext));
                            localDataAux = workItemAlt + 8;
                            result = localData;
                            if (result != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } else {
                        if ((workItemNinth & 4) != 0) {
                            localDataFifth = workItemAux;
                            localDataSixth = resolvedEntityNext;
                            workItemAlt = localDataAux;
                            if (workItemAlt < localDataExtra) {
                                Memory.writeInt32(workItemAlt, (workItemAux));
                                Memory.writeInt32(workItemAlt, 4, (resolvedEntityNext));
                                localDataAux = workItemAlt + 8;
                            } else {
                                Engine.executeHelperVariant282(localDataAlt, localDataFifth);
                            }
                        }
                        workItemExtra = workItemSixth;
                        result = localData;
                        if (result != 0) {
                            localDataNext = result;
                            Memory.release(result);
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            workItemSixth = workItemExtra;
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                workItem = workItemAux < 8;
                workItemAux = (workItemAux) + 1;
            } while (workItem);
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
                break;
            }
            workItemNext = resolvedEntityNext < 4;
            resolvedEntityNext = (resolvedEntityNext) + 1;
        } while (workItemNext);
        if ((workItemSixth) != 0) {
            result = localDataAlt;
            if (((localDataAux - result) >> 3) >= 2) {
                PlantBombardmint.processBombardmintStepSecondary();
                result = localDataAlt;
            }
            Memory.writeInt64(outResult, Memory.readInt64(result));
            if (result != 0) {
                localDataAux = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        Memory.writeBlock128(localData, Memory.readBlock128(PlantBombardmint.staticDescriptorPrimary));
        let queryResultExtra = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localData, queryResultExtra, localData);
        Memory.writeBlock128(localData, Memory.readBlock128(PlantBombardmint.staticDescriptorSecondary));
        let queryResultFifth = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(localData, queryResultFifth, localData);
        Memory.writeInt32(outResult, randomRoll);
        Memory.writeInt32(outResult, 4, randomRollNext);
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResult = Memory.release(result);
            return queryResult;
        }
        return result;
    }

    static processBombardmintStepEighth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = target;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            if (workItem != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                rtClassNext = GridItem.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                workItemNext = ((isMatchNext & 1) != 0) ? target : 0;
                if ((isMatch & 1) == 0) break stepGuard;
                queryResult = Engine.executeHelperVariant398(target, 13, Memory.readInt64(zombie, 8));
                if ((queryResult & 1) == 0) {
                    shouldJumpFirst = true;
                }
                shouldJumpFourth = false;
                if (!shouldJumpFirst) {
                    workItem = 1;
                    if (workItemNext != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        result = 1;
                        if (((workItem) & 1) != 0) {
                            result = 0;
                        }
                        return (result) & 1;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    result = 1;
                    return (result) & 1;
                }
            }
        }
        enterBranchSeventh = Boolean(shouldJumpSixth);
        if (!enterBranchSeventh) {
            skipSectionThird = Boolean(shouldJumpSecond);
            if (!skipSectionThird) {
                workItem = 0;
            }
        }
        enterBranchEighth = false;
        shouldJumpStep12 = false;
        while (true) {
            shouldJumpStep11 = false;
            if (enterBranchEighth || (enterBranchSeventh || (!skipSectionThird))) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                shouldJumpStep10 = false;
                if (!enterBranchStep9) {
                    if (enterBranchSeventh) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (enterBranchStep9 || (workItemNext != 0)) {
                        enterBranchEighth = false;
                        if (((workItemNext.entityFlags) & 1) == 0) {
                            computedMetric = workItemNext.playSleepOrDisableAnim();
                            result = computedMetric;
                            if (((workItem) & 1) != 0) {
                                result = 0;
                                return (result) & 1;
                            }
                            return (result) & 1;
                        }
                        result = 0;
                        if (((workItem) & 1) != 0) {
                            result = 0;
                            return (result) & 1;
                        }
                        return (result) & 1;
                    }
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            if (!skipSectionThird) {
                result = 1;
            }
            if (!skipSectionThird) {
                if (((workItem) & 1) != 0) {
                    result = 0;
                }
            }
            if (!skipSectionThird) {
                return (result) & 1;
            }
            skipSectionThird = false;
            queryResultNext = Engine.executeHelperVariant396(target);
            workItem = queryResultNext ^ 1;
            if (workItemNext != 0) {
                enterBranchEighth = true;
                continue;
            }
            break;
        }
        result = 1;
        if (((workItem) & 1) != 0) {
            result = 0;
        }
        return (result) & 1;
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static processBombardmintStepVariant10(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = PlantBombardmint.processBombardmintStepVariant11(zombie, computedMetric);
        result = queryResult;
        workItem = Memory.readInt32(target);
        if (localData == workItem) {
            Memory.writeUint8(zombie, 57, (localDataNext != (Memory.readInt32(target, 4))));
            workItemNext = Memory.readInt32(target, 4);
            if (localDataNext != workItemNext) {
                workItemNext = workItemNext << 32;
                Memory.writeInt64(zombie, 60, (workItem | workItemNext));
                return result;
            }
            workItem = -1;
            workItemNext = 18446744069414584320;
            Memory.writeInt64(zombie, 60, (workItem | workItemNext));
            return result;
        }
        Memory.writeUint8(zombie, 57, 1);
        workItemNext = Memory.readInt32(target, 4);
        workItemNext = workItemNext << 32;
        Memory.writeInt64(zombie, 60, (workItem | workItemNext));
        return result;
    }

    static processBombardmintStepVariant11(zombie, outResult) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        resolvedEntityNext = zombie + 48;
        resolvedEntity = WeakRef.resolve(zombie + 48);
        if (resolvedEntity != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, resolvedEntityNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = resolvedEntityNext.isInstanceOf(rtClassNext);
            resolvedEntityNext = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            queryResultNext = Engine.executeHelperVariant571(resolvedEntity);
            result = queryResultNext;
            if ((result & 1) == 0) {
                workItem = Memory.readInt32(resolvedEntity, 184);
                workItemNext = Memory.readInt32(resolvedEntity, 188);
                Memory.writeInt32(outResult, (workItemNext));
                Memory.writeInt32(outResult, 4, (workItem));
                return result;
            }
        }
        if (resolvedEntityNext != 0) {
            workItem = Memory.readInt32(resolvedEntityNext, 292);
            workItemNext = resolvedEntityNext.pushStepCount;
        } else {
            workItem = -1;
            workItemNext = -1;
        }
        Memory.writeInt32(outResult, (workItemNext));
        Memory.writeInt32(outResult, 4, (workItem));
        return result;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantBombardmint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantBombardmint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantBombardmint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsDamageRadius", workItem, PowerPropsDamageRadius.createInstance);
            PlantBombardmint.registerReflectionVariant4();
            result = Memory.readInt64(PlantBombardmint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
