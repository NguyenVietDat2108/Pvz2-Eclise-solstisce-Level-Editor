/**
 * SnowieProjectileSettings extends GameObject
 * Hierarchy: SnowieProjectileSettings -> GameObject -> RtObject
 */
"use strict";

export class SnowieProjectileSettings extends GameObject {
    constructor() {
        super();
        this.FriendlyFire = false;
        this.Bounces = false;
        this.FriendlyFireCanHitOwner = false;
        this.MaxRow = 0;
        this.MaxColumn = 0;
        this.PierceChanceReductionPerHit = 0;
        this.LifeTime = 0.0;
        this.EntitiesToSpawn = [];
        this.ExtraEffects = [];
    }

}
