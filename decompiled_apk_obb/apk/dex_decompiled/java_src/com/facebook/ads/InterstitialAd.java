package com.facebook.ads;
// SourceFile: InterstitialAd.java from classes.dex
public class InterstitialAd implements com.facebook.ads.FullScreenAd {
    private final com.facebook.ads.internal.api.InterstitialAdApi mInterstitialAdApi;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.InterstitialAd):com.facebook.ads.internal.api.InterstitialAdApi
    }
    public buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.InterstitialAd.buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
    }
    public buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
    }
    public buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.InterstitialAd.buildShowAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdShowConfigBuilder
    }
    public buildShowAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdShowConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.buildShowAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdShowConfigBuilder
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.destroy():void
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.getPlacementId():java.lang.String
    }
    public isAdInvalidated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.isAdInvalidated():boolean
    }
    public isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.isAdLoaded():boolean
    }
    public loadAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.loadAd():void
    }
    public loadAd(com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.loadAd(com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig):void
    }
    public registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void
    }
    public setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.setExtraHints(com.facebook.ads.ExtraHints):void
    }
    public show():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.show():boolean
    }
    public show(com.facebook.ads.InterstitialAd$InterstitialShowAdConfig):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.show(com.facebook.ads.InterstitialAd$InterstitialShowAdConfig):boolean
    }
    public unregisterAdCompanionView():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.InterstitialAd->mInterstitialAdApi:com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.unregisterAdCompanionView():void
    }
}
