package com.applovin.mediation.adapter.listeners;
// from classes.dex
public  abstract interface MaxNativeAdAdapterListener implements com.applovin.mediation.adapter.listeners.MaxAdapterListener {
    public abstract onNativeAdClicked():void {
    }
    public abstract onNativeAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onNativeAdDisplayed(android.os.Bundle):void {
    }
    public abstract onNativeAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onNativeAdLoaded(com.applovin.mediation.nativeAds.MaxNativeAd, android.view.View, android.os.Bundle):void {
    }
}
