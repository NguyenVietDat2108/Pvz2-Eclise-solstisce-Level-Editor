/**
 * GridSquareMoonFlowerGlow extends BoardEntity
 * Hierarchy: GridSquareMoonFlowerGlow -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridSquareMoonFlowerGlow extends BoardEntity {
    constructor() {
        super();
        this.gridLocation = {"mX": 0, "mY": 0};
        this.glowEffect = null;
    }

    getRtClass() {
        if (!GridSquareMoonFlowerGlow._cachedRtClass) {
            GridSquareMoonFlowerGlow._cachedRtClass = RtClass.create("GridSquareMoonFlowerGlow", BoardEntity.getStaticClass());
            GridSquareMoonFlowerGlow.registerReflection();
        }
        return GridSquareMoonFlowerGlow._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridSquareMoonFlowerGlow.ClassDescriptor;
        this.secondaryInterface = GridSquareMoonFlowerGlow.ClassDescriptor + 432;
        WeakRef.clear(this.glowEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridSquareMoonFlowerGlow.ClassDescriptor;
        this.secondaryInterface = GridSquareMoonFlowerGlow.ClassDescriptor + 432;
        WeakRef.clear(this.glowEffect);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0;
        super.handleVirtualGameObjectStepFifth();
        let resolvedEntityNext = WeakRef.resolve(this.glowEffect);
        entityWeakRef = this.glowEffect;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Board.attachEffectToEntity(resolvedEntity);
            }
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    getEntityTypeMask() {
        return 16;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareMoonFlowerGlow", 144);
        }
    }

}
