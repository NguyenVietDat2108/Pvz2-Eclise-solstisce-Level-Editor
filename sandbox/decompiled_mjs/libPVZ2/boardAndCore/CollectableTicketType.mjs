/**
 * CollectableTicketType extends CollectableType
 * Hierarchy: CollectableTicketType -> CollectableType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class CollectableTicketType extends CollectableType {
    constructor() {
        super();
        this.TicketValue = 0;
    }

    getRtClass() {
        if (!CollectableTicketType._cachedRtClass) {
            CollectableTicketType._cachedRtClass = RtClass.create("CollectableTicketType", CollectableType.getStaticClass());
            CollectableTicketType.registerReflection();
        }
        return CollectableTicketType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableTicketType", 352);
        }
    }

}
