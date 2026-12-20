package com.facebook.ads;
// SourceFile: RewardedVideoAd.java from classes.dex
public class RewardedVideoAd implements com.facebook.ads.FullScreenAd {
    public static final int UNSET_VIDEO_DURATION;
    private final com.facebook.ads.internal.api.RewardedVideoAdApi mRewardedVideoAdApi;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createRewardedVideoAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedVideoAd):com.facebook.ads.internal.api.RewardedVideoAdApi
    }
    public buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.RewardedVideoAd.buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.RewardedVideoAd.buildShowAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder
    }
    public buildShowAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.buildShowAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.destroy():void
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.getPlacementId():java.lang.String
    }
    public getVideoDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.getVideoDuration():int
    }
    public isAdInvalidated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.isAdInvalidated():boolean
    }
    public isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.isAdLoaded():boolean
    }
    public loadAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.loadAd():void
    }
    public loadAd(com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.loadAd(com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig):void
    }
    public registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void
    }
    public setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.setExtraHints(com.facebook.ads.ExtraHints):void
    }
    public show():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.show():boolean
    }
    public show(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.show(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean
    }
    public unregisterAdCompanionView():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.RewardedVideoAd->mRewardedVideoAdApi:com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.unregisterAdCompanionView():void
    }
}
