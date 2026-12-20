package com.vungle.warren.tasks;
// SourceFile: DownloadJob.java from classes2.dex
public class DownloadJob implements com.vungle.warren.tasks.Job {
    private static final java.lang.String REQUEST_KEY_EXTRA;
    static final java.lang.String TAG;
    private final com.vungle.warren.AdLoader adLoader;
    private final com.vungle.warren.VungleStaticApi vungleApi;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.AdLoader, com.vungle.warren.VungleStaticApi):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.tasks.DownloadJob->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.DownloadJob->vungleApi:com.vungle.warren.VungleStaticApi
        // invoke: java.lang.Object.<init>():void
    }
    public static makeJobInfo(com.vungle.warren.AdRequest):com.vungle.warren.tasks.JobInfo {
        // registers=4, insnsUnits=52, instructions=24, tries=0
        // const-string: "request"
        // const-string: " "
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.DownloadJob->TAG:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // const-string: "request"
        // type-ref: com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.tasks.DownloadJob->vungleApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.tasks.DownloadJob->adLoader:com.vungle.warren.AdLoader
        // invoke: android.os.Bundle.getSerializable(java.lang.String):java.io.Serializable
        // invoke: com.vungle.warren.VungleStaticApi.getValidPlacements():java.util.Collection
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdLoader.loadPendingInternal(com.vungle.warren.AdRequest):void
    }
}
