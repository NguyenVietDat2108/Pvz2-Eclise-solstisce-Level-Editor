package com.unity3d.services.banners;
// SourceFile: UnityBannerSize.java from classes2.dex
final enum UnityBannerSize$BannerSize extends java.lang.Enum {
    private static final com.unity3d.services.banners.UnityBannerSize$BannerSize[] $VALUES;
    public static final enum com.unity3d.services.banners.UnityBannerSize$BannerSize BANNER_SIZE_DYNAMIC;
    public static final enum com.unity3d.services.banners.UnityBannerSize$BannerSize BANNER_SIZE_IAB_STANDARD;
    public static final enum com.unity3d.services.banners.UnityBannerSize$BannerSize BANNER_SIZE_LEADERBOARD;
    public static final enum com.unity3d.services.banners.UnityBannerSize$BannerSize BANNER_SIZE_STANDARD;
    private static final int IAB_STANDARD_HEIGHT;
    private static final int IAB_STANDARD_WIDTH;
    private static final int LEADERBOARD_HEIGHT;
    private static final int LEADERBOARD_WIDTH;
    private static final int STANDARD_HEIGHT;
    private static final int STANDARD_WIDTH;

    static <clinit>():void {
        // registers=9, insnsUnits=54, instructions=28, tries=0
        // const-string: "BANNER_SIZE_STANDARD"
        // const-string: "BANNER_SIZE_LEADERBOARD"
        // const-string: "BANNER_SIZE_IAB_STANDARD"
        // const-string: "BANNER_SIZE_DYNAMIC"
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize[]
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_STANDARD:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_LEADERBOARD:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_IAB_STANDARD:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_DYNAMIC:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->$VALUES:com.unity3d.services.banners.UnityBannerSize$BannerSize[]
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.<init>(java.lang.String, int):void
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    static access$000(com.unity3d.services.banners.UnityBannerSize$BannerSize, android.content.Context):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.getWidth(android.content.Context):int
    }
    static access$100(com.unity3d.services.banners.UnityBannerSize$BannerSize, android.content.Context):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.getHeight(android.content.Context):int
    }
    private getHeight(android.content.Context):int {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.unity3d.services.banners.UnityBannerSize$1->$SwitchMap$com$unity3d$services$banners$UnityBannerSize$BannerSize:int[]
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.getNonDynamicSize(android.content.Context):com.unity3d.services.banners.UnityBannerSize$BannerSize
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.ordinal():int
    }
    private getNonDynamicSize(android.content.Context):com.unity3d.services.banners.UnityBannerSize$BannerSize {
        // registers=3, insnsUnits=41, instructions=23, tries=0
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_DYNAMIC:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_LEADERBOARD:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_IAB_STANDARD:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->BANNER_SIZE_STANDARD:com.unity3d.services.banners.UnityBannerSize$BannerSize
        // invoke: android.content.res.Resources.getSystem():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.unity3d.services.core.misc.ViewUtilities.dpFromPx(android.content.Context, float):float
        // invoke: java.lang.Math.round(float):int
    }
    private getWidth(android.content.Context):int {
        // registers=3, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.unity3d.services.banners.UnityBannerSize$1->$SwitchMap$com$unity3d$services$banners$UnityBannerSize$BannerSize:int[]
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.getNonDynamicSize(android.content.Context):com.unity3d.services.banners.UnityBannerSize$BannerSize
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize.ordinal():int
    }
    public static valueOf(java.lang.String):com.unity3d.services.banners.UnityBannerSize$BannerSize {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.banners.UnityBannerSize$BannerSize[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize[]
        // field-ref: com.unity3d.services.banners.UnityBannerSize$BannerSize->$VALUES:com.unity3d.services.banners.UnityBannerSize$BannerSize[]
        // invoke: com.unity3d.services.banners.UnityBannerSize$BannerSize[].clone():java.lang.Object
    }
}
