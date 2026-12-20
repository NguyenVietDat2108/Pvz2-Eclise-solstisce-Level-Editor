package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: WorkInitializer_Factory.java from classes.dex
public final class WorkInitializer_Factory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider executorProvider;
    private final javax.inject.Provider guardProvider;
    private final javax.inject.Provider schedulerProvider;
    private final javax.inject.Provider storeProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->storeProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->schedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->guardProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static newInstance(java.util.concurrent.Executor, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer.<init>(java.util.concurrent.Executor, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):void
    }
    public get():com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.util.concurrent.Executor
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // type-ref: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->executorProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->storeProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->schedulerProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory->guardProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory.newInstance(java.util.concurrent.Executor, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer_Factory.get():com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer
    }
}
