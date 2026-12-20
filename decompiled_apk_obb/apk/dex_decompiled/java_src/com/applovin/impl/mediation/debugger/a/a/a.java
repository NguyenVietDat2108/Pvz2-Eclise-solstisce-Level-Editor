package com.applovin.impl.mediation.debugger.a.a;
// from classes.dex
public class a implements java.lang.Comparable {
    private final java.lang.String a;
    private final java.lang.String b;
    private final com.applovin.mediation.MaxAdFormat c;
    private final com.applovin.impl.mediation.debugger.a.a.c d;
    private final java.util.List e;

    public <init>(org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):void {
        // registers=9, insnsUnits=95, instructions=48, tries=0
        // const-string: "name"
        // const-string: ""
        // const-string: "display_name"
        // const-string: "format"
        // const-string: "waterfalls"
        // type-ref: org.json.JSONArray
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.debugger.a.a.c
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->e:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->e:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->d:com.applovin.impl.mediation.debugger.a.a.c
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.a.a.c.<init>(org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.mediation.debugger.a.a.c.c():boolean
    }
    private g():com.applovin.impl.mediation.debugger.a.a.c {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.a.a.c
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->e:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->e:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public a(com.applovin.impl.mediation.debugger.a.a.a):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->b:java.lang.String
        // invoke: java.lang.String.compareToIgnoreCase(java.lang.String):int
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->a:java.lang.String
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->b:java.lang.String
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "Unknown"
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->c:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getDisplayName():java.lang.String
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.a.a.a
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.a(com.applovin.impl.mediation.debugger.a.a.a):int
    }
    public d():com.applovin.mediation.MaxAdFormat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->c:com.applovin.mediation.MaxAdFormat
    }
    public e():com.applovin.impl.mediation.debugger.a.a.c {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->d:com.applovin.impl.mediation.debugger.a.a.c
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.g():com.applovin.impl.mediation.debugger.a.a.c
    }
    public f():java.lang.String {
        // registers=3, insnsUnits=47, instructions=20, tries=0
        // const-string: "\n---------- "
        // const-string: " ----------"
        // const-string: "\nIdentifier - "
        // const-string: "\nFormat     - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.a.a->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.c():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
