package com.applovin.mediation;
// from classes.dex
public  abstract interface MaxRewardedAdListener implements com.applovin.mediation.MaxAdListener {
    public abstract onRewardedVideoCompleted(com.applovin.mediation.MaxAd):void {
    }
    public abstract onRewardedVideoStarted(com.applovin.mediation.MaxAd):void {
    }
    public abstract onUserRewarded(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void {
    }
}
