package com.applovin.sdk;
// from classes.dex
public class AppLovinAdType {
    public static final com.applovin.sdk.AppLovinAdType AUTO_INCENTIVIZED;
    public static final com.applovin.sdk.AppLovinAdType INCENTIVIZED;
    public static final com.applovin.sdk.AppLovinAdType REGULAR;
    private final java.lang.String a;

    static <clinit>():void {
        // registers=2, insnsUnits=28, instructions=13, tries=0
        // const-string: "REGULAR"
        // const-string: "VIDEOA"
        // const-string: "AUTOREW"
        // type-ref: com.applovin.sdk.AppLovinAdType
        // type-ref: com.applovin.sdk.AppLovinAdType
        // type-ref: com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.sdk.AppLovinAdType.<init>(java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdType.<init>(java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdType.<init>(java.lang.String):void
    }
    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdType->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static fromString(java.lang.String):com.applovin.sdk.AppLovinAdType {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // const-string: "REGULAR"
        // const-string: "VIDEOA"
        // const-string: "AUTOREW"
        // const-string: "Unknown Ad Type: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getLabel():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdType->a:java.lang.String
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinAdType.getLabel():java.lang.String
    }
}
