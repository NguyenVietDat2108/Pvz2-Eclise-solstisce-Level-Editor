package com.applovin.impl.sdk.e;
// from classes.dex
public class u extends com.applovin.impl.sdk.e.v {
    private final com.applovin.impl.sdk.a.g a;

    public <init>(com.applovin.impl.sdk.a.g, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "TaskReportAppLovinReward"
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.e.v.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    protected a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "2.0/cr"
    }
    protected a(int):void {
        // registers=4, insnsUnits=34, instructions=14, tries=0
        // const-string: "Failed to report reward for ad: "
        // const-string: " - error code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.e.v.a(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.u.d(java.lang.String):void
    }
    protected a(org.json.JSONObject):void {
        // registers=4, insnsUnits=47, instructions=23, tries=0
        // const-string: "zone_id"
        // const-string: "fire_percent"
        // const-string: "NO_CLCODE"
        // const-string: "clcode"
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.ad():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putInt(org.json.JSONObject, java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    protected b():com.applovin.impl.sdk.b.c {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.aI():com.applovin.impl.sdk.b.c
    }
    protected b(org.json.JSONObject):void {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "Reported reward successfully for ad: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.u.a(java.lang.String):void
    }
    protected c():void {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "No reward result was found for ad: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.u->a:com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.u.d(java.lang.String):void
    }
}
