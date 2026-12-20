/**
 * ZombieRomanBallistaProps extends ZombiePropertySheet
 * Hierarchy: ZombieRomanBallistaProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanBallistaProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.InitialShotCooldown = 3.0;
        this.ShotCooldown = 8.0;
        this.ChanceImpFallsInWater = 0.1;
        this.TimeToWalkInToPosition = null;
        this.VaseShotHeight = 80.0;
        this.VaseShotTime = 1.0;
        this.VaseTargetLeftmostGridXOffset = -10;
        this.VaseTargetRightmostGridXOffset = -1;
        this.VaseDefaultGridX = 3;
        this.VaseProjectile = null;
        this.ZombieSpawnData = {"TypeName": "", "Entries": []};
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombieRomanBallistaProps._cachedRtClass) {
            ZombieRomanBallistaProps._cachedRtClass = RtClass.create("ZombieRomanBallistaProps", ZombiePropertySheet.getStaticClass());
            ZombieRomanBallistaProps.registerReflection();
        }
        return ZombieRomanBallistaProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieRomanBallistaProps.ClassDescriptor;
        this.ZombieSpawnData = ProbabilityTypeContainer.ClassDescriptor;
        workItem = this.ZombieSpawnData;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleTertiary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                this.ZombieSpawnData = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                Sexy_RtObject.prototype.destroy.call(workItem);
                WeakRef.clear(this.VaseProjectile);
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        this.ZombieSpawnData = ObjectTypeDescriptor.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        WeakRef.clear(this.VaseProjectile);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieRomanBallistaProps.ClassDescriptor;
        this.ZombieSpawnData = ProbabilityTypeContainer.ClassDescriptor;
        workItem = this.ZombieSpawnData;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItemNext = this.cachedHandleTertiary;
            if (workItemNext != workItemAlt) {
                do {
                    (workItemNext - 64).destroy();
                    workItemNext = workItemNext - 64;
                } while (workItemAlt != workItemNext);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                this.ZombieSpawnData = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.isStateFlagActive & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                Sexy_RtObject.prototype.destroy.call(workItem);
                WeakRef.clear(this.VaseProjectile);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        this.ZombieSpawnData = ObjectTypeDescriptor.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        Sexy_RtObject.prototype.destroy.call(workItem);
        WeakRef.clear(this.VaseProjectile);
        super.destroy();
        return Memory.release(this);
    }

    setPosition(newPosition) {
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        result = this;
        workItemNext = this.cachedHandleSecondary;
        workItemAlt = this.cachedHandleTertiary;
        if (result.cachedHandleSecondary != result.cachedHandleTertiary) {
            typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
            workItemExtra = -1;
            do {
                resolvedEntity = Memory.readInt64(workItemAux, 1568);
                if (resolvedEntity == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, 0);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(workItemAux, 1568, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeUint8(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, typeDirectory);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt32(allocatedBuffer, 60, (workItemExtra));
                    resolvedEntity = allocatedBuffer;
                }
                queryResult = Engine.executeHelperVariant20((resolvedEntity + 8), (workItemNext + 32));
                workItem = queryResult;
                if ((resolvedEntity + 16) != workItem) {
                    WeakRef.initEmpty();
                    WeakRef.copyAssign(entityWeakRef, (workItem + 56));
                } else {
                    WeakRef.initEmpty();
                }
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Engine.invokeGetInstanceHelperVariant19(resolvedEntity, newPosition);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItemNext = workItemNext + 64;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanBallistaProps", 672);
        }
    }

}
