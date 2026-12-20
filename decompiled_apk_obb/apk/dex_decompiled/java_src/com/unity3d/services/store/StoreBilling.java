package com.unity3d.services.store;
// SourceFile: StoreBilling.java from classes2.dex
public class StoreBilling {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static asInterface(android.content.Context, android.os.IBinder):java.lang.Object {
        // registers=8, insnsUnits=58, instructions=33, tries=3
        // const-string: "com.android.vending.billing.IInAppBillingService$Stub"
        // const-string: "asInterface"
        // const-string: "Invocation target exception while invoking asInterface"
        // const-string: "Illegal access exception while invoking asInterface"
        // const-string: "asInterface method not found"
        // const-string: "Billing service stub not found"
        // type-ref: java.lang.Class[]
        // type-ref: android.os.IBinder
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static getPurchaseHistory(android.content.Context, java.lang.Object, java.lang.String, int):org.json.JSONObject {
        // registers=21, insnsUnits=247, instructions=128, tries=0
        // const-string: "com.android.vending.billing.IInAppBillingService"
        // const-string: "getPurchaseHistory"
        // const-string: "RESPONSE_CODE"
        // const-string: "INAPP_PURCHASE_DATA_LIST"
        // const-string: "INAPP_DATA_SIGNATURE_LIST"
        // const-string: "INAPP_PURCHASE_ITEM_LIST"
        // const-string: "INAPP_CONTINUATION_TOKEN"
        // const-string: "purchaseDataList"
        // const-string: "signatureList"
        // const-string: "purchaseItemList"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.store.core.StoreException
        // type-ref: com.unity3d.services.store.core.StoreException
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.properties.ClientProperties.getAppName():java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.store.core.StoreException.<init>(int):void
        // invoke: com.unity3d.services.store.core.StoreException.<init>():void
    }
    public static getPurchases(android.content.Context, java.lang.Object, java.lang.String):org.json.JSONObject {
        // registers=16, insnsUnits=233, instructions=115, tries=0
        // const-string: "com.android.vending.billing.IInAppBillingService"
        // const-string: "getPurchases"
        // const-string: "RESPONSE_CODE"
        // const-string: "getPurchases responds with code "
        // const-string: "INAPP_PURCHASE_DATA_LIST"
        // const-string: "INAPP_DATA_SIGNATURE_LIST"
        // const-string: "INAPP_PURCHASE_ITEM_LIST"
        // const-string: "INAPP_CONTINUATION_TOKEN"
        // const-string: "purchaseDataList"
        // const-string: "signatureList"
        // const-string: "purchaseItemList"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.store.core.StoreException
        // type-ref: com.unity3d.services.store.core.StoreException
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.properties.ClientProperties.getAppName():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.store.core.StoreException.<init>(int):void
        // invoke: com.unity3d.services.store.core.StoreException.<init>():void
    }
    public static getSkuDetails(android.content.Context, java.lang.Object, java.lang.String, java.util.ArrayList):org.json.JSONArray {
        // registers=11, insnsUnits=132, instructions=68, tries=0
        // const-string: "com.android.vending.billing.IInAppBillingService"
        // const-string: "getSkuDetails"
        // const-string: "ITEM_ID_LIST"
        // const-string: "RESPONSE_CODE"
        // const-string: "DETAILS_LIST"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: com.unity3d.services.store.core.StoreException
        // type-ref: com.unity3d.services.store.core.StoreException
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.properties.ClientProperties.getAppName():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: org.json.JSONArray.<init>():void
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.store.core.StoreException.<init>(int):void
        // invoke: com.unity3d.services.store.core.StoreException.<init>():void
    }
    public static isBillingSupported(android.content.Context, java.lang.Object, java.lang.String):int {
        // registers=9, insnsUnits=65, instructions=35, tries=0
        // const-string: "com.android.vending.billing.IInAppBillingService"
        // const-string: "isBillingSupported"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: com.unity3d.services.store.core.StoreException
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.properties.ClientProperties.getAppName():java.lang.String
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.store.core.StoreException.<init>():void
    }
}
