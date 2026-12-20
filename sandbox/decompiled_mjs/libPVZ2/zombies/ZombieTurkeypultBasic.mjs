/**
 * ZombieTurkeypultBasic extends Zombie
 * Hierarchy: ZombieTurkeypultBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieTurkeypultBasic extends Zombie {
    constructor() {
        super();
        this.plantFamilies = [];
        this.resistancePiercingOverride = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieTurkeypultBasic._cachedRtClass) {
            ZombieTurkeypultBasic._cachedRtClass = RtClass.create("ZombieTurkeypultBasic", Zombie.getStaticClass());
            ZombieTurkeypultBasic.registerReflection();
        }
        return ZombieTurkeypultBasic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieTurkeypultBasic.ClassDescriptor;
        this.secondaryInterface = ZombieTurkeypultBasic.ClassDescriptor + 1664;
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieTurkeypultBasic.ClassDescriptor;
        this.secondaryInterface = ZombieTurkeypultBasic.ClassDescriptor + 1664;
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    isFriendlyZomboid(target, duration) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = this.plantFamilies;
        workItem = target;
        if (result != workItem) {
            queryResult = Engine.invokeAssignHelperVariant2(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
            result = queryResult;
        }
        this.resistancePiercingOverride = duration;
        return result;
    }

    enterStateWalk() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        this.onBullHook(0);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playWalkAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateWalk() {
        let queryResultNext = 0, workItemNext = 0, queryResultAlt = 0, workItemAlt = 0, allocatedBuffer = 0, targetX = 0, computedMetricNext = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        super.updateStateWalk();
        let queryResult = this.isInBleedingOutState();
        result = queryResult;
        if ((result & 1) == 0) {
            typeDirectory = WeakRef.resolve(this.propertySheetRef);
            queryResultNext = Zombie.getTypeRefPtr(this);
            workItemNext = typeDirectory;
            typeDirectory = queryResultNext;
            computedMetric = Memory.readFloat32(workItemNext, 64);
            if ((Memory.readUint8(Memory.readInt64(typeDirectory, 80))) != 0) {
                typeDirectory.destroyAndFree();
                Memory.writeUint8(Memory.readInt64(typeDirectory, 80), 0);
            }
            WeakRef.clear(entityWeakRef, (computedMetric * typeDirectory.velocityX), 64.0);
            queryResultAlt = Engine.executeHelperVariant99(this);
            workItemAlt = typeDirectory;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = ((computedMetric * Memory.readFloat32(workItemAlt, 56)) * 64.0) * queryResultAlt;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            Memory.writeFloat32(localData, ((computedMetric * typeDirectory.gridCol) + this.positionX));
            Memory.writeFloat32(localDataNext, (0.0 + this.positionY));
            Memory.writeFloat32(localDataAlt, (this.positionZ + 0.0));
            targetX = this.setPosition(computedMetricNext, simd_pack_f32x2(((computedMetric * typeDirectory.gridCol) + this.positionX), (0.0 + this.positionY)), this.positionX, (this.positionZ + 0.0), 0.0);
            result = targetX;
        }
        return result;
    }

    exitStateWalk() {
        return;
    }

    canBeTossedWeak() {
        return 0;
    }

    buildMeleeAttackDamage(outResult) {
        let queryResult = 0;
        let result = 0;
        super.buildMeleeAttackDamage();
        result = outResult + 96;
        if (result != this.plantFamilies) {
            queryResult = Engine.invokeAssignHelperVariant2(result, this.plantFamilies, this.cachedHandle);
            result = queryResult;
        }
        Memory.writeInt32(outResult, 120, this.resistancePiercingOverride);
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTurkeypultBasic", 1128);
        }
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

}
