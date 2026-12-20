/**
 * ZombieTigerGrassTiger extends Zombie
 * Hierarchy: ZombieTigerGrassTiger -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieTigerGrassTiger extends Zombie {
    constructor() {
        super();
        this.plantFamilies = [];
        this.resistancePiercingOverride = 0.0;
        this.currentGrowthStage = 1;
        this.originatingPlantLevel = 0;
        this.originatingPlantPowerupFlags = 0;
        this.swipeDamageAmount = 0.0;
        this.instigator = null;
        this.isPFTiger = false;
        this.nextSwipeAttackTime = null;
        this.tigerWaitTime = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieTigerGrassTiger._cachedRtClass) {
            ZombieTigerGrassTiger._cachedRtClass = RtClass.create("ZombieTigerGrassTiger", Zombie.getStaticClass());
            ZombieTigerGrassTiger.registerReflection();
        }
        return ZombieTigerGrassTiger._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieTigerGrassTiger.ClassDescriptor;
        this.secondaryInterface = ZombieTigerGrassTiger.ClassDescriptor + 1688;
        WeakRef.clear(this.instigator);
        workItemNext = this.plantFamilies;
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
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieTigerGrassTiger.ClassDescriptor;
        this.secondaryInterface = ZombieTigerGrassTiger.ClassDescriptor + 1688;
        WeakRef.clear(this.instigator);
        workItemNext = this.plantFamilies;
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
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResult = 0, props = 0, animRig = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        super.update();
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.nextSwipeAttackTime) {
            queryResult = Engine.executeHelperVariant101(this);
            if (queryResult != 16) {
                timeMgr = TimeManager.getInstance();
                props = this.getProps();
                this.nextSwipeAttackTime = timeMgr.curTime + props.SwipeAttackRate;
                animRig = Zombie.getAnimRig(this, (timeMgr.curTime + props.SwipeAttackRate));
                animRig.getAltIdleClipName(computedMetric);
                localDataNext = 0;
                localDataAlt = 0;
                localDataExtra = 0;
                localDataAux = 0;
                localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                animRig.playClipWithCallback(computedMetric, 0, localData);
            }
        }
        let isMatch = WeakRef.isValid(this.instigator);
        result = isMatch;
        if ((result & 1) == 0) {
            localDataAlt = 549755813888;
            localData = 0;
            localDataNext = 0;
            Memory.fill((localData + 24), 0, 100, localData);
            this.takeSplashDamage(localData);
            if (this != 0) {
                workItem = localDataEighth;
                if (workItem != this) {
                    timeMgr = workItem;
                    do {
                        timeMgr = timeMgr - 24;
                        if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = timeMgr;
                    } while (this != workItem);
                    result = localDataSeventh;
                } else {
                    result = this;
                }
                Memory.release(result);
            }
            result = localDataSixth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataFifth;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    isFriendlyZomboid(target, duration) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = this.plantFamilies;
        workItem = target;
        if (result != workItem) {
            queryResult = Engine.invokeAssignHelperVariant2(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
            result = queryResult;
        }
        this.resistancePiercingOverride = duration;
        return result;
    }

    enterStateWalk() {
        return this.onBullHook(0);
    }

    updateStateEat() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let targetX = 0;
        targetX = this.positionX;
        this.setPosition(targetX);
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        if (result == 0) {
            queryResult = Zombie.hasSecondaryEatTarget(this);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultNext = this.enterState("ZS_Walk");
                result = queryResultNext;
            }
        }
        return result;
    }

    onPopAnimEvent(context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let queryResult = super.onPopAnimEvent();
        let workItemFifth = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = queryResult;
        workItem = Memory.readUint8(context);
        workItemNext = context;
        stepGuard: {
            if (workItemFifth == 5) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "swipe", 5);
                result = queryResultNext;
                if (result == 0) break stepGuard;
            }
            return result;
        }
        localData = 0;
        localDataSixth = 0;
        this.getAttackRect(localDataNext);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(computedMetric, 6, localDataNext, -1, -1);
        Memory.fill((localDataNext + 24), 0, 100);
        result = localDataNext + 96;
        if (result != this.plantFamilies) {
            Engine.invokeAssignHelperVariant2(result, this.plantFamilies, this.cachedHandle);
        }
        stepGuardSecond: {
            if (workItemAlt != workItemAux) {
                workItemExtra = 0;
                do {
                    queryResultAlt = this.processTigerGrassTigerLogicSecondary(Memory.readInt64(workItemAlt));
                    workItemNext = Memory.readInt64(workItemAlt);
                    if ((queryResultAlt & 1) != 0) {
                        workItemNext.takeDamage(localDataNext);
                        this.getEffect_PopAnim(workItemNext);
                        workItemExtra = 1;
                    }
                    workItemAlt = workItemAlt + 8;
                } while (workItemAux != workItemAlt);
                if (((workItemExtra) & 1) != 0) break stepGuardSecond;
            }
            this.enterState("ZS_TIGER_TigerWaiting");
        }
        if (this != 0) {
            workItem = localDataSeventh;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataFifth;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result == 0) return result;
        localDataSixth = result;
        let queryResultAux = Memory.release(result);
        return queryResultAux;
    }

    canBeTossedWeak() {
        return 0;
    }

    enterStateDie() {
        let isMatchNext = 0, isMatchAlt = 0;
        let resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.instigator);
        workItem = this.instigator;
        if ((isMatch & 1) != 0) {
            isMatchNext = WeakRef.isValid(workItem);
            if ((isMatchNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    if ((Memory.readUint8(resolvedEntity, 195)) == 0) {
                        isMatchAlt = WeakRef.isValid(resolvedEntity + 8);
                        if ((isMatchAlt & 1) != 0) {
                            if (Memory.readInt64(resolvedEntity, 128) != 0) {
                                ZombieTigerGrassTiger.processTigerGrassTigerLogicSeventh();
                            }
                        }
                    }
                }
            }
        }
        this.getEffect_PopAnimVariant2();
        let queryResult = super.enterStateDie();
        return queryResult;
    }

    enterStateTigerWaiting() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.tigerWaitTime = timeMgr.curTime + props.TigerWaitTime;
        return props;
    }

    updateStateTigerWaiting() {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0;
        let eatTarget = this.findTargetInAttackRect();
        let queryResult = this.processTigerGrassTigerLogicSecondary(eatTarget);
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = this.enterState("ZS_Eat");
            result = queryResultNext;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.tigerWaitTime) {
            this.processTigerGrassTigerLogicTertiary();
            return Board.attachEffectToEntity(this);
        }
        return result;
    }

    exitStateTigerWaiting() {
        return;
    }

    static processTigerGrassTigerLogic(zombie, target) {
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let workItem = 0;
        workItem = target;
        if ((workItem & BitUtils.bitMask(14)) == 0) {
            if (((workItem) & BitUtils.bitMask(3)) != 0) {
                if (zombie.positionX > 800.0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(2)) != 0) {
                if (zombie.positionX <= 800.0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(8)) != 0) {
                computedMetric = zombie.onBoardWaveConfigured();
                if ((computedMetric & 1) != 0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(9)) != 0) {
                computedMetricNext = zombie.onBoardWaveConfigured();
                if ((computedMetricNext & 1) == 0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(10)) != 0) {
                computedMetricAlt = zombie.setupCustomArmor();
                if ((computedMetricAlt & 1) != 0) {
                    return 1;
                }
            }
            if (((workItem) & BitUtils.bitMask(11)) != 0) {
                computedMetricAux = zombie.setupCustomArmor();
                if ((computedMetricAux & 1) == 0) {
                    return 1;
                }
            }
            return 0;
        }
        return 1;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTigerGrassTiger", 1176);
        }
        StateMachineTableBuilder.registerClassStates(ZombieTigerGrassTiger.getStaticClass(), [
            { stateId: 16, name: "ZS_TIGER_TigerWaiting", onEnter: "enterStateTigerWaiting", onUpdate: "updateStateTigerWaiting", onExit: "exitStateTigerWaiting" },
        ]);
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
        typeDirectory = Memory.readInt64(ZombieTigerGrassTiger.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant9((typeDirectory + 8), "tigergrass");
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
            queryResultNext = Engine.invokeInvokeExecuteHelperVariant7HelperHelper(typeDirectory, Memory.readInt32(zombie, 1128), 0, Memory.readInt32(zombie, 1132));
            workItem = queryResultNext;
            if (workItem != 0) {
                rtClass = ZombieTigerGrassTiger.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                workItem = ((isMatch & 1) != 0) ? workItem : 0;
            }
        }
    }

    processTigerGrassTigerLogicSecondary(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClassNext = 0, isMatchNext = 0, queryResultExtra = 0;
        let workItem = 0;
        workItem = this;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            stepGuard: {
                if ((isMatch & 1) != 0) {
                    queryResult = Zombie.isDyingOrDead(target);
                    if ((queryResult & 1) == 0) {
                        if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                            if (((target.entityFlags) & 1) == 0) {
                                queryResultNext = Engine.executeHelperVariant98(target);
                                if ((queryResultNext & 1) == 0) {
                                    queryResultAlt = this.getTigerGrassProps();
                                    queryResultAux = ZombieTigerGrassTiger.processButterLogicSecondary((queryResultAlt + 568), target);
                                    workItem = queryResultAux ^ 1;
                                    break stepGuard;
                                }
                            }
                        }
                    }
                }
                workItem = 0;
            }
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            if ((isMatchNext & 1) == 0) {
                return (workItem) & 1;
            }
            if (((target.entityFlags) & 1) == 0) {
                queryResultExtra = ZombieTigerGrassTiger.processTigerGrassTigerLogic(target, 2050);
                workItem = queryResultExtra ^ 1;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    getEffect_PopAnim(target) {
        let targetX = 0, rtClass = 0, queryResultNext = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        let props = this.getProps();
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 22598);
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2(localDataNext, entityWeakRef);
        resolvedEntity = target;
        workItem = props;
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            targetX = simd_pack_f32x2((target.positionX + workItem.SwipeImpactEffectOffsetX), (target.positionY + workItem.SwipeImpactEffectOffsetY));
            Memory.writeFloat32(localData, (target.positionX + workItem.SwipeImpactEffectOffsetX));
            Memory.writeFloat32(localDataAux, (target.positionY + workItem.SwipeImpactEffectOffsetY));
            rtClass = Effect_PopAnim.getStaticClass(targetX, workItem.SwipeImpactEffectOffsetX);
            Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            workItem = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            EffectPopAnim.setPosition3D(resolvedEntity, "POPANIM_EFFECTS_TIGER_GRASS_HIT_FX", -1);
            queryResultNext = this.canBeTargeted();
            Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
            EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    processTigerGrassTigerLogicTertiary() {
        let isMatchNext = 0, queryResultNext = 0, isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, gridCoords = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let props = this.getProps();
        Zombie.getTypeRefPtr(this);
        let queryResult = Zombie.getFacingMultiplier();
        Memory.writeFloat64(localDataNext, queryResult);
        let isMatch = WeakRef.isValid(this.instigator);
        workItemNext = props;
        workItemAux = this.instigator;
        stepGuardSecond: {
            stepGuard: {
                if ((isMatch & 1) != 0) {
                    isMatchNext = WeakRef.isValid(workItemAux);
                    if ((isMatchNext & 1) != 0) {
                        queryResultNext = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultNext, workItemAux, entityWeakRefAlt);
                        isMatchAlt = WeakRef.isNull(entityWeakRefAlt);
                        workItemAlt = queryResultNext;
                        if ((isMatchAlt & 1) != 0) break stepGuard;
                        queryResultAlt = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
                        result = queryResultAux;
                        if (result == 0) break stepGuard;
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItemAlt = queryResultExtra;
                        break stepGuardSecond;
                    }
                }
                entityWeakRefAlt = 0;
                Memory.fill((entityWeakRefAlt + 24), 0, 100, entityWeakRefAlt);
                this.takeSplashDamage(entityWeakRefAlt);
                if (this != 0) {
                    workItem = localDataSixth;
                    if (workItem != this) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (this != workItem);
                        result = localDataFifth;
                    } else {
                        result = this;
                    }
                    Memory.release(result);
                }
                result = localDataExtra;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataAux;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataAlt;
                if (result != 0) {
                    queryResultFifth = Memory.release(result);
                    result = queryResultFifth;
                }
                return result;
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        BoardEntity.getGridCoords(workItemAlt, gridCoords);
        workItemAlt = gridCoords;
        if ((workItemAlt & BitUtils.bitMask(31)) != 0) {
            gridCoords = 0;
            workItemAlt = 0;
        }
        Memory.writeBlock128(localData, this.positionX);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 632));
        WeakRef.initEmpty(entityWeakRef);
        let computedMetric = simd_pack_f32x2((workItemNext.TigerSpawnOffsetX * Memory.readFloat32(localDataNext)), (workItemNext.TigerSpawnOffsetY * Memory.readFloat32(localDataNext)));
        let vl23_5_x = Memory.readFloat32(localData) + (workItemNext.TigerSpawnOffsetX * Memory.readFloat32(localDataNext));
        let vl23_6_y = (this.positionY - this.positionZ) + (workItemNext.TigerSpawnOffsetY * Memory.readFloat32(localDataNext));
        this.processProjectileLaunch(entityWeakRefNext, 1, entityWeakRef, simd_pack_f32x2(vl23_5_x, vl23_6_y), vl23_6_y, 0.0, (((workItemAlt) << 6) + 232));
        WeakRef.clear(entityWeakRef);
        let queryResultSixth = WeakRef.clear(entityWeakRefNext);
        return queryResultSixth;
    }

    static processProjectileLaunch(zombie, target, context, options, duration, targetX, targetY, scaleFactor) {
        let queryResultAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let rtClass = 0, isMatch = 0, allocatedBuffer = 0, isMatchNext = 0, isMatchAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localDataAlt, scaleFactor);
        Memory.writeFloat32(localDataAux, workItemAux);
        Memory.writeFloat32(localDataExtra, workItemExtra);
        let props = ZombieTigerGrassTiger.getProps(zombie);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResult = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, zombie, duration, targetX, targetY);
        WeakRef.clear(entityWeakRefNext);
        ZombieTigerGrassTiger.processTigerGrassTigerLogicFourth(queryResult, localDataAlt, (props + 568));
        Memory.writeInt32(queryResult, 36, context);
        let queryResultNext = ZombieTigerGrassTiger.getTigerGrassProps(zombie);
        Memory.writeUint8(queryResult, 408, 1);
        let isMatchAux = WeakRef.isValid(zombie + 1144);
        workItem = queryResult;
        workItemNext = queryResultNext;
        workItemAlt = zombie + 1144;
        if ((isMatchAux & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            if (resolvedEntity != 0) {
                rtClass = Plant.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, workItemAlt);
                    WeakRef.copyAssign((workItem + 416), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                }
            }
        }
        localDataNext = 0;
        localData = 0;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext, 480)) & 1) == 0) {
                localDataNext = Memory.readInt64((workItemNext + 480) + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItemNext + 480));
            } else {
                workItemAlt = Memory.readInt64(workItemNext, 488);
                if (workItemAlt >= -16) break stepGuard;
                workItemNext = Memory.readInt64(workItemNext, 496);
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    resolvedEntity = computedMetric | 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    resolvedEntity = allocatedBuffer;
                    Memory.copy(resolvedEntity, workItemNext, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(resolvedEntity + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                ZombieTigerGrassTiger.processLvl1Tiger(workItem, computedMetric, Memory.readUint8(zombie, 1124), 0, zombie.currentHealth);
                isMatchNext = WeakRef.isValid(options);
                result = isMatchNext;
                if ((result & 1) != 0) {
                    isMatchAlt = WeakRef.isValid(options);
                    result = isMatchAlt;
                    if ((result & 1) != 0) {
                        queryResultAlt = WeakRef.copyAssign((workItem + 304), options);
                        result = queryResultAlt;
                    }
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    getEffect_PopAnimVariant2() {
        let queryResultAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let props = this.getProps();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE", entityWeakRef);
        workItem = queryResult;
        targetX = this.positionX;
        elapsedDuration = props.TigerDieAnimationOffsetX;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        localDataAlt = 0;
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
        let queryResultNext = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 6;
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTigerGrassTigerProps", 672);
        }
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processTigerGrassTigerLogicFourth(zombie, target, context) {
        let computedMetric = 0.0;
        let computedMetricNext = RandomGenerator.getGlobal(zombie, (context.prevPositionX * context.prevPositionY));
        let computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
        let computedMetricSixth = Math.max((context.prevPositionX * context.prevPositionY), 0.0) - Math.min((context.prevPositionX * context.prevPositionY), 0.0);
        let computedMetricSeventh = Math.min((context.prevPositionX * context.prevPositionY), 0.0) + (computedMetricSixth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricEighth = RandomGenerator.getGlobal(computedMetricSeventh, (context.gridCol * context.gridRow), ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricNinth = Math.max((context.gridCol * context.gridRow), 0.0) - Math.min((context.gridCol * context.gridRow), 0.0);
        let computedMetricTenth = (((Memory.readInt64(computedMetricEighth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricEighth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricEighth, 4992, ((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)))) << 15);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target) - zombie.positionX), (Memory.readFloat32(target, 4) - zombie.positionY));
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))));
        computedMetric = (((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) < ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ)) ? ((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) : ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ);
        let computedMetricSlot14 = Math.min((context.gridCol * context.gridRow), 0.0) + (computedMetricNinth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        let vl0_26_x = (Memory.readFloat32(target) - zombie.positionX) * (1.0 / (context.gridCol + computedMetricSlot14));
        let vl0_27_y = (Memory.readFloat32(target, 4) - zombie.positionY) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot15 = (Memory.readFloat32(target, 8) - zombie.positionZ) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot16 = ((context.gridCol + computedMetricSlot14) * (context.gridCol + computedMetricSlot14)) * -0.125;
        Memory.writeFloat32(zombie, 144, vl0_26_x);
        Memory.writeFloat32(zombie, 148, vl0_27_y);
        let computedMetricSlot17 = (context.gridCol + computedMetricSlot14) * ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16));
        Memory.writeInt32(zombie, 156, 0);
        Memory.writeInt32(zombie, 160, 0);
        Memory.writeFloat32(zombie, 152, (computedMetricSlot15 - (computedMetricSlot17 * 0.5)));
        Memory.writeFloat32(zombie, 164, ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16)));
        return computedMetricEighth;
    }

    static getStaticClass() {
        if (!TigerGrassProps._cachedRtClass) {
            TigerGrassProps._cachedRtClass = RtClass.create("TigerGrassProps", Zombie.getStaticClass());
            TigerGrassProps.registerReflection();
        }
        return TigerGrassProps._cachedRtClass;
    }

    static getPropsSecondary(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<TigerGrassProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processTigerGrassTigerLogicFifth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let queryResult = ZombieTigerGrassTiger.getPropsSecondary(zombie);
        Memory.writeUint8(zombie, 16, target);
        workItem = target;
        workItemNext = zombie;
        computedMetric = Memory.readFloat32(queryResult, 464);
        if ((workItem & 254) == 2) {
            queryResultNext = ZombieTigerGrassTiger.getPropsSecondary(zombie);
            queryResultAlt = Math.pow((Memory.readFloat32(queryResultNext, 468)), ((Memory.readUint8(zombie, 16)) - 1));
            computedMetric = queryResultAlt * computedMetric;
        }
        Memory.writeFloat32(zombie, 36, computedMetric);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItemNext = animRig;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
        Memory.writeUint8(workItemAlt, 1060, (workItem));
        return workItemAlt != null;
    }

    static processAnimationStep(zombie, target) {
        let computedMetric = 0, animRig = 0, queryResult = 0, animRigNext = 0, workItemAlt = 0, isMatch = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0;
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, animRigAlt = 0, isMatchExtra = 0, queryResultNext = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 156, target);
        WeakRef.initEmpty(entityWeakRef);
        workItem = (Memory.readInt32((Memory.readInt64(zombie, 8)) + 156)) - 4;
        workItemNext = zombie;
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuardThird: {
                    stepGuard: {
                        stepGuardSecond: {
                            if (workItem <= 9) {
                                computedMetric = Memory.readInt32(ZombieTigerGrassTiger.staticDescriptorPrimary + (workItem << 2)) + ZombieTigerGrassTiger.staticDescriptorPrimary;
                                if (computedMetric == 0) {
                                    animRig = Plant.getAnimRig();
                                    animRig.playWalkAnim();
                                    queryResult = WeakRef.clear(entityWeakRef);
                                    return queryResult;
                                }
                                if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5)) {
                                    queryResult = WeakRef.clear(entityWeakRef);
                                    return queryResult;
                                }
                                if (computedMetric == 6) break stepGuard;
                                if (computedMetric == 7) break stepGuardSecond;
                                if (computedMetric == 8) {
                                    workItem = Memory.readUint8(zombie, 16);
                                    if (workItem <= 1) {
                                    ZombieTigerGrassTiger.processTigerGrassTigerLogicFifth(zombie, ((workItem) + 1));
                                    }
                                    queryResult = WeakRef.clear(entityWeakRef);
                                    return queryResult;
                                }
                                if (computedMetric == 9) break stepGuardThird;
                                queryResult = WeakRef.clear(entityWeakRef);
                                return queryResult;
                            }
                            queryResult = WeakRef.clear(entityWeakRef);
                            return queryResult;
                        }
                        animRigNext = Plant.getAnimRig();
                        workItemNext = animRigNext;
                        workItemAlt = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
                        WeakRef.initFromObject(localDataAlt, 0);
                        localDataAux = 0;
                        localDataExtra = 0;
                        (((queryResultNext & 1) != 0) ? workItemNext : 0).updateComponents(localDataAlt);
                        WeakRef.clear();
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    ZombieTigerGrassTiger.processTigerGrassTigerLogicFifth(zombie, 3);
                    ZombieTigerGrassTiger.processTigerGrassTigerLogicEighth(Memory.readInt64(zombie, 8), 1, entityWeakRefNext);
                    WeakRef.assign(entityWeakRef, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    isMatch = WeakRef.isValid(entityWeakRef);
                    if ((isMatch & 1) != 0) {
                        isMatchNext = WeakRef.isValid(entityWeakRef);
                        if ((isMatchNext & 1) != 0) {
                            queryResultAlt = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                            isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                            timeMgr = queryResultAlt;
                            if ((isMatchAlt & 1) != 0) break stepGuardFourth;
                            queryResultAux = WeakRef.getTableId(entityWeakRefNext);
                            queryResultExtra = ObjectIdManager.getTable(timeMgr, queryResultAux);
                            result = queryResultExtra;
                            if (result == 0) break stepGuardFourth;
                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            timeMgr = queryResultFifth;
                            break stepGuardFifth;
                        }
                    }
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                    if (workItem <= 1) {
                        ZombieTigerGrassTiger.processTigerGrassTigerLogicFifth(zombie, ((workItem) + 1));
                    }
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                timeMgr = TimeManager.getInstance();
                queryResultSixth = ZombieTigerGrassTiger.getPropsSecondary(zombie);
                Memory.writeFloat32((Memory.readInt64(zombie, 8)) + 204, (timeMgr.curTime + Memory.readFloat32(queryResultSixth, 456)));
                animRigAlt = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                workItemNext = animRigAlt;
                if (workItemNext != 0) {
                    result = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
                    localData = 0;
                    localData = 8;
                    localDataNext = 0;
                    entityWeakRefNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    PopAnimRig.playClipWithCallback(result, localData, 0, entityWeakRefNext);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                result = 0;
                localData = 0;
                localData = 8;
                localDataNext = 0;
                entityWeakRefNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(result, localData, 0, entityWeakRefNext);
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSeventh = ZombieTigerGrassTiger.processTigerGrassTigerLogicSixth(zombie, timeMgr);
        if ((queryResultSeventh & 1) == 0) {
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        let isMatchAux = WeakRef.isValid(zombie + 24);
        timeMgr = zombie + 24;
        if ((isMatchAux & 1) != 0) {
            isMatchExtra = WeakRef.isValid(timeMgr);
            if ((isMatchExtra & 1) != 0) {
                resolvedEntity = WeakRef.resolve(timeMgr);
                Board.attachEffectToEntity(timeMgr);
            }
        }
        let animRigAux = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItemNext = animRigAux;
        let workItemAux = rt_dynamic_cast<PlantAnimRig_TigerGrass>workItemNext;
        WeakRef.initFromObject(localDataFifth, 0);
        localDataSixth = 0;
        localDataSeventh = 0;
        (((queryResultEighth & 1) != 0) ? workItemNext : 0).updateComponents(localDataFifth);
        WeakRef.clear();
        queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processTigerGrassTigerLogicSixth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, computedMetric = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0;
        let targetX = 0;
        targetX = target.positionX;
        let queryResult = Zombie.processEntityLogicVariant17(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
        workItem = zombie;
        shouldJumpSecond = false;
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                computedMetric = zombie.getStolenResourceCount(target);
                workItem = computedMetric;
            } else {
                workItem = 0;
            }
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            shouldJumpFirst = false;
            if ((isMatchNext & 1) != 0) {
                if (((target.entityFlags) & BitUtils.bitMask(1)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = ZombieTigerGrassTiger.processTigerGrassTigerLogic(target, 2050);
                    workItem = queryResultNext ^ 1;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return (workItem) & 1;
    }

    static processTigerGrassTigerLogicSeventh(zombie) {
        return ZombieTigerGrassTiger.processAnimationStep(zombie, 13);
    }

    static processLvl1Tiger(zombie, target, context, options, duration) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false;
        let workItem = 0, queryResult = 0, isMatch = 0, rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefNext = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = zombie + 376;
        workItemNext = target;
        workItemAlt = context;
        workItemAux = options & 1;
        if (result != workItemNext) {
            workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), workItem);
        }
        Memory.writeFloat32(zombie, 404, duration);
        Memory.writeUint8(zombie, 400, (workItemAlt));
        Memory.writeUint8(zombie, 409, (workItemAux));
        workItemAux = localDataSlot15;
        shouldJumpEighth = false;
        if ((Memory.readUint8(zombie, 408)) != 0) {
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 6;
            localDataSixth = StringUtils.packAscii("lvl");
            NativeRuntime.std_to_string(((workItemAlt) & 255), localDataAlt);
            queryResultAux = Engine.executeHelperVariant27(localDataFifth, (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
            localDataNinth = Memory.readInt64(queryResultAux, 16);
            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(queryResultAux));
            Memory.writeInt64(queryResultAux, 0);
            Memory.writeInt64(queryResultAux, 8, 0);
            Memory.writeInt64(queryResultAux, 16, 0);
            queryResultExtra = Engine.executeHelperVariant27(entityWeakRefNext, ("_tiger_back" | 1), 11);
            Memory.writeInt64(workItemAux, 7, Memory.readInt64(queryResultExtra, 8));
            localDataSlot15 = Memory.readInt64(queryResultExtra, 1);
            Memory.writeInt64(queryResultExtra, 0);
            Memory.writeInt64(queryResultExtra, 8, 0);
            Memory.writeInt64(queryResultExtra, 16, 0);
            workItemAlt = Memory.readInt64(queryResultExtra, 16);
            workItemExtra = Memory.readUint8(queryResultExtra);
            if ((localDataTenth & 1) != 0) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                localDataTenth = 0;
            }
        } else {
            localDataFifth = 0;
            localDataSeventh = 0;
            localDataEighth = 0;
            localDataFifth = 6;
            localDataSixth = StringUtils.packAscii("lvl");
            NativeRuntime.std_to_string(((workItemAlt) & 255), localDataAlt);
            queryResultFifth = Engine.executeHelperVariant27(localDataFifth, (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
            localDataNinth = Memory.readInt64(queryResultFifth, 16);
            Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128(queryResultFifth));
            Memory.writeInt64(queryResultFifth, 0);
            Memory.writeInt64(queryResultFifth, 8, 0);
            Memory.writeInt64(queryResultFifth, 16, 0);
            localData = 12;
            localDataNext = 0;
            queryResultSixth = Engine.executeHelperVariant27(entityWeakRefNext, (localData | 1), 6);
            Memory.writeInt64(workItemAux, 7, Memory.readInt64(queryResultSixth, 8));
            localDataSlot15 = Memory.readInt64(queryResultSixth, 1);
            Memory.writeInt64(queryResultSixth, 0);
            Memory.writeInt64(queryResultSixth, 8, 0);
            Memory.writeInt64(queryResultSixth, 16, 0);
            workItemAlt = Memory.readInt64(queryResultSixth, 16);
            workItemExtra = Memory.readUint8(queryResultSixth);
            if ((localDataTenth & 1) == 0) {
                localDataTenth = 0;
            } else {
                Memory.writeUint8(localDataSlot13, 0);
                localDataSlot12 = 0;
            }
            Engine.executeHelperVariant11(localDataTenth, 0);
            localDataTenth = workItemExtra;
            localDataSlot15 = 0;
            localDataSlot11 = localDataSlot15;
            localDataSlot12 = Memory.readInt64(workItemAux, 7);
            localDataSlot13 = workItemAlt;
            Memory.writeInt64(workItemAux, 7, 0);
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            enterBranchStep12 = false;
            while (true) {
                enterBranchStep16 = false;
                while (true) {
                    enterBranchStep22 = false;
                    while (true) {
                        enterBranchStep27 = false;
                        while (true) {
                            if (enterBranchStep27 || (enterBranchStep22 || (enterBranchStep16 || (enterBranchStep12 || ((localData & 1) == 0))))) {
                                enterBranchStep28 = Boolean(enterBranchStep27);
                                if (!enterBranchStep28) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    if (!enterBranchStep23) {
                                        enterBranchStep17 = Boolean(enterBranchStep16);
                                        if (!enterBranchStep17) {
                                            enterBranchStep13 = Boolean(enterBranchStep12);
                                            if (!enterBranchStep13) {
                                                if ((entityWeakRefNext & 1) != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep28 || (enterBranchStep23 || (enterBranchStep17 || (enterBranchStep13 || (!shouldJumpStep11))))) {
                                    if (!enterBranchStep28) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (!enterBranchStep24) {
                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                        }
                                        if (!enterBranchStep24) {
                                            if (!enterBranchStep18) {
                                                enterBranchStep14 = Boolean(enterBranchStep13);
                                            }
                                        }
                                    }
                                    enterBranchStep27 = false;
                                    if (!enterBranchStep24) {
                                        if (!enterBranchStep18) {
                                            if (!enterBranchStep14) {
                                                if ((localDataAlt & 1) != 0) {
                                                    shouldJumpStep9 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep24 || (enterBranchStep18 || (enterBranchStep14 || (!shouldJumpStep9)))) {
                                        if (!enterBranchStep24) {
                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                            if (!enterBranchStep19) {
                                                skipSectionStep15 = Boolean(enterBranchStep14);
                                            }
                                        }
                                        enterBranchStep22 = false;
                                        if (enterBranchStep19 || (!skipSectionStep15)) {
                                            enterBranchStep20 = Boolean(enterBranchStep19);
                                            if (enterBranchStep20 || ((localDataFifth & 1) != 0)) {
                                                enterBranchStep16 = false;
                                                Memory.release(localDataEighth);
                                            }
                                        }
                                        skipSectionStep15 = false;
                                        enterBranchStep12 = false;
                                        queryResult = Engine.invokeGetInstanceHelperVariant7(zombie);
                                        workItemAux = queryResult;
                                        if (workItemAux != 0) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 8));
                                            isMatch = WeakRef.isValid(entityWeakRefNext);
                                            workItemAlt = workItemAux + 8;
                                            if ((isMatch & 1) != 0) {
                                                rtClass = Plant.getStaticClass();
                                                isMatchNext = workItemAux.isInstanceOf(rtClass);
                                                WeakRef.clear(entityWeakRefNext);
                                                if ((isMatchNext & 1) == 0) {
                                                    queryResultNext = Engine.invokeGetInstanceHelperVariant16(zombie);
                                                    localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                                    queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                                                    result = queryResultSeventh;
                                                    if ((localDataTenth & 1) != 0) {
                                                        queryResultAlt = Memory.release(localDataSlot13);
                                                        result = queryResultAlt;
                                                    }
                                                    return result;
                                                }
                                                WeakRef.initEmpty(entityWeakRefNext);
                                                WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
                                                WeakRef.initEmpty(entityWeakRef);
                                                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                                WeakRef.copyAssign((zombie + 416), entityWeakRef);
                                                WeakRef.clear(entityWeakRef);
                                            }
                                            WeakRef.clear(entityWeakRefNext);
                                        }
                                        queryResultNext = Engine.invokeGetInstanceHelperVariant16(zombie);
                                        localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                        queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                                        result = queryResultSeventh;
                                        if ((localDataTenth & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataSlot13);
                                            result = queryResultAlt;
                                        }
                                        return result;
                                    }
                                }
                            }
                            shouldJumpStep26 = false;
                            if (!shouldJumpStep11) {
                                skipSectionStep10 = Boolean(shouldJumpStep9);
                                if (!skipSectionStep10) {
                                    Memory.release(localDataNext);
                                }
                                shouldJumpStep25 = false;
                                if (!skipSectionStep10) {
                                    if ((entityWeakRefNext & 1) == 0) {
                                        shouldJumpStep25 = true;
                                    }
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                            }
                            if (shouldJumpStep26) {
                                enterBranchStep27 = true;
                                continue;
                            }
                            break;
                        }
                        if (!skipSectionStep10) {
                            Memory.release(localDataNinth);
                        }
                        shouldJumpStep21 = false;
                        if (!skipSectionStep10) {
                            if ((localDataAlt & 1) == 0) {
                                shouldJumpStep21 = true;
                            }
                        }
                        if (shouldJumpStep21) {
                            enterBranchStep22 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionStep10 = false;
                    Memory.release(localDataExtra);
                    if ((localDataFifth & 1) != 0) {
                        enterBranchStep16 = true;
                        continue;
                    }
                    break;
                }
                enterBranchStep12 = true; continue;
                break;
            }
            Memory.writeUint8(localDataSlot13, 0);
            localDataSlot12 = 0;
        }
        Engine.executeHelperVariant11(localDataTenth, 0);
        localDataTenth = workItemExtra;
        localDataSlot15 = 0;
        localDataSlot11 = localDataSlot15;
        localDataSlot12 = Memory.readInt64(workItemAux, 7);
        localDataSlot13 = workItemAlt;
        Memory.writeInt64(workItemAux, 7, 0);
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchSecond || ((localData & 1) == 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (!enterBranchThird) {
                                if ((entityWeakRefNext & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchSeventh || (enterBranchThird || (!shouldJumpFirst))) {
                            if (!enterBranchSeventh) {
                                skipSectionFourth = Boolean(enterBranchThird);
                            }
                            enterBranchSixth = false;
                            if (!skipSectionFourth) {
                                if ((localDataAlt & 1) != 0) break stepGuard;
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            if ((localDataFifth & 1) != 0) {
                                Memory.release(localDataEighth);
                                queryResultNext = Engine.invokeGetInstanceHelperVariant16(zombie);
                                localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                                result = queryResultSeventh;
                                if ((localDataTenth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSlot13);
                                    result = queryResultAlt;
                                }
                                return result;
                            }
                            queryResultNext = Engine.invokeGetInstanceHelperVariant16(zombie);
                            localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
                            result = queryResultSeventh;
                            if ((localDataTenth & 1) != 0) {
                                queryResultAlt = Memory.release(localDataSlot13);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpFirst) {
                        Memory.release(localDataNext);
                        if ((entityWeakRefNext & 1) == 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                Memory.release(localDataNinth);
                if ((localDataAlt & 1) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(localDataExtra);
        if ((localDataFifth & 1) != 0) {
            Memory.release(localDataEighth);
        }
        queryResultNext = Engine.invokeGetInstanceHelperVariant16(zombie);
        localDataSlot14 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        queryResultSeventh = PopAnimRig.playClipWithCallback(queryResultNext, localDataTenth, 0, localDataSlot14);
        result = queryResultSeventh;
        if ((localDataTenth & 1) != 0) {
            queryResultAlt = Memory.release(localDataSlot13);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_TigerGrass", 1064);
        }
    }

    static processTigerGrassTigerLogicEighth(zombie, target, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        (Memory.readInt64(zombie, 128)).executeDeath(localDataNext);
        let queryResult = (Memory.readInt64(zombie, 128)).startResourceSteal(target);
        localData = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).stopResourceSteal(target);
        resolvedEntity = target;
        workItem = queryResultNext;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).isVisibleOnScreen(localDataNext, (resolvedEntity), localData, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                isMatchNext = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        if (((workItem) & BitUtils.bitMask(2)) != 0) {
            (Memory.readInt64(zombie, 128)).getRenderSortOrder(localDataNext, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

    static processButterLogicSecondary(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant195((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
