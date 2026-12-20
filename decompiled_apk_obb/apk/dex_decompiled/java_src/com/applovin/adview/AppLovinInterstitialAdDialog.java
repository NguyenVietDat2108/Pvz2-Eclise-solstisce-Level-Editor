package com.applovin.adview;
// from classes.dex
public  abstract interface AppLovinInterstitialAdDialog {
    public abstract isAdReadyToDisplay():boolean {
    }
    public abstract setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void {
    }
    public abstract setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void {
    }
    public abstract setAdLoadListener(com.applovin.sdk.AppLovinAdLoadListener):void {
    }
    public abstract setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
    }
    public abstract show():void {
    }
    public abstract showAndRender(com.applovin.sdk.AppLovinAd):void {
    }
}
