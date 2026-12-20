package com.applovin.mediation.adapter.listeners;
// from classes.dex
public  abstract interface MaxInterstitialAdapterListener implements com.applovin.mediation.adapter.listeners.MaxAdapterListener {
    public abstract onInterstitialAdClicked():void {
    }
    public abstract onInterstitialAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onInterstitialAdDisplayed():void {
    }
    public abstract onInterstitialAdDisplayed(android.os.Bundle):void {
    }
    public abstract onInterstitialAdHidden():void {
    }
    public abstract onInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onInterstitialAdLoaded():void {
    }
    public abstract onInterstitialAdLoaded(android.os.Bundle):void {
    }
}
