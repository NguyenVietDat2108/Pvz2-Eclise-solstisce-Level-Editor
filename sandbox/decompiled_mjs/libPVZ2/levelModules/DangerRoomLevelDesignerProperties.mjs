/**
 * DangerRoomLevelDesignerProperties extends LevelModuleProperties
 * Hierarchy: DangerRoomLevelDesignerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DangerRoomLevelDesignerProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.RngSeed = null;
        this.LevelDesigners = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DangerRoomLevelDesignerProperties._cachedRtClass) {
            DangerRoomLevelDesignerProperties._cachedRtClass = RtClass.create("DangerRoomLevelDesignerProperties", LevelModuleProperties.getStaticClass());
            DangerRoomLevelDesignerProperties.registerReflection();
        }
        return DangerRoomLevelDesignerProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = DangerRoomLevelDesignerProperties.ClassDescriptor;
        workItem = this.LevelDesigners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.LevelDesigners;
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
        this.classDescriptor = DangerRoomLevelDesignerProperties.ClassDescriptor;
        workItem = this.LevelDesigners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.LevelDesigners;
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
                workItem = workItem + 16;
            } while (workItemNext != workItem);
        }
        return result;
    }

    drawModuleBackground() {
        if (!DangerRoomLevelDesignerModule._cachedRtClass) {
            DangerRoomLevelDesignerModule._cachedRtClass = RtClass.create("DangerRoomLevelDesignerModule", LevelModuleProperties.getStaticClass());
            DangerRoomLevelDesignerModule.registerReflection();
        }
        return DangerRoomLevelDesignerModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomLevelDesignerParams", 16);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DangerRoomLevelDesignerModule", 5208);
        }
    }

}
