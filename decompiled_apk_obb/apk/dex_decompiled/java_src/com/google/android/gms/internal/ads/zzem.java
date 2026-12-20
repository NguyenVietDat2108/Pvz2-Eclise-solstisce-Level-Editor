package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzem {
    final com.google.android.gms.internal.ads.zzen zza;
    private final android.os.Handler zzb;
    private final android.media.AudioTrack$StreamEventCallback zzc;

    public <init>(com.google.android.gms.internal.ads.zzen):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.google.android.gms.internal.ads.zzel
        // field-ref: com.google.android.gms.internal.ads.zzem->zza:com.google.android.gms.internal.ads.zzen
        // field-ref: com.google.android.gms.internal.ads.zzem->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzem->zzc:android.media.AudioTrack$StreamEventCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzel.<init>(com.google.android.gms.internal.ads.zzem, com.google.android.gms.internal.ads.zzen):void
    }
    public final zza(android.media.AudioTrack):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzem->zzb:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzem->zzc:android.media.AudioTrack$StreamEventCallback
        // invoke: com.google.android.gms.internal.ads.zzek.zza(android.os.Handler):java.util.concurrent.Executor
        // invoke: android.media.AudioTrack.registerStreamEventCallback(java.util.concurrent.Executor, android.media.AudioTrack$StreamEventCallback):void
    }
    public final zzb(android.media.AudioTrack):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzem->zzc:android.media.AudioTrack$StreamEventCallback
        // field-ref: com.google.android.gms.internal.ads.zzem->zzb:android.os.Handler
        // invoke: android.media.AudioTrack.unregisterStreamEventCallback(android.media.AudioTrack$StreamEventCallback):void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
}
