package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: AutoValue_SchedulerConfig_ConfigValue.java from classes.dex
final class AutoValue_SchedulerConfig_ConfigValue extends com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue {
    private final long delta;
    private final java.util.Set flags;
    private final long maxAllowedDelay;

    private <init>(long, long, java.util.Set):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->delta:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->maxAllowedDelay:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->flags:java.util.Set
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.<init>():void
    }
    <init>(long, long, java.util.Set, com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue$1):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue.<init>(long, long, java.util.Set):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=47, instructions=27, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->delta:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->maxAllowedDelay:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->flags:java.util.Set
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getDelta():long
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getMaxAllowedDelay():long
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getFlags():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    getDelta():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->delta:long
    }
    getFlags():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->flags:java.util.Set
    }
    getMaxAllowedDelay():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->maxAllowedDelay:long
    }
    public hashCode():int {
        // registers=8, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->delta:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->maxAllowedDelay:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->flags:java.util.Set
        // invoke: java.util.Set.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // const-string: "ConfigValue{delta="
        // const-string: ", maxAllowedDelay="
        // const-string: ", flags="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->delta:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->maxAllowedDelay:long
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue->flags:java.util.Set
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
