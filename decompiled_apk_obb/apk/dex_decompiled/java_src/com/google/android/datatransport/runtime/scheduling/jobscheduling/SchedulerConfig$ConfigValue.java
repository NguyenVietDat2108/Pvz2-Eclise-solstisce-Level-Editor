package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: SchedulerConfig.java from classes.dex
public abstract class SchedulerConfig$ConfigValue {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue$Builder.<init>():void
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig_ConfigValue$Builder.setFlags(java.util.Set):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
    }
    abstract getDelta():long {
    }
    abstract getFlags():java.util.Set {
    }
    abstract getMaxAllowedDelay():long {
    }
}
