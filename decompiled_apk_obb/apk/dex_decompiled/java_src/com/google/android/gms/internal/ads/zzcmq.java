package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzcmq implements com.google.android.gms.internal.ads.zzfrz {
    final java.util.List zza;
    final java.lang.String zzb;
    final android.net.Uri zzc;
    final com.google.android.gms.internal.ads.zzcms zzd;

    <init>(com.google.android.gms.internal.ads.zzcms, java.util.List, java.lang.String, android.net.Uri):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zzd:com.google.android.gms.internal.ads.zzcms
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zzc:android.net.Uri
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.lang.Throwable):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "Failed to parse gmsg params for: "
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zzc:android.net.Uri
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
    }
    public final zzb(java.lang.Object):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zzd:com.google.android.gms.internal.ads.zzcms
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zza:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzcmq->zzb:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcms.zzG(com.google.android.gms.internal.ads.zzcms, java.util.Map, java.util.List, java.lang.String):void
    }
}
