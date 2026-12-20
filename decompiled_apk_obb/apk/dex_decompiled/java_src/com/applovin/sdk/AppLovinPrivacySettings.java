package com.applovin.sdk;
// from classes.dex
public class AppLovinPrivacySettings {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static hasUserConsent(android.content.Context):boolean {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "AppLovinPrivacySettings"
        // const-string: "hasUserConsent()"
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.h.b():com.applovin.impl.sdk.h$a
        // invoke: com.applovin.impl.sdk.h$a.a(android.content.Context):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isAgeRestrictedUser(android.content.Context):boolean {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "AppLovinPrivacySettings"
        // const-string: "isAgeRestrictedUser()"
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.h.a():com.applovin.impl.sdk.h$a
        // invoke: com.applovin.impl.sdk.h$a.a(android.content.Context):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isDoNotSell(android.content.Context):boolean {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "AppLovinPrivacySettings"
        // const-string: "isDoNotSell()"
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.h.c():com.applovin.impl.sdk.h$a
        // invoke: com.applovin.impl.sdk.h$a.a(android.content.Context):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static setDoNotSell(boolean, android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "AppLovinPrivacySettings"
        // const-string: "setDoNotSell()"
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.h.c(boolean, android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.sdk.AppLovinSdk.reinitializeAll(java.lang.Boolean, java.lang.Boolean, java.lang.Boolean):void
    }
    public static setHasUserConsent(boolean, android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "AppLovinPrivacySettings"
        // const-string: "setHasUserConsent()"
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.h.b(boolean, android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.sdk.AppLovinSdk.reinitializeAll(java.lang.Boolean, java.lang.Boolean, java.lang.Boolean):void
    }
    public static setIsAgeRestrictedUser(boolean, android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "AppLovinPrivacySettings"
        // const-string: "setIsAgeRestrictedUser()"
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.h.a(boolean, android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.sdk.AppLovinSdk.reinitializeAll(java.lang.Boolean, java.lang.Boolean, java.lang.Boolean):void
    }
}
