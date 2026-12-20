/**
 * ZombieCarnieGrinderhead extends ZombieBasic
 * Hierarchy: ZombieCarnieGrinderhead -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieGrinderhead extends ZombieBasic {
    constructor() {
        super();
        this.nextActionTime = null;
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

    onArmorBroken(context) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let isMatch = this.hasCondition("hypnotized");
        let targetY = ZombieCarnieGrinderhead.processConditionEffect(isMatch, "carnie_monkey", (Math.floor((this.positionY + -160.0) / 76.0)), this.teamFlags, (((isMatch & 1) != 0) ? 23 : (~0)), this.positionX, 76.0);
        result = targetY;
        workItem = context;
        localDataNext = 0;
        localData = 0;
        if (((Memory.readUint8(context)) & 1) == 0) {
            localDataNext = Memory.readInt64(context, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(context));
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            return result;
        }
        workItemNext = Memory.readInt64(context, 8);
        if (workItemNext < -16) {
            workItem = Memory.readInt64(context, 16);
            if (workItemNext < 23) {
                localData = workItemNext << 1;
                workItemAlt = "carnie_monkey" | 1;
                if (workItemNext != 0) {
                    queryResultNext = Memory.copy(workItemAlt, workItem, workItemNext);
                    result = queryResultNext;
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    return queryResult;
                    }
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                return queryResult;
                }
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
            localData = ((workItemNext + 16) & 18446744073709551600) | 1;
            workItemAlt = allocatedBuffer;
            queryResultNext = Memory.copy(workItemAlt, workItem, workItemNext);
            result = queryResultNext;
            Memory.writeUint8(workItemAlt + workItemNext, 0);
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                return queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    enterStateWalk() {
        let result = 0, workItem = 0, timeMgr = 0;
        super.enterStateWalk();
        let queryResult = this.getZombieCarnieGrinderheadProps();
        result = queryResult;
        workItem = queryResult;
        timeMgr = TimeManager.getInstance();
        this.nextActionTime = timeMgr.curTime + Memory.readFloat32(workItem, 564);
        return timeMgr.curTime + Memory.readFloat32(workItem, 564);
    }

    updateStateWalk() {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0;
        let localData = 0, localDataNext = 0;
        super.updateStateWalk();
        let animRig = Zombie.getAnimRig(this);
        result = animRig;
        workItem = animRig;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.nextActionTime) {
            queryResult = this.getZombieCarnieGrinderheadProps();
            timeMgr = queryResult;
            timeMgrNext = TimeManager.getInstance();
            this.nextActionTime = timeMgrNext.curTime + Memory.readFloat32(timeMgr, 568);
            queryResultNext = ZombieCarnieGrinderhead.processZombieArmorBrick(workItem, (timeMgrNext.curTime + Memory.readFloat32(timeMgr, 568)), Memory.readFloat32(timeMgr, 568));
            result = queryResultNext;
            if ((result & 1) != 0) {
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                computedMetric = BoardEntity.playSound(this, "Play_Zomb_Carnival_Grinder_Walk_Monkey_Up", 0.0);
                result = computedMetric;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
            }
        }
        return result;
    }

    setupFromProperties() {
        this.helmDamageIndex = 0;
        return this.playDuckEntryAnim();
    }

    onPopAnimEvent(context) {
        let queryResultNext = 0, workItemAux = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant101(this);
        result = queryResult;
        if (result == 2) {
            Zombie.getAnimRig(this);
            queryResultNext = ZombieCarnieGrinderhead.processZombieArmorBrick();
            result = queryResultNext;
            if ((result & 1) != 0) {
                workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                workItem = Memory.readInt64(context, 8);
                workItemNext = (Memory.readUint8(context)) & 1;
                workItemAlt = (Memory.readUint8(context)) >> 1;
                if (workItemAux == 9) {
                    queryResultAlt = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "monkey_up", 9);
                    result = queryResultAlt;
                    if (result == 0) {
                        allocatedBuffer = Memory.allocate(48);
                        localDataNext = allocatedBuffer;
                        Memory.writeBlock128(localData, Memory.readBlock128("1"));
                        computedMetric = BoardEntity.playSound(this, "Play_Zomb_Carnival_Grinder_Eat_Monkey_Up", 0.0);
                        result = computedMetric;
                        if ((localData & 1) != 0) {
                            queryResultAux = Memory.release(localDataNext);
                            result = queryResultAux;
                        }
                        workItem = Memory.readInt64(context, 8);
                        workItemNext = (Memory.readUint8(context)) & 1;
                        workItemAlt = (Memory.readUint8(context)) >> 1;
                    }
                }
                if ((((workItemNext) == 0) ? workItemAlt : workItem) == 11) {
                    queryResultExtra = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "monkey_down", 11);
                    result = queryResultExtra;
                    if (result == 0) {
                        allocatedBufferNext = Memory.allocate(48);
                        localDataNext = allocatedBufferNext;
                        Memory.writeBlock128(localData, Memory.readBlock128("1"));
                        computedMetricNext = BoardEntity.playSound(this, "Play_Zomb_Carnival_Grinder_Eat_Monkey_Down", 0.0);
                        result = computedMetricNext;
                        if ((localData & 1) != 0) {
                            queryResultFifth = Memory.release(localDataNext);
                            result = queryResultFifth;
                        }
                    }
                }
            }
        }
        return result;
    }

    static processZombieSpawn(zombie, target, context, options) {
        let workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = Board.spawnZombieByType(zombie, entityWeakRef, options, workItem, workItemNext);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
        let queryResultAlt = queryResultNext.onScaleOrStateChanged(context);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(ZombieCarnieGrinderhead.staticDescriptorPrimary));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultAux, localDataAlt);
        Memory.writeFloat32(localData, (randomRoll + queryResultAlt));
        Memory.writeFloat32(localDataNext, ((context * 76) + 222));
        BoardEntity.setPosition3D(queryResult, localData);
        return queryResult;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieGrinderhead", workItem, ZombieCarnieGrinderhead.createInstance);
            ZombieCarnieGrinderhead.registerReflection();
            result = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieGrinderhead", 1112);
        }
    }

    getZombieCarnieGrinderheadProps() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            queryResult = ZombieCarnieGrinderhead.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processZombieArmorBrick(zombie) {
        let workItemTenth = 0, workItemSlot11 = 0, queryResult = 0, workItemSlot12 = 0, workItemSlot13 = 0, queryResultNext = 0;
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        targetX = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 72);
        workItem = ThreadRuntime.getThreadLocalStorage();
        computedMetric = Memory.readInt64((zombie.positionZ) + 96);
        if (Memory.readInt64(computedMetric, 80) == targetX) {
            workItemNext = 0;
        } else {
            localDataAlt = workItem;
            workItemExtra = 0;
            workItemFifth = localData;
            workItemSixth = localData | 1;
            workItemSeventh = 0;
            workItemEighth = 0;
            do {
                workItemNinth = Memory.readInt64((targetX + (workItemExtra << 6)) + 8);
                if (workItemNinth != 0) {
                    targetX = workItemNinth.positionX + 8;
                    targetXNext = workItemNinth.positionX;
                    if (workItemFifth != targetX) {
                        workItemTenth = (((Memory.readUint8(targetXNext, 8)) & 1) != 0) ? Memory.readInt64((Memory.readInt64(targetXNext, 16)) + 24) : (targetX + 1);
                        workItemSlot11 = (((Memory.readUint8(targetXNext, 8)) & 1) == 0) ? ((Memory.readUint8(targetXNext, 8)) >> 1) : Memory.readInt64(targetXNext, 16);
                        StringUtils.assign(localData, workItemTenth, workItemSlot11);
                        workItemSeventh = localData;
                    }
                    if (((((workItemSeventh) & 1) == 0) ? (((workItemSeventh) & 254) >> 1) : workItemEighth) == 25) {
                        queryResult = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSixth : localDataNext), "zombie_armor_brick_states", 25);
                        if (queryResult == 0) {
                            targetX = workItemNinth.maxBaseHealth;
                            if (Memory.readInt64(workItemNinth, 80) != targetX) {
                                workItemNext = 0;
                                workItemAlt = 8;
                                do {
                                    workItemAux = Memory.readInt64(targetX + workItemAlt);
                                    if (workItemAux != 0) {
                                        targetX = workItemAux.positionX + 8;
                                        targetXNext = workItemAux.positionX;
                                        if (workItemFifth != targetX) {
                                            workItemSlot12 = (((Memory.readUint8(targetXNext, 8)) & 1) != 0) ? Memory.readInt64((Memory.readInt64(targetXNext, 16)) + 24) : (targetX + 1);
                                            workItemSlot13 = (((Memory.readUint8(targetXNext, 8)) & 1) == 0) ? ((Memory.readUint8(targetXNext, 8)) >> 1) : Memory.readInt64(targetXNext, 16);
                                            StringUtils.assign(localData, workItemSlot12, workItemSlot13);
                                            workItemSeventh = localData;
                                        }
                                        if (((((workItemSeventh) & 1) == 0) ? (((workItemSeventh) & 254) >> 1) : workItemEighth) == 28) {
                                            queryResultNext = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSixth : localDataNext), "zombie_armor_brick_damage_02", 28);
                                            if (queryResultNext == 0) {
                                                workItemNext = (Memory.readUint8(workItemAux, 10)) != 0;
                                                if (((workItemSeventh) & 1) != 0) {
                                                Memory.release(localDataNext);
                                                workItem = localDataAlt;
                                                return workItemNext;
                                                }
                                                workItem = localDataAlt;
                                                return workItemNext;
                                            }
                                        }
                                    }
                                    targetX = workItemNinth.maxBaseHealth;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 64;
                                } while (((Memory.readInt64(workItemNinth, 80) - targetX) >> 6) > workItemNext);
                            }
                        }
                    }
                }
                targetX = computedMetric.maxBaseHealth;
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(computedMetric, 80) - targetX) >> 6) > workItemExtra);
            workItemNext = 0;
            if (((workItemSeventh) & 1) != 0) {
                Memory.release(localDataNext);
            }
            workItem = localDataAlt;
        }
        return workItemNext;
        if (((workItemSeventh) & 1) != 0) {
            Memory.release(localDataNext);
            workItem = localDataAlt;
            return workItemNext;
        }
        workItem = localDataAlt;
        return workItemNext;
    }

    static processConditionEffect(target, context, options, duration) {
        let workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        workItem = workItemExtra;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        typeDirectory = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((typeDirectory + 8), target);
        workItemAux = queryResult;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let queryResultNext = ZombieCarnieGrinderhead.processZombieSpawn(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, (workItemAlt), 4294967291, 6, -1);
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, duration);
        queryResultNext.setPosition(localData);
        Engine.executeHelperVariant113(queryResultNext, (workItemNext));
        Zombie.getAnimRig(queryResultNext, ((workItemNext) == 1));
        workItemAlt = queryResultNext;
        if ((workItem) != -1) {
            Zombie.applyCondition(workItemAlt, (workItem), 0, Number.MAX_VALUE, 0.0);
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieGrinderheadProps", workItem, ZombieCarnieGrinderheadProps.createInstance);
            ZombieCarnieGrinderhead.registerReflectionVariant2();
            result = Memory.readInt64(ZombieCarnieGrinderhead.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieGrinderheadProps", 576);
        }
    }

}
