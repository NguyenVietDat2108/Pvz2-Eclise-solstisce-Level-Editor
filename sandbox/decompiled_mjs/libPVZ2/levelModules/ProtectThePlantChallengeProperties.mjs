/**
 * ProtectThePlantChallengeProperties extends LevelModuleProperties
 * Hierarchy: ProtectThePlantChallengeProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ProtectThePlantChallengeProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.Plants = [];
        this.MustProtectCount = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ProtectThePlantChallengeProperties._cachedRtClass) {
            ProtectThePlantChallengeProperties._cachedRtClass = RtClass.create("ProtectThePlantChallengeProperties", LevelModuleProperties.getStaticClass());
            ProtectThePlantChallengeProperties.registerReflection();
        }
        return ProtectThePlantChallengeProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ProtectThePlantChallengeProperties.ClassDescriptor;
        workItemNext = this.Plants;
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
                result = this.Plants;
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
        this.classDescriptor = ProtectThePlantChallengeProperties.ClassDescriptor;
        workItemNext = this.Plants;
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
                result = this.Plants;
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
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        let queryResult = super.updateModule();
        result = queryResult;
        workItem = this.Plants;
        if (this.cachedHandle == workItem) {
            return result;
        }
        workItemNext = 0;
        workItemAlt = 0;
        workItemExtra = 14757395258967641293;
        typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
        do {
            resolvedEntity = workItemAux.positionX;
            if (resolvedEntity == 0) {
                allocatedBuffer = Memory.allocate(64);
                Memory.writeInt64(allocatedBuffer, 24, 0);
                Memory.writeInt64(allocatedBuffer, 32, 0);
                Memory.writeInt64((allocatedBuffer + 16), 0);
                Memory.writeInt64(allocatedBuffer, typeDirectory);
                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                Memory.writeInt64(workItemAux, 24, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                Memory.writeUint8(allocatedBuffer, 56, 0);
                Memory.writeInt32(allocatedBuffer, 60, -1);
                resolvedEntity = allocatedBuffer;
            }
            queryResultNext = Engine.executeHelperVariant28((resolvedEntity + 8), (workItem + workItemNext));
            workItem = queryResultNext;
            if ((resolvedEntity + 16) != workItem) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty();
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            resolvedEntity.initializeModule(target);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
            workItem = this.Plants;
            workItemNext = workItemNext + 40;
            workItemAlt = workItemAlt + 1;
        } while ((((this.cachedHandle - workItem) >> 3) * workItemExtra) > workItemAlt);
        return result;
    }

    drawModuleBackground() {
        if (!ProtectThePlantChallengeModule._cachedRtClass) {
            ProtectThePlantChallengeModule._cachedRtClass = RtClass.create("ProtectThePlantChallengeModule", LevelModuleProperties.getStaticClass());
            ProtectThePlantChallengeModule.registerReflection();
        }
        return ProtectThePlantChallengeModule._cachedRtClass;
    }

    blocksWaveProgression() {
        return Engine.executeHelperVariant700("[");
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ProtectedPlantEntry", 40);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnedPlant", 24);
        }
    }

}
