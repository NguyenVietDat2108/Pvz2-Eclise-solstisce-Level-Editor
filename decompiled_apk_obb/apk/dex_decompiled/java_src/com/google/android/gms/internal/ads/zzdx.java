package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzdx {
    private final android.media.AudioTrack zza;
    private final android.media.AudioTimestamp zzb;
    private long zzc;
    private long zzd;
    private long zze;

    public <init>(android.media.AudioTrack):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.media.AudioTimestamp
        // field-ref: com.google.android.gms.internal.ads.zzdx->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzb:android.media.AudioTimestamp
        // invoke: java.lang.Object.<init>():void
        // invoke: android.media.AudioTimestamp.<init>():void
    }
    public final zza():boolean {
        // registers=8, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdx->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzb:android.media.AudioTimestamp
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzb:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->framePosition:long
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzdx->zze:long
        // invoke: android.media.AudioTrack.getTimestamp(android.media.AudioTimestamp):boolean
    }
    public final zzb():long {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdx->zzb:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->nanoTime:long
    }
    public final zzc():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdx->zze:long
    }
}
