package com.facebook.ads.internal.api;
// SourceFile: RewardedInterstitialAdApi.java from classes.dex
public  abstract interface RewardedInterstitialAdApi implements com.facebook.ads.FullScreenAd {
    public abstract buildLoadAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
    }
    public abstract buildShowAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdShowConfigBuilder {
    }
    public abstract destroy():void {
    }
    public abstract getPlacementId():java.lang.String {
    }
    public abstract getVideoDuration():int {
    }
    public abstract isAdLoaded():boolean {
    }
    public abstract loadAd():void {
    }
    public abstract loadAd(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig):void {
    }
    public abstract registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
    }
    public abstract setExtraHints(com.facebook.ads.ExtraHints):void {
    }
    public abstract show():boolean {
    }
    public abstract show(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialShowAdConfig):boolean {
    }
    public abstract unregisterAdCompanionView():void {
    }
}
