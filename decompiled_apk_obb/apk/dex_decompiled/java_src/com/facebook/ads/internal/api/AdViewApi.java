package com.facebook.ads.internal.api;
// SourceFile: AdViewApi.java from classes.dex
public  abstract interface AdViewApi implements com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.Ad {
    public abstract buildLoadAdConfig():com.facebook.ads.AdView$AdViewLoadConfigBuilder {
    }
    public abstract loadAd(com.facebook.ads.AdView$AdViewLoadConfig):void {
    }
    public abstract onConfigurationChanged(android.content.res.Configuration):void {
    }
    public abstract setExtraHints(com.facebook.ads.ExtraHints):void {
    }
}
