package com.applovin.sdk;
// from classes.dex
public  abstract interface AppLovinAdService {
    public abstract getBidToken():java.lang.String {
    }
    public abstract hasPreloadedAd(com.applovin.sdk.AppLovinAdSize):boolean {
    }
    public abstract hasPreloadedAdForZoneId(java.lang.String):boolean {
    }
    public abstract loadNextAd(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdLoadListener):void {
    }
    public abstract loadNextAdForAdToken(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void {
    }
    public abstract loadNextAdForZoneId(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void {
    }
    public abstract loadNextAdForZoneIds(java.util.List, com.applovin.sdk.AppLovinAdLoadListener):void {
    }
    public abstract preloadAd(com.applovin.sdk.AppLovinAdSize):void {
    }
    public abstract preloadAdForZoneId(java.lang.String):void {
    }
}
