package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$1 implements com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;
    final com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener val$listener;

    <init>(com.ironsource.adapters.adcolony.AdColonyAdapter, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$1->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$1->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public onFail(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$1->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onSuccess():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$1->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
    }
}
