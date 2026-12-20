package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: StorageMetrics.java from classes.dex
public final class StorageMetrics {
    private static final com.google.android.datatransport.runtime.firebase.transport.StorageMetrics DEFAULT_INSTANCE;
    private final long current_cache_size_bytes_;
    private final long max_cache_size_bytes_;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder.build():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
    }
    <init>(long, long):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics->current_cache_size_bytes_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics->max_cache_size_bytes_:long
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultInstance():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics->DEFAULT_INSTANCE:com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
    }
    public static newBuilder():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder.<init>():void
    }
    public getCurrentCacheSizeBytes():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics->current_cache_size_bytes_:long
    }
    public getMaxCacheSizeBytes():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics->max_cache_size_bytes_:long
    }
}
