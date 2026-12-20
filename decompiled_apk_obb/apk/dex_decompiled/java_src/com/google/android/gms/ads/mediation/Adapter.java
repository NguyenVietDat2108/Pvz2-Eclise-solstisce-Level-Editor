package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class Adapter implements com.google.android.gms.ads.mediation.MediationExtrasReceiver {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract getSDKVersionInfo():com.google.android.gms.ads.mediation.VersionInfo {
    }
    public abstract getVersionInfo():com.google.android.gms.ads.mediation.VersionInfo {
    }
    public abstract initialize(android.content.Context, com.google.android.gms.ads.mediation.InitializationCompleteCallback, java.util.List):void {
    }
    public loadBannerAd(com.google.android.gms.ads.mediation.MediationBannerAdConfiguration, com.google.android.gms.ads.mediation.MediationAdLoadCallback):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: " does not support banner ads."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationAdLoadCallback.onFailure(com.google.android.gms.ads.AdError):void
    }
    public loadInterscrollerAd(com.google.android.gms.ads.mediation.MediationBannerAdConfiguration, com.google.android.gms.ads.mediation.MediationAdLoadCallback):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: " does not support interscroller ads."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationAdLoadCallback.onFailure(com.google.android.gms.ads.AdError):void
    }
    public loadInterstitialAd(com.google.android.gms.ads.mediation.MediationInterstitialAdConfiguration, com.google.android.gms.ads.mediation.MediationAdLoadCallback):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: " does not support interstitial ads."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationAdLoadCallback.onFailure(com.google.android.gms.ads.AdError):void
    }
    public loadNativeAd(com.google.android.gms.ads.mediation.MediationNativeAdConfiguration, com.google.android.gms.ads.mediation.MediationAdLoadCallback):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: " does not support native ads."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationAdLoadCallback.onFailure(com.google.android.gms.ads.AdError):void
    }
    public loadRewardedAd(com.google.android.gms.ads.mediation.MediationRewardedAdConfiguration, com.google.android.gms.ads.mediation.MediationAdLoadCallback):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: " does not support rewarded ads."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationAdLoadCallback.onFailure(com.google.android.gms.ads.AdError):void
    }
    public loadRewardedInterstitialAd(com.google.android.gms.ads.mediation.MediationRewardedAdConfiguration, com.google.android.gms.ads.mediation.MediationAdLoadCallback):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // const-string: " does not support rewarded interstitial ads."
        // const-string: "com.google.android.gms.ads"
        // type-ref: com.google.android.gms.ads.AdError
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationAdLoadCallback.onFailure(com.google.android.gms.ads.AdError):void
    }
}
