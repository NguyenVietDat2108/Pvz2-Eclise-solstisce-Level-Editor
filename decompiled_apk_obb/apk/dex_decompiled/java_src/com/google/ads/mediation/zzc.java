package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zzc extends com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback {
    final com.google.ads.mediation.AbstractAdViewAdapter zza;
    final com.google.android.gms.ads.mediation.MediationInterstitialListener zzb;

    public <init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationInterstitialListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzc->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // field-ref: com.google.ads.mediation.zzc->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback.<init>():void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzc->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.zzc->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.AdError):void
    }
    public final onAdLoaded(java.lang.Object):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // type-ref: com.google.ads.mediation.zzd
        // field-ref: com.google.ads.mediation.zzc->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
        // field-ref: com.google.ads.mediation.AbstractAdViewAdapter->mInterstitialAd:com.google.android.gms.ads.interstitial.InterstitialAd
        // field-ref: com.google.ads.mediation.zzc->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.zzc->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.zzc->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.ads.mediation.zzd.<init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationInterstitialListener):void
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
}
