package com.applovin.impl.sdk;
// from classes.dex
class AppLovinAdServiceImpl$1 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAdLoadListener a;
    final com.applovin.sdk.AppLovinAd b;
    final com.applovin.impl.sdk.AppLovinAdServiceImpl c;

    <init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$1->c:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$1->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$1->b:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // const-string: "AppLovinAdService"
        // const-string: "Unable to notify listener about a newly loaded ad"
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$1->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$1->b:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.adReceived(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
