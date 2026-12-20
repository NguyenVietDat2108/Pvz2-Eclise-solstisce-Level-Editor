package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class BillingFlowParams$SubscriptionUpdateParams$Builder {
    private java.lang.String zza;
    private int zzb;

    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzai):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // const-string: "Old SKU purchase token/id must be provided."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zza:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zza:java.lang.String
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zzb:int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams.<init>(com.android.billingclient.api.zzai):void
        // invoke: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams.zzb(com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams.zza(com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams, int):int
    }
    public setOldSkuPurchaseToken(java.lang.String):com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zza:java.lang.String
    }
    public setReplaceSkusProrationMode(int):com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder->zzb:int
    }
}
