package com.facebook.ads;
// SourceFile: NativeAdView.java from classes.dex
public final enum NativeAdView$Type extends java.lang.Enum {
    private static final com.facebook.ads.NativeAdView$Type[] $VALUES;
    public static final enum com.facebook.ads.NativeAdView$Type HEIGHT_300;
    public static final enum com.facebook.ads.NativeAdView$Type HEIGHT_400;
    private final int mEnumCode;
    private com.facebook.ads.internal.api.NativeAdViewTypeApi mNativeAdViewTypeApi;

    static <clinit>():void {
        // registers=7, insnsUnits=31, instructions=17, tries=0
        // const-string: "HEIGHT_300"
        // const-string: "HEIGHT_400"
        // type-ref: com.facebook.ads.NativeAdView$Type
        // type-ref: com.facebook.ads.NativeAdView$Type
        // type-ref: com.facebook.ads.NativeAdView$Type[]
        // field-ref: com.facebook.ads.NativeAdView$Type->HEIGHT_300:com.facebook.ads.NativeAdView$Type
        // field-ref: com.facebook.ads.NativeAdView$Type->HEIGHT_400:com.facebook.ads.NativeAdView$Type
        // field-ref: com.facebook.ads.NativeAdView$Type->$VALUES:com.facebook.ads.NativeAdView$Type[]
        // invoke: com.facebook.ads.NativeAdView$Type.<init>(java.lang.String, int, int):void
        // invoke: com.facebook.ads.NativeAdView$Type.<init>(java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdView$Type->mEnumCode:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    private getNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.facebook.ads.NativeAdView$Type->mNativeAdViewTypeApi:com.facebook.ads.internal.api.NativeAdViewTypeApi
        // field-ref: com.facebook.ads.NativeAdView$Type->mNativeAdViewTypeApi:com.facebook.ads.internal.api.NativeAdViewTypeApi
        // field-ref: com.facebook.ads.NativeAdView$Type->mNativeAdViewTypeApi:com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi
    }
    public static valueOf(java.lang.String):com.facebook.ads.NativeAdView$Type {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.NativeAdView$Type
        // type-ref: com.facebook.ads.NativeAdView$Type
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.facebook.ads.NativeAdView$Type[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.NativeAdView$Type[]
        // field-ref: com.facebook.ads.NativeAdView$Type->$VALUES:com.facebook.ads.NativeAdView$Type[]
        // invoke: com.facebook.ads.NativeAdView$Type[].clone():java.lang.Object
    }
    public getEnumCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.NativeAdView$Type->mEnumCode:int
    }
    public getHeight():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.NativeAdView$Type->mEnumCode:int
        // invoke: com.facebook.ads.NativeAdView$Type.getNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewTypeApi.getHeight():int
    }
    public getValue():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.NativeAdView$Type->mEnumCode:int
        // invoke: com.facebook.ads.NativeAdView$Type.getNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewTypeApi.getValue():int
    }
    public getWidth():int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.NativeAdView$Type->mEnumCode:int
        // invoke: com.facebook.ads.NativeAdView$Type.getNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi
        // invoke: com.facebook.ads.internal.api.NativeAdViewTypeApi.getWidth():int
    }
}
