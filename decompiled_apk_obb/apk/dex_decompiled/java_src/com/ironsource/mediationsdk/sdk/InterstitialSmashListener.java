package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public  abstract interface InterstitialSmashListener {
    public abstract onInterstitialAdClicked():void {
    }
    public abstract onInterstitialAdClosed():void {
    }
    public abstract onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onInterstitialAdOpened():void {
    }
    public abstract onInterstitialAdReady():void {
    }
    public abstract onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onInterstitialAdShowSucceeded():void {
    }
    public abstract onInterstitialAdVisible():void {
    }
    public abstract onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onInterstitialInitSuccess():void {
    }
}
