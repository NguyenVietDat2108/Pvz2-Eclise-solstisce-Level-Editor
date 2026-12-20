package com.unity3d.services.store;
// SourceFile: StoreMonitor.java from classes2.dex
public class StoreMonitor {
    private static java.lang.Object _billingService;
    private static com.unity3d.services.store.StoreLifecycleListener _lifecycleListener;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
    }
    static access$002(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
    }
    public static getPurchaseHistory(java.lang.String, int):org.json.JSONObject {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.store.StoreBilling.getPurchaseHistory(android.content.Context, java.lang.Object, java.lang.String, int):org.json.JSONObject
    }
    public static getPurchases(java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.store.StoreBilling.getPurchases(android.content.Context, java.lang.Object, java.lang.String):org.json.JSONObject
    }
    public static getSkuDetails(java.lang.String, java.util.ArrayList):org.json.JSONArray {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.store.StoreBilling.getSkuDetails(android.content.Context, java.lang.Object, java.lang.String, java.util.ArrayList):org.json.JSONArray
    }
    public static initialize(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.content.Intent
        // type-ref: com.unity3d.services.store.StoreMonitor$1
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.unity3d.services.store.StoreMonitor$1.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    public static isBillingSupported(java.lang.String):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.store.StoreBilling.isBillingSupported(android.content.Context, java.lang.Object, java.lang.String):int
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_billingService:java.lang.Object
    }
    public static sendPurchaseStatusOnResume(java.lang.String, java.util.ArrayList):void {
        // registers=11, insnsUnits=262, instructions=134, tries=1
        // const-string: "subs"
        // const-string: "inapp"
        // const-string: "StoreMonitor not initialized"
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->STORE_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->ILLEGAL_ACCESS:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->JSON_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->INVOCATION_TARGET:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->NO_SUCH_METHOD:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_RESUME_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->CLASS_NOT_FOUND:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.store.StoreMonitor.getPurchases(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.store.StoreMonitor.getPurchases(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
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
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.reflect.InvocationTargetException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.NoSuchMethodException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.ClassNotFoundException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static sendPurchaseStatusOnStop(java.lang.String, java.util.ArrayList):void {
        // registers=11, insnsUnits=262, instructions=134, tries=1
        // const-string: "subs"
        // const-string: "inapp"
        // const-string: "StoreMonitor not initialized"
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->NOT_INITIALIZED:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->STORE_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->ILLEGAL_ACCESS:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->JSON_ERROR:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->INVOCATION_TARGET:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->NO_SUCH_METHOD:com.unity3d.services.store.StoreError
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.store.StoreEvent->PURCHASE_STATUS_ON_STOP_ERROR:com.unity3d.services.store.StoreEvent
        // field-ref: com.unity3d.services.store.StoreError->CLASS_NOT_FOUND:com.unity3d.services.store.StoreError
        // invoke: com.unity3d.services.store.StoreMonitor.isInitialized():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.store.StoreMonitor.getPurchases(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.unity3d.services.store.StoreMonitor.getPurchases(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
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
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.reflect.InvocationTargetException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.NoSuchMethodException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.ClassNotFoundException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static startPurchaseTracking(boolean, java.util.ArrayList, java.util.ArrayList):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.unity3d.services.store.StoreLifecycleListener
        // field-ref: com.unity3d.services.store.StoreMonitor->_lifecycleListener:com.unity3d.services.store.StoreLifecycleListener
        // field-ref: com.unity3d.services.store.StoreMonitor->_lifecycleListener:com.unity3d.services.store.StoreLifecycleListener
        // field-ref: com.unity3d.services.store.StoreMonitor->_lifecycleListener:com.unity3d.services.store.StoreLifecycleListener
        // invoke: com.unity3d.services.store.StoreMonitor.stopPurchaseTracking():void
        // invoke: com.unity3d.services.store.StoreLifecycleListener.<init>(boolean, java.util.ArrayList, java.util.ArrayList):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public static stopPurchaseTracking():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.unity3d.services.store.StoreMonitor->_lifecycleListener:com.unity3d.services.store.StoreLifecycleListener
        // field-ref: com.unity3d.services.store.StoreMonitor->_lifecycleListener:com.unity3d.services.store.StoreLifecycleListener
        // field-ref: com.unity3d.services.store.StoreMonitor->_lifecycleListener:com.unity3d.services.store.StoreLifecycleListener
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
}
