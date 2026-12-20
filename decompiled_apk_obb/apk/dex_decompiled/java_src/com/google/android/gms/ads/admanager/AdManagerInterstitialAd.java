package com.google.android.gms.ads.admanager;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class AdManagerInterstitialAd extends com.google.android.gms.ads.interstitial.InterstitialAd {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.<init>():void
    }
    public static load(android.content.Context, java.lang.String, com.google.android.gms.ads.admanager.AdManagerAdRequest, com.google.android.gms.ads.admanager.AdManagerInterstitialAdLoadCallback):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "Context cannot be null."
        // const-string: "AdUnitId cannot be null."
        // const-string: "AdManagerAdRequest cannot be null."
        // const-string: "LoadCallback cannot be null."
        // type-ref: com.google.android.gms.internal.ads.zzbsh
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbsh.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdRequest.zza():com.google.android.gms.internal.ads.zzbhj
        // invoke: com.google.android.gms.internal.ads.zzbsh.zza(com.google.android.gms.internal.ads.zzbhj, com.google.android.gms.ads.AdLoadCallback):void
    }
    public abstract getAppEventListener():com.google.android.gms.ads.admanager.AppEventListener {
    }
    public abstract setAppEventListener(com.google.android.gms.ads.admanager.AppEventListener):void {
    }
}
