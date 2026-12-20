package com.applovin.impl.mediation.b;
// from classes.dex
public class g extends com.applovin.impl.sdk.e.aa {
    private final com.applovin.impl.mediation.a.c a;

    public <init>(com.applovin.impl.mediation.a.c, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "TaskValidateMaxReward"
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.sdk.e.aa.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    protected a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "2.0/mvr"
    }
    protected a(int):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "rejected"
        // const-string: "network_timeout"
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.sdk.e.aa.a(int):void
        // invoke: com.applovin.impl.sdk.b.c.a(java.lang.String):com.applovin.impl.sdk.b.c
        // invoke: com.applovin.impl.mediation.a.c.a(com.applovin.impl.sdk.b.c):void
    }
    protected a(com.applovin.impl.sdk.b.c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.a.c.a(com.applovin.impl.sdk.b.c):void
    }
    protected a(org.json.JSONObject):void {
        // registers=4, insnsUnits=78, instructions=38, tries=0
        // const-string: "ad_unit_id"
        // const-string: "placement"
        // const-string: "ad_format"
        // const-string: "NO_MCODE"
        // const-string: "mcode"
        // const-string: "NO_BCODE"
        // const-string: "bcode"
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.a.c.getAdUnitId():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.getPlacement():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.y():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    protected b():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.b.g->a:com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.a.c.z():boolean
    }
}
