package com.unity3d.services.store.core.api;
// SourceFile: Store.java from classes2.dex
class Store$4 implements java.lang.Runnable {
    final java.lang.Integer val$operationId;
    final java.lang.String val$purchaseType;
    final org.json.JSONArray val$skuList;

    <init>(org.json.JSONArray, java.lang.String, java.lang.Integer):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$skuList:org.json.JSONArray
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$purchaseType:java.lang.String
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=12, insnsUnits=284, instructions=146, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$skuList:org.json.JSONArray
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$skuList:org.json.JSONArray
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$purchaseType:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_RESULT:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->UNKNOWN_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->INVOCATION_TARGET:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->CLASS_NOT_FOUND:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->STORE_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->ILLEGAL_ACCESS:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->NO_SUCH_METHOD:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->SKU_DETAILS_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.core.api.Store$4->val$operationId:java.lang.Integer
        // field-ref: com.unity3d.services.store.StoreError->JSON_ERROR:com.unity3d.services.store.StoreError
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.store.StoreMonitor.getSkuDetails(java.lang.String, java.util.ArrayList):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.reflect.InvocationTargetException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.ClassNotFoundException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.store.core.StoreException.getMessage():java.lang.String
        // invoke: com.unity3d.services.store.core.StoreException.getResultCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.IllegalAccessException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.NoSuchMethodException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
