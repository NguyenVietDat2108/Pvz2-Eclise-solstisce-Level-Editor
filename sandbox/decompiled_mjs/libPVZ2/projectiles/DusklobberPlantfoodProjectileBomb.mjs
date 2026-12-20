/**
 * DusklobberPlantfoodProjectileBomb extends Projectile
 * Hierarchy: DusklobberPlantfoodProjectileBomb -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DusklobberPlantfoodProjectileBomb extends Projectile {
    constructor() {
        super();
        this.flower = null;
    }

    getRtClass() {
        if (!DusklobberPlantfoodProjectileBomb._cachedRtClass) {
            DusklobberPlantfoodProjectileBomb._cachedRtClass = RtClass.create("DusklobberPlantfoodProjectileBomb", Projectile.getStaticClass());
            DusklobberPlantfoodProjectileBomb.registerReflection();
        }
        return DusklobberPlantfoodProjectileBomb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DusklobberPlantfoodProjectileBomb.ClassDescriptor;
        this.secondaryInterface = DusklobberPlantfoodProjectileBomb.ClassDescriptor + 456;
        WeakRef.clear(this.flower);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DusklobberPlantfoodProjectileBomb.ClassDescriptor;
        this.secondaryInterface = DusklobberPlantfoodProjectileBomb.ClassDescriptor + 456;
        WeakRef.clear(this.flower);
        super.destroy();
        return Memory.release(this);
    }

    onReachedApex() {
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant374();
        localData = 0;
        localData = 18;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResultNext = PopAnimRig.playClipWithCallback(queryResult, "animation", 0, localDataNext);
        return queryResultNext;
    }

    checkCollisions() {
        let targetX = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let targetY = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = this.processDusklobberPlantfoodProjectileBombStepFourth();
        workItem = queryResult;
        shouldJumpFirst = false;
        enterBranchFourth = false;
        enterBranchFifth = false;
        while (true) {
            while (enterBranchFifth || true) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (enterBranchSixth || (enterBranchFourth || (workItem != 0))) {
                    enterBranchFifth = false;
                    enterBranchFourth = false;
                    DusklobberPlantfoodProjectileBomb.processAnimation(workItem, 4);
                } else {
                    targetX = DusklobberPlantfoodProjectileBomb.processDusklobberStepSecondary(this.positionX, this.positionY, this.positionZ);
                    targetY = Engine.executeHelperVariant278(this.positionY - this.positionZ);
                    localDataNext = 0;
                    localDataAux = 0;
                    localDataExtra = 0;
                    localDataNext = 32;
                    Memory.writeBlock128(localData, Memory.readBlock128("dusklobberflower"));
                    queryResultNext = DusklobberPlantfoodProjectileBomb.processDusklobberStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "dusklobberflower", targetX, targetY);
                    workItem = targetX;
                    workItemNext = targetY;
                    workItemAlt = queryResultNext;
                    workItemAux = engine.app;
                    if (workItemAlt == 0) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    Board.attachEffectToEntity(this);
                    return 1;
                }
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = 32;
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
                queryResultAlt = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), localDataNext, (workItem), (workItemNext));
                workItem = queryResultAlt;
                queryResultAux = Engine.executeHelperVariant176(this);
                workItemNext = queryResultAux;
                shouldJumpThird = false;
                if (workItemNext != 0) {
                    workItemExtra = rt_dynamic_cast<PlantDusklobber>workItemNext;
                    shouldJumpSecond = false;
                    if (((workItemExtra != null) & 1) != 0) {
                        Memory.writeInt32(workItem, 36, (Memory.readInt32((Memory.readInt64(workItemNext, 8)) + 36)));
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            if (workItem != 0) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        Board.attachEffectToEntity(this);
        return 1;
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processDusklobberStepSecondary(duration) {
        let computedMetric = (Math.floor((duration + -200.0) * 0.015625)) & (~((Math.floor((duration + -200.0) * 0.015625)) >> 31));
        return (computedMetric < 8) ? computedMetric : 8;
    }

    static processDusklobberStepTertiary(target, context, options) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemAlt = options;
        workItemAux = context;
        workItemExtra = target;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), target);
        workItemExtra = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            queryResult = WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
            result = queryResult;
        } else {
            queryResultNext = WeakRef.initEmpty();
            result = queryResultNext;
        }
        localDataNext = 0;
        localData = 0;
        DusklobberPlantfoodProjectileBomb.processBombegranateStepTertiary(result, (workItemAux), (workItemAlt), localDataNext);
        workItem = localDataNext;
        workItemNext = localData;
        if (workItemNext != workItem) {
            workItemExtra = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + (workItemExtra << 3));
                if (workItemAlt != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 272));
                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        workItem = localDataNext;
                        if (workItem != 0) {
                        localData = workItem;
                        Memory.release(workItem);
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                        }
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                    }
                    workItem = localDataNext;
                    workItemNext = localData;
                }
                workItemExtra = workItemExtra + 1;
            } while (((workItemNext - workItem) >> 3) > workItemExtra);
        }
        workItemAlt = 0;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
            WeakRef.clear(entityWeakRef);
            return workItemAlt;
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
    }

    static processBombegranateStepTertiary(target, context, options) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = Memory.readInt64(DusklobberPlantfoodProjectileBomb.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataNext);
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.pushStepCount) == (workItemAlt)) {
                    if ((Memory.readInt32(resolvedEntity, 292)) == (workItemNext)) {
                        workItem = Memory.readInt64(options, 8);
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                        } else {
                            DusklobberPlantfoodProjectileBomb.processBombegranateStepFourth(options, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processBombegranateStepFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processTorchwoodStepSecondary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = DusklobberPlantfoodProjectileBomb.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantDusklobber", 24);
        }
    }

    static processAnimation(zombie, target) {
        let computedMetricNext = 0, computedMetricAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        result = zombie;
        workItem = target - 1;
        workItemNext = target;
        stepGuard: {
            if (workItem <= 5) {
                computedMetricNext = Memory.readInt32(DusklobberPlantfoodProjectileBomb.staticDescriptorPrimary + (workItem << 2)) + DusklobberPlantfoodProjectileBomb.staticDescriptorPrimary;
                if ((computedMetricNext == 0) || (computedMetricNext == 1)) {
                    computedMetricAlt = zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                    Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                    result = computedMetricAlt;
                    Memory.writeInt32(zombie, 320, (workItemNext));
                    return result;
                }
                if (computedMetricNext == 2) {
                    queryResult = DusklobberPlantfoodProjectileBomb.processDusklobberPlantfoodProjectileBombStep(zombie);
                    result = queryResult;
                    Memory.writeInt32(zombie, 320, (workItemNext));
                    return result;
                }
                if (computedMetricNext == 3) break stepGuard;
                if (computedMetricNext == 4) {
                    computedMetric = zombie.zombieRuntimeFlags;
                    queryResultNext = DusklobberPlantfoodProjectileBomb.processDusklobber(zombie, computedMetric);
                    result = queryResultNext;
                    Memory.writeInt32(zombie, 320, (workItemNext));
                    return result;
                }
                if (computedMetricNext == 5) {
                    computedMetric = zombie.activeStateId;
                    queryResultNext = DusklobberPlantfoodProjectileBomb.processDusklobber(zombie, computedMetric);
                    result = queryResultNext;
                    Memory.writeInt32(zombie, 320, (workItemNext));
                    return result;
                }
                Memory.writeInt32(zombie, 320, (workItemNext));
                return result;
            }
            Memory.writeInt32(zombie, 320, (workItemNext));
            return result;
        }
        zombie.handleVirtualRealObjectStepVariant14(0, (((zombie.gridCol) >> 2) & 1));
        Memory.writeInt32(zombie, 40, ((zombie.gridCol) & 4294967291));
        let queryResultAlt = Engine.executeHelperVariant702(2, 3);
        Engine.executeHelperVariant725("%d", queryResultAlt, localData);
        Engine.executeHelperVariant69("animation", (((localData & 1) == 0) ? (localData | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
        resolvedEntity = WeakRef.resolve(zombie + 312);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (zombie + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRef, "onGrowFinished");
        PopAnimRig.playClipLooped(resolvedEntity, "animation", 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        result = queryResultAux;
        if ((localDataAux & 1) == 0) {
            Memory.writeInt32(zombie, 320, (workItemNext));
            return result;
        }
        let queryResultExtra = Memory.release(localDataExtra);
        result = queryResultExtra;
        Memory.writeInt32(zombie, 320, (workItemNext));
        return result;
    }

    static processDusklobberPlantfoodProjectileBombStep(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = 0.0, targetY = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let props = DusklobberPlantfoodProjectileBomb.getProps(zombie);
        workItem = Memory.readInt64(DusklobberPlantfoodProjectileBomb.staticDescriptorPrimary);
        workItemNext = props;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        computedMetric = zombie.positionZ;
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant716((workItemNext + 264), localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        DusklobberPlantfoodProjectileBomb.processTorchwoodStepSecondary(workItem, 24, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = DusklobberPlantfoodProjectileBomb.staticDescriptorSecondary;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let computedMetricAlt = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, computedMetricNext, -100.0, 60.0);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(computedMetricAlt, 36, (zombie.entityFlags));
        let queryResultSixth = BoardEntity.computeRenderOrder(412000, Memory.readInt32(zombie, 292), 0);
        Memory.writeInt32(computedMetricAlt, 208, queryResultSixth);
        let queryResultSeventh = DusklobberPlantfoodProjectileBomb.processDusklobberPlantfoodProjectileBombStepSecondary(computedMetricAlt, zombie);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localDataAux, (targetY - computedMetric));
        DusklobberPlantfoodProjectileBomb.processDusklobberPlantfoodProjectileBombStepTertiary(queryResultSeventh, computedMetricAlt, localDataAlt, 1.0, 0.15);
        let queryResultEighth = WeakRef.clear(entityWeakRef);
        return queryResultEighth;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemDusklobberFlowerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processDusklobberPlantfoodProjectileBombStepSecondary(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 376), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processDusklobberPlantfoodProjectileBombStepTertiary(target, context, duration, targetX) {
        let computedMetric = RandomGenerator.getGlobal(duration * 300.0);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = (Math.max((duration * 300.0), 0.0) - Math.min((duration * 300.0), 0.0)) * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10);
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricSixth = RandomGenerator.getGlobal((Math.min((duration * 300.0), 0.0) + computedMetricFifth), (targetX * 0.6));
        let computedMetricSeventh = (((Memory.readInt64(computedMetricSixth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricEighth = (((Memory.readInt64(computedMetricSixth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNinth = Memory.readInt64(computedMetricSixth + (((Memory.readInt64(computedMetricSixth, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)) << 3));
        let computedMetricTenth = Memory.readInt64(computedMetricSixth + (((Memory.readInt64(computedMetricSixth, 4992) + 397) - ((computedMetricEighth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricNinth & 2147483646) | (Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3), ((((-(computedMetricNinth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSixth, 4992, ((Memory.readInt64(computedMetricSixth, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))));
        let computedMetricSlot11 = (Math.max((targetX * 0.6), 0.0) - Math.min((targetX * 0.6), 0.0)) * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10);
        return Engine.executeHelperVariant411(target, context, ((Math.min((duration * 300.0), 0.0) + computedMetricFifth) + 300.0), ((Math.min((targetX * 0.6), 0.0) + computedMetricSlot11) + 0.6));
    }

    static processDusklobber(zombie, target, duration) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let isMatch = 0, workItem = 0, workItemNext = 0, queryResult = 0, rtClass = 0, isMatchNext = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, computedMetricNext = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetricAlt = 0.0;
        let targetX = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        result = zombie;
        workItemAux = target;
        if (workItemAux >= 1) {
            if (duration > 0.0) {
                Memory.fill((localDataAux + 16), 0, 108, localDataAux);
                Memory.writeFloat32(localDataFifth, workItemAux);
                typeDirectory = Memory.readInt64(DusklobberPlantfoodProjectileBomb.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResultAlt = Engine.executeHelperVariant28((typeDirectory + 8), "dusklobber");
                workItemAux = queryResultAlt;
                if ((typeDirectory + 16) != workItemAux) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRef);
                    result = localDataAux + 96;
                    if (result != (typeDirectory + 120)) {
                        Engine.executeHelperVariant85(result, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
                    }
                }
                localDataSixth = localDataSixth & 18446744065119615999;
                targetX = zombie.positionX;
                DusklobberPlantfoodProjectileBomb.processBombardmintStep(0, (Memory.readInt32(zombie, 292)), 1, 1, "dusklobber");
                localDataNext = 0;
                localDataAlt = 0;
                workItem = localDataExtra + (((localDataSlot12 >= 0) ? localDataSlot12 : (localDataSlot12 + 1)) >> 1);
                workItemNext = (duration >= 0) ? duration : (duration + 1);
                Memory.writeFloat32(localData, workItem);
                typeDirectory = (Memory.readInt32(zombie, 292)) + (workItemNext >> 1);
                workItemAux = (Memory.readInt32(zombie, 292)) - (workItemNext >> 1);
                computedMetricAlt = Math.sqrt(duration);
                if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                    queryResult = Math.sqrt(duration);
                    computedMetricAlt = queryResult;
                }
                Engine.executeHelperVariant193(localDataNext, 6, targetX, (workItemAux), (typeDirectory), (computedMetricAlt * 64.0), 64.0);
                result = localDataNext;
                if (localDataAlt != result) {
                    workItemAux = 0;
                    do {
                        workItemAlt = Memory.readInt32((Memory.readInt64(result + (workItemAux << 3))) + 36);
                        computedMetricNext = zombie.entityFlags;
                        typeDirectory = Memory.readInt64(result + (workItemAux << 3));
                        stepGuard: {
                            shouldJumpFirst = false;
                            if ((computedMetricNext & BitUtils.bitMask(1)) != 0) {
                                if (((workItemAlt) & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (enterBranchSecond || (((computedMetricNext) & 1) != 0)) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (enterBranchThird || (((workItemAlt) & BitUtils.bitMask(1)) != 0)) {
                                    if (typeDirectory != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatchNext = typeDirectory.isInstanceOf(rtClass);
                                        if ((isMatchNext & 1) != 0) {
                                            computedMetric = typeDirectory.handleVirtualRealObjectStepVariant9(7);
                                            if ((computedMetric & 1) == 0) break stepGuard;
                                        }
                                    }
                                    (Memory.readInt64(localDataNext + (workItemAux << 3))).onImpactTarget(localDataAux);
                                }
                            }
                        }
                        result = localDataNext;
                        workItemAux = workItemAux + 1;
                    } while (((localDataAlt - result) >> 3) > workItemAux);
                }
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
                WeakRef.clear(entityWeakRef);
                if (zombie != 0) {
                    workItemAlt = localDataSlot11;
                    if (workItemAlt != zombie) {
                        typeDirectory = workItemAlt;
                        do {
                            typeDirectory = typeDirectory - 24;
                            if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemAlt - 8));
                            }
                            workItemAlt = typeDirectory;
                        } while (zombie != workItemAlt);
                        result = localDataTenth;
                    } else {
                        result = zombie;
                    }
                    Memory.release(result);
                }
                result = localDataNinth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataEighth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSeventh;
                if (result != 0) {
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 0);
        }
    }

    processDusklobberPlantfoodProjectileBombStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.flower, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

}
