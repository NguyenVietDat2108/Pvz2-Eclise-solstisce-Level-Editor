/**
 * GridSquareElectricCurrantFencePiece extends BoardEntity
 * Hierarchy: GridSquareElectricCurrantFencePiece -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridSquareElectricCurrantFencePiece extends BoardEntity {
    constructor() {
        super();
        this.isVertical = false;
        this.isPowered = null;
        this.gridLocation = {"mX": -1, "mY": -1};
        this.glowEffect = null;
    }

    getRtClass() {
        if (!GridSquareElectricCurrantFencePiece._cachedRtClass) {
            GridSquareElectricCurrantFencePiece._cachedRtClass = RtClass.create("GridSquareElectricCurrantFencePiece", BoardEntity.getStaticClass());
            GridSquareElectricCurrantFencePiece.registerReflection();
        }
        return GridSquareElectricCurrantFencePiece._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridSquareElectricCurrantFencePiece.ClassDescriptor;
        this.secondaryInterface = GridSquareElectricCurrantFencePiece.ClassDescriptor + 432;
        WeakRef.clear(this.glowEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridSquareElectricCurrantFencePiece.ClassDescriptor;
        this.secondaryInterface = GridSquareElectricCurrantFencePiece.ClassDescriptor + 432;
        WeakRef.clear(this.glowEffect);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepFifth() {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0;
        super.handleVirtualGameObjectStepFifth();
        let isMatch = WeakRef.isValid(this.glowEffect);
        entityWeakRef = this.glowEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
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
            ReflectionRegistry.registerClass("1", 144);
        }
    }

}
