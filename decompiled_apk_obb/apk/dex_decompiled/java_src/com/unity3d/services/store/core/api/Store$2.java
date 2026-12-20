package com.unity3d.services.store.core.api;
// SourceFile: Store.java from classes2.dex
class Store$2 implements java.lang.Runnable {
    final java.lang.Integer val$operationId;
    final java.lang.String val$purchaseType;

    <init>(java.lang.String, java.lang.Integer):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$purchaseType:java.lang.String
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=12, insnsUnits=258, instructions=133, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$purchaseType:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_RESULT:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->UNKNOWN_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->CLASS_NOT_FOUND:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->INVOCATION_TARGET:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->JSON_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->ILLEGAL_ACCESS:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->STORE_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->GETPURCHASES_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$2->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->NO_SUCH_METHOD:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.getPurchases(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.ClassNotFoundException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.reflect.InvocationTargetException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.IllegalAccessException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.store.core.StoreException.getMessage():java.lang.String
        // invoke: com.unity3d.services.store.core.StoreException.getResultCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.NoSuchMethodException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
