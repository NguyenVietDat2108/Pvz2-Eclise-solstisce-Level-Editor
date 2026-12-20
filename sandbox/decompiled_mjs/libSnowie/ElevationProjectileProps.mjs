/**
 * ElevationProjectileProps extends GameObject
 * Hierarchy: ElevationProjectileProps -> GameObject -> RtObject
 */
"use strict";

export class ElevationProjectileProps extends GameObject {
    constructor() {
        super();
        this.ProjectileType = null;
        this.IgnoresElevation = false;
        this.DiesToElevation = false;
        this.MaxElevationHeight = 0.0;
    }

}
