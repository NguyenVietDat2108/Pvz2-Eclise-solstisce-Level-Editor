/**
 * MinigameWhackAZombieModuleProperties extends LevelModuleProperties
 * Hierarchy: MinigameWhackAZombieModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MinigameWhackAZombieModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.HammerTapsToDecay = [];
        this.HammerHitValue = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!MinigameWhackAZombieModuleProperties._cachedRtClass) {
            MinigameWhackAZombieModuleProperties._cachedRtClass = RtClass.create("MinigameWhackAZombieModuleProperties", LevelModuleProperties.getStaticClass());
            MinigameWhackAZombieModuleProperties.registerReflection();
        }
        return MinigameWhackAZombieModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = MinigameWhackAZombieModuleProperties.ClassDescriptor;
        result = this.HammerHitValue;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        result = this.HammerTapsToDecay;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = MinigameWhackAZombieModuleProperties.ClassDescriptor;
        result = this.HammerHitValue;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        result = this.HammerTapsToDecay;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "WhackZombieUIGroup");
        workItemAlt = queryResult;
        if (Memory.readInt64(workItemAlt) != 0) {
            queryResultNext = super.updateModule(target);
            return queryResultNext;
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
        Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        queryResultNext = super.updateModule(target);
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!MinigameWhackAZombieModule._cachedRtClass) {
            MinigameWhackAZombieModule._cachedRtClass = RtClass.create("MinigameWhackAZombieModule", LevelModuleProperties.getStaticClass());
            MinigameWhackAZombieModule.registerReflection();
        }
        return MinigameWhackAZombieModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 176);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MinigameWhackAZombieModule", 80);
        }
    }

}
