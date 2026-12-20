package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationNativeListener {
    public abstract onAdClicked(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
    }
    public abstract onAdClosed(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, int):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.AdError):void {
    }
    public abstract onAdImpression(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
    }
    public abstract onAdLeftApplication(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
    }
    public abstract onAdLoaded(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.mediation.UnifiedNativeAdMapper):void {
    }
    public abstract onAdOpened(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
    }
    public abstract onVideoEnd(com.google.android.gms.ads.mediation.MediationNativeAdapter):void {
    }
    public abstract zzb(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.formats.NativeCustomTemplateAd):void {
    }
    public abstract zzc(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.formats.NativeCustomTemplateAd, java.lang.String):void {
    }
}
