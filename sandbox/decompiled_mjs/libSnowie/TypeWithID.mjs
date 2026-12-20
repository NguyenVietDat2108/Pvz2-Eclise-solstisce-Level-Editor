/**
 * TypeWithID extends GameObject
 * Hierarchy: TypeWithID -> GameObject -> RtObject
 */
"use strict";

export class TypeWithID extends GameObject {
    constructor() {
        super();
        this.TypeName = "";
        this.TypeID = 0;
    }

}
