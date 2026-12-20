/**
 * BoardEntity extends ModularRealObject
 * Hierarchy: BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BoardEntity extends ModularRealObject {
    constructor() {
        super();
        this.collisionRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.boardEntityFlags = 0;
        this.componentRunner = null;
    }

    getRtClass() {
        if (!BoardEntity._cachedRtClass) {
            BoardEntity._cachedRtClass = RtClass.create("BoardEntity", ModularRealObject.getStaticClass());
            BoardEntity.registerReflection();
        }
        return BoardEntity._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, resolvedEntity = 0;
        this.classDescriptor = BoardEntity.ClassDescriptor;
        this.secondaryInterface = BoardEntity.ClassDescriptor + 432;
        let isMatch = WeakRef.isValid(this.componentRunner);
        entityWeakRefNext = this.componentRunner;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            resolvedEntity.handleVirtualRealObjectStepFifth();
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
            WeakRef.initFromObject(entityWeakRef, 0);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = this.getStaticClassVariant2();
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.componentRunner, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    handleVirtualGameObjectStepFourth() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.componentRunner);
        result = isMatch;
        workItem = this.componentRunner;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = resolvedEntity.handleVirtualRealObjectStepVariant9();
            result = queryResult;
        }
        return result;
    }

    handleVirtualRealObjectStep(target) {
        this.positionX = Memory.readInt64(target);
        this.boardEntityFlags = this.boardEntityFlags & 4294967291;
        this.positionZ = Memory.readInt32(target, 8);
        return;
    }

    handleVirtualRealObjectStepTertiary(target) {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        super.handleVirtualRealObjectStepTertiary();
        let isMatch = WeakRef.isValid(this.componentRunner);
        result = isMatch;
        workItem = this.componentRunner;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            computedMetric = resolvedEntity.handleVirtualRealObjectStepTertiary(target);
            result = computedMetric;
        }
        return result;
    }

    handleVirtualRealObjectStepFifth() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        this.boardEntityFlags = this.boardEntityFlags & 4294967293;
        this.handleVirtualRealObjectStepVariant17();
        let isMatch = WeakRef.isValid(this.componentRunner);
        result = isMatch;
        workItem = this.componentRunner;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = resolvedEntity.handleVirtualRealObjectStepSecondary();
            result = queryResult;
        }
        return result;
    }

    handleVirtualRealObjectStepVariant9() {
        return 1;
    }

    handleVirtualRealObjectStepVariant11() {
        return this.isTargetableOnBoard();
    }

    takeDamage() {
        return;
    }

    takeSplashDamage() {
        return;
    }

    canReceiveDamage() {
        return 0;
    }

    spawnHitEffect(damageInfo) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataSixth = 0;
        Memory.fill((localDataSixth + 16), 0, 108);
        Memory.writeFloat32(localData, (-damageInfo));
        this.takeDamage(localDataSixth);
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    onDamageTaken() {
        return;
    }

    canStackOnTile() {
        return 0;
    }

    getPlacementPriority() {
        return 0;
    }

    blocksTilePlacement() {
        return 0;
    }

    canBeHitByProjectile(projectile) {
        let workItem = 0, workItemNext = 0;
        workItem = projectile.entityFlags;
        workItemNext = this.teamFlags;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            if (((workItemNext) & 1) != 0) {
                return 0;
            }
        }
        return (((workItem) & 1) == 0) | (((workItemNext) & 2) == 0);
    }

    isTargetableOnBoard() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetY = 0.0, computedMetric = 0.0;
        let gridRow = Board.pixelToRow(this, this.positionY);
        workItem = gridRow;
        targetY = this.positionY;
        if (workItem == -1) {
            if (targetY > 450.0) {
                workItem = 5;
            } else {
                workItem = -1;
            }
        }
        let computedMetricNext = (((workItem) * 76) + 222) + -10.0;
        computedMetric = computedMetricNext;
        if (targetY < computedMetric) {
            workItemNext = -(computedMetric - targetY);
            workItemAlt = 7784;
        } else {
            workItemNext = (targetY - computedMetric) + 1000;
            workItemAlt = 20784;
        }
        Board.getCurrent();
        return BoardEntity.computeRenderOrder(393216, (workItem), (workItemNext));
    }

    getElevationHeight() {
        return 2;
    }

    getEntityTypeMask() {
        return 16;
    }

    onTileInteraction() {
        return;
    }

    getDefaultPropertySheet() {
        return BoardEntity.staticDescriptorPrimary;
    }

    onSpawned() {
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(BoardEntity.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(BoardEntity.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(BoardEntity.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1568, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ComponentBase", rtClassAlt, ComponentBase.createInstance);
                ComponentBase.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1568);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ComponentRunnerBase", workItem, BoardEntity.staticDescriptorTertiary);
            BoardEntity.registerReflection();
            result = Memory.readInt64(BoardEntity.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentRunnerBase", 64);
        }
    }

    getStaticClassVariant2() {
        if (!ComponentRunner._cachedRtClass) {
            ComponentRunner._cachedRtClass = RtClass.create("ComponentRunner", ModularRealObject.getStaticClass());
            ComponentRunner.registerReflection();
        }
        return ComponentRunner._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentRunner", 88);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RealObject", 48);
        }
    }

}
