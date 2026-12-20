package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationBannerAdapter implements com.google.android.gms.ads.mediation.MediationAdapter {
    public abstract getBannerView():android.view.View {
    }
    public abstract requestBannerAd(android.content.Context, com.google.android.gms.ads.mediation.MediationBannerListener, android.os.Bundle, com.google.android.gms.ads.AdSize, com.google.android.gms.ads.mediation.MediationAdRequest, android.os.Bundle):void {
    }
}
