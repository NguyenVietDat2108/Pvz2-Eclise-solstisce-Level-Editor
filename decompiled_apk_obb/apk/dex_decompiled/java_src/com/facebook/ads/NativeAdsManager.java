package com.facebook.ads;
// SourceFile: NativeAdsManager.java from classes.dex
public class NativeAdsManager {
    private final com.facebook.ads.internal.api.NativeAdsManagerApi mNativeAdsManagerApi;

    public <init>(android.content.Context, java.lang.String, int):void {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // const-string: "Context can not be null"
        // const-string: "Number of requested ads should be not be negative"
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsTrue(boolean, java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdsManagerApi(android.content.Context, java.lang.String, int):com.facebook.ads.internal.api.NativeAdsManagerApi
    }
    public disableAutoRefresh():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.disableAutoRefresh():void
    }
    public getUniqueNativeAdCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.getUniqueNativeAdCount():int
    }
    public isLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.isLoaded():boolean
    }
    public loadAds():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.loadAds():void
    }
    public loadAds(com.facebook.ads.NativeAdBase$MediaCacheFlag):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.loadAds(com.facebook.ads.NativeAdBase$MediaCacheFlag):void
    }
    public nextNativeAd():com.facebook.ads.NativeAd {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.nextNativeAd():com.facebook.ads.NativeAd
    }
    public nextNativeAd(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAd {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.nextNativeAd(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAd
    }
    public setExtraHints(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.setExtraHints(java.lang.String):void
    }
    public setListener(com.facebook.ads.NativeAdsManager$Listener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdsManager->mNativeAdsManagerApi:com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.internal.api.NativeAdsManagerApi.setListener(com.facebook.ads.NativeAdsManager$Listener):void
    }
}
