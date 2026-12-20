package com.applovin.impl.adview;
// from classes.dex
class b$7 implements java.lang.Runnable {
    final int a;
    final com.applovin.impl.adview.b b;

    <init>(com.applovin.impl.adview.b, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.b$7->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$7->a:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=29, instructions=15, tries=1
        // const-string: "AppLovinAdView"
        // const-string: "Exception while running app load  callback"
        // field-ref: com.applovin.impl.adview.b$7->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$7->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$7->a:int
        // invoke: com.applovin.impl.adview.b.o(com.applovin.impl.adview.b):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.adview.b.o(com.applovin.impl.adview.b):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
