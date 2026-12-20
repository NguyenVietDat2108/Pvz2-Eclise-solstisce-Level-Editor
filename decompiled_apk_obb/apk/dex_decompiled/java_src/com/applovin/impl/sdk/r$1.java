package com.applovin.impl.sdk;
// from classes.dex
class r$1 implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    final com.applovin.impl.sdk.k a;
    final com.applovin.impl.sdk.r b;

    <init>(com.applovin.impl.sdk.r, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.r$1->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.r$1->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "SDK Session End"
        // field-ref: com.applovin.impl.sdk.r$1->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.r$1->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.r.a(com.applovin.impl.sdk.r, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
}
