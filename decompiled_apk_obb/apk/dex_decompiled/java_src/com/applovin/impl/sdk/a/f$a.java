package com.applovin.impl.sdk.a;
// from classes.dex
public class f$a implements com.applovin.sdk.AppLovinAdLoadListener {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.a.d b;
    private final com.applovin.sdk.AppLovinAdLoadListener c;
    private boolean d;

    public <init>(com.applovin.impl.sdk.a.d, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.a.f$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.f$a->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.f$a->c:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: java.lang.Object.<init>():void
    }
    public a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.f$a->d:boolean
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.a.f$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.f$a->d:boolean
        // field-ref: com.applovin.impl.sdk.a.f$a->c:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.sdk.k.Z():com.applovin.impl.sdk.a.e
        // invoke: com.applovin.impl.sdk.a.e.a(com.applovin.impl.sdk.AppLovinAdBase, boolean, boolean):void
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.adReceived(com.applovin.sdk.AppLovinAd):void
    }
    public failedToReceiveAd(int):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.applovin.impl.sdk.a.f$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.f$a->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.f$a->d:boolean
        // field-ref: com.applovin.impl.sdk.a.f$a->c:com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.impl.sdk.k.Z():com.applovin.impl.sdk.a.e
        // invoke: com.applovin.impl.sdk.a.e.a(com.applovin.impl.sdk.a.d, boolean, int):void
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
    }
}
