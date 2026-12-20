package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class t extends com.adcolony.sdk.a0 {
    static final com.adcolony.sdk.w i;
    static final java.lang.String j;
    static final java.lang.String k;
    static final java.lang.String l;
    static final java.lang.String m;
    static final java.lang.String n;
    static final java.lang.String o;
    static final java.lang.String p;
    static final java.lang.String q;
    static final java.lang.String r;
    static final java.lang.String s;
    private org.json.JSONObject h;

    static <clinit>():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "adcolony_fatal_reports"
        // const-string: "4.5.0"
        // const-string: "Production"
        // type-ref: com.adcolony.sdk.w
        // field-ref: com.adcolony.sdk.t->i:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.w.<init>(java.lang.String, java.lang.String, java.lang.String):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.a0.<init>():void
    }
    static a(com.adcolony.sdk.t):org.json.JSONObject {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t->h:org.json.JSONObject
    }
    static a(com.adcolony.sdk.t, org.json.JSONObject):org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t->h:org.json.JSONObject
    }
    a(org.json.JSONObject):com.adcolony.sdk.t {
        // registers=5, insnsUnits=51, instructions=23, tries=1
        // const-string: "message"
        // const-string: "timestamp"
        // type-ref: com.adcolony.sdk.t$a
        // type-ref: java.util.Date
        // type-ref: com.adcolony.sdk.t
        // field-ref: com.adcolony.sdk.t->i:com.adcolony.sdk.w
        // invoke: com.adcolony.sdk.t$a.<init>(com.adcolony.sdk.t):void
        // invoke: com.adcolony.sdk.t$a.a(org.json.JSONObject):com.adcolony.sdk.t$a
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.a0$a.a(java.lang.String):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.Date.<init>(long):void
        // invoke: com.adcolony.sdk.t$a.a(java.util.Date):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(com.adcolony.sdk.w):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a(int):com.adcolony.sdk.a0$a
        // invoke: com.adcolony.sdk.a0$a.a():com.adcolony.sdk.a0
    }
    f():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t->h:org.json.JSONObject
    }
}
