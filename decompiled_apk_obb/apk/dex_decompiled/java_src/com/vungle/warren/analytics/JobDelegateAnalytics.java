package com.vungle.warren.analytics;
// SourceFile: JobDelegateAnalytics.java from classes2.dex
public class JobDelegateAnalytics implements com.vungle.warren.analytics.AdAnalytics {
    private final com.vungle.warren.tasks.JobRunner jobRunner;

    public <init>(com.vungle.warren.tasks.JobRunner):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.analytics.JobDelegateAnalytics->jobRunner:com.vungle.warren.tasks.JobRunner
        // invoke: java.lang.Object.<init>():void
    }
    public ping(java.lang.String[]):java.lang.String[] {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.analytics.JobDelegateAnalytics->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.analytics.JobDelegateAnalytics->jobRunner:com.vungle.warren.tasks.JobRunner
        // invoke: com.vungle.warren.tasks.AnalyticsJob.makeJob(int, java.lang.String, java.lang.String[], int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: com.vungle.warren.tasks.AnalyticsJob.makeJob(int, java.lang.String, java.lang.String[], int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
    public retryUnsent():java.lang.String[] {
        // registers=5, insnsUnits=16, instructions=10, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.analytics.JobDelegateAnalytics->jobRunner:com.vungle.warren.tasks.JobRunner
        // invoke: com.vungle.warren.tasks.AnalyticsJob.makeJob(int, java.lang.String, java.lang.String[], int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
    public ri(com.google.gson.JsonObject):void {
        // registers=6, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.vungle.warren.analytics.JobDelegateAnalytics->jobRunner:com.vungle.warren.tasks.JobRunner
        // invoke: com.google.gson.JsonObject.toString():java.lang.String
        // invoke: com.vungle.warren.tasks.AnalyticsJob.makeJob(int, java.lang.String, java.lang.String[], int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
    public saveVungleUrls(java.lang.String[]):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
