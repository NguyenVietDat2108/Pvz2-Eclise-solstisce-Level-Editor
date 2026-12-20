package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: GlobalMetrics.java from classes.dex
public final class GlobalMetrics {
    private static final com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics DEFAULT_INSTANCE;
    private final com.google.android.datatransport.runtime.firebase.transport.StorageMetrics storage_metrics_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
    }
    <init>(com.google.android.datatransport.runtime.firebase.transport.StorageMetrics):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics->storage_metrics_:com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics
    }
    public static newBuilder():com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics$Builder.<init>():void
    }
    public getStorageMetrics():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics->storage_metrics_:com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics.getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
    }
    public getStorageMetricsInternal():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.GlobalMetrics->storage_metrics_:com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
    }
}
