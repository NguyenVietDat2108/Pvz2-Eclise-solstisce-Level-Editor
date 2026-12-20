package com.unity3d.services.banners;
// SourceFile: UnityBannerSize.java from classes2.dex
public class UnityBannerSize {
    private int height;
    private int width;

    public <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBannerSize->width:int
        // field-ref: com.unity3d.services.banners.UnityBannerSize->height:int
        // invoke: java.lang.Object.<init>():void
    }
    public static getDynamicSize(android.content.Context):com.unity3d.services.banners.UnityBannerSize {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.unity3d.services.banners.UnityBannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_DYNAMIC:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_DYNAMIC:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.access$000(com.unity3d.services.banners.UnityBannerSize$BannerSize, android.content.Context):int
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.access$100(com.unity3d.services.banners.UnityBannerSize$BannerSize, android.content.Context):int
        // invoke: com.unity3d.services.banners.UnityBannerSize.<init>(int, int):void
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.UnityBannerSize->height:int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.UnityBannerSize->width:int
    }
}
