/**
 * ZombossRocket extends BoardEntity
 * Hierarchy: ZombossRocket -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombossRocket extends BoardEntity {
    constructor() {
        super();
        this.owningZomboss = null;
        this.targetSquare = {"mX": 0, "mY": 0};
        this.rocketEffect = null;
        this.crosshairEffect = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossRocket._cachedRtClass) {
            ZombossRocket._cachedRtClass = RtClass.create("ZombossRocket", BoardEntity.getStaticClass());
            ZombossRocket.registerReflection();
        }
        return ZombossRocket._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombossRocket.ClassDescriptor;
        this.secondaryInterface = ZombossRocket.ClassDescriptor + 432;
        WeakRef.clear(this.crosshairEffect);
        WeakRef.clear(this.rocketEffect);
        WeakRef.clear(this.cachedHandle);
        WeakRef.clear(this.owningZomboss);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombossRocket.ClassDescriptor;
        this.secondaryInterface = ZombossRocket.ClassDescriptor + 432;
        WeakRef.clear(this.crosshairEffect);
        WeakRef.clear(this.rocketEffect);
        WeakRef.clear(this.cachedHandle);
        WeakRef.clear(this.owningZomboss);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.owningZomboss);
        workItem = this.owningZomboss;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            ZombossRocket.processZombossRocketStep(resolvedEntity, this);
        }
        let isMatchNext = WeakRef.isValid(this.cachedHandle);
        result = isMatchNext;
        workItem = this.cachedHandle;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = ZombossRocket.processZombossRocketStepSecondary(resolvedEntity, this);
            result = queryResult;
        }
        return result;
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant17() {
        return;
    }

    getEntityTypeMask() {
        return 16;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRocket", 168);
        }
    }

    static processZombossRocketStep(zombie, target) {
        let queryResultAlt = 0, queryResultNext = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        entityWeakRef = target;
        workItemExtra = Memory.readInt64(zombie, 1328);
        if (Memory.readInt64(result, 1336) == Memory.readInt64(result, 1328)) {
            return result;
        }
        workItemAlt = 0;
        workItemAux = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItemExtra + workItemAlt);
            result = queryResultNext;
            shouldJumpFirst = false;
            if (resolvedEntity != target) {
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
                workItemExtra = Memory.readInt64(zombie, 1328);
                if (((Memory.readInt64(zombie, 1336) - workItemExtra) >> 3) > workItemAux) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return result;
                }
            }
        } while (shouldJumpFirst);
        entityWeakRef = Memory.readInt64(zombie, 1328) + workItemAlt;
        resolvedEntity = (Memory.readInt64(zombie, 1328) + workItemAlt) + 8;
        workItemAux = Memory.readInt64(zombie, 1336);
        if ((entityWeakRef + 8) != workItemAux) {
            do {
                queryResultAlt = WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                workItem = (entityWeakRef + 16) != workItemAux;
                result = queryResultAlt;
                workItemNext = entityWeakRef;
                entityWeakRef = entityWeakRef + 8;
                workItemAlt = workItemNext + 8;
            } while (workItem);
            entityWeakRef = workItemAlt;
            resolvedEntity = Memory.readInt64(zombie, 1336);
            if (resolvedEntity == entityWeakRef) {
                Memory.writeInt64(zombie, 1336, entityWeakRef);
                return result;
            }
        }
        do {
            queryResult = WeakRef.clear(resolvedEntity - 8);
            result = queryResult;
            resolvedEntity = resolvedEntity - 8;
        } while (entityWeakRef != resolvedEntity);
        Memory.writeInt64(zombie, 1336, entityWeakRef);
        return result;
    }

    static processZombossRocketStepSecondary() {
        return;
    }

}
