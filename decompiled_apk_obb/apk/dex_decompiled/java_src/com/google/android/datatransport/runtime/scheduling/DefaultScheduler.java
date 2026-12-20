package com.google.android.datatransport.runtime.scheduling;
// SourceFile: DefaultScheduler.java from classes.dex
public class DefaultScheduler implements com.google.android.datatransport.runtime.scheduling.Scheduler {
    private static final java.util.logging.Logger LOGGER;
    private final com.google.android.datatransport.runtime.backends.BackendRegistry backendRegistry;
    private final com.google.android.datatransport.runtime.scheduling.persistence.EventStore eventStore;
    private final java.util.concurrent.Executor executor;
    private final com.google.android.datatransport.runtime.synchronization.SynchronizationGuard guard;
    private final com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler workScheduler;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportRuntime
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->LOGGER:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    public <init>(java.util.concurrent.Executor, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->executor:java.util.concurrent.Executor
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->backendRegistry:com.google.android.datatransport.runtime.backends.BackendRegistry
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->workScheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // invoke: java.lang.Object.<init>():void
    }
    public lambda$schedule$0$DefaultScheduler(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):java.lang.Object {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->workScheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.persist(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int):void
    }
    public lambda$schedule$1$DefaultScheduler(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.TransportScheduleCallback, com.google.android.datatransport.runtime.EventInternal):void {
        // registers=6, insnsUnits=92, instructions=44, tries=1
        // const-string: "Transport backend '%s' is not registered"
        // const-string: "Error scheduling event "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.datatransport.runtime.scheduling.-$$Lambda$DefaultScheduler$gan_DuQtUIPPXez98St01P-VZPQ
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->backendRegistry:com.google.android.datatransport.runtime.backends.BackendRegistry
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->LOGGER:java.util.logging.Logger
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->LOGGER:java.util.logging.Logger
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.backends.BackendRegistry.get(java.lang.String):com.google.android.datatransport.runtime.backends.TransportBackend
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.logging.Logger.warning(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.datatransport.TransportScheduleCallback.onSchedule(java.lang.Exception):void
        // invoke: com.google.android.datatransport.runtime.backends.TransportBackend.decorate(com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.scheduling.-$$Lambda$DefaultScheduler$gan_DuQtUIPPXez98St01P-VZPQ.<init>(com.google.android.datatransport.runtime.scheduling.DefaultScheduler, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.TransportScheduleCallback.onSchedule(java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.warning(java.lang.String):void
        // invoke: com.google.android.datatransport.TransportScheduleCallback.onSchedule(java.lang.Exception):void
    }
    public schedule(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal, com.google.android.datatransport.TransportScheduleCallback):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.-$$Lambda$DefaultScheduler$DT3VaFjNTilJSvcr2dFbjD3xxDQ
        // field-ref: com.google.android.datatransport.runtime.scheduling.DefaultScheduler->executor:java.util.concurrent.Executor
        // invoke: com.google.android.datatransport.runtime.scheduling.-$$Lambda$DefaultScheduler$DT3VaFjNTilJSvcr2dFbjD3xxDQ.<init>(com.google.android.datatransport.runtime.scheduling.DefaultScheduler, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.TransportScheduleCallback, com.google.android.datatransport.runtime.EventInternal):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
