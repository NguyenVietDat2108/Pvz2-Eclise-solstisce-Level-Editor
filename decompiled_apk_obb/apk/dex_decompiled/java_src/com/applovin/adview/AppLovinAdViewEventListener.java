package com.applovin.adview;
// from classes.dex
public  abstract interface AppLovinAdViewEventListener {
    public abstract adClosedFullscreen(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
    }
    public abstract adFailedToDisplay(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView, com.applovin.adview.AppLovinAdViewDisplayErrorCode):void {
    }
    public abstract adLeftApplication(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
    }
    public abstract adOpenedFullscreen(com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void {
    }
}
