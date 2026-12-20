package com.google.android.datatransport.runtime.backends;
// SourceFile: MetadataBackendRegistry_Factory.java from classes.dex
public final class MetadataBackendRegistry_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider applicationContextProvider;
    private final javax.inject.Provider creationContextFactoryProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory->applicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory->creationContextFactoryProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory.<init>(javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(android.content.Context, java.lang.Object):com.google.android.datatransport.runtime.backends.MetadataBackendRegistry {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry
        // type-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry.<init>(android.content.Context, com.google.android.datatransport.runtime.backends.CreationContextFactory):void
    }
    public get():com.google.android.datatransport.runtime.backends.MetadataBackendRegistry {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory->applicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory->creationContextFactoryProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory.newInstance(android.content.Context, java.lang.Object):com.google.android.datatransport.runtime.backends.MetadataBackendRegistry
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.backends.MetadataBackendRegistry_Factory.get():com.google.android.datatransport.runtime.backends.MetadataBackendRegistry
    }
}
