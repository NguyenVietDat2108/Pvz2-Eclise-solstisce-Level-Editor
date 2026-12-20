package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: LogSourceMetrics.java from classes.dex
public final class LogSourceMetrics {
    private static final com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics DEFAULT_INSTANCE;
    private final java.util.List log_event_dropped_;
    private final java.lang.String log_source_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics
    }
    <init>(java.lang.String, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics->log_source_:java.lang.String
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics->log_event_dropped_:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics
    }
    public static newBuilder():com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics$Builder.<init>():void
    }
    public getLogEventDroppedList():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics->log_event_dropped_:java.util.List
    }
    public getLogSource():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics->log_source_:java.lang.String
    }
}
