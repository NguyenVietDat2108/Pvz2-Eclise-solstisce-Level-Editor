package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: SQLiteEventStore_Factory.java from classes.dex
public final class SQLiteEventStore_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider clockProvider;
    private final javax.inject.Provider configProvider;
    private final javax.inject.Provider packageNameProvider;
    private final javax.inject.Provider schemaManagerProvider;
    private final javax.inject.Provider wallClockProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->wallClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->clockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->configProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->schemaManagerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->packageNameProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.Object, java.lang.Object, com.google.android.datatransport.runtime.dagger.Lazy):com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore.<init>(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig, com.google.android.datatransport.runtime.scheduling.persistence.SchemaManager, com.google.android.datatransport.runtime.dagger.Lazy):void
    }
    public get():com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->wallClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->clockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->configProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->schemaManagerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory->packageNameProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.DoubleCheck.lazy(javax.inject.Provider):com.google.android.datatransport.runtime.dagger.Lazy
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory.newInstance(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.Object, java.lang.Object, com.google.android.datatransport.runtime.dagger.Lazy):com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore_Factory.get():com.google.android.datatransport.runtime.scheduling.persistence.SQLiteEventStore
    }
}
