/**
 * ZombossSpawnGlacierColumnActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossSpawnGlacierColumnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossSpawnGlacierColumnActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombossSpawnGlacierColumnActionDefinition._cachedRtClass) {
            ZombossSpawnGlacierColumnActionDefinition._cachedRtClass = RtClass.create("ZombossSpawnGlacierColumnActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossSpawnGlacierColumnActionDefinition.registerReflection();
        }
        return ZombossSpawnGlacierColumnActionDefinition._cachedRtClass;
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

    createActionHandler(target, context) {
        let entityWeakRef = {};
        let result = 0;
        let board = Board.getCurrent();
        let rtClass = ZombossSpawnGlacierColumnActionDefinition.getStaticClass();
        Engine.invokeIsValidHelper(Memory.readInt64(board, 992), rtClass);
        let queryResult = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogic();
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            ZombossSpawnGlacierColumnActionDefinition.processZombossSpawnGlacierColumnActionHandler(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 88);
        }
    }

    static processZombossSpawnGlacierColumnActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossSpawnGlacierColumnActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossSpawnGlacierColumnActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossSpawnGlacierColumnActionHandler", rtClassNext, ZombossSpawnGlacierColumnActionHandler.createInstance);
            ZombossSpawnGlacierColumnActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossSpawnGlacierColumnActionDefinition.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static getStaticClass() {
        if (!GlacierModule._cachedRtClass) {
            GlacierModule._cachedRtClass = RtClass.create("GlacierModule", ZombieActionDefinition.getStaticClass());
            GlacierModule.registerReflection();
        }
        return GlacierModule._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GlacierModule", 24);
        }
    }

    static processZombossHelmLostDefLogic() {
        let queryResult = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogicSecondary();
        return queryResult >= 1;
    }

    static processZombossHelmLostDefLogicSecondary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNext = 0;
        let workItem = 0;
        workItem = 5;
        if (5 < 1) {
            return -1;
        }
        do {
            queryResult = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogicTertiary((workItem), 0);
            if (queryResult == 0) return (workItem);
            queryResultNext = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogicTertiary((workItem), 1);
            if (queryResultNext == 0) return (workItem);
            queryResultAlt = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogicTertiary((workItem), 2);
            if (queryResultAlt == 0) return (workItem);
            queryResultAux = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogicTertiary((workItem), 3);
            if (queryResultAux == 0) return (workItem);
            queryResultExtra = ZombossSpawnGlacierColumnActionDefinition.processZombossHelmLostDefLogicTertiary((workItem), 4);
            if (queryResultExtra == 0) return (workItem);
            workItemNext = (workItem) > 1;
            workItem = (workItem) - 1;
        } while (workItemNext);
        return -1;
    }

    static processZombossHelmLostDefLogicTertiary(actionHandler, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, actionHandler, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = ZombossIceAgeGlacierBlock.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

}
