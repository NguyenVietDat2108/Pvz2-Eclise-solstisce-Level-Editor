/**
 * DusklobberPlantfoodProjectile extends Projectile
 * Hierarchy: DusklobberPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DusklobberPlantfoodProjectile extends Projectile {
    constructor() {
        super();
        this.flower = null;
    }

    getRtClass() {
        if (!DusklobberPlantfoodProjectile._cachedRtClass) {
            DusklobberPlantfoodProjectile._cachedRtClass = RtClass.create("DusklobberPlantfoodProjectile", Projectile.getStaticClass());
            DusklobberPlantfoodProjectile.registerReflection();
        }
        return DusklobberPlantfoodProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DusklobberPlantfoodProjectile.ClassDescriptor;
        this.secondaryInterface = DusklobberPlantfoodProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.flower);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DusklobberPlantfoodProjectile.ClassDescriptor;
        this.secondaryInterface = DusklobberPlantfoodProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.flower);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultNext = 0, props = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let queryResult = super.handleVirtualRealObjectStepVariant17();
        result = queryResult;
        if ((this.positionY - this.positionZ) < -50.0) {
            queryResultNext = this.processDusklobberPlantfoodProjectileStep();
            workItem = queryResultNext;
            if (workItem != 0) {
                props = Projectile.getPropertySheet(this);
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetric = Memory.readFloat32(props, 648);
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                Memory.writeFloat32(workItem, 324, (computedMetric + typeDirectory.entityFlags));
                workItem.handleVirtualRealObjectStepVariant14(1, (((workItem.gridCol) >> 2) & 1));
                Memory.writeInt32(workItem, 320, 2);
                Memory.writeInt32(workItem, 40, ((workItem.gridCol) | 4));
            }
            return Board.attachEffectToEntity(this);
        }
        return result;
    }

    checkCollisions() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DusklobberPlantfoodProjectile", 0);
        }
    }

    processDusklobberPlantfoodProjectileStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.flower, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

}
