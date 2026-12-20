/**
 * ZombieEightiesGargantuar extends ZombieGargantuar
 * Hierarchy: ZombieEightiesGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEightiesGargantuar extends ZombieGargantuar {
    constructor() {
        super();
        this.isJamming = false;
        this.arbitrarySmashTime = null;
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

    update() {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0;
        super.update();
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = Zombie.hasSecondaryEatTarget(this);
            result = queryResultNext;
            if ((result & 1) == 0) {
                if (this.isJamming != 0) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime >= this.arbitrarySmashTime) return this.enterState(16);
                }
            }
        }
        return result;
    }

    isJamActive() {
        this.isJamming = 1;
        return this.processEightiesGargantuarLogic();
    }

    getJamSpeedMultiplier() {
        this.isJamming = 0;
        return;
    }

    onJamChanged(outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let props = ZombieEightiesGargantuar.getProps();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = props;
        workItem = outResult;
        stepGuard: {
            if (((Memory.readUint8(result, 704)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64((result + 704) + 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(result + 704));
            } else {
                workItemNext = Memory.readInt64(result, 712);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 720);
                if (workItemNext < 23) {
                    Memory.writeUint8(outResult, (workItemNext << 1));
                    workItem = outResult + 1;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItem + workItemNext, 0);
                        return result;
                    }
                    Memory.writeUint8(workItem + workItemNext, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItem = allocatedBuffer;
                queryResult = Memory.copy(workItem, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItem + workItemNext, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    onPopAnimEvent(context) {
        let workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = super.onPopAnimEvent();
        result = queryResult;
        workItemNext = context;
        if (this.isJamming != 0) {
            workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            workItem = Memory.readUint8(context);
            if (workItemAlt == 10) {
                queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "smash_left", 10);
                workItemNext = (((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (queryResultNext == 0) {
                    this.processShockWaveDefault();
                    return this.processEightiesGargantuarLogic();
                }
                queryResultAlt = Memory.compare(workItemNext, "smash_righ", 10);
                result = queryResultAlt;
                if (result == 0) {
                    this.processShockWaveDefault();
                    return this.processEightiesGargantuarLogic();
                }
            }
        }
        return result;
    }

    static processDusklobberFlowerLogic(zombie, target, context, outResult) {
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
        localDataNext = ZombieEightiesGargantuar.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesGargantuarProps", 744);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieEightiesGargantuar.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3520, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGargantuar", rtClassAlt, ZombieGargantuar.createInstance);
                ZombieGargantuar.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3520);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieEightiesGargantuar", workItem, ZombieEightiesGargantuar.createInstance);
            ZombieEightiesGargantuar.registerReflectionVariant2();
            result = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesGargantuar", 1112);
        }
    }

    processEightiesGargantuarLogic() {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = this.getProps();
        let propsNext = this.getProps();
        let computedMetricAlt = RandomGenerator.getGlobal((props.ArbitrarySmashDelay * propsNext.ArbitrarySmashDelayVariance), 0.0);
        let computedMetricAux = (((Memory.readInt64(computedMetricAlt, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = (((Memory.readInt64(computedMetricAlt, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = Memory.readInt64(computedMetricAlt + (((Memory.readInt64(computedMetricAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)) << 3));
        let computedMetricSixth = Memory.readInt64(computedMetricAlt + (((Memory.readInt64(computedMetricAlt, 4992) + 397) - ((computedMetricExtra >> 1) * 624)) << 3));
        let workItem = (computedMetricFifth & 2147483646) | (Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3), ((((-(computedMetricFifth & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItem >> 1)));
        let workItemNext = ((Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAlt + (Memory.readInt64(computedMetricAlt, 4992) << 3))));
        Memory.writeInt64(computedMetricAlt, 4992, ((Memory.readInt64(computedMetricAlt, 4992) + 1) - ((computedMetricAux >> 1) * 624)));
        let computedMetricSeventh = Math.max((props.ArbitrarySmashDelay * propsNext.ArbitrarySmashDelayVariance), 0.0) - Math.min((props.ArbitrarySmashDelay * propsNext.ArbitrarySmashDelayVariance), 0.0);
        let computedMetricEighth = Math.min((props.ArbitrarySmashDelay * propsNext.ArbitrarySmashDelayVariance), 0.0) + (computedMetricSeventh * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        result = computedMetricAlt;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = props.ArbitrarySmashDelay;
        computedMetricNext = computedMetricEighth;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        this.arbitrarySmashTime = computedMetricNext + (computedMetric + typeDirectory.entityFlags);
        return computedMetricNext + (computedMetric + typeDirectory.entityFlags);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieEightiesGargantuarProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processShockWaveDefault() {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
        Engine.executeHelperVariant154("ShockWaveDefault", localData);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localData & 1) == 0) ? (localData | 4) : workItemAlt));
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataAlt = queryResultExtra;
        ZombieEightiesGargantuar.processDusklobberFlowerLogic(workItem, 24, localDataNext, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataNext);
        localDataAlt = ZombieEightiesGargantuar.staticDescriptorSecondary;
        let props = this.getProps();
        let propsNext = this.getProps();
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let targetX = Board.spawnProjectileByType(board, entityWeakRefNext, this, (this.positionX + props.ShockWaveSpawnOffsetX), ((this.positionY - this.positionZ) + propsNext.ShockWaveSpawnOffsetY), 0.0);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(targetX, 36, this.teamFlags);
        let queryResultSixth = WeakRef.clear(entityWeakRef);
        return queryResultSixth;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieEightiesGargantuar.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGargantuarProps", workItem, ZombieGargantuarProps.createInstance);
            ZombieEightiesGargantuar.registerReflectionVariant3();
            result = Memory.readInt64(ZombieEightiesGargantuar.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGargantuarProjectilePair", 32);
        }
    }

}
