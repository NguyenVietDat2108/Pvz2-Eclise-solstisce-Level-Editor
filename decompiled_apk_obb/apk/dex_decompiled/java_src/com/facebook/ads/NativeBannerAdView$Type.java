package com.facebook.ads;
// SourceFile: NativeBannerAdView.java from classes.dex
public final enum NativeBannerAdView$Type extends java.lang.Enum {
    private static final com.facebook.ads.NativeBannerAdView$Type[] $VALUES;
    public static final enum com.facebook.ads.NativeBannerAdView$Type HEIGHT_100;
    public static final enum com.facebook.ads.NativeBannerAdView$Type HEIGHT_120;
    public static final enum com.facebook.ads.NativeBannerAdView$Type HEIGHT_50;
    private final int mEnumCode;
    private com.facebook.ads.internal.api.NativeAdViewTypeApi mNativeAdViewTypeApi;

    static <clinit>():void {
        // registers=7, insnsUnits=43, instructions=23, tries=0
        // const-string: "HEIGHT_50"
        // const-string: "HEIGHT_100"
        // const-string: "HEIGHT_120"
        // type-ref: com.facebook.ads.NativeBannerAdView$Type
        // type-ref: com.facebook.ads.NativeBannerAdView$Type
        // type-ref: com.facebook.ads.NativeBannerAdView$Type
        // type-ref: com.facebook.ads.NativeBannerAdView$Type[]
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->HEIGHT_50:com.facebook.ads.NativeBannerAdView$Type
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->HEIGHT_100:com.facebook.ads.NativeBannerAdView$Type
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->HEIGHT_120:com.facebook.ads.NativeBannerAdView$Type
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->$VALUES:com.facebook.ads.NativeBannerAdView$Type[]
        // invoke: com.facebook.ads.NativeBannerAdView$Type.<init>(java.lang.String, int, int):void
        // invoke: com.facebook.ads.NativeBannerAdView$Type.<init>(java.lang.String, int, int):void
        // invoke: com.facebook.ads.NativeBannerAdView$Type.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->mEnumCode:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    private getNativeAdViewTypeApi():com.facebook.ads.internal.api.NativeAdViewTypeApi {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->mNativeAdViewTypeApi:com.facebook.ads.internal.api.NativeAdViewTypeApi
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->mEnumCode:int
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->mNativeAdViewTypeApi:com.facebook.ads.internal.api.NativeAdViewTypeApi
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->mNativeAdViewTypeApi:com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi
    }
    public static valueOf(java.lang.String):com.facebook.ads.NativeBannerAdView$Type {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.NativeBannerAdView$Type
        // type-ref: com.facebook.ads.NativeBannerAdView$Type
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.facebook.ads.NativeBannerAdView$Type[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.NativeBannerAdView$Type[]
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->$VALUES:com.facebook.ads.NativeBannerAdView$Type[]
        // invoke: com.facebook.ads.NativeBannerAdView$Type[].clone():java.lang.Object
    }
    public getEnumCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.NativeBannerAdView$Type->mEnumCode:int
    }
    public getHeight():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.NativeBannerAdView$Type.getNativeAdViewTypeApi():com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewTypeApi.getHeight():int
    }
    public getValue():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.NativeBannerAdView$Type.getNativeAdViewTypeApi():com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewTypeApi.getValue():int
    }
    public getWidth():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.NativeBannerAdView$Type.getNativeAdViewTypeApi():com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewTypeApi.getWidth():int
    }
}
