package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$16 implements java.lang.Runnable {
    final com.applovin.mediation.MaxAdListener a;
    final com.applovin.mediation.MaxAd b;

    <init>(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$16->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$16->b:com.applovin.mediation.MaxAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about rewarded video completing"
        // type-ref: com.applovin.mediation.MaxRewardedAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$16->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$16->b:com.applovin.mediation.MaxAd
        // invoke: com.applovin.mediation.MaxRewardedAdListener.onRewardedVideoCompleted(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
