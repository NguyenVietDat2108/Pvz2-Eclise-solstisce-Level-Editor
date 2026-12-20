/**
 * EntityArmorSpawnInfo extends GameObject
 * Hierarchy: EntityArmorSpawnInfo -> GameObject -> RtObject
 */
"use strict";

export class EntityArmorSpawnInfo extends GameObject {
    constructor() {
        super();
        this.ActionType = "";
        this.ActionArgs = "";
        this.ActivateOn = "";
        this.HealthPercentage = 0.0;
    }

}
