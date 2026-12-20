package com.ironsource.mediationsdk.adunit.a;
// from classes2.dex
public class a {
    private int a;
    private long b;
    private org.json.JSONObject c;

    public <init>(int, long, org.json.JSONObject):void {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->a:int
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->b:long
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->a:int
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->b:long
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->c:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, org.json.JSONObject):void {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->a:int
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->b:long
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->a:int
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->b:long
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->c:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: org.json.JSONObject.<init>():void
    }
    public static a(com.ironsource.mediationsdk.IronSource$AD_UNIT):int {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "ad unit not supported - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public static b(com.ironsource.mediationsdk.IronSource$AD_UNIT):int {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "ad unit not supported - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public a():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->a:int
    }
    public a(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->a:int
    }
    public a(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=11, instructions=6, tries=1
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->c:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public b():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->b:long
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->c:org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public d():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.a.a->c:org.json.JSONObject
    }
}
