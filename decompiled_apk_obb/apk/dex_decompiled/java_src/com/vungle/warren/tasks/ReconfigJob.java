package com.vungle.warren.tasks;
// SourceFile: ReconfigJob.java from classes2.dex
public class ReconfigJob implements com.vungle.warren.tasks.Job {
    public static final java.lang.String TAG;
    private com.vungle.warren.tasks.ReconfigJob$ReconfigCall reconfigCall;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.tasks.ReconfigJob$ReconfigCall):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.tasks.ReconfigJob->reconfigCall:com.vungle.warren.tasks.ReconfigJob$ReconfigCall
        // invoke: java.lang.Object.<init>():void
    }
    public static makeJobInfo(java.lang.String):com.vungle.warren.tasks.JobInfo {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // const-string: "appId"
        // type-ref: android.os.Bundle
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.ReconfigJob->TAG:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // const-string: "appId"
        // field-ref: com.vungle.warren.tasks.ReconfigJob->reconfigCall:com.vungle.warren.tasks.ReconfigJob$ReconfigCall
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.tasks.ReconfigJob$ReconfigCall.reConfigVungle():void
    }
}
