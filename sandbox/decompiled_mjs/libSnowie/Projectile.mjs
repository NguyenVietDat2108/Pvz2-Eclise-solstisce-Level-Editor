/**
 * Projectile extends ModularRealObject
 * Hierarchy: Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Projectile extends ModularRealObject {
    constructor() {
        super();
        this.shouldAffectTarget = null;
        this.propertySheetPtr = null;
        this.instigator = null;
        this.instigatorLevel = 0;
        this.instigatorPowerUpFlags = 0;
        this.instigatorType = null;
        this.timeStepOverride = null;
        this.previousPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.velocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.acceleration = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.velocityScale = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.boardRow = null;
        this.previousBoardRow = null;
        this.boardRowHeight = null;
        this.boardRowFiredOrDeflectedFrom = null;
        this.renderImage = null;
        this.renderOrder = null;
        this.scale = null;
        this.rotation = null;
        this.baseRotation = 0.0;
        this.angularVelocity = null;
        this.mirrored = null;
        this.collideLeftToRight = true;
        this.damageAmount = null;
        this.splashDamageAmount = null;
        this.stunDurationAmount = null;
        this.damageFlags = 0;
        this.damageConditions = [];
        this.collisionFlagsOverride = null;
        this.propertyFlags = null;
        this.attachedAnimRig = null;
        this.attachedAnimRigOffset = {"x": 0.0, "y": 0.0};
        this.target = null;
        this.groundEffect = null;
        this.plantFamilies = [];
        this.resistancePiercingOverride = -1.0;
        this.plantTier = 0;
        this.effectTimer = 0.0;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    onImpactTarget() {
        let queryResult = SnowieRuntime.invokeHelperVariant1209(21859080);
        let queryResultNext = FunctionPointer.invoke(queryResult)(this, 0);
        return queryResultNext;
    }

}
