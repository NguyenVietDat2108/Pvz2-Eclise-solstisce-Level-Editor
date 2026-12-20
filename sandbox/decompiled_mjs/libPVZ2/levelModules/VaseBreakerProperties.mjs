/**
 * VaseBreakerProperties extends LevelModuleProperties
 * Hierarchy: VaseBreakerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerProperties extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!VaseBreakerProperties._cachedRtClass) {
            VaseBreakerProperties._cachedRtClass = RtClass.create("VaseBreakerProperties", LevelModuleProperties.getStaticClass());
            VaseBreakerProperties.registerReflection();
        }
        return VaseBreakerProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        LevelModuleProperties.prototype.updateModule.call();
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "UI_ZombiePackets");
        result = queryResult;
        workItemAlt = queryResult;
        if (Memory.readInt64(result) != 0) {
            return result;
        }
        let allocatedBuffer = Memory.allocate(56);
        localData = 0;
        localDataAlt = 0;
        Memory.writeInt64(allocatedBuffer, 0);
        Memory.writeInt64(allocatedBuffer, 8, 0);
        Memory.writeInt64(allocatedBuffer, 48, localData);
        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataAlt));
        Memory.writeInt64(allocatedBuffer, 16, localDataNext);
        Memory.writeInt64(workItemAlt, allocatedBuffer);
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        let queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!VaseBreakerModule._cachedRtClass) {
            VaseBreakerModule._cachedRtClass = RtClass.create("VaseBreakerModule", LevelModuleProperties.getStaticClass());
            VaseBreakerModule.registerReflection();
        }
        return VaseBreakerModule._cachedRtClass;
    }

    onWaveStarted() {
        return;
    }

    onFlagWaveTriggered() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerProperties", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseConfiguration", 16);
        }
    }

}
