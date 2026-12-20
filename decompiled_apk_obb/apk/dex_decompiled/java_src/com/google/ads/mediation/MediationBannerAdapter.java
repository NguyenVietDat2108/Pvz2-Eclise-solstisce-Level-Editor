package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationBannerAdapter implements com.google.ads.mediation.MediationAdapter {
    public abstract getBannerView():android.view.View {
    }
    public abstract requestBannerAd(com.google.ads.mediation.MediationBannerListener, android.app.Activity, com.google.ads.mediation.MediationServerParameters, com.google.ads.AdSize, com.google.ads.mediation.MediationAdRequest, com.google.ads.mediation.NetworkExtras):void {
    }
}
