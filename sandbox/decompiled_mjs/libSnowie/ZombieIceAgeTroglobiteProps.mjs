/**
 * ZombieIceAgeTroglobiteProps extends ZombieWithActionsProps
 * Hierarchy: ZombieIceAgeTroglobiteProps -> ZombieWithActionsProps -> RtObject
 */
"use strict";

export class ZombieIceAgeTroglobiteProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.ImpType = "iceage_imp";
        this.NumberOfIceblocksToSpawnWith = 1;
        this.ConditionToApply = "icecubed";
        this.IceBlockType = "zombietarget_iceblock";
        this.IceBlockChillsZombie = true;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

}
