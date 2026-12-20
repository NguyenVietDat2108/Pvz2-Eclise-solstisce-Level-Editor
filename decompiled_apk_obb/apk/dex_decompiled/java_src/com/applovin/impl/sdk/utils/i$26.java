package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$26 implements java.lang.Runnable {
    final com.applovin.adview.AppLovinAdViewEventListener a;
    final com.applovin.sdk.AppLovinAd b;
    final com.applovin.adview.AppLovinAdView c;

    <init>(com.applovin.adview.AppLovinAdViewEventListener, com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$26->a:com.applovin.adview.AppLovinAdViewEventListener
        // field-ref: com.applovin.impl.sdk.utils.i$26->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$26->c:com.applovin.adview.AppLovinAdView
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about fullscreen opened event"
        // field-ref: com.applovin.impl.sdk.utils.i$26->a:com.applovin.adview.AppLovinAdViewEventListener
        // field-ref: com.applovin.impl.sdk.utils.i$26->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$26->c:com.applovin.adview.AppLovinAdView
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.adview.AppLovinAdViewEventListener.adOpenedFullscreen(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
