/**
 * ZombiePoleVaulter extends Zombie
 * Hierarchy: ZombiePoleVaulter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePoleVaulter extends Zombie {
    constructor() {
        super();
        this.blocked = false;
    }

}
