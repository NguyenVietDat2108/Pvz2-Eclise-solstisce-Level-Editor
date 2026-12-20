package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: SchedulerConfig.java from classes.dex
public class SchedulerConfig$Builder {
    private com.google.android.datatransport.runtime.time.Clock clock;
    private java.util.Map values;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->values:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public addConfig(com.google.android.datatransport.Priority, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->values:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public build():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // const-string: "missing required property: clock"
        // const-string: "Not all priorities have been configured"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->values:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->values:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->values:java.util.Map
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->clock:com.google.android.datatransport.runtime.time.Clock
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: com.google.android.datatransport.Priority.values():com.google.android.datatransport.Priority[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.create(com.google.android.datatransport.runtime.time.Clock, java.util.Map):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setClock(com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder->clock:com.google.android.datatransport.runtime.time.Clock
    }
}
