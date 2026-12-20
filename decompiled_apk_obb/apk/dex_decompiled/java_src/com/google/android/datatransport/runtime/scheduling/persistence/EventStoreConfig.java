package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreConfig.java from classes.dex
abstract class EventStoreConfig {
    static final com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig DEFAULT;
    private static final long DURATION_ONE_WEEK_MS;
    private static final int LOAD_BATCH_SIZE;
    private static final int LOCK_TIME_OUT_MS;
    private static final int MAX_BLOB_BYTE_SIZE_PER_ROW;
    private static final long MAX_DB_STORAGE_SIZE_IN_BYTES;

    static <clinit>():void {
        // registers=3, insnsUnits=44, instructions=21, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig->DEFAULT:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.builder():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setMaxStorageSizeInBytes(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setLoadBatchSize(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setCriticalSectionEnterTimeoutMs(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setEventCleanUpAge(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setMaxBlobByteSizePerRow(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.build():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static builder():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder.<init>():void
    }
    abstract getCriticalSectionEnterTimeoutMs():int {
    }
    abstract getEventCleanUpAge():long {
    }
    abstract getLoadBatchSize():int {
    }
    abstract getMaxBlobByteSizePerRow():int {
    }
    abstract getMaxStorageSizeInBytes():long {
    }
    toBuilder():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.builder():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxStorageSizeInBytes():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setMaxStorageSizeInBytes(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getLoadBatchSize():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setLoadBatchSize(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getCriticalSectionEnterTimeoutMs():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setCriticalSectionEnterTimeoutMs(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getEventCleanUpAge():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setEventCleanUpAge(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxBlobByteSizePerRow():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.setMaxBlobByteSizePerRow(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder
    }
}
