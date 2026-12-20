package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zzd extends com.google.android.gms.ads.FullScreenContentCallback {
    final com.google.ads.mediation.AbstractAdViewAdapter zza;
    final com.google.android.gms.ads.mediation.MediationInterstitialListener zzb;

    public <init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationInterstitialListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzd->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // field-ref: com.google.ads.mediation.zzd->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.<init>():void
    }
    public final onAdDismissedFullScreenContent():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzd->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.zzd->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdClosed(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onAdShowedFullScreenContent():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzd->zzb:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.zzd->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdOpened(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
}
