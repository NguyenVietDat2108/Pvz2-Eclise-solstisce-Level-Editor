package com.facebook.ads;
// SourceFile: AdOptionsView.java from classes.dex
public class AdOptionsView extends com.facebook.ads.internal.api.AdComponentFrameLayout {
    private final com.facebook.ads.internal.api.AdOptionsViewApi mAdOptionsViewApi;

    public <init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.facebook.ads.AdOptionsView->mAdOptionsViewApi:com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdOptionsView(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView):com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.AdOptionsView.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
    }
    public <init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int):void {
        // registers=13, insnsUnits=23, instructions=14, tries=0
        // field-ref: com.facebook.ads.AdOptionsView->mAdOptionsViewApi:com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdOptionsView(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int, com.facebook.ads.AdOptionsView):com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.AdOptionsView.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
    }
    public setIconColor(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdOptionsView->mAdOptionsViewApi:com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.internal.api.AdOptionsViewApi.setIconColor(int):void
    }
    public setIconSizeDp(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdOptionsView->mAdOptionsViewApi:com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.internal.api.AdOptionsViewApi.setIconSizeDp(int):void
    }
    public setSingleIcon(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.AdOptionsView->mAdOptionsViewApi:com.facebook.ads.internal.api.AdOptionsViewApi
        // invoke: com.facebook.ads.internal.api.AdOptionsViewApi.setSingleIcon(boolean):void
    }
}
