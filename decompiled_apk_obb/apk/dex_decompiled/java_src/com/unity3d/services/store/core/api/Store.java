package com.unity3d.services.store.core.api;
// SourceFile: Store.java from classes2.dex
public class Store {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getPurchaseHistory(java.lang.Integer, java.lang.String, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Thread
        // type-ref: com.unity3d.services.store.core.api.Store$3
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.store.core.api.Store$3.<init>(java.lang.String, java.lang.Integer, java.lang.Integer):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getPurchases(java.lang.Integer, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Thread
        // type-ref: com.unity3d.services.store.core.api.Store$2
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.store.core.api.Store$2.<init>(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getSkuDetails(java.lang.Integer, java.lang.String, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Thread
        // type-ref: com.unity3d.services.store.core.api.Store$4
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.store.core.api.Store$4.<init>(org.json.JSONArray, java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static initialize(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=37, instructions=20, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->UNKNOWN_ERROR:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.initialize(java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static isBillingSupported(java.lang.Integer, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Thread
        // type-ref: com.unity3d.services.store.core.api.Store$1
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.store.core.api.Store$1.<init>(java.lang.String, java.lang.Integer):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static startPurchaseTracking(java.lang.Boolean, org.json.JSONArray, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=9, insnsUnits=88, instructions=45, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.store.StoreError->JSON_ERROR:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.store.StoreMonitor.startPurchaseTracking(boolean, java.util.ArrayList, java.util.ArrayList):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static stopPurchaseTracking(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.store.StoreMonitor.stopPurchaseTracking():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
