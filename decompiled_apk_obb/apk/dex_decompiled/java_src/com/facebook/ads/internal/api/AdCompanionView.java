package com.facebook.ads.internal.api;
// SourceFile: AdCompanionView.java from classes.dex
public class AdCompanionView extends com.facebook.ads.internal.api.AdComponentFrameLayout {
    private com.facebook.ads.internal.api.AdCompanionViewApi mAdCompanionViewApi;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.internal.api.AdCompanionView.initializeSelf(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.internal.api.AdCompanionView.initializeSelf(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.internal.api.AdCompanionView.initializeSelf(android.content.Context):void
    }
    private initializeSelf(android.content.Context):void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.facebook.ads.internal.api.AdCompanionView->mAdCompanionViewApi:com.facebook.ads.internal.api.AdCompanionViewApi
        // field-ref: com.facebook.ads.internal.api.AdCompanionView->mAdCompanionViewApi:com.facebook.ads.internal.api.AdCompanionViewApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdCompanionViewApi():com.facebook.ads.internal.api.AdCompanionViewApi
        // invoke: com.facebook.ads.internal.api.AdCompanionView.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
        // invoke: com.facebook.ads.internal.api.AdCompanionViewApi.initialize(com.facebook.ads.internal.api.AdCompanionView):void
    }
    public getAdCompanionViewApi():com.facebook.ads.internal.api.AdCompanionViewApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.api.AdCompanionView->mAdCompanionViewApi:com.facebook.ads.internal.api.AdCompanionViewApi
    }
}
