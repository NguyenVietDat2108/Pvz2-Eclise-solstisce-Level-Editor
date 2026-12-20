package com.google.android.datatransport.runtime.backends;
// SourceFile: CreationContextFactory_Factory.java from classes.dex
public final class CreationContextFactory_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider applicationContextProvider;
    private final javax.inject.Provider monotonicClockProvider;
    private final javax.inject.Provider wallClockProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory->applicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory->wallClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory->monotonicClockProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory
        // invoke: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.backends.CreationContextFactory {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory
        // invoke: com.google.android.datatransport.runtime.backends.CreationContextFactory.<init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):void
    }
    public get():com.google.android.datatransport.runtime.backends.CreationContextFactory {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: android.content.Context
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory->applicationContextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory->wallClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory->monotonicClockProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory.newInstance(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.backends.CreationContextFactory
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.backends.CreationContextFactory_Factory.get():com.google.android.datatransport.runtime.backends.CreationContextFactory
    }
}
