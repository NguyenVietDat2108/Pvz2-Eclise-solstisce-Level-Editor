/**
 * TideProperties extends LevelModuleProperties
 * Hierarchy: TideProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class TideProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.StartingWaveLocation = 2.0;
        this.ShowTideMarker = true;
    }

    getRtClass() {
        if (!TideProperties._cachedRtClass) {
            TideProperties._cachedRtClass = RtClass.create("TideProperties", LevelModuleProperties.getStaticClass());
            TideProperties.registerReflection();
        }
        return TideProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        LevelModuleProperties.prototype.updateModule.call();
        let queryResult = Engine.executeHelperVariant51(target, localDataAlt, "DelayLoad_Background_Beach");
        result = queryResult;
        workItemAlt = queryResult;
        if (Memory.readInt64(result) != 0) {
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        let allocatedBuffer = Memory.allocate(56);
        localDataNext = 0;
        localData = 0;
        Memory.writeInt64(allocatedBuffer, 0);
        Memory.writeInt64(allocatedBuffer, 8, 0);
        Memory.writeInt64(allocatedBuffer, 48, localDataNext);
        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localData));
        Memory.writeInt64(allocatedBuffer, 16, localDataAlt);
        Memory.writeInt64(workItemAlt, allocatedBuffer);
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        let queryResultAlt = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            return queryResultNext;
        }
        return result;
    }

    drawModuleBackground() {
        if (!TideModule._cachedRtClass) {
            TideModule._cachedRtClass = RtClass.create("TideModule", LevelModuleProperties.getStaticClass());
            TideModule.registerReflection();
        }
        return TideModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TideProperties", 136);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TideModule", 120);
        }
    }

}
