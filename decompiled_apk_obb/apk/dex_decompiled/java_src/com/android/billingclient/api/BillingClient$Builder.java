package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public final class BillingClient$Builder {
    private java.lang.String zza;
    private boolean zzb;
    private final android.content.Context zzc;
    private com.android.billingclient.api.PurchasesUpdatedListener zzd;

    <init>(android.content.Context, com.android.billingclient.api.zzi):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzc:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.android.billingclient.api.BillingClient {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // const-string: "Support for pending purchases must be enabled. Enable this by calling 'enablePendingPurchases()' on BillingClientBuilder."
        // const-string: "Please provide a valid listener for purchases updates."
        // const-string: "Please provide a valid Context."
        // type-ref: com.android.billingclient.api.BillingClientImpl
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzc:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzd:com.android.billingclient.api.PurchasesUpdatedListener
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzb:boolean
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzb:boolean
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzc:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzd:com.android.billingclient.api.PurchasesUpdatedListener
        // invoke: com.android.billingclient.api.BillingClientImpl.<init>(java.lang.String, boolean, android.content.Context, com.android.billingclient.api.PurchasesUpdatedListener):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public enablePendingPurchases():com.android.billingclient.api.BillingClient$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzb:boolean
    }
    public setListener(com.android.billingclient.api.PurchasesUpdatedListener):com.android.billingclient.api.BillingClient$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClient$Builder->zzd:com.android.billingclient.api.PurchasesUpdatedListener
    }
}
