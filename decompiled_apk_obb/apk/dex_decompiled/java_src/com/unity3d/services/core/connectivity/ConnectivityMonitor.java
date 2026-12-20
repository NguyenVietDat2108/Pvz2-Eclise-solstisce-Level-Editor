package com.unity3d.services.core.connectivity;
// SourceFile: ConnectivityMonitor.java from classes2.dex
public class ConnectivityMonitor {
    private static int _connected;
    private static java.util.Set _listeners;
    private static boolean _listening;
    private static int _networkType;
    private static boolean _webappMonitoring;
    private static boolean _wifi;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addListener(com.unity3d.services.core.connectivity.IConnectivityListener):void {
        // registers=2, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.updateListeningStatus():void
    }
    public static connected():void {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // const-string: "Unity Ads connectivity change: connected"
        // type-ref: com.unity3d.services.core.connectivity.IConnectivityListener
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_connected:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->CONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_wifi:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_networkType:int
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.initConnectionStatus():void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.connectivity.IConnectivityListener.onConnected():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.sendToWebview(com.unity3d.services.core.connectivity.ConnectivityEvent, boolean, int):void
    }
    public static connectionStatusChanged():void {
        // registers=4, insnsUnits=87, instructions=46, tries=1
        // const-string: "connectivity"
        // const-string: "phone"
        // const-string: "Unity Ads was not able to get current network type due to missing permission"
        // const-string: "Unity Ads connectivity change: network change"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_connected:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_wifi:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_networkType:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_wifi:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_networkType:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->NETWORK_CHANGE:com.unity3d.services.core.connectivity.ConnectivityEvent
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkType():int
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.sendToWebview(com.unity3d.services.core.connectivity.ConnectivityEvent, boolean, int):void
    }
    public static disconnected():void {
        // registers=3, insnsUnits=43, instructions=22, tries=0
        // const-string: "Unity Ads connectivity change: disconnected"
        // type-ref: com.unity3d.services.core.connectivity.IConnectivityListener
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_connected:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_connected:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->DISCONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.connectivity.IConnectivityListener.onDisconnected():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.sendToWebview(com.unity3d.services.core.connectivity.ConnectivityEvent, boolean, int):void
    }
    private static initConnectionStatus():void {
        // registers=3, insnsUnits=70, instructions=38, tries=1
        // const-string: "connectivity"
        // const-string: "phone"
        // const-string: "Unity Ads was not able to get current network type due to missing permission"
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.telephony.TelephonyManager
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_connected:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_wifi:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_networkType:int
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_connected:int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkType():int
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
    }
    public static removeListener(com.unity3d.services.core.connectivity.IConnectivityListener):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.updateListeningStatus():void
    }
    private static sendToWebview(com.unity3d.services.core.connectivity.ConnectivityEvent, boolean, int):void {
        // registers=8, insnsUnits=140, instructions=73, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_webappMonitoring:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor$1->$SwitchMap$com$unity3d$services$core$connectivity$ConnectivityEvent:int[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CONNECTIVITY:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->NETWORK_CHANGE:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CONNECTIVITY:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->NETWORK_CHANGE:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CONNECTIVITY:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->DISCONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CONNECTIVITY:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->CONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->CONNECTIVITY:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityEvent->CONNECTED:com.unity3d.services.core.connectivity.ConnectivityEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityEvent.ordinal():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static setConnectionMonitoring(boolean):void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_webappMonitoring:boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.updateListeningStatus():void
    }
    private static startListening():void {
        // registers=2, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listening:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listening:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.initConnectionStatus():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver.register():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback.register():void
    }
    public static stopAll():void {
        // registers=1, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_webappMonitoring:boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.updateListeningStatus():void
    }
    private static stopListening():void {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listening:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listening:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.unity3d.services.core.connectivity.ConnectivityChangeReceiver.unregister():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityNetworkCallback.unregister():void
    }
    private static updateListeningStatus():void {
        // registers=1, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_webappMonitoring:boolean
        // field-ref: com.unity3d.services.core.connectivity.ConnectivityMonitor->_listeners:java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.stopListening():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.startListening():void
    }
}
