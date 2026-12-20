package com.ironsource.sdk.service.Connectivity;
// from classes2.dex
public final class a implements com.ironsource.sdk.service.Connectivity.c {
    final com.ironsource.sdk.service.Connectivity.d a;
    private android.content.BroadcastReceiver b;

    public <init>(com.ironsource.sdk.service.Connectivity.d):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.ironsource.sdk.service.Connectivity.BroadcastReceiverStrategy$1
        // field-ref: com.ironsource.sdk.service.Connectivity.a->b:android.content.BroadcastReceiver
        // field-ref: com.ironsource.sdk.service.Connectivity.a->a:com.ironsource.sdk.service.Connectivity.d
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.service.Connectivity.BroadcastReceiverStrategy$1.<init>(com.ironsource.sdk.service.Connectivity.a):void
    }
    public final a():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.a->b:android.content.BroadcastReceiver
    }
    public final a(android.content.Context):void {
        // registers=5, insnsUnits=18, instructions=9, tries=1
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.content.IntentFilter
        // field-ref: com.ironsource.sdk.service.Connectivity.a->b:android.content.BroadcastReceiver
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final b(android.content.Context):void {
        // registers=4, insnsUnits=27, instructions=13, tries=1
        // const-string: "unregisterConnectionReceiver - "
        // const-string: "ContentValues"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.service.Connectivity.a->b:android.content.BroadcastReceiver
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public final c(android.content.Context):org.json.JSONObject {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
}
