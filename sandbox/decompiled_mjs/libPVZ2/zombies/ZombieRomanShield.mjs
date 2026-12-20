/**
 * ZombieRomanShield extends ZombieCamel
 * Hierarchy: ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanShield extends ZombieCamel {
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

    getCollisionRect(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        let queryResult = this.hasArmorOfType("RomanShieldTop");
        workItem = queryResult;
        if (((workItem) & 1) != 0) {
            queryResultNext = super.getCollisionRect("RomanShieldTop");
            computedMetric = simd_scvtf(Memory.readFloat32(computedMetricNext));
            computedMetricNext = computedMetric * 1.1;
            Memory.writeInt64(outResult, localData);
            Memory.writeInt32(outResult, 8, localDataNext);
            Memory.writeInt32(outResult, 12, (computedMetric * 1.1));
            result = queryResultNext;
        } else {
            queryResultAlt = super.getCollisionRect(outResult);
            result = queryResultAlt;
        }
        return result;
    }

    onSpawned() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.onSpawned();
        resolvedEntity = WeakRef.resolve(this.type);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        let workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        result = queryResult;
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        workItemAlt = workItemAux;
        if (workItemAlt != 16) {
            if (workItemAlt != 18) {
                if (workItemAlt != 17) return result;
                queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "roman_shield_pair", 17);
                result = queryResultNext;
                if (result != 0) return result;
                resolvedEntity = 1;
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                this.processGridItemSpawn(1, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = this.processZombieSpawn((resolvedEntity), 0);
                return queryResultAlt;
            }
            queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "roman_shield_triad", 18);
            result = queryResultAux;
            if (result != 0) return result;
            resolvedEntity = 2;
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            this.processGridItemSpawn(1, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = this.processZombieSpawn((resolvedEntity), 0);
            return queryResultAlt;
        }
        let queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "roman_shield_top", 16);
        result = queryResultExtra;
        if (result == 0) {
            this.zombieRenderLayerOffset = -1;
        }
        return result;
    }

    canDropArmNow() {
        let workItem = 0;
        let queryResult = this.hasArmorOfType("RomanShieldMain");
        workItem = queryResult;
        return ((workItem) ^ 1) & 1;
    }

    filterArmorDamage(armorInstance, damageInfo, outResult) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = DamageInfo.initialize(outResult);
        let workItemAlt = (((Memory.readUint8(damageInfo)) & 1) == 0) ? ((Memory.readUint8(damageInfo)) >> 1) : Memory.readInt64(damageInfo, 8);
        result = queryResult;
        workItem = Memory.readUint8(damageInfo);
        workItemNext = armorInstance;
        if (workItemAlt == 14) {
            queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(damageInfo, 16) : (damageInfo + 1)), "RomanShieldTop", 14);
            result = queryResultNext;
            if (((Memory.readInt64(armorInstance, 16)) & BitUtils.bitMask(22)) == 0) {
                if ((result) == 0) {
                    Memory.writeInt64(outResult, 16, (Memory.readInt64(outResult, 16) | 8));
                }
            }
        }
        return result;
    }

    handleVirtualCamelSignHeadDefault(target) {
        let queryResultNext = 0, computedMetric = 0;
        let enterBranchFirst = false;
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = target;
        stepGuardSecond: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || (workItem <= 3)) {
                    if (!enterBranchFirst) {
                        stepGuard: {
                            switch (workItem) {
                                case 0:
                                    {
                                        StringUtils.assign("CamelSignHeadDefault", "RomanShieldMain", 15);
                                        break;
                                    }
                                case 1:
                                    {
                                        StringUtils.assign("CamelSignHeadDefault", "RomanShieldMain", 15);
                                        break;
                                    }
                                case 2:
                                    {
                                        StringUtils.assign("CamelSignHeadDefault", "RomanShieldTop", 14);
                                        break;
                                    }
                                case 3:
                                    {
                                        StringUtils.assign("CamelSignHeadDefault", "RomanShieldMain", 15);
                                        break;
                                    }
                                default:
                                    StringUtils.assign("CamelSignHeadDefault", "RomanShieldMain", 15);
                                    break stepGuard;
                            }
                        }
                    }
                    enterBranchFirst = false;
                    localData = 0;
                    localDataNext = 0;
                    if ((localDataAlt & 1) != 0) break stepGuardSecond;
                    localDataNext = localDataAux;
                    Memory.writeBlock128(localData, Memory.readBlock128("CamelSignHeadDefault"));
                    queryResultNext = this.attachArmorByName(computedMetric);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    return result;
                }
                StringUtils.assign("CamelSignHeadDefault", "RomanShieldMain", 15);
                enterBranchFirst = true; continue;
                break;
            }
        }
        if (workItemNext < -16) {
            if (workItemNext < 23) {
                localData = workItemNext << 1;
                workItemAux = "CamelSignHeadDefault" | 1;
                if (workItemNext != 0) {
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResultNext = this.attachArmorByName(computedMetric);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    return result;
                }
                Memory.writeUint8(workItemAux + workItemNext, 0);
                queryResultNext = this.attachArmorByName(computedMetric);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
            localData = ((workItemNext + 16) & 18446744073709551600) | 1;
            workItemAux = allocatedBuffer;
            Memory.copy(workItemAux, workItemAlt, workItemNext);
            Memory.writeUint8(workItemAux + workItemNext, 0);
            queryResultNext = this.attachArmorByName(computedMetric);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    handleVirtualCamelSegment(target, outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((target == 2) ? 16 : 13) << 1));
        let queryResult = Memory.copy((outResult + 1), ((target == 2) ? "roman_shield_top" : "roman_segment"), ((target == 2) ? 16 : 13));
        Memory.writeUint8((outResult + 1) + ((target == 2) ? 16 : 13), 0);
        return queryResult;
    }

    handleVirtualCamelLogicSecondary(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("roma"));
        Memory.writeUint16(outResult, 5, 110);
        return;
    }

    handleVirtualCamelLogicTertiary(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 10);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("roma"));
        Memory.writeUint16(outResult, 5, 110);
        return;
    }

    isCamelFlagEnabled(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 14) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "RomanShieldTop", 14);
            return queryResult != 0;
        }
        return 1;
    }

    isCamelFlagEnabledSecondary() {
        let queryResultNext = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.hasArmorOfType("RomanShieldMain");
        workItem = this;
        if ((queryResult & 1) != 0) {
            queryResultNext = this.hasArmorOfType("RomanShieldTop");
            workItem = queryResultNext ^ 1;
            if ((localDataNext & 1) == 0) return ((workItem) & 1);
            Memory.release(localData);
            return (workItem) & 1;
        }
        workItem = 1;
        return (workItem) & 1;
    }

    static processGravestoneTimeSpawnerLogicEighth(zombie, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSixth((zombie + 296), zombie.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelSegmentType", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieCamel.getStaticClass(), [
            { stateId: 16, name: "ZS_C_CamelIdle", onEnter: "enterStateCamelIdle", onUpdate: "updateStateCamelIdle", onExit: "exitStateCamelIdle" },
            { stateId: 17, name: "ZS_C_Surprised", onEnter: "enterStateSurprised", onUpdate: "updateStateSurprised", onExit: "exitStateSurprised" },
        ]);
    }

    static processGridItemSpawn(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Memory.writeInt32(zombie, 1096, target);
        let isMatch = WeakRef.isValid(context);
        workItem = target;
        if ((isMatch & 1) != 0) {
            queryResult = ZombieRomanShield.getStaticClassVariant2();
            queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, context);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
            ZombieRomanShield.processCamelLogicVariant16(queryResultNext, entityWeakRef, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefAlt);
        }
        zombie.handleVirtualCamelSignHeadDefault(workItem);
        let queryResultAlt = ZombieRomanShield.processGridItemSpawnSecondary(zombie);
        return queryResultAlt;
    }

    static processZombieSpawn(zombie, target, context) {
        let queryResult = 0, queryResultAlt = 0, queryResultExtra = 0, workItemSeventh = 0, queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, targetX = 0, localData = 0, computedMetricNext = 0, entityWeakRefExtra = 0, localDataNext = 0;
        targetX = zombie.positionX;
        computedMetricNext = zombie.positionZ;
        result = zombie;
        workItemNext = context;
        workItemAlt = target;
        workItemFifth = target - 1;
        if ((workItemAlt - 1) >= 0) {
            localDataNext = zombie + 8;
            workItem = 2;
            workItemAux = engine.app;
            workItemSixth = 0;
            do {
                queryResult = ZombieRomanShield.processCamelLogicFourth(zombie);
                computedMetric = simd_scvtf(Memory.readFloat32(queryResult, 564));
                Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + computedMetric));
                ZombieRomanShield.processCamelLogicTertiary(zombie, (((workItemFifth) != (workItemSixth)) ? (workItem) : ((workItem) + 1)), (Memory.readFloat32(targetX) + computedMetric), Memory.readFloat32(targetX), entityWeakRefAux);
                resolvedEntityNext = queryResultNext;
                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                ZombieRomanShield.processEightiesArcadeCabinetLogicFifth(resolvedEntityNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                queryResultAlt = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), entityWeakRefAlt, Memory.readInt32(zombie, 420), 2, -1);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, (queryResultAlt + 8));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                workItemExtra = queryResultAux;
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, localDataNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                ZombieRomanShield.processGridItemSpawn(workItemExtra, (resolvedEntity), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefExtra);
                if (((workItemNext) & 1) != 0) {
                    ZombieRomanShield.processCamelLogicVariant11(resolvedEntityNext, Memory.readFloat64(targetX), Memory.readFloat32(localData), Memory.readFloat32(computedMetricNext));
                } else {
                    BoardEntity.setPosition3D(resolvedEntityNext, targetX);
                }
                WeakRef.clear(entityWeakRefNext);
                queryResultExtra = WeakRef.clear(entityWeakRefAux);
                workItemSeventh = ((workItemSixth) + 1) < (workItemAlt);
                result = queryResultExtra;
                workItem = 2;
                workItemSixth = (workItemSixth) + 1;
            } while (workItemSeventh);
        }
        return result;
    }

    static processCamelLogicTertiary(zombie, target, outResult) {
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0;
        resolvedEntity = target;
        typeDirectory = Memory.readInt64(ZombieRomanShield.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        zombie.handleVirtualCamelSegment((resolvedEntity), localData);
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), localData);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty(outResult);
        }
        resolvedEntity = WeakRef.resolve(outResult);
        let queryResultNext = Engine.executeHelperVariant111(resolvedEntity);
        result = queryResultNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(outResult);
            Engine.invokeExecuteHelperVariant20Helper(resolvedEntity, entityWeakRef);
            WeakRef.assign(outResult, entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelLogicFourth(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieRomanShield.processZombiePropertySheet();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processGridItemSpawnSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if ((Memory.readUint8(result, 1100)) == 0) {
            if (!((Memory.readUint8(zombie, 1101)) == 0) || !((Memory.readUint8(zombie, 1102)) == 0)) {
                Memory.writeUint16((zombie + 1101), 0);
            }
            queryResult = ZombieRomanShield.getStaticClassVariant2();
            queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (zombie + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            ZombieRomanShield.processCamelLogicVariant24(queryResultNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanShield.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanShield.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanShield.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1656, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieCamel", rtClassAlt, ZombieCamel.createInstance);
                ZombieRomanShield.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1656);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieRomanShield", workItem, ZombieRomanShield.createInstance);
            ZombieRomanShield.registerReflectionVariant2();
            result = Memory.readInt64(ZombieRomanShield.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanShield", 1112);
        }
    }

    static processInstantTargetAttackLogic(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieRomanShield.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processCamelLogicVariant11(zombie, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localData, targetY);
        zombie.setPosition(localDataNext);
        Memory.writeInt32(zombie, 476, 0);
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 4096));
        zombie.getWalkSpeed();
        let queryResult = engine.messageRouter.destroyAndFree(ZombieRomanShield.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static attachArmorByName(zombie, target) {
        let allocatedBuffer = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        entityWeakRef = zombie;
        workItem = Memory.readInt64(ZombieRomanShield.staticDescriptorPrimary);
        workItemNext = target;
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
        Engine.executeHelperVariant153(target, entityWeakRefAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localData);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localData);
        localDataNext = queryResultExtra;
        ZombieRomanShield.processInstantTargetAttackLogic(workItem, 56, localData, localDataAlt);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombieRomanShield.staticDescriptorSecondary;
        let isMatch = WeakRef.isValid(localDataAlt);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localDataAlt);
            queryResultSixth = Engine.invokeGetInstanceHelperVariant14(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, zombie);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultSixth + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = Memory.readInt64(zombie, 544);
            workItem = queryResultSixth;
            if (result >= (Memory.readInt64(zombie, 552))) {
                Engine.invokeCopyHandleHelperVariant6((zombie + 536), entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                entityWeakRef = localDataAlt;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 544, (Memory.readInt64(zombie, 544) + 8));
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRef = localDataAlt;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        entityWeakRef = localDataAlt;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static hasArmorOfType(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemSixth != Memory.readInt64(zombie, 544)))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            workItemSeventh = localDataNext | 1;
                            workItemEighth = target + 1;
                            shouldJumpThird = false;
                            shouldJumpSeventh = false;
                        }
                    }
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                resolvedEntity = WeakRef.resolve(workItemSixth);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                ZombieRomanShield.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAlt = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localData;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAux = localDataNext;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemExtra = localDataNext >> 1;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemFifth = Memory.readUint8(target);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (workItemAlt == workItem) {
                                    workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                    if (((workItemAux) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (workItemAlt == 0) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSeventh;
                                            do {
                                                shouldJumpFirst = false;
                                                shouldJumpStep19 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            } while (shouldJumpStep19);
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep17 || (!skipSectionStep11)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                enterBranchStep15 = false;
                                Memory.release(resolvedEntity);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep9 = false;
                        workItemSixth = workItemSixth + 8;
                    } while (workItemSixth != Memory.readInt64(zombie, 544));
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        result = 0;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep13 = false;
                    stepGuard: {
                        shouldJumpStep12 = false;
                        if (workItemAlt != 0) {
                            queryResult = Memory.compare();
                            if (queryResult == 0) break stepGuard;
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            resolvedEntity = WeakRef.resolve(workItemSixth);
            resolvedEntity = resolvedEntity.prevPositionY;
            if ((resolvedEntity) == 0) {
                return 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processBeachSurferLogicFourth(zombie, outResult) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        result = zombie;
        workItemNext = outResult;
        workItemAlt = zombie;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (Memory.readInt64(result, 16) == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
            result = queryResult;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = resolvedEntity + 64;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = resolvedEntity.maxBaseHealth;
                if (workItemAlt >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(resolvedEntity, 80);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processZombiePropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanShield.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanShield.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanShield.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCamelProps", workItem, ZombieRomanShield.staticDescriptorTertiary);
            ZombieCamel.registerReflectionFields();
            result = Memory.readInt64(ZombieRomanShield.staticDescriptorPrimary);
        }
        return result;
    }

    static processEightiesArcadeCabinetLogicFifth(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (zombie + 176));
        workItem = zombie;
        workItemNext = zombie + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            ZombieRomanShield.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (zombie + 200));
        result = queryResultNext;
        workItem = zombie + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return ZombieRomanShield.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

    static getStaticClassVariant2() {
        if (!ZombieCamelSubSystem._cachedRtClass) {
            ZombieCamelSubSystem._cachedRtClass = RtClass.create("ZombieCamelSubSystem", Zombie.getStaticClass());
            ZombieCamelSubSystem.registerReflection();
        }
        return ZombieCamelSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelCollection", 40);
        }
    }

    static processCamelLogicVariant15(zombie, target) {
        let queryResult = 0, targetXNext = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * 3435973837;
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = 3435973837;
        if (targetX >= 1) {
            workItemAlt = 0;
            workItemAux = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                queryResult = ZombieCamel.processCamelLogicVariant27((workItem + workItemAlt), entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResult & 1) != 0) {
                    return workItem + workItemAlt;
                }
                targetXNext = ((zombie.positionX - Memory.readInt64(zombie, 16)) >> 3) * (workItemNext);
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 40;
                workItemAux = workItemAux + 1;
            } while (workItemAux < targetXNext);
        }
        return 0;
    }

    static processCamelLogicVariant16(zombie, target, context) {
        let queryResultNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, entityWeakRefNext = 0, resolvedEntity = 0, entityWeakRefAlt = 0;
        let entityWeakRefAux = 0, entityWeakRefExtra = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, target);
        let queryResult = ZombieRomanShield.processCamelLogicVariant15(zombie, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        entityWeakRef = zombie;
        entityWeakRefNext = target;
        resolvedEntity = queryResult;
        entityWeakRefAlt = context;
        if (resolvedEntity != 0) {
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, context);
            entityWeakRefNext = Memory.readInt64(resolvedEntity, 8);
            if (entityWeakRefNext == Memory.readInt64(resolvedEntity, 16)) {
                ZombieRomanShield.processCamelLogicVariant28(resolvedEntity, entityWeakRefSixth);
                queryResultNext = WeakRef.clear(entityWeakRefSixth);
                return queryResultNext;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefSixth);
            Memory.writeInt64(resolvedEntity, 8, (Memory.readInt64(resolvedEntity, 8) + 8));
            queryResultNext = WeakRef.clear(entityWeakRefSixth);
            return queryResultNext;
        }
        resolvedEntity = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 160));
        ZombieRomanShield.processCamelLogicVariant17(localData, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, target);
        if (target != workItem) {
            WeakRef.initEmpty(target);
            WeakRef.copyAssign(target, entityWeakRefAux);
            localDataNext = localDataNext + 8;
        } else {
            ZombieRomanShield.processCamelLogicVariant28(localData, entityWeakRefAux);
        }
        WeakRef.clear(entityWeakRefAux);
        entityWeakRefNext = zombie.positionX;
        if (entityWeakRefNext != zombie.positionZ) {
            ZombieRomanShield.processCamelLogicVariant26(entityWeakRefNext, localData);
            Memory.writeUint8(entityWeakRefNext, 28, localDataAux);
            Memory.writeInt32(entityWeakRefNext, 24, localDataAlt);
            WeakRef.initEmpty(entityWeakRefNext + 32);
            WeakRef.copyAssign((entityWeakRefNext + 32), (localData + 32), localData);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
            entityWeakRefAlt = localData + 32;
        } else {
            ZombieRomanShield.processCamelLogicVariant29((zombie + 16), localData);
            entityWeakRef = localData;
            entityWeakRefAlt = localData + 32;
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        result = queryResultAlt;
        if (entityWeakRefNext != 0) {
            if (entityWeakRef != entityWeakRefNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (entityWeakRefNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = entityWeakRefNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processCamelLogicVariant17(zombie, target) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        WeakRef.initEmpty(zombie + 32);
        Memory.writeInt32(zombie, 24, 0);
        Memory.writeUint8(zombie, 28, 0);
        let queryResult = WeakRef.copyAssign((zombie + 32), target);
        return queryResult;
    }

    static processCamelLogicVariant24(zombie, target) {
        let queryResultExtra = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, targetX = 0, resolvedEntity = 0, entityWeakRefNext = 0, workItem = 0, resolvedEntityNext = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, target);
        let queryResultAlt = ZombieRomanShield.processCamelLogicVariant15(zombie, entityWeakRefExtra);
        let queryResultAux = WeakRef.clear(entityWeakRefExtra);
        result = queryResultAux;
        resolvedEntity = zombie;
        entityWeakRefNext = target;
        workItem = queryResultAlt;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || (workItem != 0)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (resolvedEntityNext + 160));
                    ZombieRomanShield.processCamelLogicVariant17(localData, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, target);
                    queryResultExtra = ZombieCamel.processCamelLogicVariant25(workItem, entityWeakRefAlt, localData);
                    WeakRef.clear(entityWeakRefAlt);
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if ((queryResultExtra & 1) != 0) {
                        entityWeakRefNext = zombie.positionX;
                        if (entityWeakRefNext == zombie.positionZ) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            ZombieRomanShield.processCamelLogicVariant26(entityWeakRefNext, localData);
                            Memory.writeUint8(entityWeakRefNext, 28, localDataAlt);
                            Memory.writeInt32(entityWeakRefNext, 24, localDataNext);
                            WeakRef.initEmpty(entityWeakRefNext + 32);
                            WeakRef.copyAssign((entityWeakRefNext + 32), (localData + 32), localData);
                            Memory.writeInt64(zombie, 24, (zombie.positionX + 40));
                            targetX = zombie.positionX + 40;
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchSeventh || (!shouldJumpFifth)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpSecond)) {
                        if (!enterBranchEighth) {
                            entityWeakRefNext = localData + 32;
                        }
                        enterBranchSixth = false;
                        queryResult = WeakRef.clear(entityWeakRefNext);
                        result = queryResult;
                        if (entityWeakRefNext != 0) {
                            if (resolvedEntity != entityWeakRefNext) {
                                do {
                                    WeakRef.clear(resolvedEntity - 8);
                                    resolvedEntity = resolvedEntity - 8;
                                } while (entityWeakRefNext != resolvedEntity);
                                result = localData;
                                queryResultNext = Memory.release(result);
                                return queryResultNext;
                            }
                            result = entityWeakRefNext;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    return result;
                }
            }
            if (!skipSectionThird) {
                ZombieRomanShield.processCamelLogicVariant29((zombie + 16), localData);
            }
            skipSectionThird = false;
            if (targetX == zombie) {
                WeakRef.initEmpty(entityWeakRefFifth);
            } else {
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, zombie);
            }
            resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (localData + 32), localData);
            resolvedEntity.handleVirtualCamelLogic(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefFifth);
            entityWeakRefNext = localData + 32;
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processCamelLogicVariant26(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCamelLogicVariant28(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCamelLogicVariant29(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, entityWeakRef = 0, computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, computedMetricFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 14757395258967641293;
        entityWeakRef = zombie;
        workItemAux = 461168601842738790;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 14757395258967641293;
        shouldJumpFourth = false;
        if (computedMetricAlt <= workItemAux) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (230584300921369395);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpThird = false;
            if (!computedMetricNext) {
                localDataAlt = 0;
                localDataAux = workItemNext;
                workItemAux = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemAux != 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    workItemAlt = 0;
                }
            } else {
                localDataAlt = 0;
                localDataAux = workItemNext;
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 2)) << 3);
                workItemAlt = allocatedBuffer;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                ZombieRomanShield.processCamelLogicVariant26((workItemAlt + (computedMetricFifth * 40)), target);
                Memory.writeUint8((workItemAlt + (computedMetricFifth * 40)) + 28, (target.positionY));
                Memory.writeInt32((workItemAlt + (computedMetricFifth * 40)) + 24, (target.positionX));
                WeakRef.initEmpty((workItemAlt + (computedMetricFifth * 40)) + 32);
                WeakRef.copyAssign(((workItemAlt + (computedMetricFifth * 40)) + 32), (target + 32));
                localDataNext = localDataNext + 40;
                Engine.invokeProcessCamelLogicVariant26Helper(zombie, computedMetric);
                computedMetricExtra = workItemAlt + (computedMetricFifth * 40);
                do {
                    shouldJumpSecond = false;
                    if (target != computedMetricExtra) {
                        WeakRef.clear(target - 8);
                        workItemAlt = Memory.readInt64(target - 40);
                        workItemAux = target - 40;
                        if (workItemAlt == 0) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            entityWeakRef = Memory.readInt64(target - 32);
                            shouldJumpFirst = false;
                            if (entityWeakRef != workItemAlt) {
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 8;
                                } while (workItemAlt != entityWeakRef);
                                result = Memory.readInt64(workItemAux);
                                Memory.writeInt64(target - 32, workItemAlt);
                                Memory.release(result);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = workItemAlt;
                                Memory.writeInt64(target - 32, workItemAlt);
                                Memory.release(result);
                                shouldJumpSecond = true;
                            }
                        }
                    }
                } while (shouldJumpSecond);
                result = localData;
                if (result != 0) {
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processInstantTargetAttackLogicTertiary(zombie, target, context) {
        let entityWeakRef = {};
        WeakRef.copyAssign((zombie + 32), context);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeCopyAssignHelperVariant2(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let computedMetric = zombie.syncAttachedEntities();
        return computedMetric;
    }

}
