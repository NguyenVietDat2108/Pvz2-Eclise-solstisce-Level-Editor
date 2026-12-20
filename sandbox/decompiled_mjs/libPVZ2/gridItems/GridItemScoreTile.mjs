/**
 * GridItemScoreTile extends GridItemAnimation
 * Hierarchy: GridItemScoreTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemScoreTile extends GridItemAnimation {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemScoreTile._cachedRtClass) {
            GridItemScoreTile._cachedRtClass = RtClass.create("GridItemScoreTile", GridItemAnimation.getStaticClass());
            GridItemScoreTile.registerReflection();
        }
        return GridItemScoreTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getRenderSortOrder(outResult) {
        let computedMetric = 0;
        let localData = 0;
        let gridCoords = BoardEntity.getGridCoords(computedMetric);
        Memory.writeInt32(outResult, ((localData == 8) ? 4 : (0 + 1)));
        Memory.writeInt32(outResult, 4, 1);
        return gridCoords;
    }

    blocksTilePlacement() {
        return 0;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400001, this.gridLocationY, 0);
    }

    setupAnimRig() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        super.setupAnimRig();
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            rtClass = GridItemAnimationProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        workItem = Memory.readUint8(resolvedEntity, 152);
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                queryResultNext = Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
                return queryResultNext;
            }
            return result;
        }
        if (Memory.readInt64(resolvedEntity, 160) != 0) {
            queryResultNext = Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemScoreTile", 320);
        }
    }

}
