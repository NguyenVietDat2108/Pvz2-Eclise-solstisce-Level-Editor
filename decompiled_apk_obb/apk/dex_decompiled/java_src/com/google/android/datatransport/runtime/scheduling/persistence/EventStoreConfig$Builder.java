package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreConfig.java from classes.dex
abstract class EventStoreConfig$Builder {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    abstract build():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig {
    }
    abstract setCriticalSectionEnterTimeoutMs(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
    }
    abstract setEventCleanUpAge(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
    }
    abstract setLoadBatchSize(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
    }
    abstract setMaxBlobByteSizePerRow(int):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
    }
    abstract setMaxStorageSizeInBytes(long):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig$Builder {
    }
}
