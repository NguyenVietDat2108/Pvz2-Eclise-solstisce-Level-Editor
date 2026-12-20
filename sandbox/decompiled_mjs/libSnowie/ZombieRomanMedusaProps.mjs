/**
 * ZombieRomanMedusaProps extends ZombieIceAgeTroglobiteProps
 * Hierarchy: ZombieRomanMedusaProps -> ZombieIceAgeTroglobiteProps -> ZombieWithActionsProps -> RtObject
 */
"use strict";

export class ZombieRomanMedusaProps extends ZombieIceAgeTroglobiteProps {
    constructor() {
        super();
        this.PetrifiedZombieHealthMultiplier = 1.5;
        this.PetrifiedZombieType = "zombie_statue";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActive = false;
    }

}
