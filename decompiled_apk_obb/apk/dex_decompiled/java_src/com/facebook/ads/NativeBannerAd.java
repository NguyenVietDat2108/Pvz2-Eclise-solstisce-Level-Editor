package com.facebook.ads;
// SourceFile: NativeBannerAd.java from classes.dex
public class NativeBannerAd extends com.facebook.ads.NativeAdBase {
    private final com.facebook.ads.internal.api.NativeBannerAdApi mNativeBannerAdApi;

    public <init>(android.content.Context, com.facebook.ads.internal.api.NativeAdBaseApi):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeBannerAdApi:com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.NativeAdBase.<init>(com.facebook.ads.internal.api.NativeAdBaseApi):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeBannerAdApi(com.facebook.ads.NativeBannerAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeBannerAdApi
    }
    public <init>(android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeBannerAdApi:com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.NativeAdBase.<init>(android.content.Context, java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeBannerAdApi(com.facebook.ads.NativeBannerAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeBannerAdApi
    }
    public registerViewForInteraction(android.view.View, android.widget.ImageView):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeBannerAdApi:com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeBannerAdApi.registerViewForInteraction(android.view.View, android.widget.ImageView):void
    }
    public registerViewForInteraction(android.view.View, android.widget.ImageView, java.util.List):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeBannerAdApi:com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeBannerAdApi.registerViewForInteraction(android.view.View, android.widget.ImageView, java.util.List):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeBannerAdApi:com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeBannerAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, java.util.List):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeBannerAd->mNativeBannerAdApi:com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeBannerAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, java.util.List):void
    }
}
