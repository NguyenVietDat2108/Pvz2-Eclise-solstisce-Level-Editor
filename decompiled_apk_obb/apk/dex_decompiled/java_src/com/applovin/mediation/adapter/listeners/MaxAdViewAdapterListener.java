package com.applovin.mediation.adapter.listeners;
// from classes.dex
public  abstract interface MaxAdViewAdapterListener implements com.applovin.mediation.adapter.listeners.MaxAdapterListener {
    public abstract onAdViewAdClicked():void {
    }
    public abstract onAdViewAdCollapsed():void {
    }
    public abstract onAdViewAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onAdViewAdDisplayed():void {
    }
    public abstract onAdViewAdDisplayed(android.os.Bundle):void {
    }
    public abstract onAdViewAdExpanded():void {
    }
    public abstract onAdViewAdHidden():void {
    }
    public abstract onAdViewAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
    }
    public abstract onAdViewAdLoaded(android.view.View):void {
    }
    public abstract onAdViewAdLoaded(android.view.View, android.os.Bundle):void {
    }
}
