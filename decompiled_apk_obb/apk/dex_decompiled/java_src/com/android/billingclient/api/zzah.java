package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzah implements com.android.billingclient.api.AcknowledgePurchaseResponseListener, com.android.billingclient.api.BillingClientStateListener, com.android.billingclient.api.ConsumeResponseListener, com.android.billingclient.api.PriceChangeConfirmationListener, com.android.billingclient.api.PurchaseHistoryResponseListener, com.android.billingclient.api.PurchasesResponseListener, com.android.billingclient.api.PurchasesUpdatedListener, com.android.billingclient.api.SkuDetailsResponseListener {
    private final long zza;

    <init>():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: java.lang.Object.<init>():void
    }
    <init>(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: java.lang.Object.<init>():void
    }
    public static native nativeOnAcknowledgePurchaseResponse(int, java.lang.String, long):void {
    }
    public static native nativeOnBillingServiceDisconnected():void {
    }
    public static native nativeOnBillingSetupFinished(int, java.lang.String, long):void {
    }
    public static native nativeOnConsumePurchaseResponse(int, java.lang.String, java.lang.String, long):void {
    }
    public static native nativeOnPriceChangeConfirmationResult(int, java.lang.String, long):void {
    }
    public static native nativeOnPurchaseHistoryResponse(int, java.lang.String, com.android.billingclient.api.PurchaseHistoryRecord[], long):void {
    }
    public static native nativeOnPurchasesUpdated(int, java.lang.String, com.android.billingclient.api.Purchase[]):void {
    }
    public static native nativeOnQueryPurchasesResponse(int, java.lang.String, com.android.billingclient.api.Purchase[], long):void {
    }
    public static native nativeOnSkuDetailsResponse(int, java.lang.String, com.android.billingclient.api.SkuDetails[], long):void {
    }
    public final onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnAcknowledgePurchaseResponse(int, java.lang.String, long):void
    }
    public final onBillingServiceDisconnected():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.android.billingclient.api.zzah.nativeOnBillingServiceDisconnected():void
    }
    public final onBillingSetupFinished(com.android.billingclient.api.BillingResult):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnBillingSetupFinished(int, java.lang.String, long):void
    }
    public final onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnConsumePurchaseResponse(int, java.lang.String, java.lang.String, long):void
    }
    public final onPriceChangeConfirmationResult(com.android.billingclient.api.BillingResult):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnPriceChangeConfirmationResult(int, java.lang.String, long):void
    }
    public final onPurchaseHistoryResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.android.billingclient.api.PurchaseHistoryRecord[]
        // type-ref: com.android.billingclient.api.PurchaseHistoryRecord[]
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnPurchaseHistoryResponse(int, java.lang.String, com.android.billingclient.api.PurchaseHistoryRecord[], long):void
    }
    public final onPurchasesUpdated(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.android.billingclient.api.Purchase[]
        // type-ref: com.android.billingclient.api.Purchase[]
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnPurchasesUpdated(int, java.lang.String, com.android.billingclient.api.Purchase[]):void
    }
    public final onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.android.billingclient.api.Purchase[]
        // type-ref: com.android.billingclient.api.Purchase[]
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnQueryPurchasesResponse(int, java.lang.String, com.android.billingclient.api.Purchase[], long):void
    }
    public final onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.android.billingclient.api.SkuDetails[]
        // type-ref: com.android.billingclient.api.SkuDetails[]
        // field-ref: com.android.billingclient.api.zzah->zza:long
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
        // invoke: com.android.billingclient.api.BillingResult.getDebugMessage():java.lang.String
        // invoke: com.android.billingclient.api.zzah.nativeOnSkuDetailsResponse(int, java.lang.String, com.android.billingclient.api.SkuDetails[], long):void
    }
}
