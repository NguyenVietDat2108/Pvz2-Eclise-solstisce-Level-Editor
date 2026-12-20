/**
 * SnowieRestrictionList extends GameObject
 * Hierarchy: SnowieRestrictionList -> GameObject -> RtObject
 */
"use strict";

export class SnowieRestrictionList extends GameObject {
    constructor() {
        super();
        this.ListType = "";
        this.RestrictionType = "";
        this.List = [];
    }

}
