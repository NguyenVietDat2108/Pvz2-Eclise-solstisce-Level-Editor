/**
 * HunterSnowballProjectile extends Projectile
 * Hierarchy: HunterSnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class HunterSnowballProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!HunterSnowballProjectile._cachedRtClass) {
            HunterSnowballProjectile._cachedRtClass = RtClass.create("HunterSnowballProjectile", Projectile.getStaticClass());
            HunterSnowballProjectile.registerReflection();
        }
        return HunterSnowballProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, typeDirectoryNext = 0, isMatchNext = 0, queryResult = 0;
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        if (target != 0) {
            rtClass = GridItem.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (target + 272));
                typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_iceblock");
                workItem = typeDirectoryNext;
                if ((typeDirectory + 16) != workItem) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItem + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                isMatchNext = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                typeDirectory = isMatchNext;
                WeakRef.clear(entityWeakRefNext);
                if (((typeDirectory) & 1) != 0) {
                    this.buildImpactDamageInfo(target);
                    queryResult = this.checkCollisions(target);
                    this.processBoulderProjectileStepVariant10(target);
                    typeDirectory = queryResult;
                    return (typeDirectory) & 1;
                }
            }
        }
        let queryResultNext = super.onImpactTarget(target);
        typeDirectory = queryResultNext;
        return (typeDirectory) & 1;
    }

    static processBoulderProjectileStepVariant10(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, resolvedEntity = 0;
        result = zombie;
        workItem = target;
        if (((result.maxHealth) & BitUtils.bitMask(3)) == 0) {
            if (((Memory.readUint8(workItem, 104)) & BitUtils.bitMask(1)) != 0) return result;
        }
        resolvedEntity = zombie.renderScale;
        if (resolvedEntity != 0) {
            computedMetric = resolvedEntity.speedModifier;
            if ((computedMetric & 1) != 0) {
                if (resolvedEntity.chillTimer != 0) {
                queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
                result = queryResult;
                }
                return result;
            }
            if ((computedMetric >> 1) != 0) {
                queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
                return queryResult;
            }
            return result;
        }
        resolvedEntity = WeakRef.resolve(zombie + 96);
        Memory.writeInt64(zombie, 88, resolvedEntity);
        result = queryResultNext;
        computedMetric = resolvedEntity.speedModifier;
        if ((computedMetric & 1) == 0) {
            if ((computedMetric >> 1) != 0) {
            queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
            return queryResult;
            }
            return result;
        }
        if (resolvedEntity.chillTimer != 0) {
            queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
            result = queryResult;
        }
        return result;
    }

}
