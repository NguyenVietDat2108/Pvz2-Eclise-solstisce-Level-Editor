package com.facebook.ads;
// SourceFile: NativeAd.java from classes.dex
public class NativeAd extends com.facebook.ads.NativeAdBase {
    private com.facebook.ads.internal.api.NativeAdApi mNativeAdApi;

    public <init>(android.content.Context, com.facebook.ads.NativeAdBase):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.NativeAdBase.<init>(android.content.Context, com.facebook.ads.NativeAdBase):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdApi(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi
    }
    public <init>(android.content.Context, com.facebook.ads.internal.api.NativeAdBaseApi):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.NativeAdBase.<init>(com.facebook.ads.internal.api.NativeAdBaseApi):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi
    }
    public <init>(android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.NativeAdBase.<init>(android.content.Context, java.lang.String):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi
    }
    public getAdCreativeType():com.facebook.ads.NativeAd$AdCreativeType {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.api.NativeAdApi.getAdCreativeType():com.facebook.ads.NativeAd$AdCreativeType
    }
    public getNativeAdApi():com.facebook.ads.internal.api.NativeAdApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
    }
    getVideoAutoplayBehavior():com.facebook.ads.VideoAutoplayBehavior {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.api.NativeAdApi.getVideoAutoplayBehavior():com.facebook.ads.VideoAutoplayBehavior
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView, java.util.List):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, android.widget.ImageView, java.util.List):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, com.facebook.ads.MediaView, java.util.List):void
    }
    public registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, java.util.List):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAd->mNativeAdApi:com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkIsOnMainThread():void
        // invoke: com.facebook.ads.internal.api.NativeAdApi.registerViewForInteraction(android.view.View, com.facebook.ads.MediaView, java.util.List):void
    }
}
