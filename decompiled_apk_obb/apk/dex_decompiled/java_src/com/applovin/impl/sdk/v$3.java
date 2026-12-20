package com.applovin.impl.sdk;
// from classes.dex
class v$3 extends android.content.BroadcastReceiver {
    final com.applovin.impl.sdk.v a;

    <init>(com.applovin.impl.sdk.v):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.v$3->a:com.applovin.impl.sdk.v
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "android.intent.action.SCREEN_OFF"
        // field-ref: com.applovin.impl.sdk.v$3->a:com.applovin.impl.sdk.v
        // field-ref: com.applovin.impl.sdk.v$3->a:com.applovin.impl.sdk.v
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isCurrentProcessInForeground():boolean
        // invoke: com.applovin.impl.sdk.v.a(com.applovin.impl.sdk.v):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.v.b(com.applovin.impl.sdk.v):void
    }
}
