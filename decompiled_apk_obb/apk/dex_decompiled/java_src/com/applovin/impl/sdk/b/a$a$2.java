package com.applovin.impl.sdk.b;
// from classes.dex
class a$a$2 implements java.lang.Runnable {
    final int a;
    final com.applovin.impl.sdk.b.a$a b;

    <init>(com.applovin.impl.sdk.b.a$a, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$a$2->b:com.applovin.impl.sdk.b.a$a
        // field-ref: com.applovin.impl.sdk.b.a$a$2->a:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=21, instructions=11, tries=1
        // const-string: "AppLovinIncentivizedInterstitial"
        // const-string: "Unable to notify listener about ad load failure"
        // field-ref: com.applovin.impl.sdk.b.a$a$2->b:com.applovin.impl.sdk.b.a$a
        // field-ref: com.applovin.impl.sdk.b.a$a$2->a:int
        // invoke: com.applovin.impl.sdk.b.a$a.a(com.applovin.impl.sdk.b.a$a):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
