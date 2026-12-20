package com.unity3d.services.store;
// SourceFile: StoreMonitor.java from classes2.dex
class StoreMonitor$1 implements android.content.ServiceConnection {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->INITIALIZED:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->INITIALIZATION_FAILED:com.unity3d.services.store.StoreEvent
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.store.StoreBilling.asInterface(android.content.Context, android.os.IBinder):java.lang.Object
        // invoke: com.unity3d.services.store.StoreMonitor.access$002(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.store.StoreMonitor.access$000():java.lang.Object
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->DISCONNECTED:com.unity3d.services.store.StoreEvent
        // invoke: com.unity3d.services.store.StoreMonitor.access$002(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
