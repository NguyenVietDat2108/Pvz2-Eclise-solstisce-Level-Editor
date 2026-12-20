/**
 * SnowieExtraEffects extends GameObject
 * Hierarchy: SnowieExtraEffects -> GameObject -> RtObject
 */
"use strict";

export class SnowieExtraEffects extends GameObject {
    constructor() {
        super();
        this.ActivateOn = "";
        this.EntityToEffect = "";
        this.EffectType = "";
        this.TypeToTransformTo = "";
        this.Typename = "";
        this.Team = "";
        this.Condition = "";
        this.Anim = "";
        this.KeepHP = false;
        this.KeepConditions = false;
        this.KeepArmor = false;
        this.Duration = 0.0;
        this.HitCountRequired = 0;
        this.EffectRestrictions = null;
        this.TeamsToAffect = [];
    }

}
