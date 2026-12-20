package com.ironsource.sdk;
// from classes2.dex
public final class d {
    private static java.lang.String a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static a():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
    }
    public static a(com.ironsource.sdk.b):java.lang.String {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.b->a:boolean
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.b.a():boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
    }
    public static a(org.json.JSONObject):java.lang.String {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "rewarded"
        // const-string: "name"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.d->a:java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
}
