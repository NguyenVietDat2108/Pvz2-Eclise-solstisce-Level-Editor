package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public  abstract interface AdsRequest {
    public abstract getAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer {
    }
    public abstract getAdTagUrl():java.lang.String {
    }
    public abstract getAdsResponse():java.lang.String {
    }
    public abstract getContentProgressProvider():com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider {
    }
    public abstract getExtraParameter(java.lang.String):java.lang.String {
    }
    public abstract getExtraParameters():java.util.Map {
    }
    public abstract getUserRequestContext():java.lang.Object {
    }
    public abstract setAdDisplayContainer(com.google.ads.interactivemedia.v3.api.AdDisplayContainer):void {
    }
    public abstract setAdTagUrl(java.lang.String):void {
    }
    public abstract setAdWillAutoPlay(boolean):void {
    }
    public abstract setAdsResponse(java.lang.String):void {
    }
    public abstract setContentDuration(float):void {
    }
    public abstract setContentKeywords(java.util.List):void {
    }
    public abstract setContentProgressProvider(com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider):void {
    }
    public abstract setContentTitle(java.lang.String):void {
    }
    public abstract setExtraParameter(java.lang.String, java.lang.String):void {
    }
    public abstract setUserRequestContext(java.lang.Object):void {
    }
    public abstract setVastLoadTimeout(float):void {
    }
}
