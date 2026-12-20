package com.applovin.impl.sdk.e;
// from classes.dex
public class m extends com.applovin.impl.sdk.e.a {
    private final com.applovin.impl.sdk.a.f$b a;
    private final com.applovin.impl.sdk.a.f$b c;
    private final org.json.JSONArray d;
    private final com.applovin.mediation.MaxAdFormat e;

    public <init>(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.f$b, org.json.JSONArray, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // const-string: "TaskFlushZones"
        // field-ref: com.applovin.impl.sdk.e.m->a:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->c:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->d:org.json.JSONArray
        // field-ref: com.applovin.impl.sdk.e.m->e:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    private b():org.json.JSONObject {
        // registers=5, insnsUnits=89, instructions=41, tries=0
        // const-string: "ts_s"
        // const-string: "format"
        // const-string: "previous_trigger_code"
        // const-string: "previous_trigger_reason"
        // const-string: "trigger_code"
        // const-string: "trigger_reason"
        // const-string: "zones"
        // type-ref: org.json.JSONObject
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.e.m->a:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f$b->f:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->e:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.e.m->c:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->c:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->a:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->a:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.e.m->d:org.json.JSONArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putLong(org.json.JSONObject, java.lang.String, long):void
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.f$b.a():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putInt(org.json.JSONObject, java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.a.f$b.b():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.f$b.a():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putInt(org.json.JSONObject, java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.a.f$b.b():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putJsonArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):void
    }
    public a():java.util.Map {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "sdk_key"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.d():java.util.Map
        // invoke: com.applovin.impl.sdk.m.g():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.sdk.m.h():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.stringifyObjectMap(java.util.Map):java.util.Map
    }
    public run():void {
        // registers=7, insnsUnits=146, instructions=71, tries=0
        // const-string: "1.0/flush_zones"
        // const-string: "POST"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.sdk.e.m$1
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eW:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eX:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eB:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eY:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aV:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->aW:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.m->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.e.m.a():java.util.Map
        // invoke: com.applovin.impl.sdk.e.m.b():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.c(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(org.json.JSONObject):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.c$a.d(boolean):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.b(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: com.applovin.impl.sdk.e.m$1.<init>(com.applovin.impl.sdk.e.m, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.t.a(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.e.t.b(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
    }
}
