package com.unity3d.services.core.api;
// SourceFile: Broadcast.java from classes2.dex
public class Broadcast {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addBroadcastListener(java.lang.String, java.lang.String, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=8, insnsUnits=46, instructions=24, tries=1
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.broadcast.BroadcastError->JSON_ERROR:com.unity3d.services.core.broadcast.BroadcastError
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: com.unity3d.services.core.broadcast.BroadcastMonitor.addBroadcastListener(java.lang.String, java.lang.String, java.lang.String[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static addBroadcastListener(java.lang.String, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.api.Broadcast.addBroadcastListener(java.lang.String, java.lang.String, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static removeAllBroadcastListeners(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.broadcast.BroadcastMonitor.removeAllBroadcastListeners():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static removeBroadcastListener(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.broadcast.BroadcastMonitor.removeBroadcastListener(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
