package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreModule_StoreConfigFactory.java from classes.dex
public final class EventStoreModule_StoreConfigFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory$InstanceHolder.access$000():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory
    }
    public static storeConfig():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule.storeConfig():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public get():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory.storeConfig():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_StoreConfigFactory.get():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreConfig
    }
}
