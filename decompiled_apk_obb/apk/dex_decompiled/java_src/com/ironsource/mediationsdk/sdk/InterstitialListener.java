package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public  abstract interface InterstitialListener {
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
}
