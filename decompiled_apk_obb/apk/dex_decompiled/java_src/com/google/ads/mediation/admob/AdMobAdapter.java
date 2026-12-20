package com.google.ads.mediation.admob;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdMobAdapter extends com.google.ads.mediation.AbstractAdViewAdapter {
    static final java.lang.String AD_JSON_PARAMETER;
    static final java.lang.String AD_PARAMETER;
    static final java.lang.String HOUSE_ADS_PARAMETER;
    public static final java.lang.String NEW_BUNDLE;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.ads.mediation.AbstractAdViewAdapter.<init>():void
    }
    protected buildExtrasBundle(android.os.Bundle, android.os.Bundle):android.os.Bundle {
        // registers=6, insnsUnits=64, instructions=31, tries=0
        // const-string: "_newBundle"
        // const-string: "gw"
        // const-string: "mad_hac"
        // const-string: "adJson"
        // const-string: "_ad"
        // const-string: "_noRefresh"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
}
