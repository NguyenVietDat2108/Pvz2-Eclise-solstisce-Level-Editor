package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class SkuDetails {
    private final java.lang.String zza;
    private final org.json.JSONObject zzb;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=53, instructions=26, tries=0
        // const-string: "productId"
        // const-string: "type"
        // const-string: "SkuType cannot be empty."
        // const-string: "SKU cannot be empty."
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.billingclient.api.SkuDetails->zza:java.lang.String
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: com.android.billingclient.api.SkuDetails
        // field-ref: com.android.billingclient.api.SkuDetails->zza:java.lang.String
        // field-ref: com.android.billingclient.api.SkuDetails->zza:java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    public getDescription():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "description"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getFreeTrialPeriod():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "freeTrialPeriod"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getIconUrl():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "iconUrl"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getIntroductoryPrice():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "introductoryPrice"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getIntroductoryPriceAmountMicros():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "introductoryPriceAmountMicros"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
    }
    public getIntroductoryPriceCycles():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "introductoryPriceCycles"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
    }
    public getIntroductoryPricePeriod():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "introductoryPricePeriod"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getOriginalJson():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.SkuDetails->zza:java.lang.String
    }
    public getOriginalPrice():java.lang.String {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "original_price"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getPrice():java.lang.String
    }
    public getOriginalPriceAmountMicros():long {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "original_price_micros"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
        // invoke: com.android.billingclient.api.SkuDetails.getPriceAmountMicros():long
    }
    public getPrice():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "price"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getPriceAmountMicros():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "price_amount_micros"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
    }
    public getPriceCurrencyCode():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "price_currency_code"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getSku():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "productId"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getSubscriptionPeriod():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "subscriptionPeriod"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getTitle():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "title"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public getType():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "type"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.SkuDetails->zza:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "SkuDetails: "
        // type-ref: java.lang.String
        // field-ref: com.android.billingclient.api.SkuDetails->zza:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public zza():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "offer_type"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
    }
    public zzb():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "offer_id"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public final zzc():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "packageName"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public zzd():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "serializedDocid"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    final zze():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "skuDetailsToken"
        // field-ref: com.android.billingclient.api.SkuDetails->zzb:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
}
