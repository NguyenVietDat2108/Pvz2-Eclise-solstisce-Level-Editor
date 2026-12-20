/**
 * SnowieSpawnList extends GameObject
 * Hierarchy: SnowieSpawnList -> GameObject -> RtObject
 */
"use strict";

export class SnowieSpawnList extends GameObject {
    constructor() {
        super();
        this.ActivateOn = "";
        this.SpawnAt = "";
        this.EntitiesToSpawn = [];
    }

}
