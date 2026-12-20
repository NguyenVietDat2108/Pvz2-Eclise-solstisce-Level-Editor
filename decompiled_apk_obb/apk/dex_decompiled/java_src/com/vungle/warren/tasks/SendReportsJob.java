package com.vungle.warren.tasks;
// SourceFile: SendReportsJob.java from classes2.dex
public class SendReportsJob implements com.vungle.warren.tasks.Job {
    private static final long DEFAULT_DELAY;
    static final java.lang.String TAG;
    private com.vungle.warren.persistence.Repository repository;
    private com.vungle.warren.VungleApiClient vungleApiClient;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.persistence.Repository, com.vungle.warren.VungleApiClient):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.tasks.SendReportsJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.SendReportsJob->vungleApiClient:com.vungle.warren.VungleApiClient
        // invoke: java.lang.Object.<init>():void
    }
    public static makeJobInfo(boolean):com.vungle.warren.tasks.JobInfo {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // const-string: "sendAll"
        // type-ref: android.os.Bundle
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.SendReportsJob->TAG:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setReschedulePolicy(long, int):com.vungle.warren.tasks.JobInfo
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=12, insnsUnits=161, instructions=83, tries=2
        // const-string: "sendAll"
        // const-string: "SendReportsJob: IOEx"
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.model.Report
        // field-ref: com.vungle.warren.tasks.SendReportsJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.SendReportsJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.SendReportsJob->vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.SendReportsJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.SendReportsJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.SendReportsJob->vungleApiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.SendReportsJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.SendReportsJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.SendReportsJob->TAG:java.lang.String
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.vungle.warren.persistence.Repository.loadAllReportToSend():com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.loadReadyOrFailedReportToSend():com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Report.toReportBody():com.google.gson.JsonObject
        // invoke: com.vungle.warren.VungleApiClient.reportAd(com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.network.Call.execute():com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.Response.code():int
        // invoke: com.vungle.warren.persistence.Repository.delete(java.lang.Object):void
        // invoke: com.vungle.warren.model.Report.setStatus(int):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.VungleApiClient.getRetryAfterHeaderValue(com.vungle.warren.network.Response):long
        // invoke: com.vungle.warren.tasks.SendReportsJob.makeJobInfo(boolean):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setDelay(long):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Report.setStatus(int):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
