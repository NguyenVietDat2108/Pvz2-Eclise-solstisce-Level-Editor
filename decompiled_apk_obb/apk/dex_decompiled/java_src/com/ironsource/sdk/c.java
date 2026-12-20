package com.ironsource.sdk;
// from classes2.dex
public final class c {
    public boolean a;
    public boolean b;
    public com.ironsource.sdk.a c;
    public java.util.Map d;
    private java.lang.String e;
    private final com.ironsource.sdk.j.a f;

    public <init>(java.lang.String, com.ironsource.sdk.j.a):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // const-string: "Instance name can't be null"
        // const-string: "AdListener name can't be null"
        // type-ref: com.ironsource.sdk.j.a
        // field-ref: com.ironsource.sdk.c->a:boolean
        // field-ref: com.ironsource.sdk.c->b:boolean
        // field-ref: com.ironsource.sdk.c->c:com.ironsource.sdk.a
        // field-ref: com.ironsource.sdk.c->e:java.lang.String
        // field-ref: com.ironsource.sdk.c->f:com.ironsource.sdk.j.a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.requireNonEmptyOrNull(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public final a():com.ironsource.sdk.b {
        // registers=10, insnsUnits=57, instructions=29, tries=1
        // const-string: "name"
        // const-string: "rewarded"
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.b
        // field-ref: com.ironsource.sdk.c->e:java.lang.String
        // field-ref: com.ironsource.sdk.c->a:boolean
        // field-ref: com.ironsource.sdk.c->b:boolean
        // field-ref: com.ironsource.sdk.c->e:java.lang.String
        // field-ref: com.ironsource.sdk.c->a:boolean
        // field-ref: com.ironsource.sdk.c->b:boolean
        // field-ref: com.ironsource.sdk.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.c->f:com.ironsource.sdk.j.a
        // field-ref: com.ironsource.sdk.c->c:com.ironsource.sdk.a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.sdk.d.a():java.lang.String
        // invoke: com.ironsource.sdk.d.a(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.sdk.b.<init>(java.lang.String, java.lang.String, boolean, boolean, java.util.Map, com.ironsource.sdk.j.a, com.ironsource.sdk.a):void
    }
}
