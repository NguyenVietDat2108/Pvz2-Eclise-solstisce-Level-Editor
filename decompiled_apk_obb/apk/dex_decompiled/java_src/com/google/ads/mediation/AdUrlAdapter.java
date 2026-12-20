package com.google.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdUrlAdapter extends com.google.ads.mediation.AbstractAdViewAdapter implements com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.mediation.MediationNativeAdapter {
    private static final java.lang.String AD_URL_AD_UNIT_ID;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.<init>():void
    }
    protected buildExtrasBundle(android.os.Bundle, android.os.Bundle):android.os.Bundle {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "sdk_less_server_data"
        // const-string: "_noRefresh"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public getAdUnitId(android.os.Bundle):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "adurl"
    }
}
