package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class AdLoader {
    private final com.google.android.gms.internal.ads.zzbdk zza;
    private final android.content.Context zzb;
    private final com.google.android.gms.internal.ads.zzbfg zzc;

    <init>(android.content.Context, com.google.android.gms.internal.ads.zzbfg, com.google.android.gms.internal.ads.zzbdk):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.AdLoader->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.AdLoader->zzc:com.google.android.gms.internal.ads.zzbfg
        // field-ref: com.google.android.gms.ads.AdLoader->zza:com.google.android.gms.internal.ads.zzbdk
        // invoke: java.lang.Object.<init>():void
    }
    private final zza(com.google.android.gms.internal.ads.zzbhj):void {
        // registers=5, insnsUnits=21, instructions=11, tries=1
        // const-string: "Failed to load ad."
        // field-ref: com.google.android.gms.ads.AdLoader->zzc:com.google.android.gms.internal.ads.zzbfg
        // field-ref: com.google.android.gms.ads.AdLoader->zza:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.ads.AdLoader->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.ads.zzbdk.zza(android.content.Context, com.google.android.gms.internal.ads.zzbhj):com.google.android.gms.internal.ads.zzbdg
        // invoke: com.google.android.gms.internal.ads.zzbfg.zze(com.google.android.gms.internal.ads.zzbdg):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public isLoading():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: "Failed to check if ad is loading."
        // field-ref: com.google.android.gms.ads.AdLoader->zzc:com.google.android.gms.internal.ads.zzbfg
        // invoke: com.google.android.gms.internal.ads.zzbfg.zzg():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public loadAd(com.google.android.gms.ads.AdRequest):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.ads.AdLoader.zza(com.google.android.gms.internal.ads.zzbhj):void
    }
    public loadAd(com.google.android.gms.ads.admanager.AdManagerAdRequest):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest->zza:com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.ads.AdLoader.zza(com.google.android.gms.internal.ads.zzbhj):void
    }
    public loadAds(com.google.android.gms.ads.AdRequest, int):void {
        // registers=6, insnsUnits=25, instructions=13, tries=1
        // const-string: "Failed to load ads."
        // field-ref: com.google.android.gms.ads.AdLoader->zzc:com.google.android.gms.internal.ads.zzbfg
        // field-ref: com.google.android.gms.ads.AdLoader->zza:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.ads.AdLoader->zzb:android.content.Context
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbdk.zza(android.content.Context, com.google.android.gms.internal.ads.zzbhj):com.google.android.gms.internal.ads.zzbdg
        // invoke: com.google.android.gms.internal.ads.zzbfg.zzi(com.google.android.gms.internal.ads.zzbdg, int):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
