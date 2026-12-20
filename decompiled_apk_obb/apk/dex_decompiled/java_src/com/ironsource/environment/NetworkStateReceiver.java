package com.ironsource.environment;
// from classes2.dex
public class NetworkStateReceiver extends android.content.BroadcastReceiver {
    private android.net.ConnectivityManager a;
    private com.ironsource.environment.k b;
    private boolean c;

    public <init>(android.content.Context, com.ironsource.environment.k):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.ironsource.environment.NetworkStateReceiver->b:com.ironsource.environment.k
        // field-ref: com.ironsource.environment.NetworkStateReceiver->a:android.net.ConnectivityManager
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.ironsource.environment.NetworkStateReceiver.a():boolean
    }
    private a():boolean {
        // registers=5, insnsUnits=34, instructions=21, tries=1
        // field-ref: com.ironsource.environment.NetworkStateReceiver->c:boolean
        // field-ref: com.ironsource.environment.NetworkStateReceiver->a:android.net.ConnectivityManager
        // field-ref: com.ironsource.environment.NetworkStateReceiver->c:boolean
        // field-ref: com.ironsource.environment.NetworkStateReceiver->c:boolean
        // field-ref: com.ironsource.environment.NetworkStateReceiver->c:boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnectedOrConnecting():boolean
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.ironsource.environment.NetworkStateReceiver->b:com.ironsource.environment.k
        // field-ref: com.ironsource.environment.NetworkStateReceiver->c:boolean
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ironsource.environment.NetworkStateReceiver.a():boolean
        // invoke: com.ironsource.environment.k.a(boolean):void
        // invoke: com.ironsource.environment.k.a(boolean):void
    }
}
