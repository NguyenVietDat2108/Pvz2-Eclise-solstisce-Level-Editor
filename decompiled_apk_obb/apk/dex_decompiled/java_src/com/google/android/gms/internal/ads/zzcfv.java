package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcfv implements java.lang.Runnable {
    final android.content.Context zza;
    final com.google.android.gms.internal.ads.zzchl zzb;

    <init>(com.google.android.gms.internal.ads.zzcfw, android.content.Context, com.google.android.gms.internal.ads.zzchl):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcfv->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcfv->zzb:com.google.android.gms.internal.ads.zzchl
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=3, insnsUnits=30, instructions=18, tries=1
        // const-string: "Exception while getting advertising Id info"
        // field-ref: com.google.android.gms.internal.ads.zzcfv->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzcfv->zzb:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzcfv->zzb:com.google.android.gms.internal.ads.zzchl
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.internal.ads.zzchl.zzc(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzchl.zzd(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
