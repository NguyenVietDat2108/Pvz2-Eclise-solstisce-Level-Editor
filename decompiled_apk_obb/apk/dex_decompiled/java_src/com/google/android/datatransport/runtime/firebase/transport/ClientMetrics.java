package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: ClientMetrics.java from classes.dex
public final class ClientMetrics {
    private static final com.google.android.datatransport.runtime.firebase.transport.ClientMetrics DEFAULT_INSTANCE;
    private final java.lang.String app_namespace_;
    private final com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics global_metrics_;
    private final java.util.List log_source_metrics_;
    private final com.google.android.datatransport.runtime.firebase.transport.TimeWindow window_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
    }
    <init>(com.google.android.datatransport.runtime.firebase.transport.TimeWindow, java.util.List, com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->window_:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->log_source_metrics_:java.util.List
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->global_metrics_:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->app_namespace_:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
    }
    public static newBuilder():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder.<init>():void
    }
    public getAppNamespace():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->app_namespace_:java.lang.String
    }
    public getGlobalMetrics():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->global_metrics_:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics.getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
    }
    public getGlobalMetricsInternal():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->global_metrics_:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
    }
    public getLogSourceMetricsList():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->log_source_metrics_:java.util.List
    }
    public getWindow():com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->window_:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // invoke: com.google.android.datatransport.runtime.firebase.transport.TimeWindow.getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.TimeWindow
    }
    public getWindowInternal():com.google.android.datatransport.runtime.firebase.transport.TimeWindow {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics->window_:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
    }
    public toByteArray():byte[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse.encode(java.lang.Object):byte[]
    }
    public writeTo(java.io.OutputStream):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.ProtoEncoderDoNotUse.encode(java.lang.Object, java.io.OutputStream):void
    }
}
