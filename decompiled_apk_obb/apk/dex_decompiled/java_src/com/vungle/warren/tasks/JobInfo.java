package com.vungle.warren.tasks;
// SourceFile: JobInfo.java from classes2.dex
public class JobInfo implements java.lang.Cloneable {
    private static final java.lang.String TAG;
    private long delay;
    private android.os.Bundle extras;
    private long nextRescheduleTimeout;
    private int priority;
    private int requiredNetworkType;
    private int reschedulePolicy;
    private long rescheduleTimeout;
    private final java.lang.String tag;
    private boolean updateCurrent;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.vungle.warren.tasks.JobInfo->extras:android.os.Bundle
        // field-ref: com.vungle.warren.tasks.JobInfo->reschedulePolicy:int
        // field-ref: com.vungle.warren.tasks.JobInfo->priority:int
        // field-ref: com.vungle.warren.tasks.JobInfo->requiredNetworkType:int
        // field-ref: com.vungle.warren.tasks.JobInfo->tag:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    public copy():com.vungle.warren.tasks.JobInfo {
        // registers=3, insnsUnits=19, instructions=11, tries=1
        // const-string: "JobInfo"
        // type-ref: com.vungle.warren.tasks.JobInfo
        // invoke: java.lang.Object.clone():java.lang.Object
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public getDelay():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->delay:long
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->extras:android.os.Bundle
    }
    public getJobTag():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->tag:java.lang.String
    }
    public getPriority():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->priority:int
    }
    public getRequiredNetworkType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->requiredNetworkType:int
    }
    public getUpdateCurrent():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->updateCurrent:boolean
    }
    public makeNextRescedule():long {
        // registers=8, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->rescheduleTimeout:long
        // field-ref: com.vungle.warren.tasks.JobInfo->nextRescheduleTimeout:long
        // field-ref: com.vungle.warren.tasks.JobInfo->nextRescheduleTimeout:long
        // field-ref: com.vungle.warren.tasks.JobInfo->reschedulePolicy:int
        // field-ref: com.vungle.warren.tasks.JobInfo->nextRescheduleTimeout:long
        // field-ref: com.vungle.warren.tasks.JobInfo->nextRescheduleTimeout:long
    }
    public setDelay(long):com.vungle.warren.tasks.JobInfo {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->delay:long
    }
    public setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->extras:android.os.Bundle
    }
    public setPriority(int):com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->priority:int
    }
    public setRequiredNetworkType(int):com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->requiredNetworkType:int
    }
    public setReschedulePolicy(long, int):com.vungle.warren.tasks.JobInfo {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->rescheduleTimeout:long
        // field-ref: com.vungle.warren.tasks.JobInfo->reschedulePolicy:int
    }
    public setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.tasks.JobInfo->updateCurrent:boolean
    }
}
