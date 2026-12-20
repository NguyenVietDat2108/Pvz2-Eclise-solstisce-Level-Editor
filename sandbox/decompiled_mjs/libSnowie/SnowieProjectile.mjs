/**
 * SnowieProjectile extends Projectile
 * Hierarchy: SnowieProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SnowieProjectile extends Projectile {
    constructor() {
        super();
        this.createdTime = null;
        this.currentPierceChance = 0;
        this.targetsAlreadyHit = [];
    }

}
