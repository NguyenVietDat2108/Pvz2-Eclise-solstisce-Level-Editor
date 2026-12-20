/**
 * GridItemDusklobberFlower extends GridItemAnimation
 * Hierarchy: GridItemDusklobberFlower -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemDusklobberFlower extends GridItemAnimation {
    constructor() {
        super();
        this.state = 0;
        this.pauseBeforeStartFlower = null;
        this.splashDamage = null;
        this.splashRadius = null;
        this.shrapnelDamage = null;
        this.shrapnelRadius = null;
    }

    getRtClass() {
        if (!GridItemDusklobberFlower._cachedRtClass) {
            GridItemDusklobberFlower._cachedRtClass = RtClass.create("GridItemDusklobberFlower", GridItemAnimation.getStaticClass());
            GridItemDusklobberFlower.registerReflection();
        }
        return GridItemDusklobberFlower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let timeMgr = 0;
        let computedMetric = 0.0;
        if (this.state == 2) {
            computedMetric = this.pauseBeforeStartFlower;
            if (computedMetric < Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                if (computedMetric > timeMgr.curTime) {
                    this.processProjectileLaunch();
                    this.state = 3;
                }
            }
        }
        return super.update();
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(412000, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionX + -200.0) * 0.015625)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        this.refreshVisualRig(1, ((this.realObjectFlags >> 2) & 1));
        this.state = 1;
        this.realObjectFlags = this.realObjectFlags | 4;
        Memory.writeBlock128(this.pauseBeforeStartFlower, Memory.readBlock128(GridItemDusklobberFlower.staticDescriptorPrimary));
        this.shrapnelRadius = 1074035425;
        resolvedEntity = WeakRef.resolve(this.animRig);
        Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, GridItemDusklobberFlower.staticDescriptorSecondary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemDusklobberFlower.onDusklobberFlowerHook(resolvedEntity, localData);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static onDusklobberFlowerHook(gridItem, target) {
        Memory.writeBlock128((gridItem + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(gridItem + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(gridItem, 304, target.gridCol);
        return;
    }

    static processDusklobberFlowerLogic(gridItem, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(gridItem);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(gridItem, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = GridItemDusklobberFlower.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDusklobberFlower", 344);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDusklobberFlowerProps", 288);
        }
    }

    static processProjectileLaunch(gridItem) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let targetX = 0.0, targetY = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let props = GridItemDusklobberFlower.getProps(gridItem);
        workItem = Memory.readInt64(GridItemDusklobberFlower.staticDescriptorPrimary);
        workItemNext = props;
        targetX = gridItem.positionX;
        targetY = gridItem.positionY;
        computedMetric = gridItem.positionZ;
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
        Engine.executeHelperVariant154((workItemNext + 264), localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        GridItemDusklobberFlower.processDusklobberFlowerLogic(workItem, 24, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = GridItemDusklobberFlower.staticDescriptorSecondary;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let computedMetricAlt = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, 0, computedMetricNext, -100.0, 60.0);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(computedMetricAlt, 36, (gridItem.entityFlags));
        let queryResultSixth = BoardEntity.computeRenderOrder(412000, Memory.readInt32(gridItem, 292), 0);
        Memory.writeInt32(computedMetricAlt, 208, queryResultSixth);
        let queryResultSeventh = GridItemDusklobberFlower.processDusklobberFlowerLogicSecondary(computedMetricAlt, gridItem);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localDataAux, (targetY - computedMetric));
        GridItemDusklobberFlower.processDusklobberFlowerLogicTertiary(queryResultSeventh, computedMetricAlt, localDataAlt, 1.0, 0.15);
        let queryResultEighth = WeakRef.clear(entityWeakRef);
        return queryResultEighth;
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemDusklobberFlowerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processDusklobberFlowerLogicSecondary(gridItem, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((gridItem + 376), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processDusklobberFlowerLogicTertiary(target, context, duration, targetX) {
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
        return Engine.executeHelperVariant105(target, context, ((Math.min((duration * 300.0), 0.0) + computedMetricFifth) + 300.0), ((Math.min((targetX * 0.6), 0.0) + computedMetricSlot11) + 0.6));
    }

}
