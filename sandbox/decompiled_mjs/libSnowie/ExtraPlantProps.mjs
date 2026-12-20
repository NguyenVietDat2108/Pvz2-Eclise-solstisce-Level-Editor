/**
 * ExtraPlantProps extends GameObject
 * Hierarchy: ExtraPlantProps -> GameObject -> RtObject
 */
"use strict";

export class ExtraPlantProps extends GameObject {
    constructor() {
        super();
        this.Type = "";
        this.SpawnAnim = "";
        this.DieAnim = "";
        this.CanSink = false;
        this.CountsToPlantLoss = false;
        this.CanShovel = true;
        this.IsVisible = true;
        this.CanPlantfood = true;
        this.HasShadow = true;
        this.CanBob = true;
        this.SinkDistance = 0.0;
        this.ConditionImmunities = [];
        this.Events = [];
    }

}
