package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreModule_DbNameFactory.java from classes.dex
public final class EventStoreModule_DbNameFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory$InstanceHolder.access$000():com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory
    }
    public static dbName():java.lang.String {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule.dbName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory.get():java.lang.String
    }
    public get():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_DbNameFactory.dbName():java.lang.String
    }
}
