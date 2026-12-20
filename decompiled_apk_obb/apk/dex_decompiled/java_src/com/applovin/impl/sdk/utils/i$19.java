package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$19 implements java.lang.Runnable {
    final com.applovin.mediation.MaxAdListener a;
    final com.applovin.mediation.MaxAd b;

    <init>(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$19->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$19->b:com.applovin.mediation.MaxAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about ad being collapsed"
        // type-ref: com.applovin.mediation.MaxAdViewAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$19->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$19->b:com.applovin.mediation.MaxAd
        // invoke: com.applovin.mediation.MaxAdViewAdListener.onAdCollapsed(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
