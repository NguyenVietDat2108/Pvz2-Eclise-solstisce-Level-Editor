package com.facebook.ads.internal.api;
// SourceFile: RewardedVideoAdApi.java from classes.dex
public  abstract interface RewardedVideoAdApi implements com.facebook.ads.FullScreenAd {
    public abstract buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
    }
    public abstract buildShowAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder {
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
    public abstract loadAd(com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig):void {
    }
    public abstract registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
    }
    public abstract setExtraHints(com.facebook.ads.ExtraHints):void {
    }
    public abstract show():boolean {
    }
    public abstract show(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean {
    }
    public abstract unregisterAdCompanionView():void {
    }
}
