/**
 * PlantStatDistributorNode_Range extends PlantStatDistributorNode
 * Hierarchy: PlantStatDistributorNode_Range -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_Range extends PlantStatDistributorNode {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getObjectFlags() {
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Memory.release(this);
    }

    destroy() {
        return;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

}
