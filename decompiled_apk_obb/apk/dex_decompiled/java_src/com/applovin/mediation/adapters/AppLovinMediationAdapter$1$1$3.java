package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$1$1$3 implements com.applovin.adview.AppLovinAdViewEventListener {
    final com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1 this$2;

    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // invoke: java.lang.Object.<init>():void
    }
    public adClosedFullscreen(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: " ad collapsed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdCollapsed():void
    }
    public adFailedToDisplay(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView, com.applovin.adview.AppLovinAdViewDisplayErrorCode):void {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // const-string: " ad failed to display with error: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$100(com.applovin.adview.AppLovinAdViewDisplayErrorCode):com.applovin.mediation.adapter.MaxAdapterError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
    public adLeftApplication(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public adOpenedFullscreen(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: " ad expanded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1$3->this$2:com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1$1->this$1:com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1->val$listener:com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdExpanded():void
    }
}
