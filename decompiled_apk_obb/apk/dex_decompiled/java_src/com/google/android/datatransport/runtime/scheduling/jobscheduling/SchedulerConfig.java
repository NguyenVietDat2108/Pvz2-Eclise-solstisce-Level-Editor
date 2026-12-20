package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: SchedulerConfig.java from classes.dex
public abstract class SchedulerConfig {
    private static final long BACKOFF_LOG_BASE;
    private static final long ONE_SECOND;
    private static final long THIRTY_SECONDS;
    private static final long TWENTY_FOUR_HOURS;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private adjustedExponentialBackoff(int, long):long {
        // registers=10, insnsUnits=53, instructions=29, tries=0
        // invoke: java.lang.Math.log(double):double
        // invoke: java.lang.Math.log(double):double
        // invoke: java.lang.Math.max(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public static builder():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder.<init>():void
    }
    static create(com.google.android.datatransport.runtime.time.Clock, java.util.Map):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AutoValue_SchedulerConfig.<init>(com.google.android.datatransport.runtime.time.Clock, java.util.Map):void
    }
    public static getDefault(com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig {
        // registers=8, insnsUnits=107, instructions=55, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag[]
        // field-ref: com.google.android.datatransport.Priority->DEFAULT:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.Priority->HIGHEST:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.Priority->VERY_LOW:com.google.android.datatransport.Priority
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag->NETWORK_UNMETERED:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag->DEVICE_IDLE:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.builder():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.builder():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setDelta(long):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setMaxAllowedDelay(long):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.build():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder.addConfig(com.google.android.datatransport.Priority, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.builder():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setDelta(long):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setMaxAllowedDelay(long):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.build():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder.addConfig(com.google.android.datatransport.Priority, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.builder():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setDelta(long):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setMaxAllowedDelay(long):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.immutableSetOf(java.lang.Object[]):java.util.Set
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.setFlags(java.util.Set):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue$Builder.build():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder.addConfig(com.google.android.datatransport.Priority, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder.setClock(com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Builder.build():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
    }
    private static immutableSetOf(java.lang.Object[]):java.util.Set {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashSet
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    private populateFlags(android.app.job.JobInfo$Builder, java.util.Set):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag->NETWORK_UNMETERED:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag->DEVICE_CHARGING:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag->DEVICE_IDLE:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$Flag
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiredNetworkType(int):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setRequiredNetworkType(int):android.app.job.JobInfo$Builder
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiresCharging(boolean):android.app.job.JobInfo$Builder
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiresDeviceIdle(boolean):android.app.job.JobInfo$Builder
    }
    public configureJob(android.app.job.JobInfo$Builder, com.google.android.datatransport.Priority, long, int):android.app.job.JobInfo$Builder {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getScheduleDelay(com.google.android.datatransport.Priority, long, int):long
        // invoke: android.app.job.JobInfo$Builder.setMinimumLatency(long):android.app.job.JobInfo$Builder
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getValues():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getFlags():java.util.Set
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.populateFlags(android.app.job.JobInfo$Builder, java.util.Set):void
    }
    abstract getClock():com.google.android.datatransport.runtime.time.Clock {
    }
    public getFlags(com.google.android.datatransport.Priority):java.util.Set {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getValues():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getFlags():java.util.Set
    }
    public getScheduleDelay(com.google.android.datatransport.Priority, long, int):long {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getValues():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getDelta():long
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.adjustedExponentialBackoff(int, long):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig$ConfigValue.getMaxAllowedDelay():long
        // invoke: java.lang.Math.min(long, long):long
    }
    abstract getValues():java.util.Map {
    }
}
