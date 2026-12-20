package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$1 implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.applovin.mediation.adapters.AppLovinMediationAdapter this$0;
    final android.app.Activity val$activity;
    final com.applovin.mediation.MaxAdFormat val$adFormat;
    final com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener val$listener;

    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxAdFormat, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$activity:android.app.Activity
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: java.lang.Object.<init>():void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: " ad loaded"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter$1, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public failedToReceiveAd(int):void {
        // registers=5, insnsUnits=41, instructions=18, tries=0
        // const-string: " ad failed to load with error code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$200(int):com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
}
