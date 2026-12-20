package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: Uploader_Factory.java from classes.dex
public final class Uploader_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider backendRegistryProvider;
    private final javax.inject.Provider clientHealthMetricsStoreProvider;
    private final javax.inject.Provider clockProvider;
    private final javax.inject.Provider contextProvider;
    private final javax.inject.Provider eventStoreProvider;
    private final javax.inject.Provider executorProvider;
    private final javax.inject.Provider guardProvider;
    private final javax.inject.Provider uptimeClockProvider;
    private final javax.inject.Provider workSchedulerProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->contextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->backendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->eventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->guardProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->clockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->uptimeClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->clientHealthMetricsStoreProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory {
        // registers=20, insnsUnits=20, instructions=13, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(android.content.Context, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, java.util.concurrent.Executor, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore):com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader {
        // registers=20, insnsUnits=20, instructions=13, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader.<init>(android.content.Context, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, java.util.concurrent.Executor, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore):void
    }
    public get():com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader {
        // registers=11, insnsUnits=86, instructions=48, tries=0
        // type-ref: android.content.Context
        // type-ref: com.google.android.datatransport.runtime.backends.BackendRegistry
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // type-ref: java.util.concurrent.Executor
        // type-ref: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->contextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->backendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->eventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->guardProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->clockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->uptimeClockProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory->clientHealthMetricsStoreProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory.newInstance(android.content.Context, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, java.util.concurrent.Executor, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore):com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader_Factory.get():com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
    }
}
