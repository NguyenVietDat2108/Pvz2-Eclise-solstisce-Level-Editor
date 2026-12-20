package com.applovin.impl.sdk.a;
// from classes.dex
public class e {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private final java.util.Map d;
    private java.util.LinkedHashSet e;
    private final java.lang.Object f;
    private boolean g;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=113, instructions=49, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashMap
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // field-ref: com.applovin.impl.sdk.a.e->e:java.util.LinkedHashSet
        // field-ref: com.applovin.impl.sdk.a.e->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.a.e->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.a.f.<init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.<init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.<init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.<init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.<init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.<init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a():boolean {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.a.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eV:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.e->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    private c(org.json.JSONArray):java.util.LinkedHashSet {
        // registers=7, insnsUnits=38, instructions=20, tries=0
        // const-string: "id"
        // type-ref: java.util.LinkedHashSet
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String, org.json.JSONObject):com.applovin.impl.sdk.a.d
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public a(com.applovin.impl.sdk.AppLovinAdBase, boolean, boolean):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.applovin.impl.sdk.a.f
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // invoke: com.applovin.impl.sdk.a.e.a():boolean
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.b():com.applovin.mediation.MaxAdFormat
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.AppLovinAdBase, boolean, boolean):void
    }
    public a(com.applovin.impl.sdk.a.d, boolean, int):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.applovin.impl.sdk.a.f
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.impl.sdk.a.e->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.e.a():boolean
        // invoke: com.applovin.impl.sdk.a.d.b():com.applovin.mediation.MaxAdFormat
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d, boolean, int):void
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d, int, com.applovin.impl.sdk.k):void
    }
    public a(com.applovin.impl.sdk.a.g):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.applovin.impl.sdk.a.f
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // invoke: com.applovin.impl.sdk.a.e.a():boolean
        // invoke: com.applovin.impl.sdk.a.g.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.b():com.applovin.mediation.MaxAdFormat
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a():void
    }
    public a(org.json.JSONArray):void {
        // registers=12, insnsUnits=211, instructions=102, tries=0
        // const-string: "id"
        // type-ref: java.lang.Boolean
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // type-ref: com.applovin.impl.sdk.a.f
        // field-ref: com.applovin.impl.sdk.a.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eV:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.e->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.e->d:java.util.Map
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String, org.json.JSONObject):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.b():com.applovin.mediation.MaxAdFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(java.util.List):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(java.util.List):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(java.util.List):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(java.util.List):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(java.util.List):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.f.a(java.util.List):void
    }
    public b(org.json.JSONArray):java.util.LinkedHashSet {
        // registers=7, insnsUnits=71, instructions=36, tries=1
        // const-string: "AdZoneManager"
        // const-string: "Found "
        // const-string: " zone(s)..."
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.a.e->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.e->g:boolean
        // field-ref: com.applovin.impl.sdk.a.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.a.e->e:java.util.LinkedHashSet
        // field-ref: com.applovin.impl.sdk.a.e->g:boolean
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.e.c(org.json.JSONArray):java.util.LinkedHashSet
    }
}
