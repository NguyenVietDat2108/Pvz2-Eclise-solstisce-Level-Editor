package com.applovin.mediation;
// from classes.dex
public  abstract interface MaxAdListener {
    public abstract onAdClicked(com.applovin.mediation.MaxAd):void {
    }
    public abstract onAdDisplayFailed(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void {
    }
    public abstract onAdDisplayed(com.applovin.mediation.MaxAd):void {
    }
    public abstract onAdHidden(com.applovin.mediation.MaxAd):void {
    }
    public abstract onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
    }
    public abstract onAdLoaded(com.applovin.mediation.MaxAd):void {
    }
}
