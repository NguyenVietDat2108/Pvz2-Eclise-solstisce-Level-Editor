package com.facebook.ads;
// SourceFile: NativeAdBase.java from classes.dex
public class NativeAdBase$Image {
    private final com.facebook.ads.internal.api.NativeAdImageApi mNativeAdImageApi;

    <init>(com.facebook.ads.internal.api.NativeAdImageApi):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Image->mNativeAdImageApi:com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: java.lang.Object.<init>():void
    }
    public static fromJSONObject(org.json.JSONObject):com.facebook.ads.NativeAdBase$Image {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$Image
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdImageApi(org.json.JSONObject):com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.NativeAdBase$Image.<init>(com.facebook.ads.internal.api.NativeAdImageApi):void
    }
    public getHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Image->mNativeAdImageApi:com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.internal.api.NativeAdImageApi.getHeight():int
    }
    public getUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Image->mNativeAdImageApi:com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.internal.api.NativeAdImageApi.getUrl():java.lang.String
    }
    public getWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Image->mNativeAdImageApi:com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.internal.api.NativeAdImageApi.getWidth():int
    }
}
