package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzadt {
    private final android.media.AudioManager zza;
    private final com.google.android.gms.internal.ads.zzadr zzb;
    private com.google.android.gms.internal.ads.zzads zzc;
    private int zzd;
    private float zze;

    public <init>(android.content.Context, android.os.Handler, com.google.android.gms.internal.ads.zzads):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // type-ref: com.google.android.gms.internal.ads.zzadr
        // field-ref: com.google.android.gms.internal.ads.zzadt->zze:float
        // field-ref: com.google.android.gms.internal.ads.zzadt->zza:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzc:com.google.android.gms.internal.ads.zzads
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzb:com.google.android.gms.internal.ads.zzadr
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzadr.<init>(com.google.android.gms.internal.ads.zzadt, android.os.Handler):void
    }
    static zzd(com.google.android.gms.internal.ads.zzadt, int):void {
        // registers=4, insnsUnits=67, instructions=34, tries=0
        // const-string: "Unknown focus change type: "
        // const-string: "AudioFocusManager"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzadt.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzadt.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzadt.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzadt.zze():void
        // invoke: com.google.android.gms.internal.ads.zzadt.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzadt.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzadt.zzf(int):void
    }
    private final zze():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzadt->zza:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzb:com.google.android.gms.internal.ads.zzadr
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.google.android.gms.internal.ads.zzadt.zzf(int):void
    }
    private final zzf(int):void {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaib
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzadt->zze:float
        // field-ref: com.google.android.gms.internal.ads.zzadt->zze:float
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzc:com.google.android.gms.internal.ads.zzads
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // invoke: com.google.android.gms.internal.ads.zzaie.zzV(com.google.android.gms.internal.ads.zzaie):void
    }
    private final zzg(int):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaib
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzc:com.google.android.gms.internal.ads.zzads
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // field-ref: com.google.android.gms.internal.ads.zzaib->zza:com.google.android.gms.internal.ads.zzaie
        // invoke: com.google.android.gms.internal.ads.zzaie.zzM():boolean
        // invoke: com.google.android.gms.internal.ads.zzaie.zzaa(boolean, int):int
        // invoke: com.google.android.gms.internal.ads.zzaie.zzX(com.google.android.gms.internal.ads.zzaie, boolean, int, int):void
    }
    public final zza():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzadt->zze:float
    }
    public final zzb(boolean, int):int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzadt.zze():void
    }
    public final zzc():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzadt->zzc:com.google.android.gms.internal.ads.zzads
        // invoke: com.google.android.gms.internal.ads.zzadt.zze():void
    }
}
