/**
 * GridItemDestroyable extends GridItemGravestone
 * Hierarchy: GridItemDestroyable -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemDestroyable extends GridItemGravestone {
    constructor() {
        super();
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!GridItemDestroyable._cachedRtClass) {
            GridItemDestroyable._cachedRtClass = RtClass.create("GridItemDestroyable", GridItemGravestone.getStaticClass());
            GridItemDestroyable.registerReflection();
        }
        return GridItemDestroyable._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemGravestone.ClassDescriptor;
        this.secondaryInterface = GridItemGravestone.ClassDescriptor + 592;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        return;
    }

    setupAnimRig() {
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        super.setupAnimRig();
        this.getProps();
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (workItemNext != 0) {
            workItemAlt = rt_dynamic_cast<GridItemDestroyableAnimRig>workItemNext;
            if (((workItemAlt != null) & 1) != 0) {
                result = workItemNext + 592;
                workItem = resolvedEntity + 344;
                if (workItem != result) {
                    workItemAux = (((resolvedEntity.stateElapsedTime) & 1) != 0) ? Memory.readInt64(resolvedEntity, 360) : (workItem + 1);
                    workItemExtra = (((resolvedEntity.stateElapsedTime) & 1) == 0) ? ((resolvedEntity.stateElapsedTime) >> 1) : resolvedEntity.animRigWeakRef;
                    StringUtils.assign(result, workItemAux, workItemExtra);
                }
                result = workItemNext + 616;
                workItem = resolvedEntity + 368;
                if (workItem != result) {
                    workItemFifth = (((Memory.readUint8(resolvedEntity, 368)) & 1) != 0) ? resolvedEntity.speedModifier : (workItem + 1);
                    workItemSixth = (((Memory.readUint8(resolvedEntity, 368)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 368)) >> 1) : resolvedEntity.currentHealth;
                    queryResultNext = StringUtils.assign(result, workItemFifth, workItemSixth);
                    result = queryResultNext;
                }
                Memory.writeInt32(workItemNext, 640, (Memory.readInt8(resolvedEntity, 256)));
                return result;
            }
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDestroyableProps", 392);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDestroyable", 368);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemDestroyableProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemDestroyableAnimRig", 648);
        }
    }

    static getStaticClass() {
        if (!GridItemGravestonePropertySheet._cachedRtClass) {
            GridItemGravestonePropertySheet._cachedRtClass = RtClass.create("GridItemGravestonePropertySheet", GridItemGravestone.getStaticClass());
            GridItemGravestonePropertySheet.registerReflection();
        }
        return GridItemGravestonePropertySheet._cachedRtClass;
    }

    static getStaticClassVariant2() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GridItemGravestone.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
