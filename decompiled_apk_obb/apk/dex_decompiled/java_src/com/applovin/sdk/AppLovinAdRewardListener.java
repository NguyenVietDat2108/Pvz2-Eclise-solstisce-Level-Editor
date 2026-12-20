package com.applovin.sdk;
// from classes.dex
public  abstract interface AppLovinAdRewardListener {
    public abstract userDeclinedToViewAd(com.applovin.sdk.AppLovinAd):void {
    }
    public abstract userOverQuota(com.applovin.sdk.AppLovinAd, java.util.Map):void {
    }
    public abstract userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void {
    }
    public abstract userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void {
    }
    public abstract validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void {
    }
}
