/**
 * UpgradeInfo extends GameObject
 * Hierarchy: UpgradeInfo -> GameObject -> RtObject
 */
"use strict";

export class UpgradeInfo extends GameObject {
    constructor() {
        super();
        this.PlantType = "";
        this.UpgradeType = "";
        this.CostIncrease = 0;
    }

}
