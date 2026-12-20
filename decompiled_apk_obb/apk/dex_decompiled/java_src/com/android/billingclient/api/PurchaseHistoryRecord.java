package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class PurchaseHistoryRecord {
    private final java.lang.String zza;
    private final java.lang.String zzb;
    private final org.json.JSONObject zzc;

    public <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zza:java.lang.String
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // type-ref: com.android.billingclient.api.PurchaseHistoryRecord
        // type-ref: com.android.billingclient.api.PurchaseHistoryRecord
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zza:java.lang.String
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzb:java.lang.String
        // invoke: com.android.billingclient.api.PurchaseHistoryRecord.getOriginalJson():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.PurchaseHistoryRecord.getSignature():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    public getDeveloperPayload():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "developerPayload"
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getOriginalJson():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zza:java.lang.String
    }
    public getPurchaseTime():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "purchaseTime"
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
    }
    public getPurchaseToken():java.lang.String {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "purchaseToken"
        // const-string: "token"
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
    }
    public getQuantity():int {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "quantity"
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
    }
    public getSignature():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzb:java.lang.String
    }
    public getSkus():java.util.ArrayList {
        // registers=5, insnsUnits=60, instructions=30, tries=0
        // const-string: "productIds"
        // const-string: "productId"
        // type-ref: java.util.ArrayList
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zzc:org.json.JSONObject
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zza:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "PurchaseHistoryRecord. Json: "
        // type-ref: java.lang.String
        // field-ref: com.android.billingclient.api.PurchaseHistoryRecord->zza:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
}
