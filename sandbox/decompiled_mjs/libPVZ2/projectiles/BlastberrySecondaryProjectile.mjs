/**
 * BlastberrySecondaryProjectile extends Projectile
 * Hierarchy: BlastberrySecondaryProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BlastberrySecondaryProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!BlastberrySecondaryProjectile._cachedRtClass) {
            BlastberrySecondaryProjectile._cachedRtClass = RtClass.create("BlastberrySecondaryProjectile", Projectile.getStaticClass());
            BlastberrySecondaryProjectile.registerReflection();
        }
        return BlastberrySecondaryProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    applySplashDamage() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0, workItem = 0;
        let targetX = 0, localData = 0, entityWeakRef = 0;
        let board = Board.getCurrent(this);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(64);
        localData = allocatedBuffer;
        Memory.writeBlock128(targetX, Memory.readBlock128("A"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(resolvedEntity, "seed_attack", 0);
        targetX = this.positionX;
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultNext = super.applySplashDamage();
        result = queryResultNext;
        return (result) & 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlastberrySecondaryProjectile", 376);
        }
    }

}
