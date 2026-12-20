package com.facebook.ads.internal.api;
// SourceFile: InterstitialAdApi.java from classes.dex
public  abstract interface InterstitialAdApi implements com.facebook.ads.FullScreenAd {
    public abstract buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
    public abstract buildShowAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdShowConfigBuilder {
    }
    public abstract isAdLoaded():boolean {
    }
    public abstract loadAd(com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig):void {
    }
    public abstract registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
    }
    public abstract setExtraHints(com.facebook.ads.ExtraHints):void {
    }
    public abstract show():boolean {
    }
    public abstract show(com.facebook.ads.InterstitialAd$InterstitialShowAdConfig):boolean {
    }
    public abstract unregisterAdCompanionView():void {
    }
}
