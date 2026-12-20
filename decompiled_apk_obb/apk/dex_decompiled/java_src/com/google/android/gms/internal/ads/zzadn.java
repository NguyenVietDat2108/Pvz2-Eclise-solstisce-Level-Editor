package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzadn extends android.content.BroadcastReceiver implements java.lang.Runnable {
    final com.google.android.gms.internal.ads.zzadp zza;
    private final com.google.android.gms.internal.ads.zzado zzb;
    private final android.os.Handler zzc;

    public <init>(com.google.android.gms.internal.ads.zzadp, android.os.Handler, com.google.android.gms.internal.ads.zzado):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzadn->zza:com.google.android.gms.internal.ads.zzadp
        // field-ref: com.google.android.gms.internal.ads.zzadn->zzc:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzadn->zzb:com.google.android.gms.internal.ads.zzado
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "android.media.AUDIO_BECOMING_NOISY"
        // field-ref: com.google.android.gms.internal.ads.zzadn->zzc:android.os.Handler
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final run():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
