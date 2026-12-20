package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: AutoValue_SchedulerConfig.java from classes.dex
final class AutoValue_SchedulerConfig extends com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig {
    private final com.google.android.datatransport.runtime.time.Clock clock;
    private final java.util.Map values;

    <init>(com.google.android.datatransport.runtime.time.Clock, java.util.Map):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "Null clock"
        // const-string: "Null values"
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->values:java.util.Map
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->values:java.util.Map
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getValues():java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    getClock():com.google.android.datatransport.runtime.time.Clock {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->clock:com.google.android.datatransport.runtime.time.Clock
    }
    getValues():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->values:java.util.Map
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->values:java.util.Map
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "SchedulerConfig{clock="
        // const-string: ", values="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig->values:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
