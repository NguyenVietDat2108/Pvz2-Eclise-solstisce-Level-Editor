/**
 * PepperpultPlantfoodProjectile extends Projectile
 * Hierarchy: PepperpultPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PepperpultPlantfoodProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PepperpultPlantfoodProjectile._cachedRtClass) {
            PepperpultPlantfoodProjectile._cachedRtClass = RtClass.create("PepperpultPlantfoodProjectile", Projectile.getStaticClass());
            PepperpultPlantfoodProjectile.registerReflection();
        }
        return PepperpultPlantfoodProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        let targetY = RandomGenerator.getGlobal(this, this.positionY, this.positionZ);
        let computedMetric = (((Memory.readInt64(targetY, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNext = (((Memory.readInt64(targetY, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = Memory.readInt64(targetY + (((Memory.readInt64(targetY, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
        let computedMetricAux = Memory.readInt64(targetY + (((Memory.readInt64(targetY, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
        let workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(targetY + (Memory.readInt64(targetY, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(targetY + (Memory.readInt64(targetY, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItem >> 1)));
        Memory.writeInt64(targetY, 4992, ((Memory.readInt64(targetY, 4992) + 1) - ((computedMetric >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(targetY + (Memory.readInt64(targetY, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(targetY + (Memory.readInt64(targetY, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(targetY + (Memory.readInt64(targetY, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(targetY + (Memory.readInt64(targetY, 4992) << 3))));
        let targetX = (this.positionX + -20.0) - ((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricExtra = RandomGenerator.getGlobal((((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricFifth = (((Memory.readInt64(computedMetricExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = (((Memory.readInt64(computedMetricExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSeventh = Memory.readInt64(computedMetricExtra + (((Memory.readInt64(computedMetricExtra, 4992) + 1) - ((computedMetricFifth >> 1) * 624)) << 3));
        let computedMetricEighth = Memory.readInt64(computedMetricExtra + (((Memory.readInt64(computedMetricExtra, 4992) + 397) - ((computedMetricSixth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSeventh & 2147483646) | (Memory.readInt64(computedMetricExtra + (Memory.readInt64(computedMetricExtra, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricExtra + (Memory.readInt64(computedMetricExtra, 4992) << 3), ((((-(computedMetricSeventh & 1)) & 2567483615) ^ computedMetricEighth) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricExtra, 4992, ((Memory.readInt64(computedMetricExtra, 4992) + 1) - ((computedMetricFifth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricExtra + (Memory.readInt64(computedMetricExtra, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricExtra + (Memory.readInt64(computedMetricExtra, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricExtra + (Memory.readInt64(computedMetricExtra, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricExtra + (Memory.readInt64(computedMetricExtra, 4992) << 3))));
        let targetYNext = ((this.positionY - this.positionZ) + -20.0) - ((((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        this.processPepperpultPlantfoodSecondary(targetX, targetYNext, 0.0);
        let computedMetricNinth = RandomGenerator.getGlobal(20.0);
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemTenth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSlot11 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSlot12 = 2636928640 & ((workItemSlot11 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemSlot13 = 4022730752 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let targetXNext = (this.positionX + 20.0) + ((((workItemSlot14 ^ (workItemSlot14 >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricSlot14 = RandomGenerator.getGlobal((((workItemSlot14 ^ (workItemSlot14 >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricSlot15 = (((Memory.readInt64(computedMetricSlot14, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot16 = (((Memory.readInt64(computedMetricSlot14, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot17 = Memory.readInt64(computedMetricSlot14 + (((Memory.readInt64(computedMetricSlot14, 4992) + 1) - ((computedMetricSlot15 >> 1) * 624)) << 3));
        let computedMetricSlot18 = Memory.readInt64(computedMetricSlot14 + (((Memory.readInt64(computedMetricSlot14, 4992) + 397) - ((computedMetricSlot16 >> 1) * 624)) << 3));
        let workItemSlot15 = (computedMetricSlot17 & 2147483646) | (Memory.readInt64(computedMetricSlot14 + (Memory.readInt64(computedMetricSlot14, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot14 + (Memory.readInt64(computedMetricSlot14, 4992) << 3), ((((-(computedMetricSlot17 & 1)) & 2567483615) ^ computedMetricSlot18) ^ (workItemSlot15 >> 1)));
        Memory.writeInt64(computedMetricSlot14, 4992, ((Memory.readInt64(computedMetricSlot14, 4992) + 1) - ((computedMetricSlot15 >> 1) * 624)));
        let workItemSlot16 = ((Memory.readInt64(computedMetricSlot14 + (Memory.readInt64(computedMetricSlot14, 4992) << 3))) >> 11) & 4294967295;
        let workItemSlot17 = 2636928640 & ((workItemSlot16 ^ Memory.readInt64(computedMetricSlot14 + (Memory.readInt64(computedMetricSlot14, 4992) << 3))) << 7);
        let workItemSlot18 = 4022730752 & ((workItemSlot17 ^ (workItemSlot16 ^ Memory.readInt64(computedMetricSlot14 + (Memory.readInt64(computedMetricSlot14, 4992) << 3)))) << 15);
        let workItemSlot19 = workItemSlot18 ^ (workItemSlot17 ^ (workItemSlot16 ^ Memory.readInt64(computedMetricSlot14 + (Memory.readInt64(computedMetricSlot14, 4992) << 3))));
        let targetYAlt = ((this.positionY - this.positionZ) + -20.0) - ((((workItemSlot19 ^ (workItemSlot19 >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        this.processPepperpultPlantfoodSecondary(targetXNext, targetYAlt, 0.0);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let targetXAlt = (this.positionX + -20.0) - ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricSlot19 = RandomGenerator.getGlobal(20.0);
        let computedMetricSlot20 = (((Memory.readInt64(computedMetricSlot19, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot21 = (((Memory.readInt64(computedMetricSlot19, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot22 = Memory.readInt64(computedMetricSlot19 + (((Memory.readInt64(computedMetricSlot19, 4992) + 1) - ((computedMetricSlot20 >> 1) * 624)) << 3));
        let computedMetricSlot23 = Memory.readInt64(computedMetricSlot19 + (((Memory.readInt64(computedMetricSlot19, 4992) + 397) - ((computedMetricSlot21 >> 1) * 624)) << 3));
        let workItemSlot20 = (computedMetricSlot22 & 2147483646) | (Memory.readInt64(computedMetricSlot19 + (Memory.readInt64(computedMetricSlot19, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot19 + (Memory.readInt64(computedMetricSlot19, 4992) << 3), ((((-(computedMetricSlot22 & 1)) & 2567483615) ^ computedMetricSlot23) ^ (workItemSlot20 >> 1)));
        Memory.writeInt64(computedMetricSlot19, 4992, ((Memory.readInt64(computedMetricSlot19, 4992) + 1) - ((computedMetricSlot20 >> 1) * 624)));
        let workItemSlot21 = ((Memory.readInt64(computedMetricSlot19 + (Memory.readInt64(computedMetricSlot19, 4992) << 3))) >> 11) & 4294967295;
        let workItemSlot22 = 2636928640 & ((workItemSlot21 ^ Memory.readInt64(computedMetricSlot19 + (Memory.readInt64(computedMetricSlot19, 4992) << 3))) << 7);
        let workItemSlot23 = 4022730752 & ((workItemSlot22 ^ (workItemSlot21 ^ Memory.readInt64(computedMetricSlot19 + (Memory.readInt64(computedMetricSlot19, 4992) << 3)))) << 15);
        let workItemSlot24 = workItemSlot23 ^ (workItemSlot22 ^ (workItemSlot21 ^ Memory.readInt64(computedMetricSlot19 + (Memory.readInt64(computedMetricSlot19, 4992) << 3))));
        let targetYAux = ((this.positionY - this.positionZ) + 20.0) + ((((workItemSlot24 ^ (workItemSlot24 >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        this.processPepperpultPlantfoodSecondary(targetXAlt, targetYAux, 0.0);
        let randomUnitNext = RandomGenerator.nextUnitFloat();
        let targetXAux = (this.positionX + 20.0) + ((((randomUnitNext ^ (randomUnitNext >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricSlot24 = RandomGenerator.getGlobal((((randomUnitNext ^ (randomUnitNext >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        let computedMetricSlot25 = (((Memory.readInt64(computedMetricSlot24, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot26 = (((Memory.readInt64(computedMetricSlot24, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot27 = Memory.readInt64(computedMetricSlot24 + (((Memory.readInt64(computedMetricSlot24, 4992) + 1) - ((computedMetricSlot25 >> 1) * 624)) << 3));
        let computedMetricSlot28 = Memory.readInt64(computedMetricSlot24 + (((Memory.readInt64(computedMetricSlot24, 4992) + 397) - ((computedMetricSlot26 >> 1) * 624)) << 3));
        let workItemSlot25 = (computedMetricSlot27 & 2147483646) | (Memory.readInt64(computedMetricSlot24 + (Memory.readInt64(computedMetricSlot24, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot24 + (Memory.readInt64(computedMetricSlot24, 4992) << 3), ((((-(computedMetricSlot27 & 1)) & 2567483615) ^ computedMetricSlot28) ^ (workItemSlot25 >> 1)));
        Memory.writeInt64(computedMetricSlot24, 4992, ((Memory.readInt64(computedMetricSlot24, 4992) + 1) - ((computedMetricSlot25 >> 1) * 624)));
        let workItemSlot26 = ((Memory.readInt64(computedMetricSlot24 + (Memory.readInt64(computedMetricSlot24, 4992) << 3))) >> 11) & 4294967295;
        let workItemSlot27 = 2636928640 & ((workItemSlot26 ^ Memory.readInt64(computedMetricSlot24 + (Memory.readInt64(computedMetricSlot24, 4992) << 3))) << 7);
        let workItemSlot28 = 4022730752 & ((workItemSlot27 ^ (workItemSlot26 ^ Memory.readInt64(computedMetricSlot24 + (Memory.readInt64(computedMetricSlot24, 4992) << 3)))) << 15);
        let workItemSlot29 = workItemSlot28 ^ (workItemSlot27 ^ (workItemSlot26 ^ Memory.readInt64(computedMetricSlot24 + (Memory.readInt64(computedMetricSlot24, 4992) << 3))));
        let targetYExtra = ((this.positionY - this.positionZ) + 20.0) + ((((workItemSlot29 ^ (workItemSlot29 >> 18)) * 2.3283064e-10) * 55.0) + 0.0);
        this.processPepperpultPlantfoodSecondary(targetXAux, targetYExtra, 0.0);
        return super.checkCollisions(target);
    }

    static processTorchwoodStepSecondary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = PepperpultPlantfoodProjectile.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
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
            ReflectionRegistry.registerClass("PepperpultPlantfoodProjectile", 376);
        }
    }

    static processPepperpultPlantfoodSecondary(zombie, duration, targetX, targetY) {
        let allocatedBuffer = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        Memory.writeFloat32(localDataFifth, duration);
        Memory.writeFloat32(localDataSixth, targetX);
        Memory.writeFloat32(localDataSeventh, targetY);
        computedMetricNext = 0.0;
        computedMetricAlt = targetX;
        stepGuard: {
            if (computedMetricAlt >= computedMetricNext) {
                computedMetricNext = 600.0;
                if (computedMetricAlt <= computedMetricNext) break stepGuard;
            }
            Memory.writeFloat32(localDataSixth, computedMetricNext);
        }
        workItemNext = Memory.readInt64(PepperpultPlantfoodProjectile.staticDescriptorPrimary);
        if (workItemNext == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            workItemNext = allocatedBuffer;
        }
        Engine.executeHelperVariant716(localDataNext, localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAux));
        localDataAux = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localDataAux);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localDataAux);
        localDataExtra = queryResultExtra;
        PepperpultPlantfoodProjectile.processTorchwoodStepSecondary(workItemNext, 24, localDataAux, entityWeakRefNext);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataAux);
        localDataExtra = PepperpultPlantfoodProjectile.staticDescriptorSecondary;
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let targetXNext = Board.spawnProjectileByType(board, entityWeakRef, 0, zombie.positionX, (zombie.positionY - zombie.positionZ), 60.0);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(targetXNext, 36, (zombie.entityFlags));
        Engine.executeHelperVariant66("PepperpultPlantfoodSecondary", (zombie + 336));
        let queryResultSixth = PepperpultPlantfoodProjectile.processBlastberryMainProjectileStep(zombie);
        result = targetXNext + 336;
        workItemNext = targetXNext;
        computedMetricExtra = queryResultSixth;
        if (result != computedMetric) {
            queryResultSeventh = Engine.executeHelperVariant85(result, localData, localDataEighth);
            result = queryResultSeventh;
        }
        Memory.writeFloat32(workItemNext, 360, computedMetricAux);
        if (zombie != 0) {
            workItem = localDataEighth;
            if (workItem != zombie) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (zombie != workItem);
                result = localData;
                queryResultEighth = Memory.release(result);
                result = queryResultEighth;
                PepperpultPlantfoodProjectile.processPepperpultPlantfoodProjectileStep(result, workItemNext, localDataFifth, 1.0, 0.15);
                queryResultNinth = WeakRef.clear(entityWeakRefNext);
                return queryResultNinth;
            }
            result = zombie;
            queryResultEighth = Memory.release(result);
            result = queryResultEighth;
        }
        PepperpultPlantfoodProjectile.processPepperpultPlantfoodProjectileStep(result, workItemNext, localDataFifth, 1.0, 0.15);
        queryResultNinth = WeakRef.clear(entityWeakRefNext);
        return queryResultNinth;
    }

    static processPepperpultPlantfoodProjectileStep(target, context, duration, targetX) {
        let computedMetric = RandomGenerator.getGlobal(duration * 300.0);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = (Math.max((duration * 300.0), 0.0) - Math.min((duration * 300.0), 0.0)) * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10);
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricSixth = RandomGenerator.getGlobal((Math.min((duration * 300.0), 0.0) + computedMetricFifth), (targetX * 0.6));
        let computedMetricSeventh = (((Memory.readInt64(computedMetricSixth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricEighth = (((Memory.readInt64(computedMetricSixth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricNinth = Memory.readInt64(computedMetricSixth + (((Memory.readInt64(computedMetricSixth, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)) << 3));
        let computedMetricTenth = Memory.readInt64(computedMetricSixth + (((Memory.readInt64(computedMetricSixth, 4992) + 397) - ((computedMetricEighth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricNinth & 2147483646) | (Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3), ((((-(computedMetricNinth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSixth, 4992, ((Memory.readInt64(computedMetricSixth, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSixth + (Memory.readInt64(computedMetricSixth, 4992) << 3))));
        let computedMetricSlot11 = (Math.max((targetX * 0.6), 0.0) - Math.min((targetX * 0.6), 0.0)) * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10);
        return Engine.executeHelperVariant411(target, context, ((Math.min((duration * 300.0), 0.0) + computedMetricFifth) + 300.0), ((Math.min((targetX * 0.6), 0.0) + computedMetricSlot11) + 0.6));
    }

}
