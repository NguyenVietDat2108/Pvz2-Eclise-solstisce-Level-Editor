package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$4 implements com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;
    final org.json.JSONObject val$config;
    final com.ironsource.mediationsdk.sdk.InterstitialSmashListener val$listener;
    final java.lang.String val$userId;

    <init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$userId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public onFail(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "Missing params"
        // const-string: "Interstitial"
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onSuccess():void {
        // registers=6, insnsUnits=86, instructions=40, tries=1
        // const-string: "zoneId"
        // const-string: "appID"
        // const-string: "zoneIds"
        // const-string: ","
        // const-string: "exception while trying to init IS "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$300(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$200(com.ironsource.adapters.adcolony.AdColonyAdapter, java.lang.String, java.lang.String, java.lang.String[]):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
