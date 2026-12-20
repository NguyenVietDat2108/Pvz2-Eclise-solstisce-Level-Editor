package com.vungle.warren.tasks;
// SourceFile: AnalyticsJob.java from classes2.dex
public class AnalyticsJob implements com.vungle.warren.tasks.Job {
    private static final long DEFAULT_DELAY;
    public static final java.lang.String EXTRA_ACTION;
    private static final java.lang.String EXTRA_BODY;
    private static final java.lang.String EXTRA_URLS;
    public static final java.lang.String TAG;
    private final com.vungle.warren.analytics.AdAnalytics adAnalytics;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.analytics.AdAnalytics):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // invoke: java.lang.Object.<init>():void
    }
    public static makeJob(int, java.lang.String, java.lang.String[], int):com.vungle.warren.tasks.JobInfo {
        // registers=6, insnsUnits=53, instructions=26, tries=0
        // const-string: "action_extra"
        // const-string: "extra_body"
        // const-string: "extra_urls"
        // type-ref: android.os.Bundle
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->TAG:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setReschedulePolicy(long, int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setRequiredNetworkType(int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=6, insnsUnits=94, instructions=50, tries=0
        // const-string: "action_extra"
        // const-string: "extra_body"
        // const-string: "extra_urls"
        // type-ref: com.google.gson.Gson
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.vungle.warren.analytics.AdAnalytics.ri(com.google.gson.JsonObject):void
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: com.vungle.warren.analytics.AdAnalytics.retryUnsent():java.lang.String[]
        // invoke: android.os.Bundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: android.os.Bundle.getStringArray(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.saveVungleUrls(java.lang.String[]):void
    }
}
