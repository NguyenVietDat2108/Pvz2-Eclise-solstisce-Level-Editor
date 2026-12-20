/**
 * VariantList extends GameObject
 * Hierarchy: VariantList -> GameObject -> RtObject
 */
"use strict";

export class VariantList extends GameObject {
    constructor() {
        super();
        this.TypeName = "";
        this.Variants = [];
    }

}
