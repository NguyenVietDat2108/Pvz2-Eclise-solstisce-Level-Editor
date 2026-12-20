package com.vungle.warren.tasks;
// SourceFile: VungleJobCreator.java from classes2.dex
public class VungleJobCreator implements com.vungle.warren.tasks.JobCreator {
    private final com.vungle.warren.analytics.AdAnalytics adAnalytics;
    private final com.vungle.warren.AdLoader adLoader;
    private final com.vungle.warren.VungleApiClient apiClient;
    private final java.util.concurrent.ExecutorService backgroundExecutor;
    private final com.vungle.warren.persistence.Designer designer;
    private final com.vungle.warren.log.LogManager logManager;
    private final com.vungle.warren.tasks.ReconfigJob$ReconfigCall reconfigCall;
    private final com.vungle.warren.persistence.Repository repository;
    private final com.vungle.warren.VungleStaticApi vungleApi;

    public <init>(com.vungle.warren.persistence.Repository, com.vungle.warren.persistence.Designer, com.vungle.warren.VungleApiClient, com.vungle.warren.analytics.AdAnalytics, com.vungle.warren.tasks.ReconfigJob$ReconfigCall, com.vungle.warren.AdLoader, com.vungle.warren.VungleStaticApi, com.vungle.warren.log.LogManager, java.util.concurrent.ExecutorService):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->reconfigCall:com.vungle.warren.tasks.ReconfigJob$ReconfigCall
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->vungleApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->logManager:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->backgroundExecutor:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    public create(java.lang.String):com.vungle.warren.tasks.Job {
        // registers=6, insnsUnits=163, instructions=80, tries=0
        // const-string: "Unknown Job Type "
        // const-string: "Job tag is null"
        // type-ref: com.vungle.warren.tasks.ReconfigJob
        // type-ref: com.vungle.warren.tasks.DownloadJob
        // type-ref: com.vungle.warren.tasks.SendReportsJob
        // type-ref: com.vungle.warren.tasks.CleanupJob
        // type-ref: com.vungle.warren.tasks.AnalyticsJob
        // type-ref: com.vungle.warren.tasks.SendLogsJob
        // type-ref: com.vungle.warren.tasks.CacheBustJob
        // type-ref: com.vungle.warren.tasks.UnknownTagException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.tasks.UnknownTagException
        // field-ref: com.vungle.warren.tasks.ReconfigJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->reconfigCall:com.vungle.warren.tasks.ReconfigJob$ReconfigCall
        // field-ref: com.vungle.warren.tasks.DownloadJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->vungleApi:com.vungle.warren.VungleStaticApi
        // field-ref: com.vungle.warren.tasks.SendReportsJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.CleanupJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.AnalyticsJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->adAnalytics:com.vungle.warren.analytics.AdAnalytics
        // field-ref: com.vungle.warren.tasks.SendLogsJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->logManager:com.vungle.warren.log.LogManager
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->apiClient:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->backgroundExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.tasks.VungleJobCreator->adLoader:com.vungle.warren.AdLoader
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.ReconfigJob.<init>(com.vungle.warren.tasks.ReconfigJob$ReconfigCall):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.DownloadJob.<init>(com.vungle.warren.AdLoader, com.vungle.warren.VungleStaticApi):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.SendReportsJob.<init>(com.vungle.warren.persistence.Repository, com.vungle.warren.VungleApiClient):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.CleanupJob.<init>(com.vungle.warren.persistence.Designer, com.vungle.warren.persistence.Repository, com.vungle.warren.AdLoader):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.AnalyticsJob.<init>(com.vungle.warren.analytics.AdAnalytics):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.SendLogsJob.<init>(com.vungle.warren.log.LogManager):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.vungle.warren.tasks.CacheBustJob.<init>(com.vungle.warren.VungleApiClient, com.vungle.warren.persistence.Repository, java.util.concurrent.ExecutorService, com.vungle.warren.AdLoader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.tasks.UnknownTagException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.UnknownTagException.<init>(java.lang.String):void
    }
}
