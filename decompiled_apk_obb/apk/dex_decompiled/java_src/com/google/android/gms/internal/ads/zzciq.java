package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzciq {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzcjb zzb;
    private final android.view.ViewGroup zzc;
    private com.google.android.gms.internal.ads.zzcip zzd;

    public <init>(android.content.Context, android.view.ViewGroup, com.google.android.gms.internal.ads.zzcml):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzciq->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzc:android.view.ViewGroup
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzb:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public final zza(int, int, int, int):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // const-string: "The underlay may only be modified from the UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcip.zzm(int, int, int, int):void
    }
    public final zzb(int, int, int, int, int, boolean, com.google.android.gms.internal.ads.zzcja):void {
        // registers=19, insnsUnits=84, instructions=44, tries=0
        // const-string: "vpr2"
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.ads.zzcip
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzb:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzb:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzciq->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzb:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzc:android.view.ViewGroup
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzb:com.google.android.gms.internal.ads.zzcjb
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzq():com.google.android.gms.internal.ads.zzbjy
        // invoke: com.google.android.gms.internal.ads.zzbjy.zzc():com.google.android.gms.internal.ads.zzbka
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzi():com.google.android.gms.internal.ads.zzbjx
        // invoke: com.google.android.gms.internal.ads.zzbjs.zza(com.google.android.gms.internal.ads.zzbka, com.google.android.gms.internal.ads.zzbjx, java.lang.String[]):boolean
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzq():com.google.android.gms.internal.ads.zzbjy
        // invoke: com.google.android.gms.internal.ads.zzbjy.zzc():com.google.android.gms.internal.ads.zzbka
        // invoke: com.google.android.gms.internal.ads.zzcip.<init>(android.content.Context, com.google.android.gms.internal.ads.zzcjb, int, boolean, com.google.android.gms.internal.ads.zzbka, com.google.android.gms.internal.ads.zzcja):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.android.gms.internal.ads.zzcip.zzm(int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzg(boolean):void
    }
    public final zzc():com.google.android.gms.internal.ads.zzcip {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "getAdVideoUnderlay must be called from the UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
    }
    public final zzd():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "onPause must be called from the UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcip.zzq():void
    }
    public final zze():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "onDestroy must be called from the UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzc:android.view.ViewGroup
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcip.zzD():void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    public final zzf(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "setPlayerBackgroundColor must be called from the UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzciq->zzd:com.google.android.gms.internal.ads.zzcip
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcip.zzl(int):void
    }
}
