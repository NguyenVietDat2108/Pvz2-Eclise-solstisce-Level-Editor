package com.applovin.impl.sdk;
// from classes.dex
public class b implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.b$a b;
    private com.applovin.impl.sdk.utils.m c;
    private final java.lang.Object d;
    private long e;

    public <init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.b$a):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.b->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b->b:com.applovin.impl.sdk.b$a
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.applovin.impl.sdk.b):com.applovin.impl.sdk.b$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b->b:com.applovin.impl.sdk.b$a
    }
    private b():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.b->c:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.b->c:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.d():void
    }
    private c():void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.applovin.impl.sdk.b->d:java.lang.Object
        // invoke: com.applovin.impl.sdk.b.b():void
    }
    private d():void {
        // registers=7, insnsUnits=37, instructions=22, tries=2
        // field-ref: com.applovin.impl.sdk.b->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b->e:long
        // field-ref: com.applovin.impl.sdk.b->b:com.applovin.impl.sdk.b$a
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.b.a():void
        // invoke: com.applovin.impl.sdk.b.a(long):void
        // invoke: com.applovin.impl.sdk.b$a.onAdExpired():void
    }
    public a():void {
        // registers=3, insnsUnits=20, instructions=12, tries=1
        // field-ref: com.applovin.impl.sdk.b->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.b.b():void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
    public a(long):void {
        // registers=7, insnsUnits=93, instructions=48, tries=1
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.b$1
        // field-ref: com.applovin.impl.sdk.b->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.b->e:long
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->G:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b->c:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.b.a():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.a():boolean
        // invoke: com.applovin.impl.sdk.b$1.<init>(com.applovin.impl.sdk.b):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.b.c():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.b.d():void
    }
}
