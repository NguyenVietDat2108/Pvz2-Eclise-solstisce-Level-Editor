package com.applovin.impl.adview;
// from classes.dex
class p$1 implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    final com.applovin.impl.sdk.a.g a;
    final com.applovin.impl.adview.p b;

    <init>(com.applovin.impl.adview.p, com.applovin.impl.sdk.a.g):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p$1->b:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p$1->a:com.applovin.impl.sdk.a.g
        // invoke: java.lang.Object.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.applovin.impl.adview.p$1->b:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p$1->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p$1->b:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackAppKilled(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
}
