package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$24 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAdVideoPlaybackListener a;
    final com.applovin.sdk.AppLovinAd b;

    <init>(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$24->a:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.sdk.utils.i$24->b:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad event listener about ad playback began"
        // field-ref: com.applovin.impl.sdk.utils.i$24->a:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.sdk.utils.i$24->b:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.sdk.AppLovinAdVideoPlaybackListener.videoPlaybackBegan(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
