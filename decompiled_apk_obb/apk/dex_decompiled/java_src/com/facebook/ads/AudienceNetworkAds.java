package com.facebook.ads;
// SourceFile: AudienceNetworkAds.java from classes.dex
public final class AudienceNetworkAds {
    public static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static buildInitSettings(android.content.Context):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.internal.api.InitSettingsBuilder
        // invoke: com.facebook.ads.internal.api.InitSettingsBuilder.<init>(android.content.Context):void
    }
    public static getAdFormatForPlacement(android.content.Context, java.lang.String):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAudienceNetworkAdsApi():com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkAdsApi.getAdFormatForPlacement(java.lang.String):int
    }
    public static initialize(android.content.Context):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "Context can not be null."
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener, boolean):void
    }
    public static isInitialized(android.content.Context):boolean {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getDynamicLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAudienceNetworkAdsApi():com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // invoke: com.facebook.ads.internal.api.AudienceNetworkAdsApi.isInitialized():boolean
    }
}
