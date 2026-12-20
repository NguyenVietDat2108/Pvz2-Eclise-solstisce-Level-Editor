package com.google.android.datatransport.runtime;
// SourceFile: TransportRuntime_Factory.java from classes.dex
public final class TransportRuntime_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider eventClockProvider;
    private final javax.inject.Provider initializerProvider;
    private final javax.inject.Provider schedulerProvider;
    private final javax.inject.Provider uploaderProvider;
    private final javax.inject.Provider uptimeClockProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->eventClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->uptimeClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->schedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->uploaderProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->initializerProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.TransportRuntime_Factory {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory
        // invoke: com.google.android.datatransport.runtime.TransportRuntime_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.Scheduler, com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer):com.google.android.datatransport.runtime.TransportRuntime {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportRuntime
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.<init>(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.Scheduler, com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer):void
    }
    public get():com.google.android.datatransport.runtime.TransportRuntime {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // type-ref: com.google.android.datatransport.runtime.scheduling.Scheduler
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->eventClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->uptimeClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->schedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->uploaderProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime_Factory->initializerProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.TransportRuntime_Factory.newInstance(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.Scheduler, com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer):com.google.android.datatransport.runtime.TransportRuntime
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.TransportRuntime_Factory.get():com.google.android.datatransport.runtime.TransportRuntime
    }
}
