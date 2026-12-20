/**
 * GridItemPlank extends GridItem
 * Hierarchy: GridItemPlank -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemPlank extends GridItem {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemPlank._cachedRtClass) {
            GridItemPlank._cachedRtClass = RtClass.create("GridItemPlank", GridItem.getStaticClass());
            GridItemPlank.registerReflection();
        }
        return GridItemPlank._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPositionUpdated(target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.getTargetPriorityScore();
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("x"));
        Engine.executeHelperVariant140(target, queryResult, localDataNext);
        let queryResultNext = this.getGroundBaselineY();
        result = queryResultNext;
        workItem = 1;
        if ((result & 1) != 0) {
            queryResultAlt = GridItemPlank.computeLayerSortOrder((this.gridLocationY - 6), 0);
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot85));
            queryResultAux = Engine.executeHelperVariant140(target, queryResultAlt, localDataAux);
            result = queryResultAux;
        }
        return result;
    }

    drawBody(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let computedMetric = 0, workItem = 0;
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target, 16) / target.positionX), (Memory.readFloat32(target, 20) / target.positionY));
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) / target.positionX));
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) / target.positionY));
        computedMetric = (this.gridLocationY * 76) + 222;
        workItem = (this.gridLocationX << 6) + 232;
        if ((this.gridLocationY & 1) == 0) {
            queryResult = GridItemPlank.processPlankLogic(GridItemPlank.staticDescriptorPrimary);
            queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem + -52.0), workItem);
            queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + -68.0), computedMetric);
            Engine.invokeExecuteHelperVariant171Helper(target, queryResult, queryResultNext, queryResultAlt);
        } else {
            queryResultAux = GridItemPlank.processPlankLogic(GridItemPlank.staticDescriptorSecondary);
            queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem + -52.0), workItem);
            queryResultFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + -68.0), computedMetric);
            Engine.invokeExecuteHelperVariant171Helper(target, queryResultAux, queryResultExtra, queryResultFifth);
        }
        return Engine.executeHelperVariant185(target);
    }

    drawShadow(target) {
        let queryResult = 0, queryResultNext = 0, computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0;
        let computedMetric = 0, workItem = 0;
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target, 16) / target.positionX), (Memory.readFloat32(target, 20) / target.positionY));
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) / target.positionX));
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) / target.positionY));
        computedMetric = (this.gridLocationY * 76) + 222;
        workItem = (this.gridLocationX << 6) + 232;
        if ((this.gridLocationY & 1) == 0) {
            queryResult = GridItemPlank.processPlankLogic(GridItemPlank.staticDescriptorPrimary);
            queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem + -42.0), workItem);
            computedMetricNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + -90.0), computedMetric);
            Engine.invokeExecuteHelperVariant171Helper(target, queryResult, queryResultNext, computedMetricNext);
        } else {
            queryResultAlt = GridItemPlank.processPlankLogic(GridItemPlank.staticDescriptorSecondary);
            queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem + -42.0), workItem);
            computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetric + -90.0), computedMetric);
            Engine.invokeExecuteHelperVariant171Helper(target, queryResultAlt, queryResultAux, computedMetricAlt);
        }
        return Engine.executeHelperVariant185(target);
    }

    getTargetPriorityScore() {
        return GridItemPlank.computeLayerSortOrder(this.gridLocationY, 0);
    }

    static processPlankLogic(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(gridItem);
        RtObjectIdMgr.getInstance(gridItem, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.invokeCreateInstanceHelper();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.invokeCreateInstanceHelper();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static computeLayerSortOrder(gridItem, target) {
        return (target + ((5 - gridItem) * -16000)) + 300000;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlank", 304);
        }
    }

}
