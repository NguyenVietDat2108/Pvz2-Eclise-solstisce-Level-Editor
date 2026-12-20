package com.ea.nimble;
// SourceFile: IOperationalTelemetryDispatch.java from classes.dex
public  abstract interface IOperationalTelemetryDispatch {
    public static final java.lang.String EVENTTYPE_NETWORK_METRICS;
    public static final java.lang.String EVENTTYPE_TRACKING_SYNERGY_PAYLOADS;
    public static final int NIMBLE_DEFAULT_MAX_OT_EVENT_COUNT;
    public static final java.lang.String NOTIFICATION_OT_EVENT_THRESHOLD_WARNING;

    public abstract getEvents(java.lang.String):java.util.List {
    }
    public abstract getMaxEventCount(java.lang.String):int {
    }
    public abstract logEvent(java.lang.String, java.lang.String):void {
    }
    public abstract setMaxEventCount(java.lang.String, int):void {
    }
}
