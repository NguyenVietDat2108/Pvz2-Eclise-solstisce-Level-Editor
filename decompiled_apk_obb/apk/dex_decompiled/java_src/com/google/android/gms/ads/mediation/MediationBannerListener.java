package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationBannerListener {
    public abstract onAdClicked(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onAdClosed(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, int):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.AdError):void {
    }
    public abstract onAdLeftApplication(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onAdLoaded(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onAdOpened(com.google.android.gms.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract zza(com.google.android.gms.ads.mediation.MediationBannerAdapter, java.lang.String, java.lang.String):void {
    }
}
