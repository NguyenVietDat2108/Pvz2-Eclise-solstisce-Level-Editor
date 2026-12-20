package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public  abstract interface RewardedVideoListener {
    public abstract onRewardedVideoAdClicked(com.ironsource.mediationsdk.model.Placement):void {
    }
    public abstract onRewardedVideoAdClosed():void {
    }
    public abstract onRewardedVideoAdEnded():void {
    }
    public abstract onRewardedVideoAdOpened():void {
    }
    public abstract onRewardedVideoAdRewarded(com.ironsource.mediationsdk.model.Placement):void {
    }
    public abstract onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
    }
    public abstract onRewardedVideoAdStarted():void {
    }
    public abstract onRewardedVideoAvailabilityChanged(boolean):void {
    }
}
