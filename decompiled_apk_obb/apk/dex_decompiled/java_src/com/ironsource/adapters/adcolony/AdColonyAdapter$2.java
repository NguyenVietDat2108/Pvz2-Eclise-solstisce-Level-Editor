package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$2 implements com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;
    final org.json.JSONObject val$config;
    final com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener val$listener;

    <init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public onFail(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onSuccess():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "zoneId"
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2->val$config:org.json.JSONObject
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$000(com.ironsource.adapters.adcolony.AdColonyAdapter, java.lang.String):void
    }
}
