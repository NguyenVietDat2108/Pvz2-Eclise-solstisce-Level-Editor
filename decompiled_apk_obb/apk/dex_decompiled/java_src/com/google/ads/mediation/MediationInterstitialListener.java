package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationInterstitialListener {
    public abstract onDismissScreen(com.google.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onFailedToReceiveAd(com.google.ads.mediation.MediationInterstitialAdapter, com.google.ads.AdRequest$ErrorCode):void {
    }
    public abstract onLeaveApplication(com.google.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onPresentScreen(com.google.ads.mediation.MediationInterstitialAdapter):void {
    }
    public abstract onReceivedAd(com.google.ads.mediation.MediationInterstitialAdapter):void {
    }
}
