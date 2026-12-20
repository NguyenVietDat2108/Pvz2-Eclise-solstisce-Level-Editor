/**
 * TurkeypultProjectile extends Projectile
 * Hierarchy: TurkeypultProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class TurkeypultProjectile extends Projectile {
    constructor() {
        super();
        this.spawnType = "turkeypult_basic";
        this.spawnLevel = 1;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!TurkeypultProjectile._cachedRtClass) {
            TurkeypultProjectile._cachedRtClass = RtClass.create("TurkeypultProjectile", Projectile.getStaticClass());
            TurkeypultProjectile.registerReflection();
        }
        return TurkeypultProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = TurkeypultProjectile.ClassDescriptor;
        this.secondaryInterface = TurkeypultProjectile.ClassDescriptor + 456;
        if ((this.spawnType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = TurkeypultProjectile.ClassDescriptor;
        this.secondaryInterface = TurkeypultProjectile.ClassDescriptor + 456;
        if ((this.spawnType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions() {
        let queryResult = super.checkCollisions();
        this.processTurkeypultProjectileStep();
        Board.attachEffectToEntity(this);
        return queryResult & 1;
    }

    static processBlastberryMainProjectileStep(zombie) {
        let isMatch = 0, workItemNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        result = zombie;
        if (Memory.readFloat32(result, 360) <= -1.0) {
            isMatch = WeakRef.isValid(result + 104);
            workItemNext = result;
            result = isMatch;
            workItem = workItemNext + 104;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.spawnImpactEffect();
                result = queryResult;
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TurkeypultProjectile", 408);
        }
    }

    processTurkeypultProjectileStep() {
        let queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0;
        typeDirectory = Memory.readInt64(TurkeypultProjectile.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), this.spawnType);
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeFloat32(entityWeakRefNext, (this.positionX + 0.0));
        Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
        let board = Board.getCurrent(simd_pack_f32x2((this.positionX + 0.0), (this.positionY + 0.0)), 0.0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        let queryResultNext = Board.spawnZombieByType(board, entityWeakRef, 0, 2, this.spawnLevel);
        WeakRef.clear(entityWeakRef);
        queryResultNext.handleVirtualRealObjectStep(entityWeakRefNext);
        BoardEntity.setPosition3D(queryResultNext, entityWeakRefNext);
        Engine.executeHelperVariant477(queryResultNext, 1);
        Engine.executeHelperVariant66(computedMetric, this.plantFamilies);
        this.processBlastberryMainProjectileStep();
        queryResultNext.isFriendlyZomboid(computedMetric);
        if (this != 0) {
            workItem = localDataAlt;
            if (workItem != this) {
                typeDirectory = workItem;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = typeDirectory;
                } while (this != workItem);
                result = localData;
                Memory.release(result);
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                return queryResultAlt;
            }
            result = this;
            Memory.release(result);
        }
        queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

}
