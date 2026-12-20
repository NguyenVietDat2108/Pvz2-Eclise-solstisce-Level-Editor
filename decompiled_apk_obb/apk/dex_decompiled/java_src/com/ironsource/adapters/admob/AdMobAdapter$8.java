package com.ironsource.adapters.admob;
// SourceFile: AdMobAdapter.java from classes2.dex
class AdMobAdapter$8 implements java.lang.Runnable {
    final com.ironsource.adapters.admob.AdMobAdapter this$0;
    final org.json.JSONObject val$config;
    final com.ironsource.mediationsdk.sdk.InterstitialSmashListener val$listener;

    <init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=67, instructions=31, tries=0
        // const-string: "adUnitId"
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->val$config:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$1000(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$1100(com.ironsource.adapters.admob.AdMobAdapter):com.google.android.gms.ads.AdRequest
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$8$1.<init>(com.ironsource.adapters.admob.AdMobAdapter$8, java.lang.String):void
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback):void
    }
}
