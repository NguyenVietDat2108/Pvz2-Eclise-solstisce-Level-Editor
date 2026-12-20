package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzaxr extends com.google.android.gms.internal.ads.zzaxy {
    private final com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback zza;
    private final java.lang.String zzb;

    public <init>(com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zza:com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zzb:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaxy.<init>():void
    }
    public final zzb(com.google.android.gms.internal.ads.zzaxw):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaxs
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zza:com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zza:com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback
        // invoke: com.google.android.gms.internal.ads.zzaxs.<init>(com.google.android.gms.internal.ads.zzaxw, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdLoaded(java.lang.Object):void
    }
    public final zzc(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzd(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zza:com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzaxr->zza:com.google.android.gms.ads.appopen.AppOpenAd$AppOpenAdLoadCallback
        // invoke: com.google.android.gms.internal.ads.zzbcz.zzb():com.google.android.gms.ads.LoadAdError
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
    }
}
