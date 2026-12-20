package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzaom extends com.google.android.gms.internal.ads.zzaol {
    private final android.media.AudioTimestamp zzb;
    private long zzc;
    private long zzd;
    private long zze;

    public <init>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.media.AudioTimestamp
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzb:android.media.AudioTimestamp
        // invoke: com.google.android.gms.internal.ads.zzaol.<init>(com.google.android.gms.internal.ads.zzaoq):void
        // invoke: android.media.AudioTimestamp.<init>():void
    }
    public final zza(android.media.AudioTrack, boolean):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zze:long
        // invoke: com.google.android.gms.internal.ads.zzaol.zza(android.media.AudioTrack, boolean):void
    }
    public final zzf():boolean {
        // registers=8, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaom->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzb:android.media.AudioTimestamp
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzb:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->framePosition:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaom->zze:long
        // invoke: android.media.AudioTrack.getTimestamp(android.media.AudioTimestamp):boolean
    }
    public final zzg():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaom->zzb:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->nanoTime:long
    }
    public final zzh():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaom->zze:long
    }
}
