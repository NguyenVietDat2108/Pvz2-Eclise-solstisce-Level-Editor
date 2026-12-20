/**
 * SnowieSpawnInfo extends GameObject
 * Hierarchy: SnowieSpawnInfo -> GameObject -> RtObject
 */
"use strict";

export class SnowieSpawnInfo extends GameObject {
    constructor() {
        super();
        this.ActionType = "";
        this.ActionArgs = "";
        this.ActionOwner = "";
        this.ActivateOn = "";
    }

}
