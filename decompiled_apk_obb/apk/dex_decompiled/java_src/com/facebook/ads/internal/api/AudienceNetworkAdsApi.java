package com.facebook.ads.internal.api;
// SourceFile: AudienceNetworkAdsApi.java from classes.dex
public  abstract interface AudienceNetworkAdsApi {
    public static final int BANNER;
    public static final int INTERSTITIAL;
    public static final int NATIVE;
    public static final int NATIVE_BANNER;
    public static final int REWARDED_VIDEO;
    public static final int UNKNOWN;

    public abstract getAdFormatForPlacement(java.lang.String):int {
    }
    public abstract initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void {
    }
    public abstract isInitialized():boolean {
    }
    public abstract onContentProviderCreated(android.content.Context):void {
    }
}
