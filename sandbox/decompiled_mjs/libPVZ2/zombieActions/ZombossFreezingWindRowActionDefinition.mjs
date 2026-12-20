/**
 * ZombossFreezingWindRowActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossFreezingWindRowActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossFreezingWindRowActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossFreezingWindRowActionDefinition._cachedRtClass) {
            ZombossFreezingWindRowActionDefinition._cachedRtClass = RtClass.create("ZombossFreezingWindRowActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossFreezingWindRowActionDefinition.registerReflection();
        }
        return ZombossFreezingWindRowActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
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
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(target) {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0;
        typeDirectory = Memory.readInt64(ZombossFreezingWindRowActionDefinition.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = ZombossFreezingWindRowActionDefinition.processGridRegionAreaOfEffectTrapLogic((typeDirectory + 8), "effectobject_frostwind_zomboss");
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        ZombossFreezingWindRowActionDefinition.processZombossFreezingWindRowDefLogic(typeDirectory, target);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombossFreezingWindRowActionDefinition.processZombossFreezingWindRowActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static processGridRegionAreaOfEffectTrapLogic(actionHandler, target) {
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

    static processZombossFreezingWindRowDefLogic(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0;
        result = actionHandler;
        computedMetric = actionHandler.velocityX;
        computedMetricNext = actionHandler.velocityZ;
        if (result.velocityX != result.velocityZ) {
            workItemNext = target + 8;
            do {
                queryResult = Engine.executeHelperVariant61(target, workItemNext, localDataNext, computedMetricAlt, computedMetric);
                result = queryResult;
                workItemAlt = queryResult;
                if (Memory.readInt64(result) == 0) {
                    Engine.executeHelperVariant17(target, computedMetric, localData);
                    Memory.writeInt64(localData, 0);
                    Memory.writeInt64(localData, 8, 0);
                    Memory.writeInt64(localData, 16, localDataNext);
                    Memory.writeInt64(workItemAlt, localData);
                    workItem = Memory.readInt64(Memory.readInt64(target));
                    if (workItem != 0) {
                        Memory.writeInt64(target, workItem);
                    }
                    queryResultNext = Engine.executeHelperVariant3(Memory.readInt64(target, 8));
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                    result = queryResultNext;
                }
                computedMetric = computedMetric + 24;
            } while (computedMetricNext != computedMetric);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 88);
        }
    }

    static processZombossFreezingWindRowActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossFreezingWindRowActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossFreezingWindRowActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossFreezingWindRowActionHandler", rtClassNext, ZombossFreezingWindRowActionHandler.createInstance);
            ZombossFreezingWindRowActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossFreezingWindRowActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

}
