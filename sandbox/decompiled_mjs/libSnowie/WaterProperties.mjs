/**
 * WaterProperties extends GameObject
 * Hierarchy: WaterProperties -> GameObject -> RtObject
 */
"use strict";

export class WaterProperties extends GameObject {
    constructor() {
        super();
        this.BobbingEnabled = false;
        this.UseWaterPlantSound = false;
        this.UseWaterPlantEffect = false;
        this.BobbingAmplitude = 0.0;
        this.BobbingSpeed = 0.0;
    }

}
