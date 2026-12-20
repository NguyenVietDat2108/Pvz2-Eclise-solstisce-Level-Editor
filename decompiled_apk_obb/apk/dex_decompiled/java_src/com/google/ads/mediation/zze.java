package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zze extends com.google.android.gms.ads.AdListener implements com.google.android.gms.ads.formats.UnifiedNativeAd$OnUnifiedNativeAdLoadedListener, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomTemplateAdLoadedListener, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomClickListener {
    final com.google.ads.mediation.AbstractAdViewAdapter zza;
    final com.google.android.gms.ads.mediation.MediationNativeListener zzb;

    public <init>(com.google.ads.mediation.AbstractAdViewAdapter, com.google.android.gms.ads.mediation.MediationNativeListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // invoke: com.google.android.gms.ads.AdListener.<init>():void
    }
    public final onAdClicked():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdClicked(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdClosed():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdClosed(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.AdError):void
    }
    public final onAdImpression():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdImpression(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdLoaded():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onAdOpened():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdOpened(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onCustomClick(com.google.android.gms.ads.formats.NativeCustomTemplateAd, java.lang.String):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.zzc(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.formats.NativeCustomTemplateAd, java.lang.String):void
    }
    public final onCustomTemplateAdLoaded(com.google.android.gms.ads.formats.NativeCustomTemplateAd):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.zzb(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.formats.NativeCustomTemplateAd):void
    }
    public final onUnifiedNativeAdLoaded(com.google.android.gms.ads.formats.UnifiedNativeAd):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.ads.mediation.zza
        // field-ref: com.google.ads.mediation.zze->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.ads.mediation.zze->zza:com.google.ads.mediation.AbstractAdViewAdapter
        // invoke: com.google.ads.mediation.zza.<init>(com.google.android.gms.ads.formats.UnifiedNativeAd):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.mediation.UnifiedNativeAdMapper):void
    }
}
