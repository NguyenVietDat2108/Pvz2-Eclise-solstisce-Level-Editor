package com.popcap.SexyAppFramework;
// SourceFile: AndroidHttpProxy.java from classes2.dex
public class AndroidHttpProxy extends android.content.BroadcastReceiver {
    private final int NET_NOT_REACHABLE;
    private final int NET_REACHABILITY_UNKNOWN;
    private final int NET_REACHABLE_WIFI;
    private final int NET_REACHABLE_WWAN;
    private android.net.ConnectivityManager mConnectivityManager;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // const-string: "connectivity"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.content.IntentFilter
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->NET_NOT_REACHABLE:int
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->NET_REACHABLE_WWAN:int
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->NET_REACHABLE_WIFI:int
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->NET_REACHABILITY_UNKNOWN:int
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->mConnectivityManager:android.net.ConnectivityManager
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.popcap.SexyAppFramework.AndroidHttpProxy.LogNetworkInfo():void
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    private native Native_OnConnectivityChanged():void {
    }
    public GetNetworkStatus():int {
        // registers=7, insnsUnits=63, instructions=37, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: android.net.NetworkInfo$State->CONNECTED:android.net.NetworkInfo$State
        // invoke: android.net.ConnectivityManager.isNetworkTypeValid(int):boolean
        // invoke: android.net.ConnectivityManager.isNetworkTypeValid(int):boolean
        // invoke: android.net.ConnectivityManager.isNetworkTypeValid(int):boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getState():android.net.NetworkInfo$State
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getType():int
    }
    LogNetworkInfo():void {
        // registers=6, insnsUnits=58, instructions=28, tries=0
        // const-string: "network"
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->mConnectivityManager:android.net.ConnectivityManager
        // field-ref: com.popcap.SexyAppFramework.AndroidHttpProxy->mConnectivityManager:android.net.ConnectivityManager
        // invoke: android.net.ConnectivityManager.isNetworkTypeValid(int):boolean
        // invoke: android.net.ConnectivityManager.getNetworkPreference():int
        // invoke: android.net.ConnectivityManager.getBackgroundDataSetting():boolean
        // invoke: android.net.ConnectivityManager.isNetworkTypeValid(int):boolean
        // invoke: android.net.ConnectivityManager.isNetworkTypeValid(int):boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.toString():java.lang.String
        // invoke: android.net.ConnectivityManager.getAllNetworkInfo():android.net.NetworkInfo[]
        // invoke: android.net.NetworkInfo.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public Shutdown():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public Startup():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidHttpProxy.Native_OnConnectivityChanged():void
    }
}
