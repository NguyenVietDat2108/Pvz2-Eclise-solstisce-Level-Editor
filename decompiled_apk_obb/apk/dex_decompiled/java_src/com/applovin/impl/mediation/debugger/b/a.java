package com.applovin.impl.mediation.debugger.b;
// from classes.dex
public class a extends com.applovin.impl.sdk.e.a {
    private final com.applovin.impl.sdk.network.b$c a;

    public <init>(com.applovin.impl.sdk.network.b$c, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "TaskFetchMediationDebuggerInfo"
        // field-ref: com.applovin.impl.mediation.debugger.b.a->a:com.applovin.impl.sdk.network.b$c
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k, boolean):void
    }
    static a(com.applovin.impl.mediation.debugger.b.a):com.applovin.impl.sdk.network.b$c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.b.a->a:com.applovin.impl.sdk.network.b$c
    }
    private a(com.applovin.impl.sdk.k):org.json.JSONObject {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // const-string: "installed_mediation_adapters"
        // const-string: "Failed to create mediation debugger request post body"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.impl.sdk.k):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.b.a.a(java.lang.String, java.lang.Throwable):void
    }
    private b():org.json.JSONObject {
        // registers=4, insnsUnits=24, instructions=12, tries=1
        // const-string: "installed_mediation_adapters"
        // const-string: "Failed to construct JSON body"
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.impl.sdk.k):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.b.a.a(java.lang.String, java.lang.Throwable):void
    }
    protected a():java.util.Map {
        // registers=5, insnsUnits=90, instructions=42, tries=0
        // const-string: "sdk_version"
        // const-string: "sdk_key"
        // const-string: "package_name"
        // const-string: "app_version"
        // const-string: "platform"
        // const-string: "android"
        // const-string: "os"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.g():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public run():void {
        // registers=5, insnsUnits=120, instructions=58, tries=0
        // const-string: "POST"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.mediation.debugger.b.a$1
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->g:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->c:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.a->d:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.debugger.b.a->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.debugger.b.a.a(com.applovin.impl.sdk.k):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.b.a.a():java.util.Map
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.mediation.c.b.c(com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.mediation.c.b.d(com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.c(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(org.json.JSONObject):com.applovin.impl.sdk.network.c$a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.b(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.mediation.debugger.b.a.b():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.network.c$a.a(org.json.JSONObject):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: com.applovin.impl.mediation.debugger.b.a.g():boolean
        // invoke: com.applovin.impl.mediation.debugger.b.a$1.<init>(com.applovin.impl.mediation.debugger.b.a, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k, boolean):void
        // invoke: com.applovin.impl.sdk.e.t.a(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.e.t.b(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
    }
}
