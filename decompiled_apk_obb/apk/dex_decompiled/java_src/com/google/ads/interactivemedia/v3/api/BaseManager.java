package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public  abstract interface BaseManager implements com.google.ads.interactivemedia.v3.api.player.AdProgressProvider {
    public abstract addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
    }
    public abstract addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
    }
    public abstract destroy():void {
    }
    public abstract getCurrentAd():com.google.ads.interactivemedia.v3.api.Ad {
    }
    public abstract init():void {
    }
    public abstract init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void {
    }
    public abstract isCustomPlaybackUsed():boolean {
    }
    public abstract removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
    }
    public abstract removeAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
    }
}
