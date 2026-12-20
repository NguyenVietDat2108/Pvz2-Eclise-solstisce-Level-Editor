package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzciv {
    private final long zza;
    private long zzb;
    private boolean zzc;

    <init>():void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzy:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzciv->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzciv->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
    }
    public final zza():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzciv->zzc:boolean
    }
    public final zzb(android.graphics.SurfaceTexture, com.google.android.gms.internal.ads.zzcih):void {
        // registers=9, insnsUnits=43, instructions=23, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzciu
        // field-ref: com.google.android.gms.internal.ads.zzciv->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciv->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzciv->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzciv->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzciv->zzb:long
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: android.graphics.SurfaceTexture.getTimestamp():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.google.android.gms.internal.ads.zzciu.<init>(com.google.android.gms.internal.ads.zzciv, com.google.android.gms.internal.ads.zzcih):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
}
