package com.applovin.sdk;
// from classes.dex
public class AppLovinAdSize {
    public static final com.applovin.sdk.AppLovinAdSize BANNER;
    public static final com.applovin.sdk.AppLovinAdSize CROSS_PROMO;
    public static final com.applovin.sdk.AppLovinAdSize INTERSTITIAL;
    public static final com.applovin.sdk.AppLovinAdSize LEADER;
    public static final com.applovin.sdk.AppLovinAdSize MREC;
    public static final int SPAN;
    private final java.lang.String a;
    private final int b;
    private final int c;

    static <clinit>():void {
        // registers=5, insnsUnits=55, instructions=26, tries=0
        // const-string: "BANNER"
        // const-string: "LEADER"
        // const-string: "MREC"
        // const-string: "INTER"
        // const-string: "XPROMO"
        // type-ref: com.applovin.sdk.AppLovinAdSize
        // type-ref: com.applovin.sdk.AppLovinAdSize
        // type-ref: com.applovin.sdk.AppLovinAdSize
        // type-ref: com.applovin.sdk.AppLovinAdSize
        // type-ref: com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->MREC:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->CROSS_PROMO:com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.sdk.AppLovinAdSize.<init>(int, int, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdSize.<init>(int, int, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdSize.<init>(int, int, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdSize.<init>(int, int, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdSize.<init>(int, int, java.lang.String):void
    }
    private <init>(int, int, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->b:int
        // field-ref: com.applovin.sdk.AppLovinAdSize->c:int
        // field-ref: com.applovin.sdk.AppLovinAdSize->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static fromString(java.lang.String):com.applovin.sdk.AppLovinAdSize {
        // registers=4, insnsUnits=87, instructions=45, tries=0
        // const-string: "BANNER"
        // const-string: "MREC"
        // const-string: "LEADER"
        // const-string: "INTERSTITIAL"
        // const-string: "INTER"
        // const-string: "XPROMO"
        // const-string: "Unknown Ad Size: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->MREC:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->CROSS_PROMO:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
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
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->c:int
    }
    public getLabel():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->a:java.lang.String
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->b:int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinAdSize.getLabel():java.lang.String
    }
}
