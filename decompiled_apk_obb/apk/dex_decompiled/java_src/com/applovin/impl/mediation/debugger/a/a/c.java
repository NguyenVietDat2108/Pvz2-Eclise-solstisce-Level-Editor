package com.applovin.impl.mediation.debugger.a.a;
// from classes.dex
public class c {
    private final java.lang.String a;
    private final boolean b;
    private final java.util.List c;
    private final java.util.List d;

    <init>(org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=47, instructions=24, tries=0
        // const-string: "name"
        // const-string: ""
        // const-string: "default"
        // const-string: "bidders"
        // const-string: "waterfall"
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->b:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->c:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->d:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.mediation.debugger.a.a.c.a(java.lang.String, org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):java.util.List
        // invoke: com.applovin.impl.mediation.debugger.a.a.c.a(java.lang.String, org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):java.util.List
    }
    private a(java.lang.String, org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):java.util.List {
        // registers=10, insnsUnits=83, instructions=40, tries=0
        // const-string: "adapter_class"
        // const-string: ""
        // const-string: "Failed to retrieve network info for adapter class: "
        // const-string: "AdUnitWaterfall"
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONArray
        // type-ref: com.applovin.impl.mediation.debugger.a.b.b
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.debugger.a.a.b
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.debugger.a.a.b.<init>(org.json.JSONObject, com.applovin.impl.mediation.debugger.a.b.b, com.applovin.impl.sdk.k):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->c:java.util.List
    }
    public b():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->d:java.util.List
    }
    public c():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.c->b:boolean
    }
}
