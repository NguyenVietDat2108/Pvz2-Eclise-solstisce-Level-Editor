package com.unity3d.services.core.connectivity;
// SourceFile: ConnectivityChangeReceiver.java from classes2.dex
public class ConnectivityChangeReceiver extends android.content.BroadcastReceiver {
    private static com.unity3d.services.core.connectivity.ConnectivityChangeReceiver _receiver;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public static register():void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // type-ref: android.content.IntentFilter
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver->_receiver:com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver->_receiver:com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver->_receiver:com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // invoke: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public static unregister():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver->_receiver:com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver->_receiver:com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver->_receiver:com.unity3d.services.core.connectivity.ConnectivityChangeReceiver
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // const-string: "noConnectivity"
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.disconnected():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.connected():void
    }
}
