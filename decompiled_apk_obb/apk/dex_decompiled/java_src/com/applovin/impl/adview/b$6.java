package com.applovin.impl.adview;
// from classes.dex
class b$6 implements java.lang.Runnable {
    final com.applovin.sdk.AppLovinAd a;
    final com.applovin.impl.adview.b b;

    <init>(com.applovin.impl.adview.b, com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.b$6->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$6->a:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=71, instructions=35, tries=1
        // const-string: "Exception while running ad load callback: "
        // const-string: "AppLovinAdView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.b$6->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$6->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$6->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$6->b:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.b$6->a:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.adview.b.n(com.applovin.impl.adview.b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.adview.b.d(com.applovin.impl.adview.b):com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.adview.b.a(com.applovin.sdk.AppLovinAdSize):void
        // invoke: com.applovin.impl.adview.b.o(com.applovin.impl.adview.b):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.adview.b.o(com.applovin.impl.adview.b):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.adReceived(com.applovin.sdk.AppLovinAd):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
}
