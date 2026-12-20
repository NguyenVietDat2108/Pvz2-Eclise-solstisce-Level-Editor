package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzckx implements java.lang.Runnable {
    final java.lang.String zza;
    final java.lang.String zzb;
    final int zzc;
    final com.google.android.gms.internal.ads.zzcla zzd;

    <init>(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.lang.String, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckx->zzd:com.google.android.gms.internal.ads.zzcla
        // field-ref: com.google.android.gms.internal.ads.zzckx->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzckx->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzckx->zzc:int
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // const-string: "event"
        // const-string: "precacheComplete"
        // const-string: "src"
        // const-string: "cachedSrc"
        // const-string: "totalBytes"
        // const-string: "onPrecacheEvent"
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzckx->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzckx->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzckx->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzckx->zzd:com.google.android.gms.internal.ads.zzcla
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcla.zzs(com.google.android.gms.internal.ads.zzcla, java.lang.String, java.util.Map):void
    }
}
