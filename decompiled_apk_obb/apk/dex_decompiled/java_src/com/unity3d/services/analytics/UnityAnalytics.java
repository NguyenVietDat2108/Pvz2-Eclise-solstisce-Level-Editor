package com.unity3d.services.analytics;
// SourceFile: UnityAnalytics.java from classes2.dex
public class UnityAnalytics {
    protected static org.json.JSONArray eventQueue;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: org.json.JSONArray
        // field-ref: com.unity3d.services.analytics.UnityAnalytics->eventQueue:org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createAdComplete(java.lang.String, java.lang.String, java.lang.Boolean):org.json.JSONObject {
        // registers=5, insnsUnits=78, instructions=33, tries=0
        // const-string: "rewarded"
        // const-string: "network"
        // const-string: "placement_id"
        // const-string: "custom_params"
        // const-string: "ts"
        // const-string: "name"
        // const-string: "ad_complete"
        // const-string: "type"
        // const-string: "analytics.custom.v1"
        // const-string: "msg"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
    }
    private static createIapTransaction(java.lang.String, java.lang.Float, java.lang.String, java.lang.Boolean, java.lang.String):org.json.JSONObject {
        // registers=8, insnsUnits=71, instructions=30, tries=0
        // const-string: "ts"
        // const-string: "productid"
        // const-string: "amount"
        // const-string: "currency"
        // const-string: "promo"
        // const-string: "receipt"
        // const-string: "type"
        // const-string: "analytics.transaction.v1"
        // const-string: "msg"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
    }
    private static createItemAcquired(java.lang.String, java.lang.Float, java.lang.String, java.lang.Float, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.analytics.AcquisitionType):org.json.JSONObject {
        // registers=10, insnsUnits=103, instructions=42, tries=0
        // const-string: "currency_type"
        // const-string: "transaction_context"
        // const-string: "amount"
        // const-string: "item_id"
        // const-string: "balance"
        // const-string: "item_type"
        // const-string: "level"
        // const-string: "transaction_id"
        // const-string: "custom_params"
        // const-string: "ts"
        // const-string: "name"
        // const-string: "item_acquired"
        // const-string: "type"
        // const-string: "analytics.custom.v1"
        // const-string: "msg"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.analytics.AcquisitionType.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
    }
    private static createItemSpent(java.lang.String, java.lang.Float, java.lang.String, java.lang.Float, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.analytics.AcquisitionType):org.json.JSONObject {
        // registers=10, insnsUnits=107, instructions=45, tries=0
        // const-string: "currency_type"
        // const-string: "transaction_context"
        // const-string: "amount"
        // const-string: "item_id"
        // const-string: "balance"
        // const-string: "item_type"
        // const-string: "level"
        // const-string: "transaction_id"
        // const-string: "custom_params"
        // const-string: "ts"
        // const-string: "name"
        // const-string: "item_spent"
        // const-string: "type"
        // const-string: "analytics.custom.v1"
        // const-string: "msg"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.analytics.AcquisitionType.toString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
    }
    private static createLevelFail(java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=68, instructions=29, tries=0
        // const-string: "level_index"
        // const-string: "custom_params"
        // const-string: "ts"
        // const-string: "name"
        // const-string: "level_fail"
        // const-string: "type"
        // const-string: "analytics.custom.v1"
        // const-string: "msg"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
    }
    private static createLevelUp(java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=68, instructions=29, tries=0
        // const-string: "new_level_index"
        // const-string: "custom_params"
        // const-string: "ts"
        // const-string: "name"
        // const-string: "level_up"
        // const-string: "type"
        // const-string: "analytics.custom.v1"
        // const-string: "msg"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
    }
    public static onAdComplete(java.lang.String, java.lang.String, java.lang.Boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.createAdComplete(java.lang.String, java.lang.String, java.lang.Boolean):org.json.JSONObject
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    public static onEvent(org.json.JSONObject):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    public static onIapTransaction(java.lang.String, java.lang.Float, java.lang.String, java.lang.Boolean, java.lang.String):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.createIapTransaction(java.lang.String, java.lang.Float, java.lang.String, java.lang.Boolean, java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    public static onItemAcquired(java.lang.String, java.lang.Float, java.lang.String, java.lang.Float, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.analytics.AcquisitionType):void {
        // registers=8, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.createItemAcquired(java.lang.String, java.lang.Float, java.lang.String, java.lang.Float, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.analytics.AcquisitionType):org.json.JSONObject
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    public static onItemSpent(java.lang.String, java.lang.Float, java.lang.String, java.lang.Float, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.analytics.AcquisitionType):void {
        // registers=8, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.createItemSpent(java.lang.String, java.lang.Float, java.lang.String, java.lang.Float, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.analytics.AcquisitionType):org.json.JSONObject
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    public static onLevelFail(java.lang.String):void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.createLevelFail(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    public static onLevelUp(java.lang.String):void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.analytics.UnityAnalytics.createLevelUp(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.analytics.UnityAnalytics.postEvent(org.json.JSONObject):void
    }
    private static postEvent(org.json.JSONObject):void {
        // registers=7, insnsUnits=66, instructions=36, tries=1
        // type-ref: com.unity3d.services.analytics.UnityAnalytics
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // field-ref: com.unity3d.services.analytics.UnityAnalytics->eventQueue:org.json.JSONArray
        // field-ref: com.unity3d.services.analytics.UnityAnalytics->eventQueue:org.json.JSONArray
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->ANALYTICS:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.analytics.UnityAnalytics$AnalyticsEventType->POSTEVENT:com.unity3d.services.analytics.UnityAnalytics$AnalyticsEventType
        // field-ref: com.unity3d.services.analytics.UnityAnalytics->eventQueue:org.json.JSONArray
        // field-ref: com.unity3d.services.analytics.UnityAnalytics->eventQueue:org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONArray.<init>():void
    }
}
