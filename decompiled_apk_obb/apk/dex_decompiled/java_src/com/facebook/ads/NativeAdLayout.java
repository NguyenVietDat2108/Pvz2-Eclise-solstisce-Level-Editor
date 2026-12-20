package com.facebook.ads;
// SourceFile: NativeAdLayout.java from classes.dex
public class NativeAdLayout extends com.facebook.ads.internal.api.AdComponentFrameLayout {
    private com.facebook.ads.internal.api.NativeAdLayoutApi mNativeAdLayoutApi;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.NativeAdLayout.initializeSelf(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.facebook.ads.NativeAdLayout.initializeSelf(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.facebook.ads.NativeAdLayout.initializeSelf(android.content.Context):void
    }
    public <init>(android.content.Context, com.facebook.ads.internal.api.NativeAdLayoutApi):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
        // invoke: com.facebook.ads.internal.api.AdComponentFrameLayout.<init>(android.content.Context):void
        // invoke: com.facebook.ads.NativeAdLayout.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
        // invoke: com.facebook.ads.internal.api.NativeAdLayoutApi.initialize(com.facebook.ads.NativeAdLayout):void
    }
    private initializeSelf(android.content.Context):void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdLayoutApi():com.facebook.ads.internal.api.NativeAdLayoutApi
        // invoke: com.facebook.ads.NativeAdLayout.attachAdComponentViewApi(com.facebook.ads.internal.api.AdComponentViewApiProvider):void
        // invoke: com.facebook.ads.internal.api.NativeAdLayoutApi.initialize(com.facebook.ads.NativeAdLayout):void
    }
    public getNativeAdLayoutApi():com.facebook.ads.internal.api.NativeAdLayoutApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
    }
    public setMaxWidth(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
        // invoke: com.facebook.ads.internal.api.NativeAdLayoutApi.setMaxWidth(int):void
    }
    public setMinWidth(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdLayout->mNativeAdLayoutApi:com.facebook.ads.internal.api.NativeAdLayoutApi
        // invoke: com.facebook.ads.internal.api.NativeAdLayoutApi.setMinWidth(int):void
    }
}
