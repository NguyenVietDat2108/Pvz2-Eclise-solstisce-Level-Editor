package com.facebook.ads;
// SourceFile: AdView.java from classes.dex
public class AdView extends android.widget.RelativeLayout implements com.facebook.ads.Ad {
    private final com.facebook.ads.internal.api.AdViewApi mAdViewApi;
    private final com.facebook.ads.internal.api.AdViewParentApi mAdViewParentApi;

    public <init>(android.content.Context, java.lang.String, com.facebook.ads.AdSize):void {
        // registers=10, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.facebook.ads.AdView$1
        // field-ref: com.facebook.ads.AdView->mAdViewParentApi:com.facebook.ads.internal.api.AdViewParentApi
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.AdView$1.<init>(com.facebook.ads.AdView):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdViewApi(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi
    }
    public <init>(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.facebook.ads.AdView$1
        // field-ref: com.facebook.ads.AdView->mAdViewParentApi:com.facebook.ads.internal.api.AdViewParentApi
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.AdView$1.<init>(com.facebook.ads.AdView):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdViewApi(android.content.Context, java.lang.String, java.lang.String, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi
    }
    static access$001(com.facebook.ads.AdView, android.content.res.Configuration):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.RelativeLayout.onConfigurationChanged(android.content.res.Configuration):void
    }
    public buildLoadAdConfig():com.facebook.ads.AdView$AdViewLoadConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.buildLoadAdConfig():com.facebook.ads.AdView$AdViewLoadConfigBuilder
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.destroy():void
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.getPlacementId():java.lang.String
    }
    public isAdInvalidated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.isAdInvalidated():boolean
    }
    public loadAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.loadAd():void
    }
    public loadAd(com.facebook.ads.AdView$AdViewLoadConfig):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.loadAd(com.facebook.ads.AdView$AdViewLoadConfig):void
    }
    protected onConfigurationChanged(android.content.res.Configuration):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.onConfigurationChanged(android.content.res.Configuration):void
    }
    public setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdView->mAdViewApi:com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.api.AdViewApi.setExtraHints(com.facebook.ads.ExtraHints):void
    }
}
