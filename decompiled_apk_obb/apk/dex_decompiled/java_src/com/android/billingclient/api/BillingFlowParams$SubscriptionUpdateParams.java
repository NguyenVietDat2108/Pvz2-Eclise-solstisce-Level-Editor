package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class BillingFlowParams$SubscriptionUpdateParams {
    private java.lang.String zza;
    private int zzb;

    private <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.android.billingclient.api.zzai):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder():com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder
        // invoke: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams$Builder.<init>(com.android.billingclient.api.zzai):void
    }
    static zza(com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams->zzb:int
    }
    static zzb(com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams->zza:java.lang.String
    }
    getOldSkuPurchaseToken():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams->zza:java.lang.String
    }
    getReplaceSkusProrationMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingFlowParams$SubscriptionUpdateParams->zzb:int
    }
}
