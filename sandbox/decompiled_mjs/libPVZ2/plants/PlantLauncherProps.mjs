/**
 * PlantLauncherProps extends PlantPropertySheet
 * Hierarchy: PlantLauncherProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PlantLauncherProps extends PlantPropertySheet {
    constructor() {
        super();
        this.NumPlantfoodRockets = 3;
        this.FireTime = 1.0;
        this.PlantfoodFireTime = 0.5;
        this.TargetOffset = {"x": 0.0, "y": 0.0};
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

}
