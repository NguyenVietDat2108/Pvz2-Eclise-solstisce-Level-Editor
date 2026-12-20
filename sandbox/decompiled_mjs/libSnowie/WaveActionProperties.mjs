/**
 * WaveActionProperties extends PropertySheetBase
 * Hierarchy: WaveActionProperties -> PropertySheetBase -> RtObject
 */
"use strict";

export class WaveActionProperties extends PropertySheetBase {
    constructor() {
        super();
        this.ResourceGroupNames = null;
        this.NotificationEvents = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

}
