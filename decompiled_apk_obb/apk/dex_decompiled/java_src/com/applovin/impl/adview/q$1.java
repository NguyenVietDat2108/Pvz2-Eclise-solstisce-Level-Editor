package com.applovin.impl.adview;
// from classes.dex
class q$1 implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.applovin.impl.adview.q a;

    <init>(com.applovin.impl.adview.q):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.q$1->a:com.applovin.impl.adview.q
        // invoke: java.lang.Object.<init>():void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.q$1->a:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.q$1->a:com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.a(com.applovin.impl.adview.q, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.q.showAndRender(com.applovin.sdk.AppLovinAd):void
    }
    public failedToReceiveAd(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.q$1->a:com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.a(com.applovin.impl.adview.q, int):void
    }
}
