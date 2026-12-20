package com.applovin.mediation.adapter.listeners;
// from classes.dex
public  abstract interface MaxRewardedInterstitialAdapterListener implements com.applovin.mediation.adapter.listeners.MaxAdapterListener {
    public abstract onRewardedInterstitialAdClicked():void {
    }
    public abstract onRewardedInterstitialAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onRewardedInterstitialAdDisplayed():void {
    }
    public abstract onRewardedInterstitialAdDisplayed(android.os.Bundle):void {
    }
    public abstract onRewardedInterstitialAdHidden():void {
    }
    public abstract onRewardedInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onRewardedInterstitialAdLoaded():void {
    }
    public abstract onRewardedInterstitialAdLoaded(android.os.Bundle):void {
    }
    public abstract onRewardedInterstitialAdVideoCompleted():void {
    }
    public abstract onRewardedInterstitialAdVideoStarted():void {
    }
    public abstract onUserRewarded(com.applovin.mediation.MaxReward):void {
    }
}
