/**
 * ZombieDisco extends Zombie
 * Hierarchy: ZombieDisco -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieDisco extends Zombie {
    constructor() {
        super();
        this.backupDancers = null;
        this.lastSummonTime = 0.0;
    }

}
