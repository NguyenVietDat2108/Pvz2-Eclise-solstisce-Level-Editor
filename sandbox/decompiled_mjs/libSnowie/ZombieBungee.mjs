/**
 * ZombieBungee extends Zombie
 * Hierarchy: ZombieBungee -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBungee extends Zombie {
    constructor() {
        super();
        this.target = null;
    }

}
