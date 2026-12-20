package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$9 implements java.lang.Runnable {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;
    final com.ironsource.mediationsdk.sdk.InterstitialSmashListener val$listener;
    final java.lang.String val$sdkKey;
    final java.lang.String val$userId;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->val$sdkKey:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->val$sdkKey:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->val$userId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$200(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$000():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
    }
}
