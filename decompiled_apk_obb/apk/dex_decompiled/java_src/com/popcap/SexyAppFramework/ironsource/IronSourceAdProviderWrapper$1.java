package com.popcap.SexyAppFramework.ironsource;
// SourceFile: IronSourceAdProviderWrapper.java from classes2.dex
class IronSourceAdProviderWrapper$1 implements java.lang.Runnable {
    final com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper this$0;
    final android.app.Activity val$activity;
    final java.lang.String val$applicationKey;
    final boolean val$hasConsent;
    final com.popcap.SexyAppFramework.ironsource.IronSourceDirectInterstitialListener val$interstitialListener;
    final boolean val$overAgeOfConsent;
    final com.popcap.SexyAppFramework.ironsource.IronSourceInterstitialListener val$rewardedVideoListener;

    <init>(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper, boolean, boolean, android.app.Activity, java.lang.String, com.popcap.SexyAppFramework.ironsource.IronSourceInterstitialListener, com.popcap.SexyAppFramework.ironsource.IronSourceDirectInterstitialListener):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->this$0:com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$hasConsent:boolean
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$overAgeOfConsent:boolean
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$activity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$applicationKey:java.lang.String
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$rewardedVideoListener:com.popcap.SexyAppFramework.ironsource.IronSourceInterstitialListener
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$interstitialListener:com.popcap.SexyAppFramework.ironsource.IronSourceDirectInterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=53, instructions=25, tries=0
        // type-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT[]
        // type-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT[]
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->this$0:com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$hasConsent:boolean
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$overAgeOfConsent:boolean
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$activity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$applicationKey:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$activity:android.app.Activity
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$applicationKey:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$rewardedVideoListener:com.popcap.SexyAppFramework.ironsource.IronSourceInterstitialListener
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->val$interstitialListener:com.popcap.SexyAppFramework.ironsource.IronSourceDirectInterstitialListener
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1->this$0:com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper.setConsentChanged(boolean, boolean):void
        // invoke: com.ironsource.mediationsdk.IronSource.init(android.app.Activity, java.lang.String, com.ironsource.mediationsdk.IronSource$AD_UNIT[]):void
        // invoke: com.ironsource.mediationsdk.IronSource.init(android.app.Activity, java.lang.String, com.ironsource.mediationsdk.IronSource$AD_UNIT[]):void
        // invoke: com.ironsource.mediationsdk.IronSource.setRewardedVideoListener(com.ironsource.mediationsdk.sdk.RewardedVideoListener):void
        // invoke: com.ironsource.mediationsdk.IronSource.setInterstitialListener(com.ironsource.mediationsdk.sdk.InterstitialListener):void
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper.access$002(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper, boolean):boolean
    }
}
