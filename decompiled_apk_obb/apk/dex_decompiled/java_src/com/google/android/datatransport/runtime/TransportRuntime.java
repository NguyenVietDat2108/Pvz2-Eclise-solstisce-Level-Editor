package com.google.android.datatransport.runtime;
// SourceFile: TransportRuntime.java from classes.dex
public class TransportRuntime implements com.google.android.datatransport.runtime.TransportInternal {
    private static com.google.android.datatransport.runtime.TransportRuntimeComponent instance;
    private final com.google.android.datatransport.runtime.time.Clock eventClock;
    private final com.google.android.datatransport.runtime.scheduling.Scheduler scheduler;
    private final com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader uploader;
    private final com.google.android.datatransport.runtime.time.Clock uptimeClock;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.Scheduler, com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader, com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->eventClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->uptimeClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->scheduler:com.google.android.datatransport.runtime.scheduling.Scheduler
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->uploader:com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkInitializer.ensureContextsScheduled():void
    }
    private convert(com.google.android.datatransport.runtime.SendRequest):com.google.android.datatransport.runtime.EventInternal {
        // registers=6, insnsUnits=66, instructions=33, tries=0
        // type-ref: com.google.android.datatransport.runtime.EncodedPayload
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->eventClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->uptimeClock:com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.EventInternal.builder():com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEventMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setUptimeMillis(long):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest.getTransportName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setTransportName(java.lang.String):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest.getEncoding():com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.runtime.SendRequest.getPayload():byte[]
        // invoke: com.google.android.datatransport.runtime.EncodedPayload.<init>(com.google.android.datatransport.Encoding, byte[]):void
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setEncodedPayload(com.google.android.datatransport.runtime.EncodedPayload):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.SendRequest.getEvent():com.google.android.datatransport.Event
        // invoke: com.google.android.datatransport.Event.getCode():java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.setCode(java.lang.Integer):com.google.android.datatransport.runtime.EventInternal$Builder
        // invoke: com.google.android.datatransport.runtime.EventInternal$Builder.build():com.google.android.datatransport.runtime.EventInternal
    }
    public static getInstance():com.google.android.datatransport.runtime.TransportRuntime {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Not initialized!"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // invoke: com.google.android.datatransport.runtime.TransportRuntimeComponent.getTransportRuntime():com.google.android.datatransport.runtime.TransportRuntime
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static getSupportedEncodings(com.google.android.datatransport.runtime.Destination):java.util.Set {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "proto"
        // type-ref: com.google.android.datatransport.runtime.EncodedDestination
        // type-ref: com.google.android.datatransport.runtime.EncodedDestination
        // invoke: com.google.android.datatransport.runtime.EncodedDestination.getSupportedEncodings():java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
    }
    public static initialize(android.content.Context):void {
        // registers=3, insnsUnits=31, instructions=19, tries=1
        // type-ref: com.google.android.datatransport.runtime.TransportRuntime
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent.builder():com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder
        // invoke: com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder.setApplicationContext(android.content.Context):com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder
        // invoke: com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder.build():com.google.android.datatransport.runtime.TransportRuntimeComponent
    }
    static withInstance(com.google.android.datatransport.runtime.TransportRuntimeComponent, java.util.concurrent.Callable):void {
        // registers=4, insnsUnits=31, instructions=24, tries=6
        // type-ref: com.google.android.datatransport.runtime.TransportRuntime
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->instance:com.google.android.datatransport.runtime.TransportRuntimeComponent
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
    }
    public getUploader():com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->uploader:com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
    }
    public newFactory(com.google.android.datatransport.runtime.Destination):com.google.android.datatransport.TransportFactory {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportFactoryImpl
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getSupportedEncodings(com.google.android.datatransport.runtime.Destination):java.util.Set
        // invoke: com.google.android.datatransport.runtime.TransportContext.builder():com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.Destination.getName():java.lang.String
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.Destination.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setExtras(byte[]):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.build():com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.TransportFactoryImpl.<init>(java.util.Set, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.TransportInternal):void
    }
    public newFactory(java.lang.String):com.google.android.datatransport.TransportFactory {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.datatransport.runtime.TransportFactoryImpl
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getSupportedEncodings(com.google.android.datatransport.runtime.Destination):java.util.Set
        // invoke: com.google.android.datatransport.runtime.TransportContext.builder():com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.build():com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.TransportFactoryImpl.<init>(java.util.Set, com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.TransportInternal):void
    }
    public send(com.google.android.datatransport.runtime.SendRequest, com.google.android.datatransport.TransportScheduleCallback):void {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.datatransport.runtime.TransportRuntime->scheduler:com.google.android.datatransport.runtime.scheduling.Scheduler
        // invoke: com.google.android.datatransport.runtime.SendRequest.getTransportContext():com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.SendRequest.getEvent():com.google.android.datatransport.Event
        // invoke: com.google.android.datatransport.Event.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext.withPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.convert(com.google.android.datatransport.runtime.SendRequest):com.google.android.datatransport.runtime.EventInternal
        // invoke: com.google.android.datatransport.runtime.scheduling.Scheduler.schedule(com.google.android.datatransport.runtime.TransportContext, com.google.android.datatransport.runtime.EventInternal, com.google.android.datatransport.TransportScheduleCallback):void
    }
}
