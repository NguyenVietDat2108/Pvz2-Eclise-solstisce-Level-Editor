package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zzb extends com.google.android.gms.ads.AdListener implements com.google.android.gms.ads.admanager.AppEventListener, com.google.android.gms.internal.ads.zzbcv {
    final com.google.ads.mediation.AbstractAdViewAdapter zza;
    final com.google.android.gms.ads.mediation.MediationBannerListener zzb;

    public <init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationBannerListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // invoke: com.google.android.gms.ads.AdListener.<init>():void
    }
    public final onAdClicked():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdClicked(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdClosed():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdClosed(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.AdError):void
    }
    public final onAdLoaded():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdOpened():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdOpened(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAppEvent(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zzb->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.zzb->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.zza(com.google.android.gms.ads.mediation.MediationBannerAdapter, java.lang.String, java.lang.String):void
    }
}
