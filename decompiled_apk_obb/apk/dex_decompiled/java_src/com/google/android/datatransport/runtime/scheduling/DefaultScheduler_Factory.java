package com.google.android.datatransport.runtime.scheduling;
// SourceFile: DefaultScheduler_Factory.java from classes.dex
public final class DefaultScheduler_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider backendRegistryProvider;
    private final javax.inject.Provider eventStoreProvider;
    private final javax.inject.Provider executorProvider;
    private final javax.inject.Provider guardProvider;
    private final javax.inject.Provider workSchedulerProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->backendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->eventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->guardProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(java.util.concurrent.Executor, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):com.google.android.datatransport.runtime.scheduling.DefaultScheduler {
        // registers=12, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler
        // invoke: com.google.android.datatransport.runtime.scheduling.DefaultScheduler.<init>(java.util.concurrent.Executor, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):void
    }
    public get():com.google.android.datatransport.runtime.scheduling.DefaultScheduler {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // type-ref: java.util.concurrent.Executor
        // type-ref: com.google.android.datatransport.runtime.backends.BackendRegistry
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // type-ref: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->backendRegistryProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->workSchedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->eventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory->guardProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory.newInstance(java.util.concurrent.Executor, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):com.google.android.datatransport.runtime.scheduling.DefaultScheduler
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.DefaultScheduler_Factory.get():com.google.android.datatransport.runtime.scheduling.DefaultScheduler
    }
}
