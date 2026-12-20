package com.unity3d.services.core.api;
// SourceFile: Lifecycle.java from classes2.dex
public class Lifecycle {
    private static com.unity3d.services.core.lifecycle.LifecycleListener _listener;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.api.Lifecycle->_listener:com.unity3d.services.core.lifecycle.LifecycleListener
    }
    public static register(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=86, instructions=42, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.unity3d.services.core.lifecycle.LifecycleListener
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleError->JSON_ERROR:com.unity3d.services.core.lifecycle.LifecycleError
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleError->LISTENER_NOT_NULL:com.unity3d.services.core.lifecycle.LifecycleError
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleError->APPLICATION_NULL:com.unity3d.services.core.lifecycle.LifecycleError
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.api.Lifecycle.getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.lifecycle.LifecycleListener.<init>(java.util.ArrayList):void
        // invoke: com.unity3d.services.core.api.Lifecycle.setLifecycleListener(com.unity3d.services.core.lifecycle.LifecycleListener):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.api.Lifecycle.getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setLifecycleListener(com.unity3d.services.core.lifecycle.LifecycleListener):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.api.Lifecycle->_listener:com.unity3d.services.core.lifecycle.LifecycleListener
    }
    public static unregister(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.lifecycle.LifecycleError->APPLICATION_NULL:com.unity3d.services.core.lifecycle.LifecycleError
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.api.Lifecycle.getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.api.Lifecycle.getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.unity3d.services.core.api.Lifecycle.setLifecycleListener(com.unity3d.services.core.lifecycle.LifecycleListener):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
