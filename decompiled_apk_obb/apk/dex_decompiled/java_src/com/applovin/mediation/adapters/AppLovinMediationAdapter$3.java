package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$3 implements com.applovin.sdk.AppLovinAdClickListener {
    final com.applovin.mediation.adapters.AppLovinMediationAdapter this$0;
    final com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener val$listener;

    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$3->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$3->val$listener:com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // invoke: java.lang.Object.<init>():void
    }
    public adClicked(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Interstitial ad clicked"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$3->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$3->val$listener:com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdClicked():void
    }
}
