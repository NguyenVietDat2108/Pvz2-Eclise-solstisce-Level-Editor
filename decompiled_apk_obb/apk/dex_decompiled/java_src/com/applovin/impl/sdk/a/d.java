package com.applovin.impl.sdk.a;
// from classes.dex
public final class d {
    private static final java.util.Map a;
    private static final java.lang.Object b;
    private org.json.JSONObject c;
    private final java.lang.String d;
    private com.applovin.sdk.AppLovinAdSize e;
    private com.applovin.sdk.AppLovinAdType f;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.d->a:java.util.Map
        // field-ref: com.applovin.impl.sdk.a.d->b:java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):void {
        // registers=5, insnsUnits=74, instructions=36, tries=0
        // const-string: "No zone identifier or type or size specified"
        // const-string: "_"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.a.d->e:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.impl.sdk.a.d->f:com.applovin.sdk.AppLovinAdType
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.sdk.AppLovinAdSize.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.sdk.AppLovinAdType.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
    }
    public static a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d
    }
    public static a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d {
        // registers=5, insnsUnits=34, instructions=20, tries=1
        // type-ref: com.applovin.impl.sdk.a.d
        // type-ref: com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.d->a:java.util.Map
        // invoke: com.applovin.impl.sdk.a.d.<init>(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static a(java.lang.String):com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d
    }
    public static a(java.lang.String, org.json.JSONObject):com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.a.d->c:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String):com.applovin.impl.sdk.a.d
    }
    public static a(org.json.JSONObject):void {
        // registers=5, insnsUnits=74, instructions=41, tries=1
        // const-string: "ad_size"
        // const-string: "ad_type"
        // const-string: "zone_id"
        // const-string: ""
        // const-string: "ad_size"
        // const-string: ""
        // const-string: "ad_type"
        // const-string: ""
        // type-ref: com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.d->a:java.util.Map
        // field-ref: com.applovin.impl.sdk.a.d->e:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.impl.sdk.a.d->f:com.applovin.sdk.AppLovinAdType
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdSize.fromString(java.lang.String):com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdType.fromString(java.lang.String):com.applovin.sdk.AppLovinAdType
    }
    public static b(java.lang.String):com.applovin.impl.sdk.a.d {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType, java.lang.String):com.applovin.impl.sdk.a.d
    }
    public static f():java.util.Collection {
        // registers=4, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: com.applovin.impl.sdk.a.d[]
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: com.applovin.impl.sdk.a.d.g():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.h():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.i():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.j():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.k():com.applovin.impl.sdk.a.d
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public static g():com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
    }
    public static h():com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->MREC:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
    }
    public static i():com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
    }
    public static j():com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
    }
    public static k():com.applovin.impl.sdk.a.d {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.a(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdType):com.applovin.impl.sdk.a.d
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
    }
    public b():com.applovin.mediation.MaxAdFormat {
        // registers=3, insnsUnits=71, instructions=40, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->MREC:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->CROSS_PROMO:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.MaxAdFormat->CROSS_PROMO:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdType->REGULAR:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.a.d.c():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.a.d.d():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.d():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.d.d():com.applovin.sdk.AppLovinAdType
    }
    public c():com.applovin.sdk.AppLovinAdSize {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // const-string: "ad_size"
        // field-ref: com.applovin.impl.sdk.a.d->e:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.impl.sdk.a.d->c:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.d->c:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.d->e:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.impl.sdk.a.d->e:com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdSize.fromString(java.lang.String):com.applovin.sdk.AppLovinAdSize
    }
    public d():com.applovin.sdk.AppLovinAdType {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // const-string: "ad_type"
        // field-ref: com.applovin.impl.sdk.a.d->f:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.sdk.a.d->c:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.d->c:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.d->f:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.sdk.a.d->f:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdType.fromString(java.lang.String):com.applovin.sdk.AppLovinAdType
    }
    public e():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.a.d.f():java.util.Collection
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "AdZone{id="
        // const-string: ", zoneObject="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.a.d->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.d->c:org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
