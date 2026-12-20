package com.facebook.ads;
// SourceFile: AdSize.java from classes.dex
public class AdSize implements java.io.Serializable {
    public static final com.facebook.ads.AdSize BANNER_320_50;
    public static final com.facebook.ads.AdSize BANNER_HEIGHT_50;
    public static final com.facebook.ads.AdSize BANNER_HEIGHT_90;
    public static final com.facebook.ads.AdSize INTERSTITIAL;
    public static final com.facebook.ads.AdSize RECTANGLE_HEIGHT_250;
    private final int UNDEFINED;
    private com.facebook.ads.internal.api.AdSizeApi mAdSizeApi;
    private final int mInitHeight;
    private final int mInitSizeType;
    private final int mInitWidth;

    static <clinit>():void {
        // registers=2, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.facebook.ads.AdSize
        // type-ref: com.facebook.ads.AdSize
        // type-ref: com.facebook.ads.AdSize
        // type-ref: com.facebook.ads.AdSize
        // type-ref: com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_320_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->INTERSTITIAL:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_90:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->RECTANGLE_HEIGHT_250:com.facebook.ads.AdSize
        // invoke: com.facebook.ads.AdSize.<init>(int):void
        // invoke: com.facebook.ads.AdSize.<init>(int):void
        // invoke: com.facebook.ads.AdSize.<init>(int):void
        // invoke: com.facebook.ads.AdSize.<init>(int):void
        // invoke: com.facebook.ads.AdSize.<init>(int):void
    }
    private <init>(int):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.AdSize->UNDEFINED:int
        // field-ref: com.facebook.ads.AdSize->mInitSizeType:int
        // field-ref: com.facebook.ads.AdSize->mInitWidth:int
        // field-ref: com.facebook.ads.AdSize->mInitHeight:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.AdSize->UNDEFINED:int
        // field-ref: com.facebook.ads.AdSize->mInitSizeType:int
        // field-ref: com.facebook.ads.AdSize->mInitWidth:int
        // field-ref: com.facebook.ads.AdSize->mInitHeight:int
        // invoke: java.lang.Object.<init>():void
    }
    public static fromWidthAndHeight(int, int):com.facebook.ads.AdSize {
        // registers=4, insnsUnits=83, instructions=44, tries=0
        // const-string: "Can't create AdSize using this width and height."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.AdSize->INTERSTITIAL:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_320_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_90:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->RECTANGLE_HEIGHT_250:com.facebook.ads.AdSize
        // invoke: com.facebook.ads.AdSize.getHeight():int
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private getAdSizeApi(int):com.facebook.ads.internal.api.AdSizeApi {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.facebook.ads.AdSize->mAdSizeApi:com.facebook.ads.internal.api.AdSizeApi
        // field-ref: com.facebook.ads.AdSize->mAdSizeApi:com.facebook.ads.internal.api.AdSizeApi
        // field-ref: com.facebook.ads.AdSize->mAdSizeApi:com.facebook.ads.internal.api.AdSizeApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoaderUnsafe():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdSizeApi(int):com.facebook.ads.internal.api.AdSizeApi
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=45, instructions=27, tries=0
        // type-ref: com.facebook.ads.AdSize
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
    }
    public getHeight():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.facebook.ads.AdSize->mInitSizeType:int
        // field-ref: com.facebook.ads.AdSize->mInitHeight:int
        // invoke: com.facebook.ads.AdSize.getAdSizeApi(int):com.facebook.ads.internal.api.AdSizeApi
        // invoke: com.facebook.ads.internal.api.AdSizeApi.getHeight():int
    }
    public getWidth():int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.facebook.ads.AdSize->mInitSizeType:int
        // field-ref: com.facebook.ads.AdSize->mInitWidth:int
        // invoke: com.facebook.ads.AdSize.getAdSizeApi(int):com.facebook.ads.internal.api.AdSizeApi
        // invoke: com.facebook.ads.internal.api.AdSizeApi.getWidth():int
    }
    public hashCode():int {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: com.facebook.ads.AdSize.getWidth():int
        // invoke: com.facebook.ads.AdSize.getHeight():int
    }
}
