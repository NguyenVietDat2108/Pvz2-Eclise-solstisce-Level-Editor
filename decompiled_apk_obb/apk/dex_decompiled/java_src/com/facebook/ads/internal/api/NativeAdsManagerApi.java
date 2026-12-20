package com.facebook.ads.internal.api;
// SourceFile: NativeAdsManagerApi.java from classes.dex
public  abstract interface NativeAdsManagerApi {
    public abstract disableAutoRefresh():void {
    }
    public abstract getUniqueNativeAdCount():int {
    }
    public abstract isLoaded():boolean {
    }
    public abstract loadAds():void {
    }
    public abstract loadAds(com.facebook.ads.NativeAdBase$MediaCacheFlag):void {
    }
    public abstract nextNativeAd():com.facebook.ads.NativeAd {
    }
    public abstract nextNativeAd(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAd {
    }
    public abstract setExtraHints(java.lang.String):void {
    }
    public abstract setListener(com.facebook.ads.NativeAdsManager$Listener):void {
    }
}
