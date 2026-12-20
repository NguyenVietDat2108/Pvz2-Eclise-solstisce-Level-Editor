package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreModule.java from classes.dex
public abstract class EventStoreModule {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static dbName():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.datatransport.events"
    }
    static packageName(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    static schemaVersion():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager->SCHEMA_VERSION:int
    }
    static storeConfig():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig->DEFAULT:com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
    }
    abstract clientHealthMetricsStore(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore):com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore {
    }
    abstract eventStore(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore):com.google.android.datatransport.runtime.scheduling.persistence.EventStore {
    }
    abstract synchronizationGuard(com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore):com.google.android.datatransport.runtime.synchronization.SynchronizationGuard {
    }
}
