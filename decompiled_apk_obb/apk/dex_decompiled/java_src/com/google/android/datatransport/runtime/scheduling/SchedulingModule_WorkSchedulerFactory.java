package com.google.android.datatransport.runtime.scheduling;
// SourceFile: SchedulingModule_WorkSchedulerFactory.java from classes.dex
public final class SchedulingModule_WorkSchedulerFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider clockProvider;
    private final javax.inject.Provider configProvider;
    private final javax.inject.Provider contextProvider;
    private final javax.inject.Provider eventStoreProvider;

    public <init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->contextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->eventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->configProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->clockProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static create(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory.<init>(javax.inject.Provider, javax.inject.Provider, javax.inject.Provider, javax.inject.Provider):void
    }
    public static workScheduler(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingModule.workScheduler(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public get():com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // type-ref: android.content.Context
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->contextProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->eventStoreProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->configProvider:javax.inject.Provider
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory->clockProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory.workScheduler(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingModule_WorkSchedulerFactory.get():com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
    }
}
