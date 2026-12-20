/**
 * SecurityGourdModuleProperties extends LevelModuleProperties
 * Hierarchy: SecurityGourdModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SecurityGourdModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.DestroyZombiesAffectedColumns = null;
        this.DestroyZombiesUnderHealthPercent = null;
        this.KnockbackAffectedColumns = null;
        this.KnockbackDistance = null;
        this.KnockbackTime = null;
        this.KnockbackHeight = null;
        this.ResetPlantCooldowns = null;
        this.ZombieClassKillIncludelist = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SecurityGourdModuleProperties._cachedRtClass) {
            SecurityGourdModuleProperties._cachedRtClass = RtClass.create("SecurityGourdModuleProperties", LevelModuleProperties.getStaticClass());
            SecurityGourdModuleProperties.registerReflection();
        }
        return SecurityGourdModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = SecurityGourdModuleProperties.ClassDescriptor;
        workItemNext = this.ZombieClassKillIncludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ZombieClassKillIncludelist;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = SecurityGourdModuleProperties.ClassDescriptor;
        workItemNext = this.ZombieClassKillIncludelist;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ZombieClassKillIncludelist;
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

    updateModule(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        LevelModuleProperties.prototype.updateModule.call();
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "Anim_SecurityGourds");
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
        if (!SecurityGourdModule._cachedRtClass) {
            SecurityGourdModule._cachedRtClass = RtClass.create("SecurityGourdModule", LevelModuleProperties.getStaticClass());
            SecurityGourdModule.registerReflection();
        }
        return SecurityGourdModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SecurityGourdModuleProperties", 176);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SecurityGourdModule", 5128);
        }
    }

}
