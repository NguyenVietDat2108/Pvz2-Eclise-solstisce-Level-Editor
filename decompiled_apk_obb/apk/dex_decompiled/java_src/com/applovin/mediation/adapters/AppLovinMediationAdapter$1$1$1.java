package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$1$1$1 implements com.applovin.sdk.AppLovinAdDisplayListener {
    final com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1 this$2;

    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // invoke: java.lang.Object.<init>():void
    }
    public adDisplayed(com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: " ad shown"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdDisplayed():void
    }
    public adHidden(com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: " ad hidden"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$1->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdHidden():void
    }
}
