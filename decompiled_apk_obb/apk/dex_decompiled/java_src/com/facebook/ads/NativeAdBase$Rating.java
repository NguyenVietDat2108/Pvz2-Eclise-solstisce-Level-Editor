package com.facebook.ads;
// SourceFile: NativeAdBase.java from classes.dex
public class NativeAdBase$Rating {
    private final com.facebook.ads.internal.api.NativeAdRatingApi mNativeAdRatingApi;

    <init>(com.facebook.ads.internal.api.NativeAdRatingApi):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Rating->mNativeAdRatingApi:com.facebook.ads.internal.api.NativeAdRatingApi
        // invoke: java.lang.Object.<init>():void
    }
    public static fromJSONObject(org.json.JSONObject):com.facebook.ads.NativeAdBase$Rating {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$Rating
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdRatingApi(org.json.JSONObject):com.facebook.ads.internal.api.NativeAdRatingApi
        // invoke: com.facebook.ads.NativeAdBase$Rating.<init>(com.facebook.ads.internal.api.NativeAdRatingApi):void
    }
    public getScale():double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Rating->mNativeAdRatingApi:com.facebook.ads.internal.api.NativeAdRatingApi
        // invoke: com.facebook.ads.internal.api.NativeAdRatingApi.getScale():double
    }
    public getValue():double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase$Rating->mNativeAdRatingApi:com.facebook.ads.internal.api.NativeAdRatingApi
        // invoke: com.facebook.ads.internal.api.NativeAdRatingApi.getValue():double
    }
}
