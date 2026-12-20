package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$8 implements java.lang.Runnable {
    final com.applovin.mediation.MaxAdListener a;
    final java.lang.String b;
    final com.applovin.mediation.MaxError c;

    <init>(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$8->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$8->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.i$8->c:com.applovin.mediation.MaxError
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about ad failing to load"
        // field-ref: com.applovin.impl.sdk.utils.i$8->a:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.sdk.utils.i$8->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.utils.i$8->c:com.applovin.mediation.MaxError
        // invoke: com.applovin.mediation.MaxAdListener.onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
