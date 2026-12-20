package com.unity3d.services.ads.api;
// SourceFile: GMAScar.java from classes2.dex
public class GMAScar {
    private static com.unity3d.services.ads.gmascar.GMAScarAdapterBridge gmaScarAdapterBridge;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getPlacementList(org.json.JSONArray):java.lang.String[] {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.String[]
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
    }
    public static getSCARSignals(org.json.JSONArray, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: com.unity3d.services.ads.api.GMAScar.getPlacementList(org.json.JSONArray):java.lang.String[]
        // invoke: com.unity3d.services.ads.api.GMAScar.getPlacementList(org.json.JSONArray):java.lang.String[]
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.getSCARSignals(java.lang.String[], java.lang.String[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getVersion(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.getVersion():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static initializeScar(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.initializeScar():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static isInitialized(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static load(java.lang.String, java.lang.String, java.lang.Boolean, java.lang.String, java.lang.String, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=14, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.load(boolean, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static show(java.lang.String, java.lang.String, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.api.GMAScar->gmaScarAdapterBridge:com.unity3d.services.ads.gmascar.GMAScarAdapterBridge
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.ads.gmascar.GMAScarAdapterBridge.show(java.lang.String, java.lang.String, boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
