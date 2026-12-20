package com.applovin.impl.sdk.e;
// from classes.dex
public abstract class aa extends com.applovin.impl.sdk.e.x {
    protected <init>(java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.e.x.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    static a(com.applovin.impl.sdk.e.aa, org.json.JSONObject):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.e.aa.b(org.json.JSONObject):void
    }
    private b(org.json.JSONObject):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "Pending reward handled: "
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.e.aa.c(org.json.JSONObject):com.applovin.impl.sdk.b.c
        // invoke: com.applovin.impl.sdk.e.aa.a(com.applovin.impl.sdk.b.c):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.aa.a(java.lang.String):void
    }
    private c(org.json.JSONObject):com.applovin.impl.sdk.b.c {
        // registers=4, insnsUnits=58, instructions=30, tries=5
        // const-string: "params"
        // const-string: "result"
        // const-string: "network_timeout"
        // const-string: "Unable to parse API response"
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.aa->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.aa->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.aa->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.g.a(org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.g.d(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.c(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.e(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.b.c.a(java.lang.String, java.util.Map):com.applovin.impl.sdk.b.c
        // invoke: com.applovin.impl.sdk.e.aa.a(java.lang.String, java.lang.Throwable):void
    }
    protected abstract a(com.applovin.impl.sdk.b.c):void {
    }
    protected abstract b():boolean {
    }
    protected h():int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.e.aa->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bo:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public run():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.applovin.impl.sdk.e.aa$1
        // invoke: com.applovin.impl.sdk.e.aa.i():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.e.aa$1.<init>(com.applovin.impl.sdk.e.aa):void
        // invoke: com.applovin.impl.sdk.e.aa.a(org.json.JSONObject, com.applovin.impl.sdk.network.b$c):void
    }
}
