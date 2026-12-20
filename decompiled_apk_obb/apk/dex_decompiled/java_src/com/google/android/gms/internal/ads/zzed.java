package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzed extends java.lang.Thread {
    final android.media.AudioTrack zza;
    final com.google.android.gms.internal.ads.zzen zzb;

    <init>(com.google.android.gms.internal.ads.zzen, java.lang.String, android.media.AudioTrack):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "ExoPlayer:AudioTrackReleaseThread"
        // field-ref: com.google.android.gms.internal.ads.zzed->zzb:com.google.android.gms.internal.ads.zzen
        // field-ref: com.google.android.gms.internal.ads.zzed->zza:android.media.AudioTrack
        // invoke: java.lang.Thread.<init>(java.lang.String):void
    }
    public final run():void {
        // registers=3, insnsUnits=31, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzed->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzed->zza:android.media.AudioTrack
        // field-ref: com.google.android.gms.internal.ads.zzed->zzb:com.google.android.gms.internal.ads.zzen
        // field-ref: com.google.android.gms.internal.ads.zzed->zzb:com.google.android.gms.internal.ads.zzen
        // invoke: android.media.AudioTrack.flush():void
        // invoke: android.media.AudioTrack.release():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzv(com.google.android.gms.internal.ads.zzen):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
        // invoke: com.google.android.gms.internal.ads.zzen.zzv(com.google.android.gms.internal.ads.zzen):android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
    }
}
