package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzg extends android.content.BroadcastReceiver {
    final com.android.billingclient.api.zzh zza;
    private final com.android.billingclient.api.PurchasesUpdatedListener zzb;
    private boolean zzc;

    <init>(com.android.billingclient.api.zzh, com.android.billingclient.api.PurchasesUpdatedListener, com.android.billingclient.api.zzf):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzg->zza:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.zzg->zzb:com.android.billingclient.api.PurchasesUpdatedListener
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    static zza(com.android.billingclient.api.zzg):com.android.billingclient.api.PurchasesUpdatedListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.zzg->zzb:com.android.billingclient.api.PurchasesUpdatedListener
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "BillingBroadcastManager"
        // field-ref: com.android.billingclient.api.zzg->zzb:com.android.billingclient.api.PurchasesUpdatedListener
        // invoke: com.google.android.gms.internal.play_billing.zza.zzg(android.content.Intent, java.lang.String):com.android.billingclient.api.BillingResult
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zza.zzi(android.os.Bundle):java.util.List
        // invoke: com.android.billingclient.api.PurchasesUpdatedListener.onPurchasesUpdated(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public final zzb(android.content.Context, android.content.IntentFilter):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.android.billingclient.api.zzg->zzc:boolean
        // field-ref: com.android.billingclient.api.zzg->zza:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.zzg->zzc:boolean
        // invoke: com.android.billingclient.api.zzh.zza(com.android.billingclient.api.zzh):com.android.billingclient.api.zzg
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public final zzc(android.content.Context):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "BillingBroadcastManager"
        // const-string: "Receiver is not registered."
        // field-ref: com.android.billingclient.api.zzg->zzc:boolean
        // field-ref: com.android.billingclient.api.zzg->zza:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.zzg->zzc:boolean
        // invoke: com.android.billingclient.api.zzh.zza(com.android.billingclient.api.zzh):com.android.billingclient.api.zzg
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
}
