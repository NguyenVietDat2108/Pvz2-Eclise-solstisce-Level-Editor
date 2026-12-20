package com.unity3d.services.core.webview.bridge;
// SourceFile: NativeCallback.java from classes2.dex
public class NativeCallback {
    private static java.util.concurrent.atomic.AtomicInteger _callbackCount;
    private java.lang.reflect.Method _callback;
    private java.lang.String _id;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_callbackCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public <init>(java.lang.reflect.Method):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: "_"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_callback:java.lang.reflect.Method
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_callback:java.lang.reflect.Method
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_callbackCount:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_id:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_id:java.lang.String
    }
    public invoke(java.lang.String, java.lang.Object[]):void {
        // registers=5, insnsUnits=57, instructions=29, tries=1
        // const-string: "Illegal status"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.core.webview.bridge.NativeCallback->_callback:java.lang.reflect.Method
        // invoke: com.unity3d.services.core.webview.bridge.CallbackStatus.valueOf(java.lang.String):com.unity3d.services.core.webview.bridge.CallbackStatus
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.removeCallback(com.unity3d.services.core.webview.bridge.NativeCallback):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.removeCallback(com.unity3d.services.core.webview.bridge.NativeCallback):void
    }
}
