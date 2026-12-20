package com.google.android.datatransport.runtime.scheduling;
// SourceFile: SchedulingModule.java from classes.dex
public abstract class SchedulingModule {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static workScheduler(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler.<init>(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig):void
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler.<init>(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig):void
    }
    abstract scheduler(com.google.android.datatransport.runtime.scheduling.DefaultScheduler):com.google.android.datatransport.runtime.scheduling.Scheduler {
    }
}
