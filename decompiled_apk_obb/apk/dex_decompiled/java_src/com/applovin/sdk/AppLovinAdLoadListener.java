package com.applovin.sdk;
// from classes.dex
public  abstract interface AppLovinAdLoadListener {
    public abstract adReceived(com.applovin.sdk.AppLovinAd):void {
    }
    public abstract failedToReceiveAd(int):void {
    }
}
