/**
 * EventsOutroProperties extends OutroModuleProperties
 * Hierarchy: EventsOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class EventsOutroProperties extends OutroModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EventsOutroProperties._cachedRtClass) {
            EventsOutroProperties._cachedRtClass = RtClass.create("EventsOutroProperties", OutroModuleProperties.getStaticClass());
            EventsOutroProperties.registerReflection();
        }
        return EventsOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!EventsOutro._cachedRtClass) {
            EventsOutro._cachedRtClass = RtClass.create("EventsOutro", OutroModuleProperties.getStaticClass());
            EventsOutro.registerReflection();
        }
        return EventsOutro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EventsOutro", 40);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EventsOutroProperties", 128);
        }
    }

    static getStaticClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", OutroModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

}
