package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzy extends android.os.ResultReceiver {
    final com.android.billingclient.api.PriceChangeConfirmationListener zza;

    <init>(com.android.billingclient.api.BillingClientImpl, android.os.Handler, com.android.billingclient.api.PriceChangeConfirmationListener):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.android.billingclient.api.zzy->zza:com.android.billingclient.api.PriceChangeConfirmationListener
        // invoke: android.os.ResultReceiver.<init>(android.os.Handler):void
    }
    public final onReceiveResult(int, android.os.Bundle):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "BillingClient"
        // field-ref: com.android.billingclient.api.zzy->zza:com.android.billingclient.api.PriceChangeConfirmationListener
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.PriceChangeConfirmationListener.onPriceChangeConfirmationResult(com.android.billingclient.api.BillingResult):void
    }
}
