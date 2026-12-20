package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$3 implements com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;
    final org.json.JSONObject val$config;
    final com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener val$initListener;
    final com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener val$listener;
    final java.lang.String val$userId;

    <init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$initListener:com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener
        // invoke: java.lang.Object.<init>():void
    }
    public onFail(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$initListener:com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onFail(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onSuccess():void {
        // registers=6, insnsUnits=93, instructions=44, tries=1
        // const-string: "appID"
        // const-string: "zoneId"
        // const-string: "zoneIds"
        // const-string: ","
        // const-string: "exception while trying to init rv "
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$initListener:com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3->val$initListener:com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$200(com.ironsource.adapters.adcolony.AdColonyAdapter, java.lang.String, java.lang.String, java.lang.String[]):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onSuccess():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onFail(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
