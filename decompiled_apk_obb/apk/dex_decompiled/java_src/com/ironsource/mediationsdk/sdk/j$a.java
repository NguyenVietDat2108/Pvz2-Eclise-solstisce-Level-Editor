package com.ironsource.mediationsdk.sdk;
// from classes2.dex
final class j$a extends java.lang.Thread {
    android.os.Handler a;
    private com.ironsource.mediationsdk.sdk.j b;

    private <init>(com.ironsource.mediationsdk.sdk.j):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.sdk.j$a->b:com.ironsource.mediationsdk.sdk.j
        // invoke: java.lang.Thread.<init>():void
    }
    <init>(com.ironsource.mediationsdk.sdk.j, byte):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.sdk.j$a.<init>(com.ironsource.mediationsdk.sdk.j):void
    }
    public final run():void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.ironsource.mediationsdk.sdk.j$a->a:android.os.Handler
        // invoke: android.os.Looper.prepare():void
        // invoke: android.os.Handler.<init>():void
        // invoke: android.os.Looper.loop():void
    }
}
