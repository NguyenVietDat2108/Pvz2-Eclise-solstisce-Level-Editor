/**
 * ZombiePharaoh extends Zombie
 * Hierarchy: ZombiePharaoh -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePharaoh extends Zombie {
    constructor() {
        super();
        this.helmDamageIndex = null;
    }

    getRtClass() {
        if (!ZombiePharaoh._cachedRtClass) {
            ZombiePharaoh._cachedRtClass = RtClass.create("ZombiePharaoh", Zombie.getStaticClass());
            ZombiePharaoh.registerReflection();
        }
        return ZombiePharaoh._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Zombie.prototype.initialize.call();
        let rtClass = ZombiePharaoh.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        localDataFifth = 0;
        localDataSeventh = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
        localDataSixth = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataSixth = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 33, 0);
        localDataAux = 0;
        Memory.writeUint8(allocatedBuffer, 32, 121);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataFifth, Memory.readBlock128("1"));
        localDataExtra = 0;
        let allocatedBufferNext = Memory.allocate(48);
        localDataExtra = allocatedBufferNext;
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
        Memory.writeUint8(allocatedBufferNext, 32, 121);
        Memory.writeUint8(allocatedBufferNext, 33, 0);
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultNext = ZombiePharaoh.processEntityLogicVariant54(queryResult, localDataSeventh, localDataFifth, localDataAux, localDataNext);
        result = queryResultNext;
        if ((localDataNext & 1) == 0) {
            if ((localDataAux & 1) != 0) {
                queryResultAlt = Memory.release(localDataExtra);
                result = queryResultAlt;
                if ((localDataFifth & 1) != 0) {
                queryResultAux = Memory.release(localDataSixth);
                return queryResultAux;
                }
                return result;
            }
            if ((localDataFifth & 1) != 0) {
                queryResultAux = Memory.release(localDataSixth);
                result = queryResultAux;
            }
            return result;
        }
        let queryResultExtra = Memory.release(localDataAlt);
        result = queryResultExtra;
        if ((localDataAux & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
            queryResultAux = Memory.release(localDataSixth);
            result = queryResultAux;
            }
            return result;
        }
        queryResultAlt = Memory.release(localDataExtra);
        result = queryResultAlt;
        if ((localDataFifth & 1) != 0) {
            queryResultAux = Memory.release(localDataSixth);
            return queryResultAux;
        }
        return result;
    }

    onArmorBroken() {
        return this.enterState("ZS_Pharaoh_BustingOut");
    }

    setupFromProperties() {
        return;
    }

    getHelmHitSound(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        workItem = Memory.readInt64(target);
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = this.getActiveHelmHealthFraction();
                result = queryResult;
                workItem = queryResult;
                if (result != this.helmDamageIndex) {
                animRig = Zombie.getAnimRig(this);
                queryResultNext = ZombiePharaoh.processPharaohLogicFourth(animRig, (workItem));
                this.helmDamageIndex = workItem;
                result = queryResultNext;
                }
                return result;
            }
        }
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 29801);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        BoardEntity.playSound(this, "Play_Zomb_Egypt_Pharaoh_Impact_Hit", 0.0);
        this.boardEntityFlags = this.boardEntityFlags | 2;
        queryResult = this.getActiveHelmHealthFraction();
        result = queryResult;
        workItem = queryResult;
        if (result != this.helmDamageIndex) {
            animRig = Zombie.getAnimRig(this);
            queryResultNext = ZombiePharaoh.processPharaohLogicFourth(animRig, (workItem));
            this.helmDamageIndex = workItem;
            result = queryResultNext;
        }
        return result;
    }

    spawnDroppedHelmParticle() {
        let localData = 0, localDataNext = 0;
        this.enterState("ZS_Pharaoh_BustingOut");
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("reak"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        BoardEntity.playSound(this, "Play_Zomb_Egypt_Pharaoh_Impact_Break", 0.0);
        return 0;
    }

    enterStatePharaohBustingOut() {
        let queryResultNext = 0, computedMetricExtra = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0;
        BoardEntity.playSound(this, "Play_CamelPanel_Break", 0.0);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        Zombie.getTypeRefPtr(this);
        let queryResult = Zombie.getFacingMultiplier();
        Memory.writeFloat64(localDataNext, queryResult);
        Memory.writeBlock128(localData, this.positionX);
        resolvedEntityNext = queryResultNext;
        targetY = this.positionY;
        computedMetricNext = this.positionZ;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.type);
        let workItem = resolvedEntityNext;
        computedMetricAux = Memory.readFloat64(workItem, 228);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
        Engine.invokeIsValidHelperVariant2((resolvedEntityNext + 128), entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        computedMetricExtra = "break_power";
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetricExtra, 0);
        computedMetric = targetY - computedMetricNext;
        let computedMetricFifth = simd_pack_f32x2((Memory.readFloat32(localData) - (computedMetricAlt * Memory.readFloat32(localDataNext))), (computedMetric - (simd_lane_f32(computedMetricAux, 1) * Memory.readFloat32(localDataNext))));
        Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localData) - (computedMetricAlt * Memory.readFloat32(localDataNext))));
        Memory.writeFloat32(localDataAux, (computedMetric - (simd_lane_f32(computedMetricAux, 1) * Memory.readFloat32(localDataNext))));
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1, computedMetricFifth, simd_pack_f32x2(Memory.readFloat32(localData), computedMetric));
        resolvedEntity.onPositionUpdated(Memory.readBlock128(localDataNext));
        let queryResultAlt = this.isTargetableOnBoard();
        Memory.writeInt32(resolvedEntity, 28, (queryResultAlt + 1));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        computedMetricExtra = "onBustingOutAnimDone";
        ZombiePharaoh.processPharaohLogic(entityWeakRefExtra, entityWeakRefNext, computedMetricExtra);
        ZombiePharaoh.processPharaohLogicTertiary(resolvedEntity, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let animRig = Zombie.getAnimRig(this);
        let queryResultAux = animRig.updateCustomVisualStage();
        return queryResultAux;
    }

    updateStatePharaohBustingOut() {
        return;
    }

    exitStatePharaohBustingOut() {
        return;
    }

    static processPharaohLogic(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate1_StandaloneEffect.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = ZombiePharaoh.processPharaohLogicSecondary(zombie);
        return queryResult;
    }

    static processPharaohLogicSecondary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant194(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant15((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processPharaohLogicTertiary(zombie, target) {
        let workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = WeakRef.copyAssign(zombie + 64);
        result = queryResult;
        if ((zombie + 64) != target) {
            workItem = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemNext = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            queryResultNext = StringUtils.assign((zombie + 72), workItem, workItemNext);
            result = queryResultNext;
        }
        Memory.writeBlock128(zombie + 116, Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 104, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 136, target.maxBaseHealth);
        Memory.writeUint8(zombie, 144, (Memory.readUint8(target, 80)));
        return Memory.readBlock128(target + 40);
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePharaoh", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombiePharaoh.getStaticClass(), [
            { stateId: 16, name: "ZS_Pharaoh_BustingOut", onEnter: "enterStatePharaohBustingOut", onUpdate: "updateStatePharaohBustingOut", onExit: "exitStatePharaohBustingOut" },
        ]);
    }

    static processPharaohLogicFourth(zombie, target) {
        Memory.writeInt32(zombie, 668, target);
        return zombie.getActiveHelmHealthFraction();
    }

    static getStaticClass() {
        if (!ZombieAmbientAudioSubsystem._cachedRtClass) {
            ZombieAmbientAudioSubsystem._cachedRtClass = RtClass.create("ZombieAmbientAudioSubsystem", BoardEntity.getStaticClass());
            ZombieAmbientAudioSubsystem.registerReflection();
        }
        return ZombieAmbientAudioSubsystem._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAmbientAudioSubsystem", 40);
        }
    }

    static processEntityLogicVariant54(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemTenth = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0;
        let targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAux = Memory.readInt64(zombie, 16);
        workItemExtra = Memory.readInt64((zombie + 16) + 8) - Memory.readInt64(zombie, 16);
        workItemFifth = zombie + 16;
        if ((Memory.readInt64(workItemFifth, 8) - workItemAux) != 0) {
            workItemSixth = target + 8;
            workItemSeventh = workItemAux + 80;
            workItemEighth = workItemExtra >> 7;
            workItemNinth = 0;
            do {
                queryResultAlt = Memory.compare(workItemSeventh, workItemSixth, 16);
                targetX = queryResultAlt;
                if (targetX == 0) {
                    if (Memory.readInt64(workItemSeventh, 16) == target.positionX) {
                        if ((workItemSeventh.positionX) == (target.positionZ)) return targetX;
                    }
                }
                workItemSeventh = workItemSeventh + 128;
                workItemNinth = workItemNinth + 1;
            } while (workItemEighth > workItemNinth);
        }
        Memory.fill(localDataFifth, 0, 72);
        workItemSixth = localDataFifth;
        if (workItemSixth != context) {
            workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            StringUtils.assign(localDataFifth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItem);
        }
        targetX = workItemSixth + 24;
        if (targetX != options) {
            workItemNext = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemNext);
        }
        Memory.writeBlock128((workItemSixth + 80) + 12, Memory.readBlock128(target + 20));
        Memory.writeBlock128((workItemSixth + 80), Memory.readBlock128(target + 8));
        targetX = localDataFifth + 48;
        if (targetX != workItemTenth) {
            workItemAlt = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
            StringUtils.assign(targetX, ((((Memory.readUint8(workItemTenth)) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1)), workItemAlt);
        }
        targetX = zombie.positionX;
        shouldJumpFirst = false;
        if (targetX != zombie.positionZ) {
            queryResultAux = ZombiePharaoh.processEntityLogicVariant56(targetX, localDataFifth);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 128));
            targetX = queryResultAux;
            if ((localDataAux & 1) == 0) {
                shouldJumpFirst = true;
            }
        } else {
            queryResultExtra = ZombiePharaoh.processEntityLogicVariant55(zombie, localDataFifth);
            targetX = queryResultExtra;
            if ((localDataAux & 1) == 0) {
                if ((localDataNext & 1) != 0) {
                    queryResult = Memory.release(localDataAlt);
                    targetX = queryResult;
                    if ((localDataFifth & 1) != 0) {
                        queryResultNext = Memory.release(localData);
                        return queryResultNext;
                    }
                    return targetX;
                }
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    targetX = queryResultNext;
                }
                return targetX;
            }
        }
        let queryResultFifth = Memory.release(localDataExtra);
        targetX = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
                queryResultNext = Memory.release(localData);
                targetX = queryResultNext;
            }
            return targetX;
        }
        queryResult = Memory.release(localDataAlt);
        targetX = queryResult;
        if ((localDataFifth & 1) != 0) {
            queryResultNext = Memory.release(localData);
            return queryResultNext;
        }
        return targetX;
    }

    static processEntityLogicVariant55(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemEighth = zombie;
        workItemSlot11 = target;
        workItemSlot13 = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7;
        if ((workItem >> 57) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 7) <= (72057594037927934)) {
                        workItemSlot14 = ((workItemNext >> 6) < workItem) ? workItem : (workItemNext >> 6);
                        if (workItemSlot14 == 0) {
                            workItemNinth = 0;
                            break stepGuard;
                        }
                        if ((workItemSlot14 >> 57) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemSlot14 = 144115188075855871;
                }
                allocatedBuffer = Memory.allocate(workItemSlot14 << 7);
                workItemNinth = allocatedBuffer;
            }
            queryResultNext = ZombiePharaoh.processEntityLogicVariant56((workItemNinth + (workItemSlot13 << 7)), target);
            result = queryResultNext;
            workItem = workItemNinth + (workItemSlot14 << 7);
            workItemNext = (workItemNinth + (workItemSlot13 << 7)) + 128;
            workItemAlt = Memory.readInt64(zombie, 8);
            workItemTenth = workItemNinth + (workItemSlot13 << 7);
            workItemSlot12 = Memory.readInt64(zombie);
            if (workItemAlt != workItemSlot12) {
                workItemAux = 0;
                workItemExtra = workItemSlot12 - workItemAlt;
                workItemFifth = (workItemSlot13 - 1) - (((workItemAlt - 128) - workItemSlot12) >> 7);
                workItemSixth = Sexy_DelegateBase.ClassDescriptor;
                workItemSeventh = Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor;
                do {
                    Memory.writeInt64((workItemTenth + workItemAux) - 112, Memory.readInt64((workItemAlt + workItemAux) - 112));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 128, Memory.readBlock128((workItemAlt + workItemAux) - 128));
                    Memory.writeInt64((workItemAlt + workItemAux) - 120, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 112, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 128, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 88, Memory.readInt64((workItemAlt + workItemAux) - 88));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 104, Memory.readBlock128((workItemAlt + workItemAux) - 104));
                    Memory.writeInt64((workItemAlt + workItemAux) - 96, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 88, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 104, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 64, Memory.readInt64((workItemAlt + workItemAux) - 64));
                    Memory.writeBlock128((workItemTenth + workItemAux) - 80, Memory.readBlock128((workItemAlt + workItemAux) - 80));
                    Memory.writeInt64((workItemAlt + workItemAux) - 72, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 64, 0);
                    Memory.writeInt64((workItemAlt + workItemAux) - 80, 0);
                    Memory.writeInt64((workItemTenth + workItemAux) - 56, workItemSixth);
                    Memory.writeBlock128((workItemTenth + workItemAux) - 48, Memory.readBlock128((workItemAlt + workItemAux) - 48));
                    Memory.writeInt64((workItemTenth + workItemAux) - 56, workItemSeventh);
                    Memory.writeBlock128((workItemTenth + workItemAux) - 36, Memory.readBlock128((workItemAlt + workItemAux) - 36));
                    Memory.writeInt64((workItemTenth + workItemAux) - 16, Memory.readInt64((workItemAlt + workItemAux) - 16));
                    Memory.writeInt32((workItemTenth + workItemAux) - 8, (Memory.readInt32((workItemAlt + workItemAux) - 8)));
                    workItemAux = workItemAux - 128;
                } while (workItemExtra != workItemAux);
                workItemTenth = workItemNinth + (workItemFifth << 7);
                workItemSlot11 = Memory.readInt64(zombie);
                workItemSlot12 = Memory.readInt64(zombie, 8);
            } else {
                workItemSlot11 = workItemSlot12;
            }
            Memory.writeInt64(zombie, workItemTenth);
            Memory.writeInt64(zombie, 8, workItemNext);
            Memory.writeInt64(zombie, 16, workItem);
            if (workItemSlot12 != workItemSlot11) {
                do {
                    if (((Memory.readUint8(workItemSlot12 - 80)) & 1) != 0) {
                        queryResultAlt = Memory.release(Memory.readInt64(workItemSlot12 - 64));
                        result = queryResultAlt;
                    }
                    if (((Memory.readUint8(workItemSlot12 - 104)) & 1) != 0) {
                        queryResultAux = Memory.release(Memory.readInt64(workItemSlot12 - 88));
                        result = queryResultAux;
                    }
                    workItemEighth = workItemSlot12 - 128;
                    if (((Memory.readUint8(workItemSlot12 - 128)) & 1) != 0) {
                        queryResultExtra = Memory.release(Memory.readInt64(workItemSlot12 - 112));
                        result = queryResultExtra;
                    }
                    workItemSlot12 = workItemEighth;
                } while (workItemSlot11 != workItemSlot12);
            }
            if (workItemSlot11 != 0) {
                return Memory.release(workItemSlot11);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEntityLogicVariant56(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = zombie;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(target)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                    } else {
                        workItemNext = Memory.readInt64(target, 8);
                        if (workItemNext >= -16) break stepGuard;
                        workItemAlt = Memory.readInt64(target, 16);
                        shouldJumpSixth = false;
                        if (workItemNext < 23) {
                            Memory.writeUint8(zombie, (workItemNext << 1));
                            workItemAux = zombie + 1;
                            if (workItemNext != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 8, workItemNext);
                            Memory.writeInt64(zombie, 16, allocatedBuffer);
                            Memory.writeInt64(zombie, (((workItemNext + 16) & 18446744073709551600) | 1));
                            workItemAux = allocatedBuffer;
                            queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                            result = queryResult;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemAux + workItemNext, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 24), 0);
                        Memory.writeInt64((zombie + 24) + 8, 0);
                        Memory.writeInt64((zombie + 24) + 16, 0);
                        workItem = target + 24;
                        workItemNext = zombie + 24;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = target.positionZ;
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = target.gridCol;
                            shouldJumpFirst = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemExtra = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 32, workItemAlt);
                                Memory.writeInt64(zombie, 40, allocatedBufferNext);
                                Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemExtra = allocatedBufferNext;
                                queryResultNext = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                result = queryResultNext;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemExtra + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeInt64((zombie + 48), 0);
                            Memory.writeInt64((zombie + 48) + 8, 0);
                            Memory.writeInt64((zombie + 48) + 16, 0);
                            workItem = target + 48;
                            workItemAlt = zombie + 48;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            } else {
                                workItemAux = target.velocityX;
                                if (workItemAux >= -16) break stepGuardThird;
                                workItemExtra = target.velocityZ;
                                if (workItemAux < 23) {
                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                    workItemAlt = workItemAlt + 1;
                                    if (workItemAux != 0) {
                                        queryResultAlt = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                        result = queryResultAlt;
                                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                                        Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                                        Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                                        Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                                        Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                                        Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                                        Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                                        return Memory.readBlock128(target + 80);
                                    }
                                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                                    Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                                    Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                                    Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                                    Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                                    Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                                    Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                                    return Memory.readBlock128(target + 80);
                                }
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 56, workItemAux);
                                Memory.writeInt64(zombie, 64, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBufferAlt;
                                queryResultAlt = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                result = queryResultAlt;
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                            }
                            Memory.writeInt64(zombie, 72, Sexy_DelegateBase.ClassDescriptor);
                            Memory.writeBlock128(zombie + 92, Memory.readBlock128(target + 92));
                            Memory.writeInt64(zombie, 72, Sexy_Delegate1wRet_bool_Zombie_const.ClassDescriptor);
                            Memory.writeBlock128(zombie + 80, Memory.readBlock128(target + 80));
                            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
                            Memory.writeInt32(zombie, 120, (Memory.readInt32(target, 120)));
                            return Memory.readBlock128(target + 80);
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemNext);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

}
