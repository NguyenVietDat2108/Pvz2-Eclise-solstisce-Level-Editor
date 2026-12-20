package com.applovin.mediation.adapter.listeners;
// from classes.dex
public  abstract interface MaxRewardedAdapterListener implements com.applovin.mediation.adapter.listeners.MaxAdapterListener {
    public abstract onRewardedAdClicked():void {
    }
    public abstract onRewardedAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onRewardedAdDisplayed():void {
    }
    public abstract onRewardedAdDisplayed(android.os.Bundle):void {
    }
    public abstract onRewardedAdHidden():void {
    }
    public abstract onRewardedAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onRewardedAdLoaded():void {
    }
    public abstract onRewardedAdLoaded(android.os.Bundle):void {
    }
    public abstract onRewardedAdVideoCompleted():void {
    }
    public abstract onRewardedAdVideoStarted():void {
    }
    public abstract onUserRewarded(com.applovin.mediation.MaxReward):void {
    }
}
