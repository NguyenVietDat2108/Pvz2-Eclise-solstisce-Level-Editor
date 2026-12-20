/**
 * ZombieWithActionsProps extends ZombiePropertySheet
 * Hierarchy: ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieWithActionsProps extends ZombiePropertySheet {
    constructor() {
        super();
        this.Actions = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
        workItem = this.Actions;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.Actions;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    setPosition(newPosition) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        result = this;
        workItem = this.Actions;
        workItemNext = this.cachedHandle;
        if (result.Actions != result.cachedHandle) {
            do {
                resolvedEntityNext = WeakRef.resolve(workItem);
                result = resolvedEntityNext;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    result = queryResult;
                    if (resolvedEntity != 0) {
                        resolvedEntity = WeakRef.resolve(workItem);
                        queryResultNext = resolvedEntity.setPosition(newPosition);
                        result = queryResultNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

}
