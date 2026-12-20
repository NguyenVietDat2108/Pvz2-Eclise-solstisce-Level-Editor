/**
 * PlantGroup extends BoardEntity
 * Hierarchy: PlantGroup -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PlantGroup extends BoardEntity {
    constructor() {
        super();
        this.gridX = null;
        this.gridY = null;
        this.isOnBoard = false;
        this.groupPlantfoodRender = false;
        this.plants = {"m_plants": []};
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantGroup._cachedRtClass) {
            PlantGroup._cachedRtClass = RtClass.create("PlantGroup", BoardEntity.getStaticClass());
            PlantGroup.registerReflection();
        }
        return PlantGroup._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantGroup.ClassDescriptor;
        this.secondaryInterface = PlantGroup.ClassDescriptor + 432;
        workItem = this.plants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plants;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantGroup.ClassDescriptor;
        this.secondaryInterface = PlantGroup.ClassDescriptor + 432;
        workItem = this.plants;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plants;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepEighth(outResult) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        result = this;
        workItemNext = this.plants;
        workItemAlt = this.cachedHandle;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (result.plants != result.cachedHandle) {
            if ((workItemAlt - workItemNext) != 8) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                resolvedEntity = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultAux;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemNext = queryResultExtra;
                    }
                }
            }
        } else {
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            return result;
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                result = queryResultFifth;
                if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                    queryResultAlt = resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRef);
                    Memory.writeInt32(resolvedEntity, 88, entityWeakRef);
                    Memory.writeInt32(resolvedEntity, 92, localDataAlt);
                    Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                    Memory.writeInt32(resolvedEntity, 96, localData);
                    Memory.writeInt32(resolvedEntity, 100, localDataNext);
                    result = queryResultAlt;
                    computedMetricNext = entityWeakRef;
                    workItem = localData;
                    computedMetricAlt = localDataAlt;
                    computedMetricAux = localDataNext;
                } else {
                    computedMetricNext = resolvedEntity.renderScale;
                    workItem = resolvedEntity.facingDirection;
                    computedMetricAlt = Memory.readInt32(resolvedEntity, 92);
                    computedMetricAux = resolvedEntity.teamFlags;
                }
                Memory.writeInt32(outResult, (computedMetricNext));
                Memory.writeInt32(outResult, 4, (computedMetricAlt));
                Memory.writeInt32(outResult, 8, (workItem));
                Memory.writeInt32(outResult, 12, (computedMetricAux));
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
            return result;
            workItemNext = 0;
        }
        let queryResultSixth = WeakRef.clear(entityWeakRef);
        result = queryResultSixth;
        if (((Memory.readUint8(workItemNext, 104)) & BitUtils.bitMask(2)) == 0) {
            computedMetric = workItemNext.handleVirtualRealObjectStepEighth(entityWeakRef);
            Memory.writeInt32(workItemNext, 88, entityWeakRef);
            Memory.writeInt32(workItemNext, 92, localDataAlt);
            Memory.writeInt32(workItemNext, 104, ((Memory.readInt32(workItemNext, 104)) | 4));
            Memory.writeInt32(workItemNext, 96, localData);
            Memory.writeInt32(workItemNext, 100, localDataNext);
            result = computedMetric;
            computedMetricNext = entityWeakRef;
            workItem = localDataAlt;
            computedMetricAlt = localData;
            computedMetricAux = localDataNext;
        } else {
            computedMetricNext = workItemNext.renderScale;
            workItem = Memory.readInt32(workItemNext, 92);
            computedMetricAlt = workItemNext.facingDirection;
            computedMetricAux = workItemNext.teamFlags;
        }
        Memory.writeInt32(outResult, (computedMetricNext));
        Memory.writeInt32(outResult, 4, (workItem));
        Memory.writeInt32(outResult, 8, (computedMetricAlt));
        Memory.writeInt32(outResult, 12, (computedMetricAux));
        return result;
    }

    handleVirtualRealObjectStepVariant9(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        workItem = this.plants;
        workItemNext = target;
        workItemAlt = this.cachedHandle;
        if (workItem != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.handleVirtualRealObjectStepVariant9(workItemNext);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        return 0;
    }

    takeDamage(damageInfo) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0;
        resolvedEntity = this;
        resolvedEntityNext = this.plants;
        if (resolvedEntity.cachedHandle == resolvedEntity.plants) {
            WeakRef.initEmpty();
        } else {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, resolvedEntityNext);
        }
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            if (((Memory.readUint8(damageInfo, 19)) & 254) != 0) {
                queryResult = this.processGroupStepSeventh();
                if ((queryResult & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    queryResultNext = PlantGroup.processGroupStepFourth(damageInfo);
                    PlantGroup.processGroupStepSixth(resolvedEntityNext, queryResultNext);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    queryResultAlt = PlantGroup.processEscapeRootStepVariant18(resolvedEntityNext);
                    if ((queryResultAlt & 1) != 0) {
                        this.processSauceProjectileStepTertiary(20, Number.MAX_VALUE, 0.0);
                    }
                }
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            resolvedEntity.takeDamage(damageInfo);
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    takeSplashDamage(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant308(localData, this.plants);
        result = queryResult;
        entityWeakRef = damageInfo;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.takeSplashDamage(damageInfo);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (damageInfo != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    canReceiveDamage() {
        let computedMetric = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = this.plants;
        workItemNext = this.cachedHandle;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                computedMetric = resolvedEntity.canReceiveDamage();
                if ((computedMetric & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    spawnHitEffect(damageInfo) {
        let computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant308(localData, this.plants);
        result = queryResult;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                computedMetric = resolvedEntity.spawnHitEffect(damageInfo);
                result = computedMetric;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (resolvedEntity != workItem) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = workItem;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    getPlacementPriority() {
        let entityWeakRef = 0;
        let workItem = 0;
        PlantGroup.processGroupStepEighth(entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = isMatch;
        return (workItem) & 1;
    }

    canBeHitByProjectile(projectile) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = this.plants;
        workItemNext = this.cachedHandle;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.canBeHitByProjectile(projectile);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    getElevationHeight() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        workItemNext = this.plants;
        workItemAlt = this.cachedHandle;
        if (workItemNext != workItemAlt) {
            workItem = 0;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResult = resolvedEntity.getElevationHeight();
                workItem = (queryResult > (workItem)) ? queryResult : (workItem);
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
            return workItem;
        }
        return 0;
    }

    getEntityTypeMask() {
        return 32;
    }

    static processEntityStep(zombie, target, context) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(zombie);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 2);
        result = zombie + 48;
        if (result != context) {
            workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            StringUtils.assign(result, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItem);
        }
        Memory.writeInt64(zombie, 72, 0);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(zombie, 76) - zombie.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(zombie, 80, (zombie.maxBaseHealth + healthThreshold));
        return queryResult;
    }

    static processGroupStep(zombie) {
        Memory.writeInt32(zombie, 8, 0);
        return;
    }

    static processGroupStepSecondary(zombie, target) {
        let computedMetricAux = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = (Memory.readFloat32(zombie, 8) / 100.0) * 100;
        result = zombie;
        workItem = target;
        computedMetric = Memory.readFloat32(zombie, 8) / 100.0;
        workItemNext = (Memory.readFloat32(zombie, 8) - computedMetricAlt) + target;
        computedMetricNext = Memory.readFloat32(zombie, 8);
        if (workItem >= 1) {
            if ((workItemNext) < 100) {
                Memory.writeFloat32(result, 8, (computedMetricNext + workItem));
                computedMetric = 0;
                if ((computedMetricNext + workItem) > 350.0) {
                workItemNext = 1135542272;
                Memory.writeInt32(result, 8, (workItemNext));
                return computedMetric;
                }
                return computedMetric;
            }
            computedMetricAux = ((workItemNext * (1374389535)) >> 37) + (computedMetric);
            computedMetric = ((computedMetricAux < 3) ? computedMetricAux : 3) * 100;
            Memory.writeFloat32(result, 8, ((computedMetric) + 50));
            return 1;
        }
        if ((workItemNext) > 0) {
            Memory.writeFloat32(result, 8, (computedMetricNext + workItem));
            computedMetric = 0;
            if ((computedMetricNext + workItem) < 50.0) {
                workItemNext = 1112014848;
                Memory.writeInt32(result, 8, (workItemNext));
            }
            return computedMetric;
        }
        let computedMetricExtra = ((100 - (workItemNext)) * (1374389535)) >> 63;
        let computedMetricFifth = ((100 - (workItemNext)) * (1374389535)) >> 37;
        let workItemAlt = ((computedMetric) - (computedMetricFifth + computedMetricExtra)) & (~(((computedMetric) - (computedMetricFifth + computedMetricExtra)) >> 31));
        computedMetric = workItemAlt * 100;
        Memory.writeFloat32(result, 8, ((computedMetric) + 50));
        return 1;
        if ((computedMetricNext + workItem) > 350.0) {
            workItemNext = 1135542272;
            Memory.writeInt32(result, 8, (workItemNext));
            return computedMetric;
        }
        return computedMetric;
    }

    static processGroupStepTertiary(zombie) {
        return Memory.readFloat32(zombie, 8) / 100.0;
    }

    static processGroupStepFourth(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 16);
        if ((workItem & 4261412864) != 0) {
            if (((workItem) & BitUtils.bitMask(29)) != 0) {
                return -10;
            }
            if (((workItem) & BitUtils.bitMask(30)) != 0) {
                return 4294967271;
            }
            if (((workItem) & BitUtils.bitMask(31)) != 0) {
                return -100;
            }
            if (((workItem) & BitUtils.bitMask(25)) != 0) {
                return 10;
            }
            if (((workItem) & BitUtils.bitMask(26)) != 0) {
                return 25;
            }
            if (((workItem) & BitUtils.bitMask(27)) != 0) {
                return 100;
            }
            if (((workItem) & BitUtils.bitMask(28)) != 0) {
                return 350;
            }
        }
        return 0;
    }

    static getStaticClass() {
        if (!GridItemPlantConditionTarget._cachedRtClass) {
            GridItemPlantConditionTarget._cachedRtClass = RtClass.create("GridItemPlantConditionTarget", BoardEntity.getStaticClass());
            GridItemPlantConditionTarget.registerReflection();
        }
        return GridItemPlantConditionTarget._cachedRtClass;
    }

    static processUltomatoStepTertiary(zombie, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            PlantGroup.processUltomatoStepSixth((zombie + 400), (workItem), computedMetricNext);
        }
        return PlantGroup.processUltomatoStepFifth((zombie + 400), zombie, (workItem), duration, targetX);
    }

    static processEscapeRootStepVariant18(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 20)) != 0;
    }

    static processUltomatoStepFifth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return PlantGroup.processPlanttargetSquid(target, (workItem));
        }
        return result;
    }

    static processPlanttargetSquid(zombie, target) {
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, typeDirectoryNext = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, typeDirectoryAlt = 0, queryResultSeventh = 0, rtClassNext = 0, isMatchNext = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, allocatedBufferAlt = 0, typeDirectoryAux = 0, queryResultSlot13 = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultSlot14 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, gridCoords = 0, localDataAlt = 0, entityWeakRefTenth = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Engine.executeHelperVariant578(zombie);
        workItem = target - 1;
        workItemAlt = target;
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuard: {
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (workItem <= 23) {
                                computedMetric = Memory.readInt32(PlantGroup.staticDescriptorPrimary + (workItem << 2)) + PlantGroup.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) {
                                        zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 8) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 22)) {
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if (computedMetric == 5) break stepGuard;
                                    if ((computedMetric == 6) || (computedMetric == 7)) break stepGuardSecond;
                                    if (computedMetric == 9) break stepGuardThird;
                                    if (computedMetric == 14) break stepGuardFourth;
                                    if (computedMetric == 15) break stepGuardFifth;
                                    if (computedMetric == 19) {
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 20) || (computedMetric == 21) || (computedMetric == 23)) {
                                        zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                                    return computedMetricNext;
                                }
                                zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                                Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                                (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                entityWeakRefTenth = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                entityWeakRefTenth = 16;
                                localDataAux = StringUtils.packAscii("squidify");
                                localDataSixth = 0;
                                queryResult = (zombie + 544).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
                                workItemAux = zombie + 544;
                                typeDirectory = queryResult;
                                workItemFifth = StringUtils.packAscii("squidify");
                                if ((typeDirectory) == -1) {
                                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                                    typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_squid");
                                    workItemExtra = typeDirectoryNext;
                                    if ((typeDirectory + 16) != workItemExtra) {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                    }
                                    BoardEntity.getGridCoords(zombie, gridCoords);
                                    WeakRef.initEmpty(entityWeakRefNinth);
                                    WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSixth);
                                    queryResultNext = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNinth, gridCoords, localDataAlt);
                                    WeakRef.clear(entityWeakRefNinth);
                                    rtClass = PlantGroup.getStaticClass();
                                    isMatch = queryResultNext.isInstanceOf(rtClass);
                                    Memory.writeInt32((((isMatch & 1) != 0) ? queryResultNext : 0) + 408, 1);
                                    WeakRef.initEmpty(entityWeakRefTenth);
                                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                                    WeakRef.initEmpty(entityWeakRefEighth);
                                    WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefTenth);
                                    PlantGroup.processShadowPeashooterStepVariant16((((isMatch & 1) != 0) ? queryResultNext : 0), entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefTenth);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 0;
                                    localDataSeventh = 0;
                                    entityWeakRefTenth = 16;
                                    localDataAux = workItemFifth;
                                    localDataSixth = 0;
                                    queryResultAlt = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                                    workItemAux = queryResultAlt;
                                    typeDirectory = queryResultNext;
                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                    WeakRef.copyAssign(entityWeakRefSeventh, (typeDirectory + 8));
                                    WeakRef.copyAssign((workItemAux + 32), entityWeakRefSeventh);
                                    WeakRef.clear(entityWeakRefSeventh);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 1101004800;
                                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                                    WeakRef.clear(entityWeakRefSixth);
                                }
                            }
                            computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                            return computedMetricNext;
                        }
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultAux = Engine.executeHelperVariant100((zombie + 576), entityWeakRefTenth);
                        workItemAux = queryResultAux;
                        allocatedBuffer = Memory.allocate(48);
                        localDataSeventh = allocatedBuffer;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
                        Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        if ((workItemAlt) == 7) {
                            computedMetricAlt = "chill_stage1";
                            Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        } else {
                            computedMetricAlt = "chill_stage2";
                            Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        }
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricAlt = "stunned_by_zombie_love";
                    Memory.writeBlock128(localData, Memory.readBlock128("stunned_by_zombie_love"));
                    queryResultExtra = (zombie + 576).handleVirtualGameObjectStepFifth(computedMetricAlt);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultExtra;
                    workItemExtra = Memory.readInt64("stunned_by_zombie_love" + 14);
                    if ((typeDirectory) == -1) {
                        (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                        entityWeakRefTenth = 44;
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                        queryResultFifth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultFifth;
                        allocatedBufferNext = Memory.allocate(64);
                        localDataSeventh = allocatedBufferNext;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("A"));
                        Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        computedMetricAlt = "animation";
                        Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                    return computedMetricNext;
                }
                (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                entityWeakRefTenth = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                entityWeakRefTenth = 16;
                localDataAux = StringUtils.packAscii("icecubed");
                localDataSixth = 0;
                queryResultSixth = (zombie + 544).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
                workItemAux = zombie + 544;
                typeDirectory = queryResultSixth;
                workItemFifth = StringUtils.packAscii("icecubed");
                if ((typeDirectory) == -1) {
                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                    computedMetricAlt = "planttarget_iceblock";
                    typeDirectoryAlt = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
                    workItemExtra = typeDirectoryAlt;
                    if ((typeDirectory + 16) != workItemExtra) {
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefSixth);
                    }
                    BoardEntity.getGridCoords(zombie, gridCoords);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefSixth);
                    queryResultSeventh = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, gridCoords, localDataAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    rtClassNext = PlantGroup.getStaticClass();
                    isMatchNext = queryResultSeventh.isInstanceOf(rtClassNext);
                    Memory.writeInt32((((isMatchNext & 1) != 0) ? queryResultSeventh : 0) + 408, 6);
                    WeakRef.initEmpty(entityWeakRefTenth);
                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefTenth);
                    PlantGroup.processShadowPeashooterStepVariant16((((isMatchNext & 1) != 0) ? queryResultSeventh : 0), entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefTenth);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 16;
                    localDataAux = workItemFifth;
                    localDataSixth = 0;
                    queryResultEighth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                    workItemAux = queryResultEighth;
                    typeDirectory = queryResultSeventh;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (typeDirectory + 8));
                    WeakRef.copyAssign((workItemAux + 32), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRefTenth = 0;
                    localDataFifth = 1101004800;
                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 10;
                    localDataAux = StringUtils.packAscii("fros");
                    localDataExtra = 116;
                    queryResultNinth = (zombie + 576).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultNinth;
                    if ((typeDirectory) != -1) {
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultTenth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultTenth;
                        computedMetricAlt = "chill_stage2";
                        Engine.executeHelperVariant99(workItemAux, computedMetricAlt, 2);
                    }
                    WeakRef.clear(entityWeakRefSixth);
                    computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                    return computedMetricNext;
                }
                computedMetricNext = zombie.setupCustomArmor(workItemAlt);
                return computedMetricNext;
            }
            (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
            (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 6;
            localDataAux = StringUtils.packAscii("net");
            queryResultSlot11 = Engine.executeHelperVariant100((zombie + 576), entityWeakRefTenth);
            workItemAux = queryResultSlot11;
            allocatedBufferAlt = Memory.allocate(48);
            localDataSeventh = allocatedBufferAlt;
            Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
            Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
            typeDirectory = WeakRef.resolve(gridCoords);
            PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
            WeakRef.clear(gridCoords);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("STAR");
            localDataExtra = 84;
            entityWeakRefSixth = 0;
            entityWeakRefSixth = 8;
            localDataSeventh = 0;
            localDataNext = 0;
            PlantGroup.processEntityStep(workItemAux, entityWeakRefTenth, entityWeakRefSixth);
            workItem = Memory.readInt64(workItemAux);
            workItemNext = 10.0;
            entityWeakRefTenth = 0;
            localDataFifth = workItemNext;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            computedMetricNext = zombie.setupCustomArmor(workItemAlt);
            return computedMetricNext;
        }
        zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
        (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
        entityWeakRefTenth = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        entityWeakRefTenth = 10;
        localDataAux = StringUtils.packAscii("sauc");
        localDataExtra = 101;
        let queryResultSlot12 = (zombie + 544).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
        workItemAux = zombie + 544;
        typeDirectory = queryResultSlot12;
        if ((typeDirectory) == -1) {
            typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
            computedMetricAlt = "planttarget_sauce";
            typeDirectoryAux = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
            workItemExtra = typeDirectoryAux;
            if ((typeDirectory + 16) != workItemExtra) {
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefSixth);
            }
            BoardEntity.getGridCoords(zombie, gridCoords);
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
            queryResultSlot13 = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefFifth, gridCoords, localDataAlt);
            WeakRef.clear(entityWeakRefFifth);
            rtClassAlt = PlantGroup.getStaticClass();
            isMatchAlt = queryResultSlot13.isInstanceOf(rtClassAlt);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 408, 16);
            WeakRef.initEmpty(entityWeakRefTenth);
            WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefTenth);
            PlantGroup.processShadowPeashooterStepVariant16((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0), entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefTenth);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 36, 1);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("sauc");
            localDataExtra = 101;
            queryResultSlot14 = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
            workItemAux = queryResultSlot14;
            typeDirectory = queryResultSlot13;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (typeDirectory + 8));
            WeakRef.copyAssign((workItemAux + 32), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRefTenth = 0;
            localDataFifth = 1101004800;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            WeakRef.clear(entityWeakRefSixth);
            computedMetricNext = zombie.setupCustomArmor(workItemAlt);
            return computedMetricNext;
        }
        computedMetricNext = zombie.setupCustomArmor(workItemAlt);
        return computedMetricNext;
    }

    static processGroupStepFifth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant347(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 200);
        workItemSixth = Memory.readInt64(queryResult, 208);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 208) != workItemFifth) {
                                result = 1;
                                } else {
                                result = (Memory.readUint8((Memory.readInt64(zombie, 408)) + 6)) != 0;
                                }
                                return result;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(resolvedEntity, 208) != workItemFifth) {
                            result = 1;
                            } else {
                            result = (Memory.readUint8((Memory.readInt64(zombie, 408)) + 6)) != 0;
                            }
                            return result;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 208) != workItemFifth) {
                            result = 1;
                            } else {
                            result = (Memory.readUint8((Memory.readInt64(zombie, 408)) + 6)) != 0;
                            }
                            return result;
                        }
                        queryResultAlt = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAlt == 0) {
                            if (Memory.readInt64(resolvedEntity, 208) != workItemFifth) {
                            result = 1;
                            } else {
                            result = (Memory.readUint8((Memory.readInt64(zombie, 408)) + 6)) != 0;
                            }
                            return result;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 208) != workItemFifth) {
            result = 1;
        } else {
            result = (Memory.readUint8((Memory.readInt64(zombie, 408)) + 6)) != 0;
        }
        return result;
    }

    static processGroupStepSixth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false;
        let eatTarget = 0, allocatedBuffer = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0, workItemNext = 0;
        let queryResultNext = PlantGroup.processGroupStepFifth(zombie);
        timeMgrNext = target;
        stepGuard: {
            if ((queryResultNext & 1) == 0) {
                if ((zombie.gridItemPropsRef) == 0) {
                    eatTarget = (Memory.readInt64(zombie, 128)).findEatTarget();
                    if ((eatTarget & 1) == 0) break stepGuard;
                }
            }
            return 0;
        }
        if (Memory.readInt64(PlantGroup.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(timeMgr, 208, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 56, 1);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        let queryResultAlt = PlantGroup.processGroupStepSecondary((zombie + 240), (timeMgrNext));
        timeMgr = zombie + 240;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        enterBranchStep14 = false;
        enterBranchStep15 = false;
        shouldJumpStep24 = false;
        while (true) {
            shouldJumpStep23 = false;
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                shouldJumpStep22 = false;
                if (enterBranchStep16 || (enterBranchStep14 || ((queryResultAlt & 1) != 0))) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    shouldJumpStep21 = false;
                    if (!enterBranchStep17) {
                        if (enterBranchStep14) {
                            shouldJumpStep21 = true;
                        }
                        if (!shouldJumpStep21) {
                            queryResult = PlantGroup.processGroupStepTertiary(timeMgr);
                            result = queryResult;
                            shouldJumpSecond = false;
                            shouldJumpSixth = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                    if (!shouldJumpStep22) {
                        if (enterBranchStep17 || (result <= 3)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (!enterBranchStep18) {
                                computedMetric = result;
                                shouldJumpFirst = false;
                                shouldJumpFifth = false;
                                shouldJumpStep9 = false;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (computedMetric == 2) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            if (computedMetric == 3) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                return 1;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                            }
                            if (enterBranchStep18 || (!shouldJumpStep10)) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                                if (enterBranchStep19 || (!shouldJumpSixth)) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (enterBranchStep20 || (!shouldJumpSecond)) {
                                        enterBranchStep15 = false;
                                        enterBranchStep14 = false;
                                        Memory.writeFloat64((Memory.readInt64(zombie, 432)) + 112, simd_splat_gpr(Number.MAX_VALUE));
                                        Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                                        Memory.writeUint8((Memory.readInt64(zombie, 408)) + 7, 0);
                                        Engine.executeHelperVariant579(zombie, 7);
                                        Memory.writeFloat64((Memory.readInt64(zombie, 432)) + 128, simd_splat_gpr(Number.MAX_VALUE));
                                        workItem = Memory.readInt64(zombie, 480);
                                        timeMgr = 1;
                                        Memory.writeUint8(workItem, (timeMgr));
                                        Memory.writeUint8((Memory.readInt64(zombie, 408)) + 8, 0);
                                        Engine.executeHelperVariant579(zombie);
                                        return timeMgr;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                    break;
                }
                if (!shouldJumpStep11) {
                    skipSectionEighth = Boolean(shouldJumpSeventh);
                    if (!skipSectionEighth) {
                        skipSectionFourth = Boolean(shouldJumpThird);
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            timeMgr = 1;
                        }
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            return timeMgr;
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        timeMgrNext = Memory.readInt64(zombie, 432);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        if ((Memory.readUint8((Memory.readInt64(zombie, 408)) + 7)) != 0) {
                            if (Memory.readFloat32(timeMgrNext, 116) >= Number.MAX_VALUE) {
                                Memory.writeFloat64(timeMgrNext, 128, simd_splat_gpr(Number.MAX_VALUE));
                                workItem = Memory.readInt64(zombie, 480);
                                timeMgr = 1;
                                Memory.writeUint8(workItem, (timeMgr));
                                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 8, 0);
                                Engine.executeHelperVariant579(zombie);
                                return timeMgr;
                            }
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        timeMgr = TimeManager.getInstance();
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt32(timeMgrNext, 112, (BitUtils.toInt32Bits(timeMgr.curTime)));
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt32(timeMgrNext, 116, Number.MAX_VALUE);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeUint8((Memory.readInt64(zombie, 408)) + 7, 1);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        PlantGroup.processPlanttargetSquid(zombie, 7);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        timeMgrNext = Memory.readInt64(zombie, 432);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeFloat64(timeMgrNext, 128, simd_splat_gpr(Number.MAX_VALUE));
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        workItem = Memory.readInt64(zombie, 480);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        timeMgr = 1;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeUint8(workItem, (timeMgr));
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeUint8((Memory.readInt64(zombie, 408)) + 8, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Engine.executeHelperVariant579(zombie);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        return timeMgr;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFourth) {
                    timeMgrNext = Memory.readInt64(zombie, 432);
                }
                if (!skipSectionFourth) {
                    if ((Memory.readUint8((Memory.readInt64(zombie, 408)) + 8)) != 0) {
                        if (Memory.readFloat32(timeMgrNext, 132) >= Number.MAX_VALUE) {
                            Memory.writeFloat64(timeMgrNext, 112, simd_splat_gpr(Number.MAX_VALUE));
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                            Memory.writeUint8((Memory.readInt64(zombie, 408)) + 7, 0);
                            timeMgr = 1;
                            Engine.executeHelperVariant579(zombie);
                            return timeMgr;
                        }
                    }
                }
                if (!skipSectionFourth) {
                    timeMgr = TimeManager.getInstance();
                }
                if (!skipSectionFourth) {
                    Memory.writeInt32(timeMgrNext, 128, (BitUtils.toInt32Bits(timeMgr.curTime)));
                }
                if (!skipSectionFourth) {
                    Memory.writeInt32(timeMgrNext, 132, Number.MAX_VALUE);
                }
                if (!skipSectionFourth) {
                    Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                }
                if (!skipSectionFourth) {
                    Memory.writeUint8((Memory.readInt64(zombie, 408)) + 8, 1);
                }
                if (!skipSectionFourth) {
                    PlantGroup.processPlanttargetSquid(zombie, 8);
                }
                if (!skipSectionFourth) {
                    timeMgrNext = Memory.readInt64(zombie, 432);
                }
                if (!skipSectionFourth) {
                    Memory.writeFloat64(timeMgrNext, 112, simd_splat_gpr(Number.MAX_VALUE));
                }
                if (!skipSectionFourth) {
                    Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                }
                if (!skipSectionFourth) {
                    Memory.writeUint8((Memory.readInt64(zombie, 408)) + 7, 0);
                }
                if (!skipSectionFourth) {
                    timeMgr = 1;
                }
                if (!skipSectionFourth) {
                    Engine.executeHelperVariant579(zombie);
                }
                if (!skipSectionFourth) {
                    return timeMgr;
                }
                skipSectionFourth = false;
                workItemNext = Memory.readInt64(zombie, 432);
                shouldJumpStep13 = false;
                if ((Memory.readUint8((Memory.readInt64(zombie, 408)) + 6)) != 0) {
                    shouldJumpStep12 = false;
                    if (workItemNext.teamFlags >= Number.MAX_VALUE) {
                        PlantGroup.processGroupStep(timeMgr);
                        shouldJumpStep12 = true;
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    enterBranchStep14 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep23) {
                shouldJumpStep24 = true;
                break;
            }
            timeMgrNext = TimeManager.getInstance();
            Memory.writeInt32(workItemNext, 96, (BitUtils.toInt32Bits(timeMgrNext.curTime)));
            Memory.writeInt32(workItemNext, 100, Number.MAX_VALUE);
            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 408)) + 6, 1);
            PlantGroup.processPlanttargetSquid(zombie, 6);
            PlantGroup.processGroupStep(timeMgr);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    static processUltomatoStepSixth(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    processGroupStepSeventh() {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = this.plants;
        workItemNext = this.cachedHandle;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = PlantGroup.processGroupStepFifth(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 0;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 1;
    }

    static processSauceProjectileStepTertiary(zombie, target, duration, targetX) {
        let computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = target;
        workItemAux = Memory.readInt64(zombie, 136);
        if (((Memory.readInt64(result, 144) - Memory.readInt64(result, 136)) >> 3) >= 2) {
            workItemNext = 1;
            workItemAlt = 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemAux + workItemAlt);
                computedMetric = PlantGroup.processUltomatoStepTertiary(resolvedEntity, (workItem), duration, targetX, 0.0);
                result = computedMetric;
                workItemNext = workItemNext + 1;
                workItemAlt = workItemAlt + 8;
                workItemAux = Memory.readInt64(zombie, 136);
            } while (((Memory.readInt64(zombie, 144) - workItemAux) >> 3) > workItemNext);
        }
        return result;
    }

    static processGroupStepEighth(zombie, outResult) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(zombie, 144);
        workItemAlt = Memory.readInt64(zombie, 136);
        if (workItemAlt != workItemNext) {
            workItemAux = workItemNext - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = resolvedEntity.getPlacementPriority();
                if ((queryResult & 1) != 0) {
                    WeakRef.initEmpty(outResult);
                    queryResultNext = WeakRef.copyAssign(outResult, workItemAlt);
                    return queryResultNext;
                }
                resolvedEntity = WeakRef.resolve(workItemAlt);
                shouldJumpFirst = false;
                if ((Memory.readUint8(resolvedEntity, 297)) != 0) {
                    workItem = workItemAux != workItemAlt;
                    workItemAlt = workItemAlt + 8;
                    if (workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

    static processShadowPeashooterStepVariant16(zombie) {
        WeakRef.copyAssign(zombie + 352);
        return zombie.onConditionRemoved();
    }

}
