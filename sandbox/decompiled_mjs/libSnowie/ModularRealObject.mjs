/**
 * ModularRealObject extends RealObject
 * Hierarchy: ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ModularRealObject extends RealObject {
    constructor() {
        super();
        this.attachedEffects = {"m_nodes": []};
    }

    handleVirtualModularRealObjectStep() {
        return;
    }

    handleVirtualModularRealObjectStepSecondary() {
        return;
    }

}
