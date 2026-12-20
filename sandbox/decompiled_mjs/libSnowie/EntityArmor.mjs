/**
 * EntityArmor extends Armor
 * Hierarchy: EntityArmor -> Armor -> GameObject -> RtObject
 */
"use strict";

export class EntityArmor extends Armor {
    constructor() {
        super();
        this.triggeredThresholds = [];
    }

}
