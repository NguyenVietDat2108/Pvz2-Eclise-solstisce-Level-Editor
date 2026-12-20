/**
 * EntityPlacementProperties extends GameObject
 * Hierarchy: EntityPlacementProperties -> GameObject -> RtObject
 */
"use strict";

export class EntityPlacementProperties extends GameObject {
    constructor() {
        super();
        this.GridX = 0;
        this.GridY = 0;
        this.TypeToSpawn = null;
        this.SpawnOn = "";
    }

}
