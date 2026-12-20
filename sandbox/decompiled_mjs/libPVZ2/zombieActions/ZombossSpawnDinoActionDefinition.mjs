/**
 * ZombossSpawnDinoActionDefinition extends ZombossSummonActionDefinition
 * Hierarchy: ZombossSpawnDinoActionDefinition -> ZombossSummonActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossSpawnDinoActionDefinition extends ZombossSummonActionDefinition {
    constructor() {
        super();
        this.SpawnDinoType = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!ZombossSpawnDinoActionDefinition._cachedRtClass) {
            ZombossSpawnDinoActionDefinition._cachedRtClass = RtClass.create("ZombossSpawnDinoActionDefinition", ZombossSummonActionDefinition.getStaticClass());
            ZombossSpawnDinoActionDefinition.registerReflection();
        }
        return ZombossSpawnDinoActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossSpawnDinoActionDefinition.ClassDescriptor;
        if ((this.SpawnDinoType & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        this.classDescriptor = ZombossSummonActionDefinition.ClassDescriptor;
        workItemNext = this.SpawnZombieTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.SpawnZombieTypes;
            } else {
                result = workItemNext;
            }
            this.cachedHandleTertiary = workItemNext;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ScaledProps;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(target) {
        let resolvedEntity = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        super.onActionAnimEvent();
        resolvedEntity = this;
        typeDirectory = Memory.readInt64(ZombossSpawnDinoActionDefinition.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getCreatureTypeDirectory();
        let queryResult = ZombossSpawnDinoActionDefinition.processZombossSpawnDinoDefLogic((typeDirectory + 8), this.SpawnDinoType);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        ZombossSpawnDinoActionDefinition.processZombossSpawnDinoDefLogicSecondary(resolvedEntity, target);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombossSpawnDinoActionDefinition.processZombossSpawnDinoActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static getStaticClass() {
        if (!ZombossSummonActionDefinition._cachedRtClass) {
            ZombossSummonActionDefinition._cachedRtClass = RtClass.create("ZombossSummonActionDefinition", ZombossSummonActionDefinition.getStaticClass());
            ZombossSummonActionDefinition.registerReflection();
        }
        return ZombossSummonActionDefinition._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSummonActionDefinition", 144);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombossSummonActionHandler._cachedRtClass) {
            ZombossSummonActionHandler._cachedRtClass = RtClass.create("ZombossSummonActionHandler", ZombossSummonActionDefinition.getStaticClass());
            ZombossSummonActionHandler.registerReflection();
        }
        return ZombossSummonActionHandler._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSummonActionHandler", 72);
        }
    }

    static processZombossSpawnDinoDefLogic(actionHandler, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = actionHandler + 8;
        workItemSixth = Memory.readInt64(actionHandler, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = actionHandler;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != actionHandler) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return actionHandler;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return actionHandler;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 168);
        }
    }

    static processZombossSpawnDinoActionHandler(actionHandler, target) {
        let rtClass = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossSpawnDinoActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossSpawnDinoActionDefinition.staticDescriptorPrimary, rtClass);
            queryResult = ZombossSpawnDinoActionDefinition.getStaticClassVariant2();
            rtClass.initializeRtClass("ZombossSpawnDinoActionHandler", queryResult, ZombossSpawnDinoActionHandler.createInstance);
            ZombossSpawnDinoActionDefinition.registerReflectionVariant4();
            workItem = Memory.readInt64(ZombossSpawnDinoActionDefinition.staticDescriptorPrimary);
        }
        let queryResultNext = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResultNext, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResultNext;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossSpawnDinoActionHandler", 96);
        }
    }

    static processZombossSpawnDinoDefLogicSecondary(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        result = actionHandler;
        workItemNext = target + 8;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler, 176);
        workItemFifth = Memory.readInt64(actionHandler, 184);
        if (Memory.readInt64(result, 176) != Memory.readInt64(result, 184)) {
            do {
                queryResult = Engine.executeHelperVariant61(target, workItemNext, localDataNext, computedMetric, workItemAux);
                result = queryResult;
                workItemExtra = queryResult;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant17(target, workItemAux, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemExtra, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultNext = Engine.executeHelperVariant3(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultNext;
                }
                workItemAux = workItemAux + 24;
            } while (workItemFifth != workItemAux);
        }
        workItemAux = Memory.readInt64(actionHandler, 200);
        workItemExtra = Memory.readInt64(actionHandler, 208);
        if (workItemAux != workItemExtra) {
            do {
                queryResultAlt = Engine.executeHelperVariant61(target, workItemNext, localDataNext, computedMetric, workItemAux);
                result = queryResultAlt;
                workItemAlt = queryResultAlt;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant17(target, workItemAux, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemAlt, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultAux = Engine.executeHelperVariant3(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultAux;
                }
                workItemAux = workItemAux + 24;
            } while (workItemExtra != workItemAux);
        }
        return result;
    }

}
