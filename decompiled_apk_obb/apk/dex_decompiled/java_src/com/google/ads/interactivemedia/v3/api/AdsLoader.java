package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public  abstract interface AdsLoader {
    public abstract addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
    }
    public abstract addAdsLoadedListener(com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener):void {
    }
    public abstract contentComplete():void {
    }
    public abstract getSettings():com.google.ads.interactivemedia.v3.api.ImaSdkSettings {
    }
    public abstract removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
    }
    public abstract removeAdsLoadedListener(com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener):void {
    }
    public abstract requestAds(com.google.ads.interactivemedia.v3.api.AdsRequest):void {
    }
    public abstract requestStream(com.google.ads.interactivemedia.v3.api.StreamRequest):java.lang.String {
    }
}
