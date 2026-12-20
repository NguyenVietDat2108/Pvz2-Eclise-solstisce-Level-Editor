package com.vungle.warren;
// SourceFile: AdConfig.java from classes2.dex
public final enum AdConfig$AdSize extends java.lang.Enum {
    private static final com.vungle.warren.AdConfig$AdSize[] $VALUES;
    public static final enum com.vungle.warren.AdConfig$AdSize BANNER;
    public static final enum com.vungle.warren.AdConfig$AdSize BANNER_LEADERBOARD;
    public static final enum com.vungle.warren.AdConfig$AdSize BANNER_SHORT;
    public static final enum com.vungle.warren.AdConfig$AdSize VUNGLE_DEFAULT;
    public static final enum com.vungle.warren.AdConfig$AdSize VUNGLE_MREC;
    private final int height;
    private final java.lang.String name;
    private final int width;

    static <clinit>():void {
        // registers=19, insnsUnits=104, instructions=59, tries=0
        // const-string: "VUNGLE_MREC"
        // const-string: "mrec"
        // const-string: "VUNGLE_DEFAULT"
        // const-string: "default"
        // const-string: "BANNER"
        // const-string: "banner"
        // const-string: "BANNER_SHORT"
        // const-string: "banner_short"
        // const-string: "BANNER_LEADERBOARD"
        // const-string: "banner_leaderboard"
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // type-ref: com.vungle.warren.AdConfig$AdSize[]
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_SHORT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_LEADERBOARD:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->$VALUES:com.vungle.warren.AdConfig$AdSize[]
        // invoke: com.vungle.warren.AdConfig$AdSize.<init>(java.lang.String, int, java.lang.String, int, int):void
        // invoke: com.vungle.warren.AdConfig$AdSize.<init>(java.lang.String, int, java.lang.String, int, int):void
        // invoke: com.vungle.warren.AdConfig$AdSize.<init>(java.lang.String, int, java.lang.String, int, int):void
        // invoke: com.vungle.warren.AdConfig$AdSize.<init>(java.lang.String, int, java.lang.String, int, int):void
        // invoke: com.vungle.warren.AdConfig$AdSize.<init>(java.lang.String, int, java.lang.String, int, int):void
    }
    private <init>(java.lang.String, int, java.lang.String, int, int):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->width:int
        // field-ref: com.vungle.warren.AdConfig$AdSize->height:int
        // field-ref: com.vungle.warren.AdConfig$AdSize->name:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static fromName(java.lang.String):com.vungle.warren.AdConfig$AdSize {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->name:java.lang.String
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.values():com.vungle.warren.AdConfig$AdSize[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_LEADERBOARD:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_SHORT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
    }
    public static isDefaultAdSize(com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
    }
    public static isNonMrecBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
    }
    public static valueOf(java.lang.String):com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // type-ref: com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.vungle.warren.AdConfig$AdSize[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.AdConfig$AdSize[]
        // field-ref: com.vungle.warren.AdConfig$AdSize->$VALUES:com.vungle.warren.AdConfig$AdSize[]
        // invoke: com.vungle.warren.AdConfig$AdSize[].clone():java.lang.Object
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->height:int
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->name:java.lang.String
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig$AdSize->width:int
    }
}
