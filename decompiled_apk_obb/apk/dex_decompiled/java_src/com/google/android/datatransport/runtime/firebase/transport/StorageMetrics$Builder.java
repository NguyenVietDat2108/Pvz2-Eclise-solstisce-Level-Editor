package com.google.android.datatransport.runtime.firebase.transport;
// SourceFile: StorageMetrics.java from classes.dex
public final class StorageMetrics$Builder {
    private long current_cache_size_bytes_;
    private long max_cache_size_bytes_;

    <init>():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder->current_cache_size_bytes_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder->max_cache_size_bytes_:long
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.datatransport.runtime.firebase.transport.StorageMetrics {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder->current_cache_size_bytes_:long
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder->max_cache_size_bytes_:long
        // invoke: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics.<init>(long, long):void
    }
    public setCurrentCacheSizeBytes(long):com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder->current_cache_size_bytes_:long
    }
    public setMaxCacheSizeBytes(long):com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.StorageMetrics$Builder->max_cache_size_bytes_:long
    }
}
