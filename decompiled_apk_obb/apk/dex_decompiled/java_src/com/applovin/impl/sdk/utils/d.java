package com.applovin.impl.sdk.utils;
// from classes.dex
public class d implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private static final java.util.Set a;
    private final com.applovin.impl.sdk.utils.m b;
    private final com.applovin.impl.sdk.k c;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.applovin.impl.sdk.utils.d->a:java.util.Set
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(long, com.applovin.impl.sdk.k, java.lang.Runnable):void {
        // registers=6, insnsUnits=50, instructions=22, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // type-ref: com.applovin.impl.sdk.utils.d$1
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.utils.d->b:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.utils.d->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.d->a:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.utils.d$1.<init>(com.applovin.impl.sdk.utils.d, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    public static a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.d {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.utils.d
        // invoke: com.applovin.impl.sdk.utils.d.<init>(long, com.applovin.impl.sdk.k, java.lang.Runnable):void
    }
    public a():void {
        // registers=2, insnsUnits=20, instructions=9, tries=0
        // field-ref: com.applovin.impl.sdk.utils.d->b:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.utils.d->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.d->a:java.util.Set
        // invoke: com.applovin.impl.sdk.utils.m.d():void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public b():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.utils.d->b:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.a():long
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // field-ref: com.applovin.impl.sdk.utils.d->b:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.utils.d->b:com.applovin.impl.sdk.utils.m
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.m.b():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.utils.m.c():void
    }
}
