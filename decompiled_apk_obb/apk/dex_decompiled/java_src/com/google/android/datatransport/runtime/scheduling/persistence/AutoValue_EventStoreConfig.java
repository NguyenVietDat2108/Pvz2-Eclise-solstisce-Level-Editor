package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: AutoValue_EventStoreConfig.java from classes.dex
final class AutoValue_EventStoreConfig extends com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig {
    private final int criticalSectionEnterTimeoutMs;
    private final long eventCleanUpAge;
    private final int loadBatchSize;
    private final int maxBlobByteSizePerRow;
    private final long maxStorageSizeInBytes;

    private <init>(long, int, int, long, int):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxStorageSizeInBytes:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->loadBatchSize:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->criticalSectionEnterTimeoutMs:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->eventCleanUpAge:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxBlobByteSizePerRow:int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.<init>():void
    }
    <init>(long, int, int, long, int, com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$1):void {
        // registers=9, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig.<init>(long, int, int, long, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=59, instructions=33, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxStorageSizeInBytes:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->loadBatchSize:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->criticalSectionEnterTimeoutMs:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->eventCleanUpAge:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxBlobByteSizePerRow:int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxStorageSizeInBytes():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getLoadBatchSize():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getCriticalSectionEnterTimeoutMs():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getEventCleanUpAge():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig.getMaxBlobByteSizePerRow():int
    }
    getCriticalSectionEnterTimeoutMs():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->criticalSectionEnterTimeoutMs:int
    }
    getEventCleanUpAge():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->eventCleanUpAge:long
    }
    getLoadBatchSize():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->loadBatchSize:int
    }
    getMaxBlobByteSizePerRow():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxBlobByteSizePerRow:int
    }
    getMaxStorageSizeInBytes():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxStorageSizeInBytes:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=37, instructions=23, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxStorageSizeInBytes:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->loadBatchSize:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->criticalSectionEnterTimeoutMs:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->eventCleanUpAge:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxBlobByteSizePerRow:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=65, instructions=27, tries=0
        // const-string: "EventStoreConfig{maxStorageSizeInBytes="
        // const-string: ", loadBatchSize="
        // const-string: ", criticalSectionEnterTimeoutMs="
        // const-string: ", eventCleanUpAge="
        // const-string: ", maxBlobByteSizePerRow="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxStorageSizeInBytes:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->loadBatchSize:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->criticalSectionEnterTimeoutMs:int
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->eventCleanUpAge:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig->maxBlobByteSizePerRow:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
