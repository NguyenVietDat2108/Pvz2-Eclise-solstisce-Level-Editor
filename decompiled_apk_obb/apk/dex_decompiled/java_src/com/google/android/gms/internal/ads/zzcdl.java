package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcdl extends com.google.android.gms.internal.ads.zzccy {
    private final com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback zza;
    private final com.google.android.gms.internal.ads.zzcdm zzb;

    public <init>(com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback, com.google.android.gms.internal.ads.zzcdm):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdl->zza:com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzcdl->zzb:com.google.android.gms.internal.ads.zzcdm
        // invoke: com.google.android.gms.internal.ads.zzccy.<init>():void
    }
    public final zze():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdl->zza:com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzcdl->zzb:com.google.android.gms.internal.ads.zzcdm
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdLoaded(java.lang.Object):void
    }
    public final zzf(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzg(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdl->zza:com.google.android.gms.ads.rewardedinterstitial.RewardedInterstitialAdLoadCallback
        // invoke: com.google.android.gms.internal.ads.zzbcz.zzb():com.google.android.gms.ads.LoadAdError
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
    }
}
