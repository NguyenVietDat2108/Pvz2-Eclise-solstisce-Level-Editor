package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$25 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAdVideoPlaybackListener a;
    final com.applovin.sdk.AppLovinAd b;
    final double c;
    final boolean d;

    <init>(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd, double, boolean):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$25->a:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.sdk.utils.i$25->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$25->c:double
        // field-ref: com.applovin.impl.sdk.utils.i$25->d:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=25, instructions=13, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about ad playback ended"
        // field-ref: com.applovin.impl.sdk.utils.i$25->a:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.sdk.utils.i$25->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$25->c:double
        // field-ref: com.applovin.impl.sdk.utils.i$25->d:boolean
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.sdk.AppLovinAdVideoPlaybackListener.videoPlaybackEnded(com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
