/**
 * ExtraZombieProps extends GameObject
 * Hierarchy: ExtraZombieProps -> GameObject -> RtObject
 */
"use strict";

export class ExtraZombieProps extends GameObject {
    constructor() {
        super();
        this.Type = "";
        this.AshAnim = "";
        this.ShockAnim = "";
        this.CountsToZombiesKilled = true;
        this.CanBeAshed = true;
        this.CanBeShocked = true;
        this.Events = [];
    }

}
