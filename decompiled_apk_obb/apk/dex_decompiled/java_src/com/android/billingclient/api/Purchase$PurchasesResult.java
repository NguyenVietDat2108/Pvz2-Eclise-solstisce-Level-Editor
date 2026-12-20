package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public class Purchase$PurchasesResult {
    private final java.util.List zza;
    private final com.android.billingclient.api.BillingResult zzb;

    public <init>(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.Purchase$PurchasesResult->zza:java.util.List
        // field-ref: com.android.billingclient.api.Purchase$PurchasesResult->zzb:com.android.billingclient.api.BillingResult
        // invoke: java.lang.Object.<init>():void
    }
    public getBillingResult():com.android.billingclient.api.BillingResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.Purchase$PurchasesResult->zzb:com.android.billingclient.api.BillingResult
    }
    public getPurchasesList():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.Purchase$PurchasesResult->zza:java.util.List
    }
    public getResponseCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.getBillingResult():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
    }
}
