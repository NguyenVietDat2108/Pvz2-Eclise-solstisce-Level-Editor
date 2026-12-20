/**
 * EntityConditionLayerProps extends GameObject
 * Hierarchy: EntityConditionLayerProps -> GameObject -> RtObject
 */
"use strict";

export class EntityConditionLayerProps extends GameObject {
    constructor() {
        super();
        this.EntityType = "";
        this.TypeName = "";
        this.Condition = "rapidfire";
        this.Layers = [];
    }

}
