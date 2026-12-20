package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public final class zzs implements java.lang.Runnable {
    public final com.android.billingclient.api.PriceChangeConfirmationListener zza;
    public final com.android.billingclient.api.BillingResult zzb;

    public <init>(com.android.billingclient.api.PriceChangeConfirmationListener, com.android.billingclient.api.BillingResult):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzs->zza:com.android.billingclient.api.PriceChangeConfirmationListener
        // field-ref: com.android.billingclient.api.zzs->zzb:com.android.billingclient.api.BillingResult
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzs->zza:com.android.billingclient.api.PriceChangeConfirmationListener
        // field-ref: com.android.billingclient.api.zzs->zzb:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.PriceChangeConfirmationListener.onPriceChangeConfirmationResult(com.android.billingclient.api.BillingResult):void
    }
}
