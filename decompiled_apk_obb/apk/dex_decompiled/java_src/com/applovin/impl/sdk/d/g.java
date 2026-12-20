package com.applovin.impl.sdk.d;
// from classes.dex
public class g {
    private final com.applovin.impl.sdk.k a;
    private final java.util.Map b;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "No sdk specified"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private e():void {
        // registers=5, insnsUnits=31, instructions=16, tries=1
        // const-string: "GlobalStatsManager"
        // const-string: "Unable to save stats"
        // field-ref: com.applovin.impl.sdk.d.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->o:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.d.g->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.d.g.c():org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public a(com.applovin.impl.sdk.d.f):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f, long):long
    }
    a(com.applovin.impl.sdk.d.f, long):long {
        // registers=7, insnsUnits=49, instructions=27, tries=2
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: com.applovin.impl.sdk.d.f.a():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.d.f.a():java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.e():void
    }
    public a():void {
        // registers=3, insnsUnits=16, instructions=10, tries=2
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: java.util.Map.clear():void
        // invoke: com.applovin.impl.sdk.d.g.e():void
    }
    public b(com.applovin.impl.sdk.d.f):long {
        // registers=5, insnsUnits=32, instructions=19, tries=1
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: com.applovin.impl.sdk.d.f.a():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.longValue():long
    }
    public b():void {
        // registers=5, insnsUnits=43, instructions=25, tries=1
        // type-ref: com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: com.applovin.impl.sdk.d.f.b():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.d.f.a():java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.e():void
    }
    public b(com.applovin.impl.sdk.d.f, long):void {
        // registers=6, insnsUnits=24, instructions=14, tries=2
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: com.applovin.impl.sdk.d.f.a():java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.e():void
    }
    public c():org.json.JSONObject {
        // registers=6, insnsUnits=51, instructions=29, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public c(com.applovin.impl.sdk.d.f):void {
        // registers=4, insnsUnits=20, instructions=12, tries=2
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // invoke: com.applovin.impl.sdk.d.f.a():java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.d.g.e():void
    }
    public d():void {
        // registers=8, insnsUnits=70, instructions=38, tries=5
        // const-string: "{}"
        // const-string: "GlobalStatsManager"
        // const-string: "Unable to load stats"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.d.g->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->o:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.d.g->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.getLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
