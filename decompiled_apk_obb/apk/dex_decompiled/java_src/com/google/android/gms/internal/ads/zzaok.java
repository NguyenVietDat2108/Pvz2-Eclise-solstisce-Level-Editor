package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzaok extends java.lang.Thread {
    final android.media.AudioTrack zza;
    final com.google.android.gms.internal.ads.zzaot zzb;

    <init>(com.google.android.gms.internal.ads.zzaot, android.media.AudioTrack):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaok->zzb:com.google.android.gms.internal.ads.zzaot
        // field-ref: com.google.android.gms.internal.ads.zzaok->zza:android.media.AudioTrack
        // invoke: java.lang.Thread.<init>():void
    }
    public final run():void {
        // registers=3, insnsUnits=31, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzaok->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaok->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzaok->zzb:com.google.android.gms.internal.ads.zzaot
        // field-ref: com.google.android.gms.internal.ads.zzaok->zzb:com.google.android.gms.internal.ads.zzaot
        // invoke: android.media.AudioTrack.flush():void
        // invoke: android.media.AudioTrack.release():void
        // invoke: com.google.android.gms.internal.ads.zzaot.zza(com.google.android.gms.internal.ads.zzaot):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.google.android.gms.internal.ads.zzaot.zza(com.google.android.gms.internal.ads.zzaot):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
    }
}
