package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzaa implements java.util.concurrent.Callable {
    final java.lang.String zza;
    final com.android.billingclient.api.PurchasesResponseListener zzb;
    final com.android.billingclient.api.BillingClientImpl zzc;

    <init>(com.android.billingclient.api.BillingClientImpl, java.lang.String, com.android.billingclient.api.PurchasesResponseListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.android.billingclient.api.zzaa->zzc:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaa->zza:java.lang.String
        // field-ref: com.android.billingclient.api.zzaa->zzb:com.android.billingclient.api.PurchasesResponseListener
        // invoke: java.lang.Object.<init>():void
    }
    public final call():java.lang.Object {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // field-ref: com.android.billingclient.api.zzaa->zzc:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaa->zza:java.lang.String
        // field-ref: com.android.billingclient.api.zzaa->zzb:com.android.billingclient.api.PurchasesResponseListener
        // field-ref: com.android.billingclient.api.zzaa->zzb:com.android.billingclient.api.PurchasesResponseListener
        // invoke: com.android.billingclient.api.BillingClientImpl.zzk(com.android.billingclient.api.BillingClientImpl, java.lang.String):com.android.billingclient.api.Purchase$PurchasesResult
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getPurchasesList():java.util.List
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getBillingResult():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getPurchasesList():java.util.List
        // invoke: com.android.billingclient.api.PurchasesResponseListener.onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getBillingResult():com.android.billingclient.api.BillingResult
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzg():com.google.android.gms.internal.play_billing.zzp
        // invoke: com.android.billingclient.api.PurchasesResponseListener.onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
}
