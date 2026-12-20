package com.applovin.impl.sdk.b;
// from classes.dex
class a$a$1 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAd a;
    final com.applovin.impl.sdk.b.a$a b;

    <init>(com.applovin.impl.sdk.b.a$a, com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$a$1->b:com.applovin.impl.sdk.b.a$a
        // field-ref: com.applovin.impl.sdk.b.a$a$1->a:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // const-string: "AppLovinIncentivizedInterstitial"
        // const-string: "Unable to notify ad listener about a newly loaded ad"
        // field-ref: com.applovin.impl.sdk.b.a$a$1->b:com.applovin.impl.sdk.b.a$a
        // field-ref: com.applovin.impl.sdk.b.a$a$1->a:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.b.a$a.a(com.applovin.impl.sdk.b.a$a):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.adReceived(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
