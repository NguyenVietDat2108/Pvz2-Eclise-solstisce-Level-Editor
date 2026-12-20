package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$5 implements com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;
    final org.json.JSONObject val$config;
    final com.ironsource.mediationsdk.sdk.BannerSmashListener val$listener;
    final java.lang.String val$userId;

    <init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$listener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$userId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public onFail(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "Missing params"
        // const-string: "Banner"
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$listener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onSuccess():void {
        // registers=5, insnsUnits=81, instructions=38, tries=1
        // const-string: "appID"
        // const-string: "zoneId"
        // const-string: "zoneIds"
        // const-string: ","
        // const-string: "exception while trying to init banner "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$listener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5->val$listener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$400(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$200(com.ironsource.adapters.adcolony.AdColonyAdapter, java.lang.String, java.lang.String, java.lang.String[]):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
