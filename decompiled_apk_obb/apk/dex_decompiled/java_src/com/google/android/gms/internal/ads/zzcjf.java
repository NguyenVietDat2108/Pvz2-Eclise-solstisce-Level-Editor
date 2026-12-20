package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcjf implements android.media.AudioManager$OnAudioFocusChangeListener {
    private final android.media.AudioManager zza;
    private final com.google.android.gms.internal.ads.zzcje zzb;
    private boolean zzc;
    private boolean zzd;
    private boolean zze;
    private float zzf;

    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzcje):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzf:float
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zza:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzb:com.google.android.gms.internal.ads.zzcje
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    private final zzf():void {
        // registers=6, insnsUnits=65, instructions=36, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzf:float
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zza:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzb:com.google.android.gms.internal.ads.zzcje
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zza:android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzb:com.google.android.gms.internal.ads.zzcje
        // invoke: android.media.AudioManager.requestAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener, int, int):int
        // invoke: com.google.android.gms.internal.ads.zzcje.zzt():void
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.google.android.gms.internal.ads.zzcje.zzt():void
    }
    public final onAudioFocusChange(int):void {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzb:com.google.android.gms.internal.ads.zzcje
        // invoke: com.google.android.gms.internal.ads.zzcje.zzt():void
    }
    public final zza(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzcjf.zzf():void
    }
    public final zzb(float):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzf:float
        // invoke: com.google.android.gms.internal.ads.zzcjf.zzf():void
    }
    public final zzc():float {
        // registers=4, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzf:float
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzc:boolean
    }
    public final zzd():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzcjf.zzf():void
    }
    public final zze():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcjf->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzcjf.zzf():void
    }
}
