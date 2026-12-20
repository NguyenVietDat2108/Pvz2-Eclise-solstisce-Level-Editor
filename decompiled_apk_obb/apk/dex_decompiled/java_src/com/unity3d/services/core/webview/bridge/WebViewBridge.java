package com.unity3d.services.core.webview.bridge;
// SourceFile: WebViewBridge.java from classes2.dex
public class WebViewBridge {
    private static java.util.HashMap _classTable;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static findMethod(java.lang.String, java.lang.String, java.lang.Object[]):java.lang.reflect.Method {
        // registers=4, insnsUnits=59, instructions=30, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.reflect.Method
        // type-ref: java.lang.NoSuchMethodException
        // type-ref: java.lang.NoSuchMethodException
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridge->_classTable:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridge->_classTable:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.getTypes(java.lang.Object[]):java.lang.Class[]
        // invoke: java.util.Arrays.deepHashCode(java.lang.Object[]):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.NoSuchMethodException.<init>():void
        // invoke: java.lang.NoSuchMethodException.<init>():void
    }
    private static getTypes(java.lang.Object[]):java.lang.Class[] {
        // registers=5, insnsUnits=34, instructions=22, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewCallback
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    private static getValues(java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):java.lang.Object[] {
        // registers=6, insnsUnits=33, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static handleCallback(java.lang.String, java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=30, instructions=19, tries=1
        // const-string: "Error while invoking method"
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCallback(java.lang.String):com.unity3d.services.core.webview.bridge.NativeCallback
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.getValues(java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):java.lang.Object[]
        // invoke: com.unity3d.services.core.webview.bridge.NativeCallback.invoke(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public static handleInvocation(java.lang.String, java.lang.String, java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=11, insnsUnits=62, instructions=39, tries=2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeError->INVOCATION_FAILED:com.unity3d.services.core.webview.bridge.WebViewBridgeError
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeError->METHOD_NOT_FOUND:com.unity3d.services.core.webview.bridge.WebViewBridgeError
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.findMethod(java.lang.String, java.lang.String, java.lang.Object[]):java.lang.reflect.Method
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.getValues(java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):java.lang.Object[]
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setClassTable(java.lang.Class[]):void {
        // registers=13, insnsUnits=131, instructions=68, tries=0
        // const-string: "com.unity3d.services"
        // const-string: "com.unity3d.ads.test"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewExposed
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridge->_classTable:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.bridge.WebViewBridge->_classTable:java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Class.getMethods():java.lang.reflect.Method[]
        // invoke: java.lang.reflect.Method.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.reflect.Method.getParameterTypes():java.lang.Class[]
        // invoke: java.util.Arrays.deepHashCode(java.lang.Object[]):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
