package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationInterstitialListener {
    public abstract onAdClicked(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onAdClosed(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, int):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.AdError):void {
    }
    public abstract onAdLeftApplication(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onAdLoaded(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onAdOpened(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void {
    }
}
