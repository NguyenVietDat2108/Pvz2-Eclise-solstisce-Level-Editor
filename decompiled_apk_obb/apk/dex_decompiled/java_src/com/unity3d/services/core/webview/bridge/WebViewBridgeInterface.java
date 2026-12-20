package com.unity3d.services.core.webview.bridge;
// SourceFile: WebViewBridgeInterface.java from classes2.dex
public class WebViewBridgeInterface {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private getParameters(org.json.JSONArray):java.lang.Object[] {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
    }
    public handleCallback(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=72, instructions=33, tries=0
        // const-string: "handleCallback "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.handleCallback(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public handleInvocation(java.lang.String):void {
        // registers=11, insnsUnits=106, instructions=52, tries=0
        // const-string: "handleInvocation "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONArray
        // type-ref: com.unity3d.services.core.webview.bridge.Invocation
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridgeInterface.getParameters(org.json.JSONArray):java.lang.Object[]
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.getId():int
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.addInvocation(java.lang.String, java.lang.String, java.lang.Object[], com.unity3d.services.core.webview.bridge.WebViewCallback):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.nextInvocation():boolean
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.sendInvocationCallback():void
    }
}
