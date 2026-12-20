package com.vungle.warren.tasks;
// SourceFile: SendLogsJob.java from classes2.dex
public class SendLogsJob implements com.vungle.warren.tasks.Job {
    static final java.lang.String TAG;
    private com.vungle.warren.log.LogManager logManager;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.log.LogManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.tasks.SendLogsJob->logManager:com.vungle.warren.log.LogManager
        // invoke: java.lang.Object.<init>():void
    }
    public static makeJobInfo():com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.SendLogsJob->TAG:java.lang.String
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.tasks.SendLogsJob->logManager:com.vungle.warren.log.LogManager
        // invoke: com.vungle.warren.log.LogManager.sendSdkLogs():void
    }
}
