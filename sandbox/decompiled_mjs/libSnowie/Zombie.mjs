/**
 * Zombie extends BoardEntity
 * Hierarchy: Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Zombie extends BoardEntity {
    constructor() {
        super();
        this.level = 1;
        this.createdTime = 0.0;
        this.helm = null;
        this.helmHitpoints = null;
        this.type = null;
        this.animRig = null;
        this.elapsedTimeInState = null;
        this.stateMachineTimeScale = null;
        this.playingAnim = -1;
        this.zombieFlags = null;
        this.facing = null;
        this.hitpoints = null;
        this.maxHitpoints = null;
        this.isTimeToKillActive = null;
        this.timeToKill = null;
        this.speedScale = 1.0;
        this.dpsScale = 1.0;
        this.damageScale = 1.0;
        this.shrunkenDamageScale = 2.0;
        this.walkSpeed = null;
        this.translationMultiplier = null;
        this.maxHelmHitpoints = null;
        this.spawnedFromWave = null;
        this.nextChewSoundTime = null;
        this.mowedStartTime = null;
        this.flickedStartTime = null;
        this.flickOffStartPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.flickOffTarget = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.flickOffTimeToTarget = null;
        this.flickOffFinalRotation = null;
        this.rotation = 0.0;
        this.scale = 1.0;
        this.zombieRenderLayerOffset = 0;
        this.ownerPlant = null;
        this.forcedTarget = null;
        this.groundEffect = null;
        this.stormTargetLocation = {"x": 0.0, "y": 0.0};
        this.stormType = null;
        this.armor = [];
        this.conditionTracker = null;
        this.attachedBoardEntities = {"m_nodes": []};
        this.familyResistances = [];
        this.targetHistory = [];
        this.loot = 0;
        this.highlightColor = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
        this.isBeingDestroyed = false;
        this.wasMowedDown = false;
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.remainingCount = 0;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.trackedEntityRef = null;
        this.runtimeMetric = 0.0;
        this.isStateFlagActiveSecondary = false;
        this.isStateFlagActiveTertiary = false;
        this.isStateFlagActiveFourth = false;
        this.isStateFlagActiveFifth = false;
        this.trackedEntityRefSecondary = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.nextActionTime = null;
        this.cachedHandleEighth = null;
        this.runtimeMetricSecondary = 0.0;
        this.runtimeMetricTertiary = 0.0;
        this.runtimeMetricFourth = 0.0;
        this.nextActionTimeSecondary = 0.0;
        this.nextActionTimeTertiary = null;
        this.cachedHandleNinth = null;
        this.cachedHandleTenth = null;
        this.cachedHandleSlot11 = null;
        this.trackedEntityRefTertiary = null;
        this.cachedHandleSlot12 = null;
        this.nextActionTimeFourth = null;
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
        this.nextActionTimeFifth = null;
        this.cachedHandleSlot15 = null;
        this.cachedHandleSlot16 = null;
        this.trackedEntityRefFourth = null;
        this.cachedHandleSlot17 = null;
        this.cachedHandleSlot18 = null;
        this.cachedHandleSlot19 = null;
        this.nextActionTimeSixth = null;
        this.cachedHandleSlot20 = null;
        this.cachedHandleSlot21 = null;
        this.cachedHandleSlot22 = null;
        this.cachedHandleSlot23 = null;
        this.cachedHandleSlot24 = null;
        this.cachedHandleSlot25 = null;
        this.cachedHandleSlot26 = null;
        this.cachedHandleSlot27 = null;
    }

}
