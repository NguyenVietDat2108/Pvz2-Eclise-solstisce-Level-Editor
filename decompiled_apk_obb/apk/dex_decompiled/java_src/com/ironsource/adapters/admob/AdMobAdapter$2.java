package com.ironsource.adapters.admob;
// SourceFile: AdMobAdapter.java from classes2.dex
class AdMobAdapter$2 implements java.lang.Runnable {
    final com.ironsource.adapters.admob.AdMobAdapter this$0;
    final java.lang.String val$adUnitId;
    final org.json.JSONObject val$config;
    final com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener val$listener;

    <init>(com.ironsource.adapters.admob.AdMobAdapter, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$config:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=68, instructions=32, tries=0
        // const-string: "init failed - placementName = "
        // const-string: "Sdk failed to initiate"
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_SUCCESS:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_FAILED:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$2->val$config:org.json.JSONObject
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$200():com.ironsource.adapters.admob.AdMobAdapter$InitState
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$200():com.ironsource.adapters.admob.AdMobAdapter$InitState
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$300(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject):void
    }
}
