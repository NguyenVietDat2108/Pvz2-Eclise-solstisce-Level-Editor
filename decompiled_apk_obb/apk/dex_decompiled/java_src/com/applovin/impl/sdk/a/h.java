package com.applovin.impl.sdk.a;
// from classes.dex
public final class h extends com.applovin.impl.sdk.AppLovinAdBase {
    private com.applovin.sdk.AppLovinAd a;
    private final com.applovin.impl.sdk.a.d b;

    public <init>(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=18, instructions=8, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.b->a:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.sdk.a.h->b:com.applovin.impl.sdk.a.d
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void
    }
    private c():com.applovin.sdk.AppLovinAd {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.a.h->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.h->b:com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.k.X():com.applovin.impl.sdk.c
        // invoke: com.applovin.impl.sdk.c.d(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdBase
    }
    private d():java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // invoke: com.applovin.impl.sdk.a.h.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.e():boolean
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
    }
    public a():com.applovin.sdk.AppLovinAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.h->a:com.applovin.sdk.AppLovinAd
    }
    public a(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.h->a:com.applovin.sdk.AppLovinAd
    }
    public b():com.applovin.sdk.AppLovinAd {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.a.h->a:com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.a.h.c():com.applovin.sdk.AppLovinAd
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=35, instructions=21, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.equals(java.lang.Object):boolean
    }
    public getAdIdNumber():long {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.sdk.AppLovinAd.getAdIdNumber():long
    }
    public getAdZone():com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // field-ref: com.applovin.impl.sdk.a.h->b:com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdZone():com.applovin.impl.sdk.a.d
    }
    public getCreatedAtMillis():long {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getCreatedAtMillis():long
    }
    public getSize():com.applovin.sdk.AppLovinAdSize {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.a.h.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.c():com.applovin.sdk.AppLovinAdSize
    }
    public getSource():com.applovin.impl.sdk.a.b {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // field-ref: com.applovin.impl.sdk.a.b->a:com.applovin.impl.sdk.a.b
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getSource():com.applovin.impl.sdk.a.b
    }
    public getType():com.applovin.sdk.AppLovinAdType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.a.h.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.d():com.applovin.sdk.AppLovinAdType
    }
    public getZoneId():java.lang.String {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.applovin.impl.sdk.a.h->b:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.h->b:com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.e():boolean
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
    }
    public hashCode():int {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.hashCode():int
    }
    public isVideoAd():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: com.applovin.impl.sdk.a.h.b():com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.sdk.AppLovinAd.isVideoAd():boolean
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=68, instructions=29, tries=0
        // const-string: "AppLovinAd{ #"
        // const-string: ", adType="
        // const-string: ", adSize="
        // const-string: ", zoneId='"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.h.getAdIdNumber():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.h.getType():com.applovin.sdk.AppLovinAdType
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.h.getSize():com.applovin.sdk.AppLovinAdSize
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.h.d():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
