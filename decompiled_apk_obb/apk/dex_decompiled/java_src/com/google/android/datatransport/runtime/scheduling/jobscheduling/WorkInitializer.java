package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: WorkInitializer.java from classes.dex
public class WorkInitializer {
    private final java.util.concurrent.Executor executor;
    private final com.google.android.datatransport.runtime.synchronization.SynchronizationGuard guard;
    private final com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler scheduler;
    private final com.google.android.datatransport.runtime.scheduling.persistence.EventStore store;

    <init>(java.util.concurrent.Executor, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->executor:java.util.concurrent.Executor
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->store:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->scheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // invoke: java.lang.Object.<init>():void
    }
    public ensureContextsScheduled():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$WorkInitializer$IZdbY5oNmKQf7_hQvjCC3nA27Mo
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->executor:java.util.concurrent.Executor
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$WorkInitializer$IZdbY5oNmKQf7_hQvjCC3nA27Mo.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public lambda$ensureContextsScheduled$0$WorkInitializer():java.lang.Object {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportContext
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->store:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->scheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.loadActiveContexts():java.lang.Iterable
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int):void
    }
    public lambda$ensureContextsScheduled$1$WorkInitializer():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$WorkInitializer$9qDRtwUbk8Lu0d-4AfNJqExglzE
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$WorkInitializer$9qDRtwUbk8Lu0d-4AfNJqExglzE.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
    }
}
