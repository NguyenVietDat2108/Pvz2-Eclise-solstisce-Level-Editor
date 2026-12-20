/**
 * ZombiePiano extends Zombie
 * Hierarchy: ZombiePiano -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePiano extends Zombie {
    constructor() {
        super();
        this.PlantsWhichBreakPianoOnCollision = {"ListType": "excludelist", "List": []};
        this.FastMoveSpeed = 0.0;
        this.isStreetZombie = false;
        this.runtimeMetric = 0.0;
        this.runtimeMetricSecondary = 0.0;
        this.trackedEntityRef = 0.0;
        this.trackedEntityRefSecondary = null;
    }

}
