package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: AutoValue_EventStoreConfig.java from classes.dex
final class AutoValue_EventStoreConfig$Builder extends com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
    private java.lang.Integer criticalSectionEnterTimeoutMs;
    private java.lang.Long eventCleanUpAge;
    private java.lang.Integer loadBatchSize;
    private java.lang.Integer maxBlobByteSizePerRow;
    private java.lang.Long maxStorageSizeInBytes;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder.<init>():void
    }
    build():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig {
        // registers=12, insnsUnits=174, instructions=79, tries=0
        // const-string: ""
        // const-string: " maxStorageSizeInBytes"
        // const-string: " loadBatchSize"
        // const-string: " criticalSectionEnterTimeoutMs"
        // const-string: " eventCleanUpAge"
        // const-string: " maxBlobByteSizePerRow"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->maxStorageSizeInBytes:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->loadBatchSize:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->criticalSectionEnterTimeoutMs:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->eventCleanUpAge:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->maxBlobByteSizePerRow:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->maxStorageSizeInBytes:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->loadBatchSize:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->criticalSectionEnterTimeoutMs:java.lang.Integer
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->eventCleanUpAge:java.lang.Long
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->maxBlobByteSizePerRow:java.lang.Integer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig.<init>(long, int, int, long, int, com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    setCriticalSectionEnterTimeoutMs(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->criticalSectionEnterTimeoutMs:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    setEventCleanUpAge(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->eventCleanUpAge:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    setLoadBatchSize(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->loadBatchSize:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    setMaxBlobByteSizePerRow(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->maxBlobByteSizePerRow:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    setMaxStorageSizeInBytes(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.AutoValue_EventStoreConfig$Builder->maxStorageSizeInBytes:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
