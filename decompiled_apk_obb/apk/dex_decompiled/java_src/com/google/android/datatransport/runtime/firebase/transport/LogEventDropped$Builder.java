package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: LogEventDropped.java from classes.dex
public final class LogEventDropped$Builder {
    private long events_dropped_count_;
    private com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason reason_;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder->events_dropped_count_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->REASON_UNKNOWN:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder->reason_:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.datatransport.runtime.firebase.transport.LogEventDropped {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder->events_dropped_count_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder->reason_:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped.<init>(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason):void
    }
    public setEventsDroppedCount(long):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder->events_dropped_count_:long
    }
    public setReason(com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason):com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Builder->reason_:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
    }
}
