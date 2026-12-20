/**
 * ZombieAnimRig_Camel extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Camel extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Camel._cachedRtClass) {
            ZombieAnimRig_Camel._cachedRtClass = RtClass.create("ZombieAnimRig_Camel", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Camel.registerReflection();
        }
        return ZombieAnimRig_Camel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    spawnHeadDropParticle() {
        let computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        typeDirectory = Memory.readInt64(ZombieAnimRig_Camel.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localData = 0;
        localDataNext = 0;
        localData = 10;
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        let queryResultNext = ZombieAnimRig_Camel.processCamelStepTertiary(typeDirectory);
        WeakRef.clear(entityWeakRef);
        typeDirectory = queryResultNext;
        let queryResultAlt = ZombieAnimRig_Camel.processParticlesSecondary(typeDirectory);
        return queryResultAlt;
    }

    getHeadDropOffset() {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("norm"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let queryResult = this.processMagnetShroomStepEighth("zombie_camel_board_head_etching_norm", localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        Memory.writeFloat32(localDataAlt, 0, (Memory.readFloat32(localDataAlt) + 10.0));
        computedMetric = simd_pack_f32x2((Memory.readFloat32(localDataAlt) + 10.0), (Memory.readFloat32(localDataAux) + 60.0));
        return result;
    }

    onConditionVisualRemoved() {
        let computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        resolvedEntity = Memory.readInt64(ZombieAnimRig_Camel.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
        Engine.executeHelperVariant711("CamelSignHeadDefault", "CamelSignHeadDefault");
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = Engine.executeHelperVariant730(queryResultNext, (((localData & 1) == 0) ? (computedMetricNext | 4) : workItemNext));
        localDataAlt = queryResultAlt;
        let queryResultAux = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAux, localDataAlt);
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = WeakRef.equals(queryResultExtra, localDataAlt);
        localDataAux = queryResultFifth;
        ZombieAnimRig_Camel.processCamelStepSecondary(resolvedEntity, 56, localDataAlt, entityWeakRef);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localDataAlt);
        localDataAux = ZombieAnimRig_Camel.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItem = computedMetricNext;
        computedMetric = resolvedEntity.facingDirection;
        workItemAlt = Memory.readInt64(resolvedEntity, 104);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (computedMetric != workItemAlt) {
                workItemAux = workItem | 1;
                workItemExtra = 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                        localDataNext = Memory.readInt64(computedMetric, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(computedMetric));
                    } else {
                        resolvedEntity = Memory.readInt64(computedMetric, 8);
                        if (resolvedEntity >= -16) break stepGuard;
                        workItem = Memory.readInt64(computedMetric, 16);
                        shouldJumpFirst = false;
                        if (resolvedEntity < 23) {
                            localData = resolvedEntity << 1;
                            workItemNext = workItemAux;
                            if (resolvedEntity != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemNext = allocatedBufferNext;
                            Memory.copy(workItemNext, workItem, resolvedEntity);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNext + resolvedEntity, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    PopAnimRig.setLayerVisible(this, computedMetricNext, ((workItemExtra) & 1));
                    computedMetric = computedMetric + 24;
                    workItemExtra = 0;
                } while (workItemAlt != computedMetric);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(computedMetricNext);
    }

    static processAnimRigStep(zombie, target, context, duration) {
        let rtClass = ZombieAnimRig_Camel.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieAnimRig_Camel.processAnimRigStepFourth(queryResult, zombie, zombie, target, context, duration);
        return queryResult;
    }

    static getStaticClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", PopAnimRig.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static processAnimRigStepFourth(zombie, target, context, options, duration) {
        let workItemNinth = 0, queryResult = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemEighth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(zombie, 148, duration);
        workItem = workItemEighth;
        workItemAux = zombie + 224;
        resolvedEntity = options;
        workItemExtra = context;
        if (workItemAux != workItem) {
            workItemNinth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(workItemAux, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNinth);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (context + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 128), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(zombie, 212, 0);
        Memory.writeInt64(zombie, 204, 0);
        workItemNext = Memory.readInt64(options);
        workItemExtra = zombie + 128;
        if (Memory.readInt64(options, 8) != workItemNext) {
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 12297829382473034411;
            do {
                localData = 0;
                localDataAlt = 0;
                queryResult = PlantGraveBuster.processGraveBusterStepFifth(target, (workItemNext + workItemFifth), entityWeakRefNext);
                if (queryResult != 0) {
                    workItemNext = localData;
                    workItemAlt = Memory.readInt32(zombie, 212);
                    if (workItemAlt != 0) {
                        workItemTenth = ((workItemNext) < (Memory.readInt32(zombie, 204))) ? (workItemNext) : (Memory.readInt32(zombie, 204));
                        workItemSlot11 = (((workItemAlt) + (Memory.readInt32(zombie, 204))) < (localDataAlt + (workItemNext))) ? (localDataAlt + (workItemNext)) : ((workItemAlt) + (Memory.readInt32(zombie, 204)));
                        workItemSlot12 = (localDataNext < (Memory.readInt32(zombie, 208))) ? localDataNext : (Memory.readInt32(zombie, 208));
                        workItemSlot13 = (((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208))) < (localDataAux + localDataNext)) ? (localDataAux + localDataNext) : ((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208)));
                        Memory.writeInt32(zombie, 204, workItemTenth);
                        Memory.writeInt32(zombie, 208, workItemSlot12);
                        Memory.writeInt32(zombie, 212, (workItemSlot11 - workItemTenth));
                        workItemNext = workItemSlot13 - workItemSlot12;
                    } else {
                        Memory.writeInt32(zombie, 204, (workItemNext));
                        Memory.writeInt64(zombie, 208, localDataNext);
                        workItemNext = localDataAux;
                    }
                    Memory.writeInt32(zombie, 216, (workItemNext));
                }
                workItemNext = Memory.readInt64(options);
                workItemFifth = workItemFifth + 24;
                workItemSixth = workItemSixth + 1;
            } while ((((Memory.readInt64(options, 8) - workItemNext) >> 3) * workItemSeventh) > workItemSixth);
        }
        resolvedEntity = WeakRef.resolve(workItemExtra);
        let queryResultNext = PlantGraveBuster.processGraveBusterStepFifth(resolvedEntity, workItemAux, (zombie + 164));
        Memory.writeInt64(zombie, 256, queryResultNext);
        result = queryResultNext;
        if (result != 0) {
            Memory.writeUint8(result, 10, 1);
        }
        return result;
    }

    static processParticlesSecondary(zombie) {
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataNext = 18;
        localDataAlt = 0;
        localData = 0;
        localDataAux = 0;
        zombie.playClip("particles", 0, 0, localDataAux);
        result = localDataAux;
        workItem = zombie;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let computedMetric = zombie.getHeadDropHideLayers();
        zombie.getHeadParticleLayerName(localDataNext);
        let computedMetricNext = ZombieAnimRig_Camel.processAnimRigStep(zombie, computedMetric, localDataNext, 0.75);
        return computedMetricNext;
    }

    static processCamelStep(zombie, target) {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        result = zombie + 640;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        return zombie.updateDamageStageVisuals();
    }

    static processMagnetShroomStepEighth(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelBoardType", 664);
        }
    }

    static processCamelStepSecondary(zombie, target, context, outResult) {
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
        localDataNext = ZombieAnimRig_Camel.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processCamelStepTertiary(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Engine.executeHelperVariant468((zombie + 128), entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = zombie + 152;
        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Engine.executeHelperVariant289(workItem, queryResultNext);
        localDataNext = 0;
        localData = 0;
        workItem = queryResultAlt;
        stepGuard: {
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItemNext, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
            } else {
                workItemNext = Memory.readInt64(zombie, 160);
                if (workItemNext >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(zombie, 168);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        ZombieAnimRig_Camel.processCamelStep(workItem, computedMetric);
                        WeakRef.clear(entityWeakRef);
                        return workItem;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    ZombieAnimRig_Camel.processCamelStep(workItem, computedMetric);
                    WeakRef.clear(entityWeakRef);
                    return workItem;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            ZombieAnimRig_Camel.processCamelStep(workItem, computedMetric);
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processCamelStepFourth(zombie, target) {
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

    static processCamelStepFifth(zombie, target, options) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = target;
        workItemAlt = zombie + 8;
        workItemAux = Memory.readInt64(zombie, 8);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (Memory.readInt64(workItemAlt) != 0) {
                workItemAlt = zombie + 8;
                repeatStep11: while (true) {
                    queryResult = NativeRuntime.wcscmp(Memory.readInt64(workItemNext), workItemAux.positionZ);
                    shouldJumpStep9 = false;
                    if ((queryResult & BitUtils.bitMask(31)) == 0) {
                        queryResultNext = NativeRuntime.wcscmp(workItemAux.positionZ, Memory.readInt64(workItemNext));
                        if ((queryResultNext & BitUtils.bitMask(31)) == 0) break stepGuard;
                        workItem = Memory.readInt64(workItemAux, 8);
                        workItemAlt = workItemAux + 8;
                        shouldJumpEighth = false;
                        if (workItem != 0) {
                            workItemAux = workItem;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep9) {
                        continue repeatStep11;
                    }
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemAux;
                        workItemAux = workItem;
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        continue repeatStep11;
                    }
                    break;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemAux = zombie;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            workItemNext = Memory.readInt64(workItemAlt);
        }
        enterBranchFourth = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                if (enterBranchSixth || (enterBranchFourth || (!skipSectionThird))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                    }
                    if (enterBranchSeventh || (!enterBranchFifth && (workItemNext != 0))) {
                        enterBranchSixth = false;
                    } else {
                        enterBranchFourth = false;
                        allocatedBuffer = Memory.allocate(48);
                        Memory.writeInt32(allocatedBuffer, 40, 0);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 16, workItemAux);
                        Memory.writeInt64(allocatedBuffer, 32, Memory.readInt64(Memory.readInt64(options)));
                        Memory.writeInt64(workItemAlt, allocatedBuffer);
                        workItem = Memory.readInt64(Memory.readInt64(zombie));
                        workItemNext = allocatedBuffer;
                        if (workItem != 0) {
                            Memory.writeInt64(zombie, workItem);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                    }
                }
                if (!skipSectionThird) {
                    return workItemNext;
                }
                skipSectionThird = false;
                workItemNext = Memory.readInt64(workItemAux);
                workItemAlt = workItemAux;
                if (workItemNext != 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

}
