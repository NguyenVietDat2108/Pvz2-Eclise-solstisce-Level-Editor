package com.google.android.datatransport.runtime.scheduling.persistence;
// SourceFile: EventStoreModule_PackageNameFactory.java from classes.dex
public final class EventStoreModule_PackageNameFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider contextProvider;

    public <init>(javax.inject.Provider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory->contextProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory.<init>(javax.inject.Provider):void
    }
    public static packageName(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: java.lang.String
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule.packageName(android.content.Context):java.lang.String
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory.get():java.lang.String
    }
    public get():java.lang.String {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory->contextProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStoreModule_PackageNameFactory.packageName(android.content.Context):java.lang.String
    }
}
