package com.facebook.ads;
// SourceFile: AdListener.java from classes.dex
public  abstract interface AdListener {
    public abstract onAdClicked(com.facebook.ads.Ad):void {
    }
    public abstract onAdLoaded(com.facebook.ads.Ad):void {
    }
    public abstract onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
    }
    public abstract onLoggingImpression(com.facebook.ads.Ad):void {
    }
}
