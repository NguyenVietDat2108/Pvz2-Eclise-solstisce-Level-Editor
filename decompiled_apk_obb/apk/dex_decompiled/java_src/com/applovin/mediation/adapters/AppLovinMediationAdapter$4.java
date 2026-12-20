package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$4 implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.applovin.mediation.adapters.AppLovinMediationAdapter this$0;
    final com.applovin.mediation.MaxAdFormat val$adFormat;
    final com.applovin.mediation.adapter.listeners.MaxAdapterListener val$listener;

    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.adapter.listeners.MaxAdapterListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: java.lang.Object.<init>():void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=93, instructions=43, tries=0
        // const-string: " ad loaded"
        // const-string: "Non-fullscreen ad loaded for fullscreen ad adapter"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$502(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdLoaded():void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$602(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdLoaded():void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$702(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener.onRewardedInterstitialAdLoaded():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public failedToReceiveAd(int):void {
        // registers=5, insnsUnits=93, instructions=44, tries=0
        // const-string: " ad failed to load with error code: "
        // const-string: "Non-fullscreen ad failed to load for fullscreen ad adapter"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // type-ref: com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4->val$listener:com.applovin.mediation.adapter.listeners.MaxAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$200(int):com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener.onInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$200(int):com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$200(int):com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener.onRewardedInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
