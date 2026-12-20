package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public abstract class BillingClient {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder(android.content.Context):com.android.billingclient.api.BillingClient$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.android.billingclient.api.BillingClient$Builder
        // invoke: com.android.billingclient.api.BillingClient$Builder.<init>(android.content.Context, com.android.billingclient.api.zzi):void
    }
    public abstract acknowledgePurchase(com.android.billingclient.api.AcknowledgePurchaseParams, com.android.billingclient.api.AcknowledgePurchaseResponseListener):void {
    }
    public abstract consumeAsync(com.android.billingclient.api.ConsumeParams, com.android.billingclient.api.ConsumeResponseListener):void {
    }
    public abstract endConnection():void {
    }
    public abstract getConnectionState():int {
    }
    public abstract isFeatureSupported(java.lang.String):com.android.billingclient.api.BillingResult {
    }
    public abstract isReady():boolean {
    }
    public abstract launchBillingFlow(android.app.Activity, com.android.billingclient.api.BillingFlowParams):com.android.billingclient.api.BillingResult {
    }
    public abstract launchPriceChangeConfirmationFlow(android.app.Activity, com.android.billingclient.api.PriceChangeFlowParams, com.android.billingclient.api.PriceChangeConfirmationListener):void {
    }
    public abstract queryPurchaseHistoryAsync(java.lang.String, com.android.billingclient.api.PurchaseHistoryResponseListener):void {
    }
    public abstract queryPurchases(java.lang.String):com.android.billingclient.api.Purchase$PurchasesResult {
    }
    public abstract queryPurchasesAsync(java.lang.String, com.android.billingclient.api.PurchasesResponseListener):void {
    }
    public abstract querySkuDetailsAsync(com.android.billingclient.api.SkuDetailsParams, com.android.billingclient.api.SkuDetailsResponseListener):void {
    }
    public abstract startConnection(com.android.billingclient.api.BillingClientStateListener):void {
    }
}
