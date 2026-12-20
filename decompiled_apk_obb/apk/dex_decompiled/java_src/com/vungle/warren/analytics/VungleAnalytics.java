package com.vungle.warren.analytics;
// SourceFile: VungleAnalytics.java from classes2.dex
public class VungleAnalytics implements com.vungle.warren.analytics.AdAnalytics {
    private static final java.lang.String TAG;
    private final com.vungle.warren.VungleApiClient client;
    private final com.vungle.warren.persistence.Repository repository;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.vungle.warren.VungleApiClient, com.vungle.warren.persistence.Repository):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->client:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->repository:com.vungle.warren.persistence.Repository
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->TAG:java.lang.String
    }
    public ping(java.lang.String[]):java.lang.String[] {
        // registers=10, insnsUnits=159, instructions=74, tries=2
        // const-string: "Can't delete sent ping URL : "
        // const-string: "DBException deleting : "
        // const-string: "Invalid Url : "
        // const-string: "Cleartext Network Traffic is Blocked : "
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->client:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->TAG:java.lang.String
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->TAG:java.lang.String
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->TAG:java.lang.String
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->TAG:java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.VungleApiClient.pingTPAT(java.lang.String):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.AnalyticUrl.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.delete(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.AnalyticUrl.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.delete(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public retryUnsent():java.lang.String[] {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // type-ref: java.util.List
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.model.AnalyticUrl->url:java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.loadAll(java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.vungle.warren.analytics.VungleAnalytics.ping(java.lang.String[]):java.lang.String[]
    }
    public ri(com.google.gson.JsonObject):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.vungle.warren.analytics.VungleAnalytics$1
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->client:com.vungle.warren.VungleApiClient
        // invoke: com.vungle.warren.VungleApiClient.ri(com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.analytics.VungleAnalytics$1.<init>(com.vungle.warren.analytics.VungleAnalytics):void
        // invoke: com.vungle.warren.network.Call.enqueue(com.vungle.warren.network.Callback):void
    }
    public saveVungleUrls(java.lang.String[]):void {
        // registers=8, insnsUnits=49, instructions=24, tries=1
        // const-string: "Can't save failed to ping URL : "
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.analytics.VungleAnalytics->TAG:java.lang.String
        // invoke: com.vungle.warren.utility.VungleUrlUtility.isVungleUrl(java.lang.String):boolean
        // invoke: com.vungle.warren.model.AnalyticUrl.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
