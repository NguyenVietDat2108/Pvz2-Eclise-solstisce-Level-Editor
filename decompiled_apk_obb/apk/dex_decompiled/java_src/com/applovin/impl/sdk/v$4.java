package com.applovin.impl.sdk;
// from classes.dex
class v$4 implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    final android.app.Application a;
    final android.content.Intent b;
    final com.applovin.impl.sdk.k c;
    final com.applovin.impl.sdk.v d;

    <init>(com.applovin.impl.sdk.v, android.app.Application, android.content.Intent, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.v$4->d:com.applovin.impl.sdk.v
        // field-ref: com.applovin.impl.sdk.v$4->a:android.app.Application
        // field-ref: com.applovin.impl.sdk.v$4->b:android.content.Intent
        // field-ref: com.applovin.impl.sdk.v$4->c:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.applovin.impl.sdk.v$4->a:android.app.Application
        // field-ref: com.applovin.impl.sdk.v$4->b:android.content.Intent
        // field-ref: com.applovin.impl.sdk.v$4->c:com.applovin.impl.sdk.k
        // invoke: android.app.Application.stopService(android.content.Intent):boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
}
