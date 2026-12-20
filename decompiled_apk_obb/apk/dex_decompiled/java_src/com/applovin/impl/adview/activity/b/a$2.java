package com.applovin.impl.adview.activity.b;
// from classes.dex
class a$2 implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    final com.applovin.impl.sdk.k a;
    final com.applovin.impl.sdk.a.g b;
    final com.applovin.impl.adview.activity.b.a c;

    <init>(com.applovin.impl.adview.activity.b.a, com.applovin.impl.sdk.k, com.applovin.impl.sdk.a.g):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a$2->c:com.applovin.impl.adview.activity.b.a
        // field-ref: com.applovin.impl.adview.activity.b.a$2->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a$2->b:com.applovin.impl.sdk.a.g
        // invoke: java.lang.Object.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a$2->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a$2->b:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a$2->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackAppKilled(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
}
