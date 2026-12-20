/**
 * GridItemGravestonePlantfoodOnDestruction extends GridItemGravestone
 * Hierarchy: GridItemGravestonePlantfoodOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGravestonePlantfoodOnDestruction extends GridItemGravestone {
    constructor() {
        super();
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemGravestonePlantfoodOnDestruction._cachedRtClass) {
            GridItemGravestonePlantfoodOnDestruction._cachedRtClass = RtClass.create("GridItemGravestonePlantfoodOnDestruction", GridItemGravestone.getStaticClass());
            GridItemGravestonePlantfoodOnDestruction.registerReflection();
        }
        return GridItemGravestonePlantfoodOnDestruction._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    onDestroyed() {
        let board = Board.getCurrent(this);
        let queryResult = GridItemGravestonePlantfoodOnDestruction.snapEntityToCellCenter(board, "plantfood", "plantfood");
        return queryResult;
    }

    static processGravestonePlantfoodOnDestructionLogic(gridItem, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(gridItem);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((gridItem + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(gridItem, 140, (BitUtils.bitCast(timeMgr.curTime)));
                Engine.invokeGetInstanceHelperVariant4(gridItem);
                Engine.invokeGetInstanceHelperVariant5(gridItem);
                Engine.executeHelperVariant28(gridItem, 0);
                computedMetric = gridItem.blocksZombieMovement();
                return computedMetric;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            GridItemGravestonePlantOnDestruction.processGravestonePlantOnDestructionLogicSecondary(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((gridItem + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(gridItem, 140, (BitUtils.bitCast(timeMgr.curTime)));
        Engine.invokeGetInstanceHelperVariant4(gridItem);
        Engine.invokeGetInstanceHelperVariant5(gridItem);
        Engine.executeHelperVariant28(gridItem, 0);
        computedMetric = gridItem.blocksZombieMovement();
        return computedMetric;
    }

    static snapEntityToCellCenter(context) {
        let queryResult = Engine.invokeExecuteHelperVariant22Helper();
        BoardEntity.setPosition3D(queryResult, context);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 368);
        }
    }

}
