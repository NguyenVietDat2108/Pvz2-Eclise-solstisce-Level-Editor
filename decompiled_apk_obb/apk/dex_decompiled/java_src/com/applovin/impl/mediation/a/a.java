package com.applovin.impl.mediation.a;
// from classes.dex
public abstract class a extends com.applovin.impl.mediation.a.e implements com.applovin.mediation.MaxAd {
    protected com.applovin.impl.mediation.g a;
    private final java.util.concurrent.atomic.AtomicBoolean c;

    protected <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.mediation.g, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.a->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.a.e.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public static a(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):com.applovin.impl.mediation.a.a {
        // registers=6, insnsUnits=68, instructions=33, tries=0
        // const-string: "ad_format"
        // const-string: "Unsupported ad format: "
        // type-ref: com.applovin.impl.mediation.a.b
        // type-ref: com.applovin.impl.mediation.a.d
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.MaxAdFormat->NATIVE:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.a.b.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.a.d.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.mediation.MaxAdFormat.isFullscreenAd():boolean
        // invoke: com.applovin.impl.mediation.a.c.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private q():long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "load_started_time_ms"
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, long):long
    }
    public abstract a(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a {
    }
    public a():org.json.JSONObject {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "ad_values"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, org.json.JSONObject):org.json.JSONObject
    }
    public a(android.os.Bundle):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "creative_id"
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getString(java.lang.String, android.os.Bundle):java.lang.String
        // invoke: com.applovin.impl.mediation.a.a.c(java.lang.String, java.lang.String):void
    }
    public b():org.json.JSONObject {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "revenue_parameters"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, org.json.JSONObject):org.json.JSONObject
    }
    public c():java.lang.String {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "revenue_event"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.a.b():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public d():boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.applovin.impl.mediation.a.a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.a.a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.d():boolean
        // invoke: com.applovin.impl.mediation.g.e():boolean
    }
    public e():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "event_id"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, java.lang.String):java.lang.String
    }
    public f():com.applovin.impl.mediation.g {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.a.a->a:com.applovin.impl.mediation.g
    }
    public g():java.lang.Float {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "r_mbr"
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, java.lang.Float):java.lang.Float
    }
    public getAdUnitId():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "ad_unit_id"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, java.lang.String):java.lang.String
    }
    public getAdValue(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.mediation.a.a.getAdValue(java.lang.String, java.lang.String):java.lang.String
    }
    public getAdValue(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.mediation.a.a.a():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public getCreativeId():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "creative_id"
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, java.lang.String):java.lang.String
    }
    public getFormat():com.applovin.mediation.MaxAdFormat {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "ad_format"
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
    }
    public getNetworkName():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "network_name"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, java.lang.String):java.lang.String
    }
    public getNetworkPlacement():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.mediation.a.a.j():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.emptyIfNull(java.lang.String):java.lang.String
    }
    public getRevenue():double {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // const-string: "revenue_parameters"
        // const-string: "revenue"
        // invoke: com.applovin.impl.mediation.a.a.a(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getDouble(org.json.JSONObject, java.lang.String, double):double
    }
    public h():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "bid_response"
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, java.lang.String):java.lang.String
    }
    public i():long {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "bid_expiration_ms"
        // invoke: com.applovin.impl.mediation.a.a.R():android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getLong(java.lang.String, long, android.os.Bundle):long
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, long):long
    }
    public j():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "third_party_ad_placement_id"
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, java.lang.String):java.lang.String
    }
    public k():long {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // invoke: com.applovin.impl.mediation.a.a.q():long
        // invoke: com.applovin.impl.mediation.a.a.m():long
        // invoke: com.applovin.impl.mediation.a.a.q():long
    }
    public l():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "load_started_time_ms"
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.mediation.a.a.c(java.lang.String, long):void
    }
    public m():long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "load_completed_time_ms"
        // invoke: com.applovin.impl.mediation.a.a.b(java.lang.String, long):long
    }
    public n():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "load_completed_time_ms"
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.mediation.a.a.c(java.lang.String, long):void
    }
    public o():java.util.concurrent.atomic.AtomicBoolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.a.a->c:java.util.concurrent.atomic.AtomicBoolean
    }
    public p():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.a.a->a:com.applovin.impl.mediation.g
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=67, instructions=29, tries=0
        // const-string: "MediatedAd{thirdPartyAdPlacementId="
        // const-string: ", adUnitId="
        // const-string: ", format="
        // const-string: ", networkName='"
        // const-string: "'}"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.j():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.getNetworkName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
