package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public  abstract interface BannerListener {
    public abstract onBannerAdClicked():void {
    }
    public abstract onBannerAdLeftApplication():void {
    }
    public abstract onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onBannerAdLoaded():void {
    }
    public abstract onBannerAdScreenDismissed():void {
    }
    public abstract onBannerAdScreenPresented():void {
    }
}
