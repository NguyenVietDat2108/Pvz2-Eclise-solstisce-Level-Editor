package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$2 implements java.lang.Runnable {
    final com.applovin.adview.AppLovinAdViewEventListener a;
    final com.applovin.sdk.AppLovinAd b;
    final com.applovin.adview.AppLovinAdView c;
    final com.applovin.adview.AppLovinAdViewDisplayErrorCode d;

    <init>(com.applovin.adview.AppLovinAdViewEventListener, com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView, com.applovin.adview.AppLovinAdViewDisplayErrorCode):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$2->a:com.applovin.adview.AppLovinAdViewEventListener
        // field-ref: com.applovin.impl.sdk.utils.i$2->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$2->c:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.sdk.utils.i$2->d:com.applovin.adview.AppLovinAdViewDisplayErrorCode
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=25, instructions=13, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about display failed event"
        // field-ref: com.applovin.impl.sdk.utils.i$2->a:com.applovin.adview.AppLovinAdViewEventListener
        // field-ref: com.applovin.impl.sdk.utils.i$2->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$2->c:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.sdk.utils.i$2->d:com.applovin.adview.AppLovinAdViewDisplayErrorCode
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.adview.AppLovinAdViewEventListener.adFailedToDisplay(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView, com.applovin.adview.AppLovinAdViewDisplayErrorCode):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
