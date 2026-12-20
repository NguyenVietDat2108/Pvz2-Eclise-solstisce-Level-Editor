package com.applovin.impl.sdk.network;
// from classes.dex
public class d extends android.content.BroadcastReceiver {
    private final java.util.List a;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: java.util.ArrayList
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.network.d->a:java.util.List
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    private static a(android.content.Intent):boolean {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // const-string: "networkInfo"
        // type-ref: android.net.NetworkInfo
        // type-ref: android.net.NetworkInfo
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    public a(com.applovin.impl.sdk.network.d$a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.network.d->a:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public b(com.applovin.impl.sdk.network.d$a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.network.d->a:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=76, instructions=39, tries=0
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.network.d$a
        // type-ref: com.applovin.impl.sdk.network.d$a
        // field-ref: com.applovin.impl.sdk.network.d->a:java.util.List
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.network.d.isInitialStickyBroadcast():boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.applovin.impl.sdk.network.d.a(android.content.Intent):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.d$a.a():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.d$a.b():void
    }
}
