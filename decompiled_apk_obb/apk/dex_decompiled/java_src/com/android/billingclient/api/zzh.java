package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzh {
    private final android.content.Context zza;
    private final com.android.billingclient.api.zzg zzb;

    <init>(android.content.Context, com.android.billingclient.api.PurchasesUpdatedListener):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.android.billingclient.api.zzg
        // field-ref: com.android.billingclient.api.zzh->zza:android.content.Context
        // field-ref: com.android.billingclient.api.zzh->zzb:com.android.billingclient.api.zzg
        // invoke: java.lang.Object.<init>():void
        // invoke: com.android.billingclient.api.zzg.<init>(com.android.billingclient.api.zzh, com.android.billingclient.api.PurchasesUpdatedListener, com.android.billingclient.api.zzf):void
    }
    static zza(com.android.billingclient.api.zzh):com.android.billingclient.api.zzg {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.zzh->zzb:com.android.billingclient.api.zzg
    }
    final zzb():com.android.billingclient.api.PurchasesUpdatedListener {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzh->zzb:com.android.billingclient.api.zzg
        // invoke: com.android.billingclient.api.zzg.zza(com.android.billingclient.api.zzg):com.android.billingclient.api.PurchasesUpdatedListener
    }
    final zzc():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzh->zzb:com.android.billingclient.api.zzg
        // field-ref: com.android.billingclient.api.zzh->zza:android.content.Context
        // invoke: com.android.billingclient.api.zzg.zzc(android.content.Context):void
    }
    final zzd():void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "com.android.vending.billing.PURCHASES_UPDATED"
        // type-ref: android.content.IntentFilter
        // field-ref: com.android.billingclient.api.zzh->zzb:com.android.billingclient.api.zzg
        // field-ref: com.android.billingclient.api.zzh->zza:android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.android.billingclient.api.zzg.zzb(android.content.Context, android.content.IntentFilter):void
    }
}
