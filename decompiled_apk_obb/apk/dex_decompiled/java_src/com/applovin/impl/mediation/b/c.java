package com.applovin.impl.mediation.b;
// from classes.dex
public class c extends com.applovin.impl.sdk.e.a {
    private final java.lang.String a;
    private final com.applovin.mediation.MaxAdFormat c;
    private final com.applovin.impl.sdk.network.i d;
    private final org.json.JSONArray e;
    private final android.app.Activity f;
    private final com.applovin.impl.mediation.ads.a$a g;

    public <init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, org.json.JSONArray, android.app.Activity, com.applovin.impl.sdk.k, com.applovin.impl.mediation.ads.a$a):void {
        // registers=10, insnsUnits=33, instructions=15, tries=0
        // const-string: "TaskFetchMediatedAd "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.c->d:com.applovin.impl.sdk.network.i
        // field-ref: com.applovin.impl.mediation.b.c->e:org.json.JSONArray
        // field-ref: com.applovin.impl.mediation.b.c->f:android.app.Activity
        // field-ref: com.applovin.impl.mediation.b.c->g:com.applovin.impl.mediation.ads.a$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    private a():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.c.b.a(com.applovin.impl.sdk.k):java.lang.String
    }
    private a(int, java.lang.String):void {
        // registers=5, insnsUnits=93, instructions=43, tries=0
        // const-string: "Unable to fetch "
        // const-string: " ad: server returned "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->o:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.mediation.b.c->g:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.c.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError):void
    }
    static a(com.applovin.impl.mediation.b.c, int, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.c.a(int, java.lang.String):void
    }
    static a(com.applovin.impl.mediation.b.c, org.json.JSONObject):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.c.a(org.json.JSONObject):void
    }
    private a(com.applovin.impl.sdk.d.g):void {
        // registers=9, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.d.f->c:com.applovin.impl.sdk.d.f
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->do:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d.f->c:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->d:com.applovin.impl.sdk.d.f
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f, long):void
        // invoke: com.applovin.impl.sdk.d.g.c(com.applovin.impl.sdk.d.f):void
    }
    private a(org.json.JSONObject):void {
        // registers=5, insnsUnits=97, instructions=44, tries=1
        // const-string: "ad_format"
        // const-string: "Ad format requested does not match ad unit id's format."
        // const-string: "Unable to process mediated ad response"
        // const-string: "Unable to process ad: "
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.g.d(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.c(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.e(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.h(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.c.b.a(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.c.b.b(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.b.c.e():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.c.b(org.json.JSONObject):com.applovin.impl.mediation.b.e
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: com.applovin.impl.mediation.b.c.a(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private b(org.json.JSONObject):com.applovin.impl.mediation.b.e {
        // registers=10, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.c->f:android.app.Activity
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->g:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.b.e.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, org.json.JSONObject, android.app.Activity, com.applovin.impl.sdk.k, com.applovin.impl.mediation.ads.a$a):void
    }
    private b():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.c.b.b(com.applovin.impl.sdk.k):java.lang.String
    }
    private c():java.util.Map {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "AppLovin-Ad-Unit-Id"
        // const-string: "AppLovin-Ad-Format"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->c:com.applovin.mediation.MaxAdFormat
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private c(org.json.JSONObject):void {
        // registers=6, insnsUnits=146, instructions=66, tries=1
        // const-string: "disabled"
        // const-string: "installed"
        // const-string: "initialized"
        // const-string: "initialized_classnames"
        // const-string: "loaded_classnames"
        // const-string: "failed_classnames"
        // const-string: "adapters_info"
        // const-string: "Failed to populate adapter classNames"
        // const-string: "Failed to populate classNames: "
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.f.c():java.util.Collection
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.impl.sdk.k):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.B():com.applovin.impl.mediation.e
        // invoke: com.applovin.impl.mediation.e.d():org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.B():com.applovin.impl.mediation.e
        // invoke: com.applovin.impl.mediation.e.c():java.util.LinkedHashSet
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.f.a():java.util.Collection
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.f.b():java.util.Collection
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.b.c.a(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    private d(org.json.JSONObject):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "signal_data"
        // field-ref: com.applovin.impl.mediation.b.c->e:org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    private e(org.json.JSONObject):void {
        // registers=6, insnsUnits=92, instructions=43, tries=0
        // const-string: "ad_unit_id"
        // const-string: "ad_format"
        // const-string: "previous_winning_network"
        // const-string: "extra_parameters"
        // const-string: "n"
        // const-string: "ad_info"
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.c->d:com.applovin.impl.sdk.network.i
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.network.i.a():android.os.Bundle
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toStringMap(android.os.Bundle):java.util.Map
        // invoke: com.applovin.impl.sdk.k.D():com.applovin.impl.sdk.s
        // invoke: com.applovin.impl.sdk.s.a(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.toJson(java.util.Map):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.ae():com.applovin.impl.sdk.u
        // invoke: com.applovin.impl.sdk.u.a(java.lang.String):java.lang.Integer
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    private h():org.json.JSONObject {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.a(java.util.Map, boolean, boolean):java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.applovin.impl.mediation.b.c.e(org.json.JSONObject):void
        // invoke: com.applovin.impl.mediation.b.c.d(org.json.JSONObject):void
        // invoke: com.applovin.impl.mediation.b.c.c(org.json.JSONObject):void
    }
    public run():void {
        // registers=7, insnsUnits=439, instructions=205, tries=2
        // const-string: "Fetching next ad for ad unit id: "
        // const-string: " and format: "
        // const-string: "User is connected to a VPN"
        // const-string: "rid"
        // const-string: "sdk_key"
        // const-string: "1"
        // const-string: "test_mode"
        // const-string: "filter_ad_network"
        // const-string: "fhkZsVqYC7"
        // const-string: "force_ad_network"
        // const-string: "POST"
        // const-string: "Unable to fetch ad "
        // const-string: "Unable to fetch ad: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.mediation.b.c$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.c->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->n:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->c:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.f->c:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->U:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->f:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cX:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->e:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->c:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.a->d:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.b.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.c->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isVPNConnected():boolean
        // invoke: com.applovin.impl.mediation.b.c.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f, long):void
        // invoke: com.applovin.impl.mediation.b.c.h():org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.b():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.y.b():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.mediation.b.c.c():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.mediation.b.c.a(com.applovin.impl.sdk.d.g):void
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.mediation.b.c.a():java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.mediation.b.c.b():java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.c(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(org.json.JSONObject):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.c$a.d(boolean):com.applovin.impl.sdk.network.c$a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.b(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.a(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.c(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.e(boolean):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: com.applovin.impl.mediation.b.c$1.<init>(com.applovin.impl.mediation.b.c, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.t.a(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.e.t.b(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.c.a(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
