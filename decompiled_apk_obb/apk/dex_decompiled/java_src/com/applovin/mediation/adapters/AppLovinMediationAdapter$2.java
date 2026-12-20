package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$2 implements com.applovin.impl.sdk.a.i {
    final com.applovin.mediation.adapters.AppLovinMediationAdapter this$0;
    final com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener val$listener;

    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->val$listener:com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // invoke: java.lang.Object.<init>():void
    }
    public adDisplayed(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Interstitial ad shown"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->val$listener:com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdDisplayed():void
    }
    public adHidden(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Interstitial ad hidden"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->val$listener:com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdHidden():void
    }
    public onAdDisplayFailed(java.lang.String):void {
        // registers=5, insnsUnits=35, instructions=15, tries=0
        // const-string: "Interstitial ad failed to display with error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2->val$listener:com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
}
