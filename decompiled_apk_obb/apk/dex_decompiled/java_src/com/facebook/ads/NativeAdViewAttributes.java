package com.facebook.ads;
// SourceFile: NativeAdViewAttributes.java from classes.dex
public class NativeAdViewAttributes {
    private final com.facebook.ads.internal.api.NativeAdViewAttributesApi mNativeAdViewAttributesApi;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdViewAttributesApi():com.facebook.ads.internal.api.NativeAdViewAttributesApi
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdViewAttributesApi():com.facebook.ads.internal.api.NativeAdViewAttributesApi
    }
    public getAutoplay():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.AdSettings.isVideoAutoplay():boolean
    }
    public getAutoplayOnMobile():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.AdSettings.isVideoAutoplayOnMobile():boolean
    }
    public getBackgroundColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getButtonBorderColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getButtonColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getButtonTextColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDescriptionTextColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDescriptionTextSize():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getInternalAttributes():com.facebook.ads.internal.api.NativeAdViewAttributesApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
    }
    public getTitleTextColor():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getTitleTextSize():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getTypeface():android.graphics.Typeface {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setAutoplay(boolean):com.facebook.ads.NativeAdViewAttributes {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setAutoplayOnMobile(boolean):com.facebook.ads.NativeAdViewAttributes {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setBackgroundColor(int):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setBackgroundColor(int):void
    }
    public setButtonBorderColor(int):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setCTABorderColor(int):void
    }
    public setButtonColor(int):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setCTABackgroundColor(int):void
    }
    public setButtonTextColor(int):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setCTATextColor(int):void
    }
    public setDescriptionTextColor(int):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setSecondaryTextColor(int):void
    }
    public setTitleTextColor(int):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setPrimaryTextColor(int):void
    }
    public setTypeface(android.graphics.Typeface):com.facebook.ads.NativeAdViewAttributes {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdViewAttributes->mNativeAdViewAttributesApi:com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewAttributesApi.setTypeface(android.graphics.Typeface):void
    }
}
