package com.google.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdSize {
    public static final int AUTO_HEIGHT;
    public static final com.google.ads.AdSize BANNER;
    public static final int FULL_WIDTH;
    public static final com.google.ads.AdSize IAB_BANNER;
    public static final com.google.ads.AdSize IAB_LEADERBOARD;
    public static final com.google.ads.AdSize IAB_MRECT;
    public static final com.google.ads.AdSize IAB_WIDE_SKYSCRAPER;
    public static final int LANDSCAPE_AD_HEIGHT;
    public static final int LARGE_AD_HEIGHT;
    public static final int PORTRAIT_AD_HEIGHT;
    public static final com.google.ads.AdSize SMART_BANNER;
    private final com.google.android.gms.ads.AdSize zza;

    static <clinit>():void {
        // registers=4, insnsUnits=69, instructions=33, tries=0
        // const-string: "mb"
        // const-string: "as"
        // type-ref: com.google.ads.AdSize
        // type-ref: com.google.ads.AdSize
        // type-ref: com.google.ads.AdSize
        // type-ref: com.google.ads.AdSize
        // type-ref: com.google.ads.AdSize
        // type-ref: com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->SMART_BANNER:com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->BANNER:com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->IAB_MRECT:com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->IAB_BANNER:com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->IAB_LEADERBOARD:com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->IAB_WIDE_SKYSCRAPER:com.google.ads.AdSize
        // invoke: com.google.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.ads.AdSize.<init>(int, int, java.lang.String):void
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
        // invoke: com.google.ads.AdSize.<init>(com.google.android.gms.ads.AdSize):void
    }
    private <init>(int, int, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
        // invoke: com.google.ads.AdSize.<init>(com.google.android.gms.ads.AdSize):void
    }
    public <init>(com.google.android.gms.ads.AdSize):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: com.google.ads.AdSize
        // type-ref: com.google.ads.AdSize
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.equals(java.lang.Object):boolean
    }
    public findBestSize(com.google.ads.AdSize[]):com.google.ads.AdSize {
        // registers=12, insnsUnits=58, instructions=35, tries=0
        // invoke: com.google.ads.AdSize.getWidth():int
        // invoke: com.google.ads.AdSize.getHeight():int
        // invoke: com.google.ads.AdSize.getWidth():int
        // invoke: com.google.ads.AdSize.getHeight():int
        // invoke: com.google.ads.AdSize.isSizeAppropriate(int, int):boolean
    }
    public getHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.getHeight():int
    }
    public getHeightInPixels(android.content.Context):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.getHeightInPixels(android.content.Context):int
    }
    public getWidth():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.getWidth():int
    }
    public getWidthInPixels(android.content.Context):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.getWidthInPixels(android.content.Context):int
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.hashCode():int
    }
    public isAutoHeight():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.isAutoHeight():boolean
    }
    public isCustomAdSize():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isFullWidth():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.isFullWidth():boolean
    }
    public isSizeAppropriate(int, int):boolean {
        // registers=7, insnsUnits=45, instructions=26, tries=0
        // invoke: com.google.ads.AdSize.getWidth():int
        // invoke: com.google.ads.AdSize.getHeight():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.toString():java.lang.String
    }
}
