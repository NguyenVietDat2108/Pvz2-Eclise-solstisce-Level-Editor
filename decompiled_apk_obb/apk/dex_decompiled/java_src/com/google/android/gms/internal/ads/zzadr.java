package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzadr implements android.media.AudioManager$OnAudioFocusChangeListener {
    final com.google.android.gms.internal.ads.zzadt zza;
    private final android.os.Handler zzb;

    public <init>(com.google.android.gms.internal.ads.zzadt, android.os.Handler):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzadr->zza:com.google.android.gms.internal.ads.zzadt
        // field-ref: com.google.android.gms.internal.ads.zzadr->zzb:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    public final onAudioFocusChange(int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzadq
        // field-ref: com.google.android.gms.internal.ads.zzadr->zzb:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzadq.<init>(com.google.android.gms.internal.ads.zzadr, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
