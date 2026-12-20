/**
 * DangerRoomModuleProperties extends LevelModuleProperties
 * Hierarchy: DangerRoomModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DangerRoomModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.WorldSpecificProperties = null;
        this.LevelDesigners = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DangerRoomModuleProperties._cachedRtClass) {
            DangerRoomModuleProperties._cachedRtClass = RtClass.create("DangerRoomModuleProperties", LevelModuleProperties.getStaticClass());
            DangerRoomModuleProperties.registerReflection();
        }
        return DangerRoomModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = DangerRoomModuleProperties.ClassDescriptor;
        workItem = this.LevelDesigners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.LevelDesigners;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.WorldSpecificProperties);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.WorldSpecificProperties);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = DangerRoomModuleProperties.ClassDescriptor;
        workItem = this.LevelDesigners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.LevelDesigners;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.WorldSpecificProperties);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.WorldSpecificProperties);
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        result = this;
        workItem = this.LevelDesigners;
        workItemNext = this.cachedHandle;
        if (result.LevelDesigners != result.cachedHandle) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.updateModule(target);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    drawModuleBackground() {
        if (!DangerRoomModule._cachedRtClass) {
            DangerRoomModule._cachedRtClass = RtClass.create("DangerRoomModule", LevelModuleProperties.getStaticClass());
            DangerRoomModule.registerReflection();
        }
        return DangerRoomModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomModuleProperties", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomModule", 312);
        }
    }

}
