/**
 * ZombieEightiesArcadeProps extends ZombieWithActionsProps
 * Hierarchy: ZombieEightiesArcadeProps -> ZombieWithActionsProps -> RtObject
 */
"use strict";

export class ZombieEightiesArcadeProps extends ZombieWithActionsProps {
    constructor() {
        super();
        this.JamStyle = "jam_8bit";
        this.ArcadeType = "eightiesarcadecabinet";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

}
