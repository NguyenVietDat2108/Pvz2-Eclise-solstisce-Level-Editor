package com.facebook.ads.internal.api;
// SourceFile: InitSettingsBuilder.java from classes.dex
public class InitSettingsBuilder implements com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder {
    public static final java.lang.String PLACEMENTS_KEY;
    private final android.content.Context mContext;
    private final com.facebook.ads.internal.settings.MultithreadedBundleWrapper mInitSettings;
    private com.facebook.ads.AudienceNetworkAds$InitListener mInitializationListener;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mInitSettings:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.<init>():void
    }
    public initialize():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mContext:android.content.Context
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mInitSettings:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mInitializationListener:com.facebook.ads.AudienceNetworkAds$InitListener
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener, boolean):void
    }
    public withInitListener(com.facebook.ads.AudienceNetworkAds$InitListener):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.InitSettingsBuilder.withInitListener(com.facebook.ads.AudienceNetworkAds$InitListener):com.facebook.ads.internal.api.InitSettingsBuilder
    }
    public withInitListener(com.facebook.ads.AudienceNetworkAds$InitListener):com.facebook.ads.internal.api.InitSettingsBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mInitializationListener:com.facebook.ads.AudienceNetworkAds$InitListener
    }
    public withMediationService(java.lang.String):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.InitSettingsBuilder.withMediationService(java.lang.String):com.facebook.ads.internal.api.InitSettingsBuilder
    }
    public withMediationService(java.lang.String):com.facebook.ads.internal.api.InitSettingsBuilder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.AdSettings.setMediationService(java.lang.String):void
    }
    public withPlacementIds(java.util.List):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.InitSettingsBuilder.withPlacementIds(java.util.List):com.facebook.ads.internal.api.InitSettingsBuilder
    }
    public withPlacementIds(java.util.List):com.facebook.ads.internal.api.InitSettingsBuilder {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "PLACEMENTS_KEY"
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.internal.api.InitSettingsBuilder->mInitSettings:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
}
