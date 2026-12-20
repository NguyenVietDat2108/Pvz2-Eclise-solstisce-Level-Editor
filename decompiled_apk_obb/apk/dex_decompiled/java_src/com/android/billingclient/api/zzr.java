package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public final class zzr implements java.lang.Runnable {
    public final com.android.billingclient.api.ConsumeResponseListener zza;
    public final com.android.billingclient.api.ConsumeParams zzb;

    public <init>(com.android.billingclient.api.ConsumeResponseListener, com.android.billingclient.api.ConsumeParams):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzr->zza:com.android.billingclient.api.ConsumeResponseListener
        // field-ref: com.android.billingclient.api.zzr->zzb:com.android.billingclient.api.ConsumeParams
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.android.billingclient.api.zzr->zza:com.android.billingclient.api.ConsumeResponseListener
        // field-ref: com.android.billingclient.api.zzr->zzb:com.android.billingclient.api.ConsumeParams
        // field-ref: com.android.billingclient.api.zzak->zzr:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.ConsumeParams.getPurchaseToken():java.lang.String
        // invoke: com.android.billingclient.api.ConsumeResponseListener.onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void
    }
}
