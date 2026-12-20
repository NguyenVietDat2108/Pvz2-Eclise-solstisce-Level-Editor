/**
 * PlantStatDistributorNode
 * Hierarchy: PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode {
    constructor() {
        this.isStateFlagActive = false;
    }

    getRtClass() {
        let result = 0;
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        result = this;
        if ((result.isStateFlagActive & 1) == 0) {
            return result;
        }
        return Memory.release(result.positionX);
    }

    getObjectFlags() {
        ExceptionRuntime.trap();
        return;
    }

}
