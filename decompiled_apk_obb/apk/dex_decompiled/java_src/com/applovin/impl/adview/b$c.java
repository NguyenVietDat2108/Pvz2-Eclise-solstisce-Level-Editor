package com.applovin.impl.adview;
// from classes.dex
class b$c implements com.applovin.sdk.AppLovinAdLoadListener {
    private final com.applovin.impl.adview.b a;

    <init>(com.applovin.impl.adview.b, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "No sdk specified"
        // const-string: "No view specified"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.adview.b$c->a:com.applovin.impl.adview.b
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a():com.applovin.impl.adview.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.b$c->a:com.applovin.impl.adview.b
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "AppLovinAdView"
        // const-string: "Ad view has been garbage collected by the time an ad was received"
        // invoke: com.applovin.impl.adview.b$c.a():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.b(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public failedToReceiveAd(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.applovin.impl.adview.b$c.a():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(int):void
    }
}
