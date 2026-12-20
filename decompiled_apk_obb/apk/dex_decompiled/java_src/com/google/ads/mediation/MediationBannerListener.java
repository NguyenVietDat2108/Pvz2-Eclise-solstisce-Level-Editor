package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationBannerListener {
    public abstract onClick(com.google.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onDismissScreen(com.google.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onFailedToReceiveAd(com.google.ads.mediation.MediationBannerAdapter, com.google.ads.AdRequest$ErrorCode):void {
    }
    public abstract onLeaveApplication(com.google.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onPresentScreen(com.google.ads.mediation.MediationBannerAdapter):void {
    }
    public abstract onReceivedAd(com.google.ads.mediation.MediationBannerAdapter):void {
    }
}
