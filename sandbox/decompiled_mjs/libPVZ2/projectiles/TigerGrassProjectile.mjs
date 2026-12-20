/**
 * TigerGrassProjectile extends Projectile
 * Hierarchy: TigerGrassProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class TigerGrassProjectile extends Projectile {
    constructor() {
        super();
        this.spawnType = "tigergrass_tiger";
        this.currentGrowthStage = 1;
        this.tigerHealth = 0.0;
        this.isPouncingBack = false;
        this.isPFTiger = false;
        this.basePlant = null;
        this.tigerHandled = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!TigerGrassProjectile._cachedRtClass) {
            TigerGrassProjectile._cachedRtClass = RtClass.create("TigerGrassProjectile", Projectile.getStaticClass());
            TigerGrassProjectile.registerReflection();
        }
        return TigerGrassProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TigerGrassProjectile.ClassDescriptor;
        this.secondaryInterface = TigerGrassProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.basePlant);
        if ((this.spawnType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TigerGrassProjectile.ClassDescriptor;
        this.secondaryInterface = TigerGrassProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.basePlant);
        if ((this.spawnType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        result = this;
        if (result.tigerHandled == 0) {
            isMatch = WeakRef.isValid(this.basePlant);
            result = isMatch;
            workItem = this.basePlant;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResult;
                if ((Memory.readUint8(resolvedEntity, 195)) == 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    isMatchNext = WeakRef.isValid(resolvedEntity + 8);
                    result = isMatchNext;
                    if ((result & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(workItem);
                        result = Memory.readInt64(workItem, 128);
                        if (result != 0) {
                            queryResultNext = TigerGrassProjectile.getAsPlantAnimRig_TigerGrass(this.tigerHealth);
                            result = queryResultNext;
                        }
                    }
                }
            }
        }
        return result;
    }

    onBounce() {
        let isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        result = this;
        if (!(result.isPouncingBack == 0) || !(this.tigerHandled == 0)) {
            return result;
        }
        let queryResult = this.processProjectileStepVariant11();
        result = queryResult;
        workItem = queryResult;
        if (result == 0) return result;
        let rtClass = Zombie.getStaticClass();
        let isMatch = workItem.isInstanceOf(rtClass);
        result = isMatch;
        if ((result & 1) == 0) return result;
        let queryResultNext = Zombie.isDyingOrDead(workItem);
        result = queryResultNext;
        if ((result & 1) == 0) {
            if (((Memory.readUint8(workItem, 371)) & BitUtils.bitMask(1)) == 0) return result;
        }
        WeakRef.initEmpty(entityWeakRef);
        let isMatchNext = WeakRef.areEqual(this.basePlant, entityWeakRef);
        workItemNext = this.basePlant;
        if ((isMatchNext & 1) == 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            if ((Memory.readUint8(resolvedEntity, 195)) == 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                isMatchAlt = WeakRef.isValid(workItemNext + 8);
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                if ((isMatchAlt & 1) == 0) return result;
                this.processTigerGrassProjectileStepTertiary(computedMetric);
                this.tigerHandled = 1;
                queryResultAux = Board.attachEffectToEntity(this);
                return queryResultAux;
            }
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    onReachedApex() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, TigerGrassProjectile.staticDescriptorPrimary));
        localDataAlt = TigerGrassProjectile.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataAux);
        localDataAux = Sexy_Delegate1_GridItemRailcart.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, TigerGrassProjectile.staticDescriptorTertiary));
        localDataAlt = TigerGrassProjectile.staticDescriptorFourth;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot149, localDataAux);
        return queryResult;
    }

    checkCollisions() {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        this.tigerHandled = 1;
        let queryResult = super.checkCollisions();
        WeakRef.initEmpty(entityWeakRef);
        let isMatch = WeakRef.areEqual(this.basePlant, entityWeakRef);
        workItem = queryResult;
        workItemNext = this.basePlant;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                if ((Memory.readUint8(resolvedEntity, 195)) == 0) break stepGuard;
            }
            WeakRef.clear(entityWeakRef);
            Board.attachEffectToEntity(this);
            return (workItem) & 1;
        }
        resolvedEntity = WeakRef.resolve(workItemNext);
        let isMatchNext = WeakRef.isValid(resolvedEntity + 8);
        WeakRef.clear(entityWeakRef);
        if ((isMatchNext & 1) == 0) {
            Board.attachEffectToEntity(this);
            return (workItem) & 1;
        }
        if (this.isPouncingBack != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            TigerGrassProjectile.getAsPlantAnimRig_TigerGrass(Memory.readInt64(workItemNext, 128), this.tigerHealth);
            Board.attachEffectToEntity(this);
            return (workItem) & 1;
        }
        this.processTigerGrassProjectileStepTertiary(computedMetric);
        Board.attachEffectToEntity(this);
        return (workItem) & 1;
    }

    canHitTargetEntity(target) {
        let rtClass = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0;
        let workItem = 0;
        let entityWeakRef = 0;
        workItem = target;
        if (this.isPouncingBack != 0) {
            if (target != 0) {
                rtClass = PlantGroup.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                workItem = ((isMatch & 1) != 0) ? target : 0;
            }
            TigerGrassProjectile.processTypeLilyPadStepSixth(workItem, "PlantTigerGrass", entityWeakRef);
            if (workItem != 0) {
                isMatchNext = WeakRef.isValid(entityWeakRef);
                if ((isMatchNext & 1) != 0) {
                    isMatchAlt = WeakRef.areEqual(this.basePlant, entityWeakRef);
                    if ((isMatchAlt & 1) != 0) {
                        WeakRef.clear(entityWeakRef);
                        return 1;
                    }
                }
            }
            WeakRef.clear(entityWeakRef);
        }
        return 0;
    }

    static processTigerGrassProjectileStep(zombie, target, context, options) {
        let animRigNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0;
        let healthThreshold = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeUint8(zombie, 1124, target);
        TigerGrassProjectile.processSnapPeaMedusaProjectileStepSecondary(zombie);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (context + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 1144), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 1128, options);
        Memory.writeInt32(zombie, 1132, workItemExtra);
        workItemAlt = zombie;
        workItemAux = workItemFifth;
        timeMgr = TimeManager.getInstance();
        let props = TigerGrassProjectile.getProps(zombie);
        Memory.writeInt64(zombie, 1160, (timeMgr.curTime + Memory.readFloat32(props, 664)));
        let queryResult = TigerGrassProjectile.getTigerGrassProps(zombie, (timeMgr.curTime + Memory.readFloat32(props, 664)));
        let animRig = Zombie.getAnimRig(zombie);
        Memory.writeUint8(animRig, 680, (Memory.readUint8(zombie, 1124)));
        workItem = Memory.readUint8(zombie, 1124);
        timeMgr = queryResult;
        if (timeMgr != 0) {
            workItemNext = Memory.readInt64(timeMgr, 152);
            if (((workItemAux) & 1) != 0) {
                healthThreshold = simd_scvtf(workItemNext.maxHealth);
            } else {
                healthThreshold = simd_scvtf(Memory.readFloat32(workItemNext, 164));
                Memory.writeFloat32(zombie, 1136, healthThreshold);
                if (((workItem) & 254) != 2) {
                    animRigNext = Zombie.getAnimRig(zombie);
                    animRigNext.getAltIdleClipName(entityWeakRefNext);
                    entityWeakRef = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultNext = animRigNext.playClipWithCallback(entityWeakRefNext, 0, entityWeakRef);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                queryResultAux = Math.pow((Memory.readFloat32(timeMgr, 468)), ((workItem) - 1));
                healthThreshold = queryResultAux * healthThreshold;
            }
            Memory.writeFloat32(zombie, 1136, healthThreshold);
        }
        animRigNext = Zombie.getAnimRig(zombie);
        animRigNext.getAltIdleClipName(entityWeakRefNext);
        entityWeakRef = Sexy_Delegate1_std_string_const.ClassDescriptor;
        queryResultNext = animRigNext.playClipWithCallback(entityWeakRefNext, 0, entityWeakRef);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieTigerGrassTigerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getTigerGrassProps(zombie) {
        let queryResultNext = 0;
        let rtClass = 0, isMatch = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = zombie;
        typeDirectory = Memory.readInt64(TigerGrassProjectile.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "tigergrass");
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let isMatchNext = WeakRef.isValid(entityWeakRef);
        if ((isMatchNext & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            queryResultNext = Engine.executeHelperVariant403(typeDirectory, Memory.readInt32(zombie, 1128), 0, Memory.readInt32(zombie, 1132));
            workItem = queryResultNext;
            if (workItem != 0) {
                rtClass = TigerGrassProps.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                workItem = ((isMatch & 1) != 0) ? workItem : 0;
            }
        }
    }

    static processSnapPeaMedusaProjectileStepSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 376, duration);
        return;
    }

    static processProjectileStepVariant11(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 304), entityWeakRef);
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

    static processBlastberryMainProjectileStep(zombie) {
        let isMatch = 0, workItemNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        result = zombie;
        if (Memory.readFloat32(result, 360) <= -1.0) {
            isMatch = WeakRef.isValid(result + 104);
            workItemNext = result;
            result = isMatch;
            workItem = workItemNext + 104;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.spawnImpactEffect();
                result = queryResult;
            }
        }
        return result;
    }

    static getAsPlantAnimRig_TigerGrass(zombie, duration) {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeFloat32(zombie, 36, duration);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItem = zombie;
        workItemNext = animRig;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        TigerGrassProjectile.processTigerGrassProjectileStepSecondary(workItemNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processTigerGrassProjectileStepSecondary(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        TigerGrassProjectile.processAttackEnd(zombie, localDataFifth);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResultAlt = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResultAlt;
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                }
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_TigerGrass", 1064);
        }
    }

    static processAttackEnd(zombie, outResult) {
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 6;
        NativeRuntime.std_to_string(Memory.readUint8(zombie, 1060), localDataNext);
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataSeventh = Memory.readInt64(queryResultAux, 16);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 0);
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        let queryResultExtra = Engine.executeHelperVariant69(localDataSixth, ("_attack_end" | 1), 11);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultExtra, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultExtra));
        Memory.writeInt64(queryResultExtra, 8, 0);
        Memory.writeInt64(queryResultExtra, 16, 0);
        Memory.writeInt64(queryResultExtra, 0);
        result = queryResultExtra;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataEighth & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataSixth & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
                if ((localDataSixth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataSeventh);
        result = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataAux);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TigerGrassProjectile", 432);
        }
    }

    processTigerGrassProjectileStepTertiary(target) {
        let isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataNext = 0;
        workItemNext = target;
        typeDirectory = Memory.readInt64(TigerGrassProjectile.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), this.spawnType);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRefAlt = Memory.readInt64(target);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRefNext, 0, 2, 1);
        WeakRef.clear(entityWeakRefNext);
        queryResultNext.handleVirtualRealObjectStep(entityWeakRefAlt);
        Engine.executeHelperVariant477(queryResultNext, 1);
        Engine.executeHelperVariant66(localDataNext, this.plantFamilies);
        this.processBlastberryMainProjectileStep();
        queryResultNext.isFriendlyZomboid(localDataNext);
        workItemNext = queryResultNext;
        typeDirectory = Memory.readInt64((Memory.readInt64(queryResultNext)) + 536);
        if (Memory.readInt64((Memory.readInt64(workItemNext)) + 536) != 0) {
            workItem = localData;
            if (workItem != typeDirectory) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (typeDirectory != workItem);
                result = localDataNext;
            } else {
                result = typeDirectory;
            }
            Memory.release(result);
        }
        let isMatch = WeakRef.isValid(this.basePlant);
        typeDirectory = this.basePlant;
        stepGuardSecond: {
            stepGuard: {
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(typeDirectory);
                    if ((Memory.readUint8(resolvedEntity, 195)) == 0) {
                        resolvedEntity = WeakRef.resolve(typeDirectory);
                        isMatchNext = WeakRef.isValid(resolvedEntity + 8);
                        if ((isMatchNext & 1) != 0) {
                            queryResultAlt = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAlt, typeDirectory, entityWeakRefExtra);
                            isMatchAlt = WeakRef.isNull(entityWeakRefExtra);
                            resolvedEntity = queryResultAlt;
                            if ((isMatchAlt & 1) != 0) break stepGuard;
                            queryResultAux = WeakRef.getTableId(entityWeakRefExtra);
                            queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                            result = queryResultExtra;
                            if (result == 0) break stepGuard;
                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                            resolvedEntity = queryResultFifth;
                            break stepGuardSecond;
                        }
                    }
                }
                resolvedEntity = 1;
                queryResultSixth = Engine.executeHelperVariant176(this);
                TigerGrassProjectile.processTigerGrassProjectileStep(workItemNext, this.currentGrowthStage, queryResultSixth, (resolvedEntity), this.instigatorPowerUpFlags, this.isPFTiger, this.tigerHealth);
                BoardEntity.setPosition3D(workItemNext, entityWeakRefAlt);
                queryResultSeventh = WeakRef.clear(entityWeakRefAux);
                return queryResultSeventh;
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefExtra);
        workItemAlt = queryResultEighth;
        resolvedEntity = WeakRef.resolve(typeDirectory);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (workItemNext + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        WeakRef.copyAssign((Memory.readInt64(typeDirectory, 128) + 24), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        queryResultSixth = Engine.executeHelperVariant176(this);
        TigerGrassProjectile.processTigerGrassProjectileStep(workItemNext, this.currentGrowthStage, queryResultSixth, (resolvedEntity), this.instigatorPowerUpFlags, this.isPFTiger, this.tigerHealth);
        BoardEntity.setPosition3D(workItemNext, entityWeakRefAlt);
        queryResultSeventh = WeakRef.clear(entityWeakRefAux);
        return queryResultSeventh;
    }

    static processTypeLilyPadStepSixth(zombie, target, outResult) {
        let isMatch = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItem = target;
        workItemAlt = zombie;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant819();
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = queryResult;
        workItemAux = Memory.readInt64(zombie, 144);
        if (workItemNext != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                isMatch = (Memory.readInt64(resolvedEntity, 128)).isInstanceOf(workItemAlt);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(outResult);
                    queryResultNext = WeakRef.copyAssign(outResult, workItemNext);
                    return queryResultNext;
                }
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

}
