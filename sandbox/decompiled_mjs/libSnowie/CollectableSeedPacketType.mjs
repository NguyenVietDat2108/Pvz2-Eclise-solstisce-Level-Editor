/**
 * CollectableSeedPacketType extends CollectableType
 * Hierarchy: CollectableSeedPacketType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableSeedPacketType extends CollectableType {
    constructor() {
        super();
        this.PlantTypes = [];
    }

    getRtClass() {
        return;
    }

    getObjectFlags() {
        return;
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

    registerOrSerializeFields() {
        return;
    }

    onPostSerialize() {
        return;
    }

}
