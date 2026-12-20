/**
 * GridSquareElectricCurrantGlowPiece extends BoardEntity
 * Hierarchy: GridSquareElectricCurrantGlowPiece -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridSquareElectricCurrantGlowPiece extends BoardEntity {
    constructor() {
        super();
        this.isPowered = null;
        this.gridLocation = {"mX": -1, "mY": -1};
        this.glowEffect = null;
    }

    getRtClass() {
        if (!GridSquareElectricCurrantGlowPiece._cachedRtClass) {
            GridSquareElectricCurrantGlowPiece._cachedRtClass = RtClass.create("GridSquareElectricCurrantGlowPiece", BoardEntity.getStaticClass());
            GridSquareElectricCurrantGlowPiece.registerReflection();
        }
        return GridSquareElectricCurrantGlowPiece._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridSquareElectricCurrantGlowPiece.ClassDescriptor;
        this.secondaryInterface = GridSquareElectricCurrantGlowPiece.ClassDescriptor + 432;
        WeakRef.clear(this.glowEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridSquareElectricCurrantGlowPiece.ClassDescriptor;
        this.secondaryInterface = GridSquareElectricCurrantGlowPiece.ClassDescriptor + 432;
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
