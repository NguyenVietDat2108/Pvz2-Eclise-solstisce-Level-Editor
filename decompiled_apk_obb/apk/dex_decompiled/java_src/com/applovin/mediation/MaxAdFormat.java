package com.applovin.mediation;
// from classes.dex
public class MaxAdFormat {
    public static final com.applovin.mediation.MaxAdFormat BANNER;
    public static final com.applovin.mediation.MaxAdFormat CROSS_PROMO;
    public static final com.applovin.mediation.MaxAdFormat INTERSTITIAL;
    public static final com.applovin.mediation.MaxAdFormat LEADER;
    public static final com.applovin.mediation.MaxAdFormat MREC;
    public static final com.applovin.mediation.MaxAdFormat NATIVE;
    public static final com.applovin.mediation.MaxAdFormat REWARDED;
    public static final com.applovin.mediation.MaxAdFormat REWARDED_INTERSTITIAL;
    private final java.lang.String a;
    private final java.lang.String b;

    static <clinit>():void {
        // registers=3, insnsUnits=87, instructions=40, tries=0
        // const-string: "BANNER"
        // const-string: "Banner"
        // const-string: "MREC"
        // const-string: "LEADER"
        // const-string: "Leader"
        // const-string: "INTER"
        // const-string: "Interstitial"
        // const-string: "REWARDED"
        // const-string: "Rewarded"
        // const-string: "REWARDED_INTER"
        // const-string: "Rewarded Interstitial"
        // const-string: "NATIVE"
        // const-string: "Native"
        // const-string: "XPROMO"
        // const-string: "Cross Promo"
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // type-ref: com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->NATIVE:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->CROSS_PROMO:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAdFormat.<init>(java.lang.String, java.lang.String):void
    }
    private <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->a:java.lang.String
        // field-ref: com.applovin.mediation.MaxAdFormat->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat {
        // registers=4, insnsUnits=155, instructions=83, tries=0
        // const-string: "banner"
        // const-string: "mrec"
        // const-string: "xpromo"
        // const-string: "native"
        // const-string: "leaderboard"
        // const-string: "leader"
        // const-string: "interstitial"
        // const-string: "inter"
        // const-string: "rewarded"
        // const-string: "reward"
        // const-string: "rewarded_inter"
        // const-string: "rewarded_interstitial"
        // const-string: "Unknown ad format: "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->CROSS_PROMO:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->NATIVE:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public getAdaptiveSize(int, android.app.Activity):com.applovin.sdk.AppLovinSdkUtils$Size {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.impl.mediation.c.c.a(int, com.applovin.mediation.MaxAdFormat, android.app.Activity):com.applovin.sdk.AppLovinSdkUtils$Size
    }
    public getAdaptiveSize(android.app.Activity):com.applovin.sdk.AppLovinSdkUtils$Size {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.mediation.MaxAdFormat.getAdaptiveSize(int, android.app.Activity):com.applovin.sdk.AppLovinSdkUtils$Size
    }
    public getDisplayName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->b:java.lang.String
    }
    public getLabel():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->a:java.lang.String
    }
    public getSize():com.applovin.sdk.AppLovinSdkUtils$Size {
        // registers=4, insnsUnits=60, instructions=31, tries=0
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // type-ref: com.applovin.sdk.AppLovinSdkUtils$Size
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->CROSS_PROMO:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.<init>(int, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.<init>(int, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.<init>(int, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.<init>(int, int):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.<init>(int, int):void
    }
    public isAdViewAd():boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->CROSS_PROMO:com.applovin.mediation.MaxAdFormat
    }
    public isFullscreenAd():boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // const-string: "MaxAdFormat{label='"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.MaxAdFormat->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
