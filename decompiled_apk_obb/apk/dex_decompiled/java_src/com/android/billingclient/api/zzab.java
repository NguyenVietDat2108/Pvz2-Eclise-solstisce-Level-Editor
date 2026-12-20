package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzab implements java.util.concurrent.Callable {
    final java.lang.String zza;
    final com.android.billingclient.api.PurchaseHistoryResponseListener zzb;
    final com.android.billingclient.api.BillingClientImpl zzc;

    <init>(com.android.billingclient.api.BillingClientImpl, java.lang.String, com.android.billingclient.api.PurchaseHistoryResponseListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.android.billingclient.api.zzab->zzc:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzab->zza:java.lang.String
        // field-ref: com.android.billingclient.api.zzab->zzb:com.android.billingclient.api.PurchaseHistoryResponseListener
        // invoke: java.lang.Object.<init>():void
    }
    public final call():java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.android.billingclient.api.zzab->zzc:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzab->zza:java.lang.String
        // field-ref: com.android.billingclient.api.zzab->zzb:com.android.billingclient.api.PurchaseHistoryResponseListener
        // invoke: com.android.billingclient.api.BillingClientImpl.zzi(com.android.billingclient.api.BillingClientImpl, java.lang.String):com.android.billingclient.api.zzag
        // invoke: com.android.billingclient.api.zzag.zza():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.zzag.zzb():java.util.List
        // invoke: com.android.billingclient.api.PurchaseHistoryResponseListener.onPurchaseHistoryResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
}
