package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$2 implements java.lang.Runnable {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;
    final com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener val$listener;
    final java.lang.String val$sdkKey;
    final java.lang.String val$userId;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->val$sdkKey:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->val$sdkKey:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2->val$listener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$200(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$000():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
    }
}
