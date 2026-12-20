package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$11 implements java.lang.Runnable {
    final com.applovin.mediation.MaxAdListener a;
    final com.applovin.mediation.MaxAd b;

    <init>(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$11->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$11->b:com.applovin.mediation.MaxAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about ad being clicked"
        // field-ref: com.applovin.impl.sdk.utils.i$11->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$11->b:com.applovin.mediation.MaxAd
        // invoke: com.applovin.mediation.MaxAdListener.onAdClicked(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
