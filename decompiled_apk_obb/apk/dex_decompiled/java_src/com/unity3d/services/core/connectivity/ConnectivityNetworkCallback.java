package com.unity3d.services.core.connectivity;
// SourceFile: ConnectivityNetworkCallback.java from classes2.dex
public class ConnectivityNetworkCallback extends android.net.ConnectivityManager$NetworkCallback {
    private static com.unity3d.services.core.connectivity.ConnectivityNetworkCallback _impl;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.net.ConnectivityManager$NetworkCallback.<init>():void
    }
    public static register():void {
        // registers=4, insnsUnits=45, instructions=24, tries=1
        // const-string: "connectivity"
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.net.NetworkRequest$Builder
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback->_impl:com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback->_impl:com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback->_impl:com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // invoke: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.NetworkRequest$Builder.<init>():void
        // invoke: android.net.NetworkRequest$Builder.build():android.net.NetworkRequest
        // invoke: android.net.ConnectivityManager.registerNetworkCallback(android.net.NetworkRequest, android.net.ConnectivityManager$NetworkCallback):void
    }
    public static unregister():void {
        // registers=3, insnsUnits=32, instructions=19, tries=1
        // const-string: "connectivity"
        // type-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback->_impl:com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback->_impl:com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback->_impl:com.unity3d.services.core.connectivity.ConnectivityNetworkCallback
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.unregisterNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
    }
    public onAvailable(android.net.Network):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.connected():void
    }
    public onCapabilitiesChanged(android.net.Network, android.net.NetworkCapabilities):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.connectionStatusChanged():void
    }
    public onLinkPropertiesChanged(android.net.Network, android.net.LinkProperties):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.connectionStatusChanged():void
    }
    public onLost(android.net.Network):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.disconnected():void
    }
}
