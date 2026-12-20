/**
 * ZombieZombossMech_LostCity extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_LostCity -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_LostCity extends ZombieZombossMech {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    isTargetableOnBoard() {
        return BoardEntity.computeRenderOrder(406990, 4, 0);
    }

    calculateScaledMaxHealth() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, vl5_2_x = 0, vl5_3_y = 0, computedMetricAux = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.isInState(19);
        result = queryResult;
        workItem = this;
        computedMetric = 0.0;
        if ((result & 1) == 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.propertySheetRef);
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            workItem = queryResultNext;
            computedMetricNext = this.positionZ;
            if ((isMatch & 1) == 0) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultExtra;
                    WeakRef.clear(entityWeakRefNext, Math.max((340.0 - computedMetricNext), 0.0), 0.0);
                    vl5_2_x = Memory.readFloat32(workItem, 248) * (Math.min(Math.max((340.0 - computedMetricNext), 0.0), 340.0) / 340.0);
                    vl5_3_y = Memory.readFloat32(workItem, 252) * (Math.min(Math.max((340.0 - computedMetricNext), 0.0), 340.0) / 340.0);
                    Memory.writeBlock128(localData, simd_pack_f32x2(vl5_2_x, vl5_3_y));
                    computedMetricAux = WeakRef.clear(entityWeakRef, simd_pack_f32x2(vl5_2_x, vl5_3_y), (Math.min(Math.max((340.0 - computedMetricNext), 0.0), 340.0) / 340.0));
                    result = computedMetricAux;
                    computedMetricAlt = Memory.readBlock128(localData);
                    return result;
                }
            }
            workItem = 0;
            WeakRef.clear(entityWeakRefNext, Math.max((340.0 - computedMetricNext), 0.0), 0.0);
            vl5_2_x = Memory.readFloat32(workItem, 248) * (Math.min(Math.max((340.0 - computedMetricNext), 0.0), 340.0) / 340.0);
            vl5_3_y = Memory.readFloat32(workItem, 252) * (Math.min(Math.max((340.0 - computedMetricNext), 0.0), 340.0) / 340.0);
            Memory.writeBlock128(localData, simd_pack_f32x2(vl5_2_x, vl5_3_y));
            computedMetricAux = WeakRef.clear(entityWeakRef, simd_pack_f32x2(vl5_2_x, vl5_3_y), (Math.min(Math.max((340.0 - computedMetricNext), 0.0), 340.0) / 340.0));
            result = computedMetricAux;
            computedMetricAlt = Memory.readBlock128(localData);
        }
        return result;
    }

    setupFromProperties() {
        super.setupFromProperties();
        return Engine.executeHelperVariant102(this, 1);
    }

    onPhaseChanged(target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ZombieZombossMech_LostCity.processOrbitalStrikeDefLogicFourth(target);
        workItem = Memory.readInt64(ZombieZombossMech_LostCity.staticDescriptorPrimary);
        workItemNext = queryResult;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(ZombieZombossMech_LostCity.staticDescriptorPrimary);
        }
        let queryResultNext = BoardEvents.getSubsystem(workItem, workItemNext);
        result = queryResultNext;
        if (result != 0) {
            ZombieZombossMech_LostCity.processZombossDinoLaserLogicNinth(result, 0);
        }
        let props = Zombie.getPropertySheet(this);
        let propsNext = Zombie.getPropertySheet(this);
        return ZombieZombossMech_LostCity.getEffect_PopAnim(target, (props + 576), (propsNext + 648));
    }

    getBossFootprintGridRect() {
        return;
    }

    static processOrbitalStrikeDefLogicFourth(zombie) {
        return zombie + 144;
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(target, entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Engine.executeHelperVariant73((zombie + 144), computedMetricNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        let queryResultAlt = EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, 412001, computedMetric, simd_splat_imm(1));
        return queryResultAlt;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_LostCity.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_LostCity.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_LostCity.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_LostCity", workItem, ZombieZombossMech_LostCity.createInstance);
            ZombieZombossMech_LostCity.registerReflection();
            result = Memory.readInt64(ZombieZombossMech_LostCity.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_LostCity", 1384);
        }
    }

    static processZombossDinoLaserLogicEighth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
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
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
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
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processZombossDinoLaserLogicNinth(zombie, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombieZombossMech_LostCity.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
