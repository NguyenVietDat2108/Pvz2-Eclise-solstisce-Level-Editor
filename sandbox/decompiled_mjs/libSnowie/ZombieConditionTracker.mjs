/**
 * ZombieConditionTracker extends EntityConditionTracker
 * Hierarchy: ZombieConditionTracker -> EntityConditionTracker
 */
"use strict";

export class ZombieConditionTracker extends EntityConditionTracker {
    constructor() {
        super();
        this.conditionFlags = null;
        this.conditions = null;
    }

}
