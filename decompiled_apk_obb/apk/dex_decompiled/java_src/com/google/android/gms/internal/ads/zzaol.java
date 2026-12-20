package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
class zzaol {
    protected android.media.AudioTrack zza;
    private boolean zzb;
    private int zzc;
    private long zzd;
    private long zze;
    private long zzf;
    private long zzg;
    private long zzh;
    private long zzi;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.ads.zzaoq):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public zza(android.media.AudioTrack, boolean):void {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaol->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzc:int
        // invoke: android.media.AudioTrack.getSampleRate():int
    }
    public final zzb(long):void {
        // registers=7, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zza:android.media.AudioTrack
        // invoke: com.google.android.gms.internal.ads.zzaol.zzd():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.media.AudioTrack.stop():void
    }
    public final zzc():void {
        // registers=6, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zza:android.media.AudioTrack
        // invoke: android.media.AudioTrack.pause():void
    }
    public final zzd():long {
        // registers=12, insnsUnits=106, instructions=57, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaol->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaol->zze:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: android.media.AudioTrack.getPlaybackHeadPosition():int
    }
    public final zze():long {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaol->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzaol.zzd():long
    }
    public zzf():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public zzg():long {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public zzh():long {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
