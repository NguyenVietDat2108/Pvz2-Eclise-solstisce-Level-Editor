/**
 * EmpowermintProps extends PlantPropertySheet
 * Hierarchy: EmpowermintProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EmpowermintProps extends PlantPropertySheet {
    constructor() {
        super();
        this.PlantLifetime = 30.0;
        this.PowerUpRegion = {"mX": 0, "mY": 0, "mWidth": 10, "mHeight": 10};
        this.HealPlants = false;
        this.PlantfoodPlants = false;
        this.BoardFlashColor = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
        this.GlowEffectColor = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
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
