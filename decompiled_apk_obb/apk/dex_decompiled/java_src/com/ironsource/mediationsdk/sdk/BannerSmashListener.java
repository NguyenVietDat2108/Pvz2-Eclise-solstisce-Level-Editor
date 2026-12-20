package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public  abstract interface BannerSmashListener {
    public abstract onBannerAdClicked():void {
    }
    public abstract onBannerAdLeftApplication():void {
    }
    public abstract onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void {
    }
    public abstract onBannerAdScreenDismissed():void {
    }
    public abstract onBannerAdScreenPresented():void {
    }
    public abstract onBannerAdShown():void {
    }
    public abstract onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onBannerInitSuccess():void {
    }
}
