/**
 * Armor extends GameObject
 * Hierarchy: Armor -> GameObject -> RtObject
 */
"use strict";

export class Armor extends GameObject {
    constructor() {
        super();
        this.propertySheetPtr = null;
        this.ownerZombiePtr = null;
        this.health = 0.0;
        this.maxHealth = 0.0;
        this.damageState = -1;
        this.destroyed = false;
        this.scored = false;
        this.armorFlagsOverride = 0;
    }

}
