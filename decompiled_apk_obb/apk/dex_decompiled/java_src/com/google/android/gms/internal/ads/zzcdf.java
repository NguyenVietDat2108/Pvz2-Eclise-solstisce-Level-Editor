package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcdf extends com.google.android.gms.internal.ads.zzccy {
    private final com.google.android.gms.ads.rewarded.RewardedAdLoadCallback zza;
    private final com.google.android.gms.ads.rewarded.RewardedAd zzb;

    public <init>(com.google.android.gms.ads.rewarded.RewardedAdLoadCallback, com.google.android.gms.ads.rewarded.RewardedAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdf->zza:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzcdf->zzb:com.google.android.gms.ads.rewarded.RewardedAd
        // invoke: com.google.android.gms.internal.ads.zzccy.<init>():void
    }
    public final zze():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdf->zza:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzcdf->zzb:com.google.android.gms.ads.rewarded.RewardedAd
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdLoaded(java.lang.Object):void
    }
    public final zzf(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzg(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdf->zza:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzcdf->zza:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // invoke: com.google.android.gms.internal.ads.zzbcz.zzb():com.google.android.gms.ads.LoadAdError
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
    }
}
