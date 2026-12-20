package com.applovin.impl.sdk.utils;
// from classes.dex
final class i$3 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAdRewardListener a;
    final com.applovin.sdk.AppLovinAd b;
    final java.util.Map c;

    <init>(com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.utils.i$3->a:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.utils.i$3->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$3->c:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // const-string: "ListenerCallbackInvoker"
        // const-string: "Unable to notify ad reward listener about successful reward validation request"
        // field-ref: com.applovin.impl.sdk.utils.i$3->a:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.utils.i$3->b:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.impl.sdk.utils.i$3->c:java.util.Map
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.sdk.AppLovinAdRewardListener.userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
