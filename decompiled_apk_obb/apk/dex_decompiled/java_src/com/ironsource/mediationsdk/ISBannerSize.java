package com.ironsource.mediationsdk;
// from classes2.dex
public class ISBannerSize {
    public static final com.ironsource.mediationsdk.ISBannerSize BANNER;
    public static final com.ironsource.mediationsdk.ISBannerSize LARGE;
    public static final com.ironsource.mediationsdk.ISBannerSize RECTANGLE;
    public static final com.ironsource.mediationsdk.ISBannerSize SMART;
    protected static final com.ironsource.mediationsdk.ISBannerSize a;
    private int b;
    private int c;
    private java.lang.String d;

    static <clinit>():void {
        // registers=5, insnsUnits=59, instructions=28, tries=0
        // const-string: "BANNER"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // const-string: "LEADERBOARD"
        // const-string: "SMART"
        // type-ref: com.ironsource.mediationsdk.ISBannerSize
        // type-ref: com.ironsource.mediationsdk.ISBannerSize
        // type-ref: com.ironsource.mediationsdk.ISBannerSize
        // type-ref: com.ironsource.mediationsdk.ISBannerSize
        // type-ref: com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->BANNER:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->LARGE:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->RECTANGLE:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->a:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->SMART:com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.<init>(java.lang.String, int, int):void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.<init>(java.lang.String, int, int):void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.<init>(java.lang.String, int, int):void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.<init>(java.lang.String, int, int):void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.<init>(java.lang.String, int, int):void
    }
    public <init>(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: "CUSTOM"
        // invoke: com.ironsource.mediationsdk.ISBannerSize.<init>(java.lang.String, int, int):void
    }
    public <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->b:int
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->c:int
        // invoke: java.lang.Object.<init>():void
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->d:java.lang.String
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->c:int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->b:int
    }
    public isSmart():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "SMART"
        // field-ref: com.ironsource.mediationsdk.ISBannerSize->d:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
