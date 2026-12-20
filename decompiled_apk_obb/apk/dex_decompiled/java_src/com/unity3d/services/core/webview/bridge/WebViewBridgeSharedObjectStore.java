package com.unity3d.services.core.webview.bridge;
// SourceFile: WebViewBridgeSharedObjectStore.java from classes2.dex
public abstract class WebViewBridgeSharedObjectStore implements com.unity3d.services.core.webview.bridge.IWebViewBridgeSharedObjectStore {
    private java.util.concurrent.ConcurrentHashMap _sharedObjects;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore->_sharedObjects:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore->_sharedObjects:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public remove(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: com.unity3d.services.core.webview.bridge.IWebViewSharedObject.getId():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore.remove(java.lang.String):void
    }
    public remove(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore->_sharedObjects:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
    public set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore->_sharedObjects:java.util.concurrent.ConcurrentHashMap
        // invoke: com.unity3d.services.core.webview.bridge.IWebViewSharedObject.getId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
