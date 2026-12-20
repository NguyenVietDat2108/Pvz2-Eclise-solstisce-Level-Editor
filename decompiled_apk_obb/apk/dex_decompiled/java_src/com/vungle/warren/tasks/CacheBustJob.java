package com.vungle.warren.tasks;
// SourceFile: CacheBustJob.java from classes2.dex
public class CacheBustJob implements com.vungle.warren.tasks.Job {
    private static final java.lang.String[] EMPTY_STRING_ARRAY;
    public static final java.lang.String TAG;
    private final com.vungle.warren.AdLoader adLoader;
    private final java.util.concurrent.ExecutorService backgroundExecutor;
    private final com.vungle.warren.VungleApiClient client;
    private final com.vungle.warren.persistence.Repository repository;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.tasks.CacheBustJob->EMPTY_STRING_ARRAY:java.lang.String[]
    }
    public <init>(com.vungle.warren.VungleApiClient, com.vungle.warren.persistence.Repository, java.util.concurrent.ExecutorService, com.vungle.warren.AdLoader):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.vungle.warren.tasks.CacheBustJob->client:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->backgroundExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.tasks.CacheBustJob->adLoader:com.vungle.warren.AdLoader
        // invoke: java.lang.Object.<init>():void
    }
    private bustAd(com.vungle.warren.model.Advertisement, com.vungle.warren.model.CacheBust):void {
        // registers=22, insnsUnits=187, instructions=89, tries=1
        // const-string: "bustAd: deleting "
        // const-string: "bustAd: cannot drop cache or delete advertisement for "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.AdRequest
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.CacheBustJob->adLoader:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader.dropCache(java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.deleteAdvertisement(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.getPlacementIdByAd(com.vungle.warren.model.Advertisement):java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.AdConfig.<init>():void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig.setAdSize(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.AdRequest.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.model.Placement.getAutoCachePriority():int
        // invoke: com.vungle.warren.AdLoader$Operation.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void
        // invoke: com.vungle.warren.AdLoader.load(com.vungle.warren.AdLoader$Operation):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.CacheBust.setTimestampProcessed(long):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static makeJobInfo():com.vungle.warren.tasks.JobInfo {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.vungle.warren.tasks.JobInfo
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // invoke: com.vungle.warren.tasks.JobInfo.<init>(java.lang.String):void
        // invoke: com.vungle.warren.tasks.JobInfo.setPriority(int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setUpdateCurrent(boolean):com.vungle.warren.tasks.JobInfo
    }
    private parseAndSaveCacheBust(com.google.gson.JsonObject, java.lang.String, int, java.lang.String, java.util.List, com.google.gson.Gson):void {
        // registers=11, insnsUnits=100, instructions=46, tries=1
        // const-string: "#onRunJob"
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.tasks.CacheBustJob
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.JsonElement, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.model.CacheBust.getTimeWindowEnd():long
        // invoke: com.vungle.warren.model.CacheBust.setTimeWindowEnd(long):void
        // invoke: com.vungle.warren.model.CacheBust.setIdType(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    private processBust(java.lang.Iterable):void {
        // registers=12, insnsUnits=220, instructions=103, tries=1
        // const-string: "processBust: bust has no relevant ads, deleting "
        // const-string: "#processBust"
        // const-string: "Cannot delete obsolete bust "
        // const-string: " because of "
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: java.util.LinkedList
        // type-ref: java.util.LinkedList
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.tasks.CacheBustJob
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->EMPTY_STRING_ARRAY:java.lang.String[]
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.CacheBust.getIdType():int
        // invoke: com.vungle.warren.model.CacheBust.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getAdsByCampaign(java.lang.String):java.util.List
        // invoke: com.vungle.warren.model.CacheBust.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.getAdsByCreative(java.lang.String):java.util.List
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getServerRequestTimestamp():long
        // invoke: com.vungle.warren.model.CacheBust.getTimeWindowEnd():long
        // invoke: com.vungle.warren.tasks.CacheBustJob.shouldAdBeBusted(com.vungle.warren.model.Advertisement):boolean
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository.delete(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.vungle.warren.model.CacheBust.setEventIds(java.lang.String[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.tasks.CacheBustJob.bustAd(com.vungle.warren.model.Advertisement, com.vungle.warren.model.CacheBust):void
    }
    private sendAnalytics():void {
        // registers=9, insnsUnits=180, instructions=87, tries=3
        // const-string: "sendAnalytics: no cachebusts to send analytics"
        // const-string: "#sendAnalytics"
        // const-string: "can't delete bust \" + cacheBust"
        // const-string: "sendAnalytics: not successful, aborting, response is "
        // const-string: "sendAnalytics: can't execute API call"
        // const-string: "sendAnalytics: no cachebusts in repository"
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: java.util.List
        // type-ref: java.util.LinkedList
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.CacheBustManager
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->client:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.loadAll(java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.CacheBust.getTimestampProcessed():long
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.VungleApiClient.bustAnalytics(java.util.Collection):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.network.Call.execute():com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.persistence.Repository.delete(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private shouldAdBeBusted(com.vungle.warren.model.Advertisement):boolean {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.model.Advertisement.getState():int
    }
    public onRunJob(android.os.Bundle, com.vungle.warren.tasks.JobRunner):int {
        // registers=17, insnsUnits=229, instructions=118, tries=1
        // const-string: "cache_bust"
        // const-string: "last_cache_bust"
        // const-string: "cacheBustSettings"
        // const-string: "last_updated"
        // const-string: "CacheBustJob started"
        // const-string: "campaign_ids"
        // const-string: "cannot save campaignBust="
        // const-string: "creative_ids"
        // const-string: "cannot save creativeBust="
        // const-string: "CacheBustJob finished - no jsonObject or cache_bust in it"
        // const-string: "CacheBustJob finished"
        // const-string: "CacheBustJob failed - DBException"
        // const-string: "CacheBustJob failed - IOException"
        // const-string: "CacheBustJob finished - no client or repository"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: java.util.ArrayList
        // type-ref: com.google.gson.Gson
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->client:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->client:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // field-ref: com.vungle.warren.tasks.CacheBustJob->TAG:java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.getLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.VungleApiClient.cacheBust(long):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.network.Call.execute():com.vungle.warren.network.Response
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.vungle.warren.persistence.Repository.getUnProcessedBusts():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.network.Response.body():java.lang.Object
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.tasks.CacheBustJob.parseAndSaveCacheBust(com.google.gson.JsonObject, java.lang.String, int, java.lang.String, java.util.List, com.google.gson.Gson):void
        // invoke: com.vungle.warren.tasks.CacheBustJob.parseAndSaveCacheBust(com.google.gson.JsonObject, java.lang.String, int, java.lang.String, java.util.List, com.google.gson.Gson):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.tasks.CacheBustJob.processBust(java.lang.Iterable):void
        // invoke: com.vungle.warren.tasks.CacheBustJob.updateTimerData(android.os.Bundle, com.vungle.warren.model.Cookie):void
        // invoke: com.vungle.warren.tasks.CacheBustJob.sendAnalytics():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    protected updateTimerData(android.os.Bundle, com.vungle.warren.model.Cookie):void {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // const-string: "cache_bust_interval"
        // const-string: "next_cache_bust"
        // field-ref: com.vungle.warren.tasks.CacheBustJob->repository:com.vungle.warren.persistence.Repository
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
    }
}
