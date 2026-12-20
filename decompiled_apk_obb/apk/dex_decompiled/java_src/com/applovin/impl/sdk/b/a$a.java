package com.applovin.impl.sdk.b;
// from classes.dex
class a$a implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.applovin.impl.sdk.b.a a;
    private final com.applovin.sdk.AppLovinAdLoadListener b;

    <init>(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$a->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$a->b:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.applovin.impl.sdk.b.a$a):com.applovin.sdk.AppLovinAdLoadListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$a->b:com.applovin.sdk.AppLovinAdLoadListener
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.applovin.impl.sdk.b.a$a$1
        // field-ref: com.applovin.impl.sdk.b.a$a->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$a->b:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.sdk.b.a.b(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.b.a$a$1.<init>(com.applovin.impl.sdk.b.a$a, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public failedToReceiveAd(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.applovin.impl.sdk.b.a$a$2
        // field-ref: com.applovin.impl.sdk.b.a$a->b:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.sdk.b.a$a$2.<init>(com.applovin.impl.sdk.b.a$a, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
}
