/**
 * SeedBankActionInfo extends GameObject
 * Hierarchy: SeedBankActionInfo -> GameObject -> RtObject
 */
"use strict";

export class SeedBankActionInfo extends GameObject {
    constructor() {
        super();
        this.Type = "";
        this.TypeToReplace = "";
        this.NewType = null;
        this.ReplaceIndex = 0;
    }

}
