package com.facebook.ads;
// SourceFile: RewardedInterstitialAd.java from classes.dex
public class RewardedInterstitialAd implements com.facebook.ads.FullScreenAd {
    public static final int UNSET_VIDEO_DURATION;
    private final com.facebook.ads.internal.api.RewardedInterstitialAdApi mRewardedInterstitialAdApi;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createRewardedInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedInterstitialAd):com.facebook.ads.internal.api.RewardedInterstitialAdApi
    }
    public buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.RewardedInterstitialAd.buildLoadAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder
    }
    public buildLoadAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.buildLoadAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder
    }
    public buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.RewardedInterstitialAd.buildShowAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdShowConfigBuilder
    }
    public buildShowAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdShowConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.buildShowAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdShowConfigBuilder
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.destroy():void
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.getPlacementId():java.lang.String
    }
    public getVideoDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.getVideoDuration():int
    }
    public isAdInvalidated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.isAdInvalidated():boolean
    }
    public isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.isAdLoaded():boolean
    }
    public loadAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.loadAd():void
    }
    public loadAd(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.loadAd(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig):void
    }
    public setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.setExtraHints(com.facebook.ads.ExtraHints):void
    }
    public show():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.show():boolean
    }
    public show(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialShowAdConfig):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedInterstitialAd->mRewardedInterstitialAdApi:com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.internal.api.RewardedInterstitialAdApi.show(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialShowAdConfig):boolean
    }
}
