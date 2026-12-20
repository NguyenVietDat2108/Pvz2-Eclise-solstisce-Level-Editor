package com.applovin.impl.sdk;
// from classes.dex
class AppLovinAdServiceImpl$2 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAdLoadListener a;
    final int b;
    final com.applovin.impl.sdk.AppLovinAdServiceImpl c;

    <init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.sdk.AppLovinAdLoadListener, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$2->c:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$2->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$2->b:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=17, instructions=9, tries=1
        // const-string: "AppLovinAdService"
        // const-string: "Unable to notify listener about ad load failure"
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$2->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$2->b:int
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
