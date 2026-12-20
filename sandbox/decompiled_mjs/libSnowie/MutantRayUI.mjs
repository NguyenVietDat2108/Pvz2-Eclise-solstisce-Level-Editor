/**
 * MutantRayUI extends ShovelUI
 * Hierarchy: MutantRayUI -> ShovelUI -> UIWidget -> GameObject -> RtObject
 */
"use strict";

export class MutantRayUI extends ShovelUI {
    constructor() {
        super();
        this.onCooldown = false;
        this.coolDownStartTime = 0.0;
    }

    getRtClass() {
        return;
    }

    getObjectFlags() {
        return;
    }

    destroy() {
        return;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    registerOrSerializeFields() {
        return;
    }

    onPostSerialize() {
        return;
    }

    handleVirtualGameObjectStep() {
        return;
    }

    initializeRtClass() {
        return;
    }

    handleVirtualGameObjectStepSecondary() {
        return;
    }

    handleVirtualGameObjectStepTertiary() {
        return;
    }

    handleVirtualGameObjectStepFourth() {
        return;
    }

    handleVirtualGameObjectStepFifth() {
        return;
    }

}
