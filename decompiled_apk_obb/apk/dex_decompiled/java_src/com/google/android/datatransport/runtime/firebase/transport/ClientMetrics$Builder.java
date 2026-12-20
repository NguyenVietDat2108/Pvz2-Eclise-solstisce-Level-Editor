package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: ClientMetrics.java from classes.dex
public final class ClientMetrics$Builder {
    private java.lang.String app_namespace_;
    private com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics global_metrics_;
    private java.util.List log_source_metrics_;
    private com.google.android.datatransport.runtime.firebase.transport.TimeWindow window_;

    <init>():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: ""
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->window_:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->log_source_metrics_:java.util.List
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->global_metrics_:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->app_namespace_:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public addLogSourceMetrics(com.google.android.datatransport.runtime.firebase.transport.LogSourceMetrics):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->log_source_metrics_:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():com.google.android.datatransport.runtime.firebase.transport.ClientMetrics {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->window_:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->log_source_metrics_:java.util.List
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->global_metrics_:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->app_namespace_:java.lang.String
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.<init>(com.google.android.datatransport.runtime.firebase.transport.TimeWindow, java.util.List, com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics, java.lang.String):void
    }
    public setAppNamespace(java.lang.String):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->app_namespace_:java.lang.String
    }
    public setGlobalMetrics(com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->global_metrics_:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
    }
    public setLogSourceMetricsList(java.util.List):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->log_source_metrics_:java.util.List
    }
    public setWindow(com.google.android.datatransport.runtime.firebase.transport.TimeWindow):com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics$Builder->window_:com.google.android.datatransport.runtime.firebase.transport.TimeWindow
    }
}
