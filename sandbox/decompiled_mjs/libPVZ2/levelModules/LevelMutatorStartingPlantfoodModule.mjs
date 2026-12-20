/**
 * LevelMutatorStartingPlantfoodModule extends LevelModule
 * Hierarchy: LevelMutatorStartingPlantfoodModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorStartingPlantfoodModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelMutatorStartingPlantfoodModule._cachedRtClass) {
            LevelMutatorStartingPlantfoodModule._cachedRtClass = RtClass.create("LevelMutatorStartingPlantfoodModule", LevelModule.getStaticClass());
            LevelMutatorStartingPlantfoodModule.registerReflection();
        }
        return LevelMutatorStartingPlantfoodModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onWaveStarted() {
        let board = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant64();
        result = queryResult;
        workItem = queryResult;
        if (((Memory.readInt32(result, 124)) & BitUtils.bitMask(31)) == 0) {
            board = Board.getCurrent();
            return LevelMutatorStartingPlantfoodModule.processDangerRoomModuleStepVariant12(board, Memory.readInt32(workItem, 124));
        }
        return result;
    }

    static processDangerRoomModuleStepVariant12(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let workItemFifth = ((target & (~(target >> 31))) > (Memory.readUint8(zombie, 742))) ? (Memory.readUint8(zombie, 742)) : (target & (~(target >> 31)));
        Memory.writeUint8(zombie, 320, workItemFifth);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot119);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = workItemFifth;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAux.registerOrSerializeFields(workItemAlt);
                result = queryResultNext;
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

}
