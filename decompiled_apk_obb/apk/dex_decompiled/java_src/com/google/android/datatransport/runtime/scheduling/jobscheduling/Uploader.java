package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: Uploader.java from classes.dex
public class Uploader {
    private static final java.lang.String CLIENT_HEALTH_METRICS_LOG_SOURCE;
    private static final java.lang.String LOG_TAG;
    private final com.google.android.datatransport.runtime.backends.BackendRegistry backendRegistry;
    private final com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore clientHealthMetricsStore;
    private final com.google.android.datatransport.runtime.time.Clock clock;
    private final android.content.Context context;
    private final com.google.android.datatransport.runtime.scheduling.persistence.EventStore eventStore;
    private final java.util.concurrent.Executor executor;
    private final com.google.android.datatransport.runtime.synchronization.SynchronizationGuard guard;
    private final com.google.android.datatransport.runtime.time.Clock uptimeClock;
    private final com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler workScheduler;

    public <init>(android.content.Context, com.google.android.datatransport.runtime.backends.BackendRegistry, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler, java.util.concurrent.Executor, com.google.android.datatransport.runtime.synchronization.SynchronizationGuard, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->backendRegistry:com.google.android.datatransport.runtime.backends.BackendRegistry
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->workScheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->executor:java.util.concurrent.Executor
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->uptimeClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clientHealthMetricsStore:com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore
        // invoke: java.lang.Object.<init>():void
    }
    public createMetricsEvent(com.google.android.datatransport.runtime.backends.TransportBackend):com.google.android.datatransport.runtime.EventInternal {
        // registers=6, insnsUnits=76, instructions=37, tries=0
        // const-string: "GDT_CLIENT_METRICS"
        // const-string: "proto"
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$tFcBdfiH4o91waZyqk3PY8GJYPg
        // type-ref: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics
        // type-ref: com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clientHealthMetricsStore:com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->uptimeClock:com.google.android.datatransport.runtime.time.Clock
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$tFcBdfiH4o91waZyqk3PY8GJYPg.<init>(com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.EventInternal.builder():com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEventMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setUptimeMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setTransportName(java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.firebase.transport.ClientMetrics.toByteArray():byte[]
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.<init>(com.google.android.datatransport.Encoding, byte[]):void
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.build():com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.backends.TransportBackend.decorate(com.google.android.datatransport.runtime.EventInternal):com.google.android.datatransport.runtime.EventInternal
    }
    isNetworkAvailable():boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->context:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    public lambda$logAndUpdateState$2$Uploader(com.google.android.datatransport.runtime.TransportContext):java.lang.Boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.hasPendingEventsFor(com.google.android.datatransport.runtime.TransportContext):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public lambda$logAndUpdateState$3$Uploader(com.google.android.datatransport.runtime.TransportContext):java.lang.Iterable {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.loadBatch(com.google.android.datatransport.runtime.TransportContext):java.lang.Iterable
    }
    public lambda$logAndUpdateState$4$Uploader(java.lang.Iterable, com.google.android.datatransport.runtime.TransportContext, long):java.lang.Object {
        // registers=7, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clock:com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.recordFailure(java.lang.Iterable):void
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.recordNextCallTime(com.google.android.datatransport.runtime.TransportContext, long):void
    }
    public lambda$logAndUpdateState$5$Uploader(java.lang.Iterable):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.recordSuccess(java.lang.Iterable):void
    }
    public lambda$logAndUpdateState$6$Uploader():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clientHealthMetricsStore:com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore.resetClientMetrics():void
    }
    public lambda$logAndUpdateState$7$Uploader(java.util.Map):java.lang.Object {
        // registers=7, insnsUnits=47, instructions=25, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clientHealthMetricsStore:com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore
        // field-ref: com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason->INVALID_PAYLOD:com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.ClientHealthMetricsStore.recordLogEventDropped(long, com.google.android.datatransport.runtime.firebase.transport.LogEventDropped$Reason, java.lang.String):void
    }
    public lambda$logAndUpdateState$8$Uploader(com.google.android.datatransport.runtime.TransportContext, long):java.lang.Object {
        // registers=7, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->clock:com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.recordNextCallTime(com.google.android.datatransport.runtime.TransportContext, long):void
    }
    public lambda$upload$0$Uploader(com.google.android.datatransport.runtime.TransportContext, int):java.lang.Object {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->workScheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int):void
    }
    public lambda$upload$1$Uploader(com.google.android.datatransport.runtime.TransportContext, int, java.lang.Runnable):void {
        // registers=7, insnsUnits=53, instructions=25, tries=2
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$DPpDAVxuR9YHLjNY9v3GYiOTm8c
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$sr3vPq_E-juy6AzUzRSaApsvUdw
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->workScheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$DPpDAVxuR9YHLjNY9v3GYiOTm8c.<init>(com.google.android.datatransport.runtime.scheduling.persistence.EventStore):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader.isNetworkAvailable():boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$sr3vPq_E-juy6AzUzRSaApsvUdw.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.TransportContext, int):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader.logAndUpdateState(com.google.android.datatransport.runtime.TransportContext, int):void
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int):void
        // invoke: java.lang.Runnable.run():void
        // invoke: java.lang.Runnable.run():void
    }
    logAndUpdateState(com.google.android.datatransport.runtime.TransportContext, int):void {
        // registers=13, insnsUnits=303, instructions=149, tries=0
        // const-string: "Uploader"
        // const-string: "Unknown backend for %s, deleting event batch for it..."
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$H09k0NyVJ8nyzTbBch5HKLFo-RI
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$WlL8ZL_7Ts4FrW7MJOx0CJZv3Es
        // type-ref: java.lang.Iterable
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$kh6WMyPap03iYRJ0qy-X3ogOyXs
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$sE0URA4dL1HoYpRkW5kh5p1DD4Y
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$yYtoC3FEHPt4Rs-Djjb23Z8Ni7w
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$QyGlpZyKXzF9C8IVSfWhdLJUpfE
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$naA8n6abF76C-yjjp7gSihR9wMA
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->backendRegistry:com.google.android.datatransport.runtime.backends.BackendRegistry
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->TRANSIENT_ERROR:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->workScheduler:com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->OK:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.backends.BackendResponse$Status->INVALID_PAYLOAD:com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->guard:com.google.android.datatransport.runtime.synchronization.SynchronizationGuard
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.backends.BackendRegistry.get(java.lang.String):com.google.android.datatransport.runtime.backends.TransportBackend
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$H09k0NyVJ8nyzTbBch5HKLFo-RI.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$WlL8ZL_7Ts4FrW7MJOx0CJZv3Es.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.TransportContext):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.fatalError():com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getEvent():com.google.android.datatransport.runtime.EventInternal
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.TransportContext.shouldUploadClientHealthMetrics():boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader.createMetricsEvent(com.google.android.datatransport.runtime.backends.TransportBackend):com.google.android.datatransport.runtime.EventInternal
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest.builder():com.google.android.datatransport.runtime.backends.BackendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest$Builder.setEvents(java.lang.Iterable):com.google.android.datatransport.runtime.backends.BackendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest$Builder.setExtras(byte[]):com.google.android.datatransport.runtime.backends.BackendRequest$Builder
        // invoke: com.google.android.datatransport.runtime.backends.BackendRequest$Builder.build():com.google.android.datatransport.runtime.backends.BackendRequest
        // invoke: com.google.android.datatransport.runtime.backends.TransportBackend.send(com.google.android.datatransport.runtime.backends.BackendRequest):com.google.android.datatransport.runtime.backends.BackendResponse
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.getStatus():com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$kh6WMyPap03iYRJ0qy-X3ogOyXs.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, java.lang.Iterable, com.google.android.datatransport.runtime.TransportContext, long):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int, boolean):void
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$sE0URA4dL1HoYpRkW5kh5p1DD4Y.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, java.lang.Iterable):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.getStatus():com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.getNextRequestWaitMillis():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.datatransport.runtime.TransportContext.shouldUploadClientHealthMetrics():boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$yYtoC3FEHPt4Rs-Djjb23Z8Ni7w.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.backends.BackendResponse.getStatus():com.google.android.datatransport.runtime.backends.BackendResponse$Status
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.PersistedEvent.getEvent():com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.EventInternal.getTransportName():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$QyGlpZyKXzF9C8IVSfWhdLJUpfE.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, java.util.Map):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$naA8n6abF76C-yjjp7gSihR9wMA.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.TransportContext, long):void
        // invoke: com.google.android.datatransport.runtime.synchronization.SynchronizationGuard.runCriticalSection(com.google.android.datatransport.runtime.synchronization.SynchronizationGuard$CriticalSection):java.lang.Object
    }
    public upload(com.google.android.datatransport.runtime.TransportContext, int, java.lang.Runnable):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$DXUaNZ7S78mHsDrcqc_9ECz1Ymg
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader->executor:java.util.concurrent.Executor
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$Uploader$DXUaNZ7S78mHsDrcqc_9ECz1Ymg.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.TransportContext, int, java.lang.Runnable):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
