package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: LogSourceMetrics.java from classes.dex
public final class LogSourceMetrics$Builder {
    private java.util.List log_event_dropped_;
    private java.lang.String log_source_;

    <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: ""
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_source_:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_event_dropped_:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public addLogEventDropped(com.google.android.datatransport.runtime.firebase.transport.LogEventDropped):com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_event_dropped_:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_source_:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_event_dropped_:java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics.<init>(java.lang.String, java.util.List):void
    }
    public setLogEventDroppedList(java.util.List):com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_event_dropped_:java.util.List
    }
    public setLogSource(java.lang.String):com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder->log_source_:java.lang.String
    }
}
