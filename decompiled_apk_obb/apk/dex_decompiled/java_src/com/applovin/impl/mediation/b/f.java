package com.applovin.impl.mediation.b;
// from classes.dex
public class f extends com.applovin.impl.sdk.e.v {
    private final com.applovin.impl.mediation.a.c a;

    public <init>(com.applovin.impl.mediation.a.c, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "TaskReportMaxReward"
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.sdk.e.v.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    protected a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "2.0/mcr"
    }
    protected a(int):void {
        // registers=4, insnsUnits=34, instructions=14, tries=0
        // const-string: "Failed to report reward for mediated ad: "
        // const-string: " - error code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.sdk.e.v.a(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.f.a(java.lang.String):void
    }
    protected a(org.json.JSONObject):void {
        // registers=4, insnsUnits=63, instructions=31, tries=0
        // const-string: "ad_unit_id"
        // const-string: "placement"
        // const-string: "NO_MCODE"
        // const-string: "mcode"
        // const-string: "NO_BCODE"
        // const-string: "bcode"
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.a.c.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.getPlacement():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.y():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    protected b():com.applovin.impl.sdk.b.c {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.a.c.B():com.applovin.impl.sdk.b.c
    }
    protected b(org.json.JSONObject):void {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "Reported reward successfully for mediated ad: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.f.a(java.lang.String):void
    }
    protected c():void {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "No reward result was found for mediated ad: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.f->a:com.applovin.impl.mediation.a.c
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.f.d(java.lang.String):void
    }
}
