package com.applovin.impl.sdk;
// from classes.dex
public class c {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.lang.Object c;
    private final java.util.Map d;
    private final java.util.Map e;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=74, instructions=34, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: com.applovin.impl.sdk.a.d
        // type-ref: com.applovin.impl.sdk.t
        // type-ref: com.applovin.impl.sdk.t
        // field-ref: com.applovin.impl.sdk.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.c->d:java.util.Map
        // field-ref: com.applovin.impl.sdk.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c->d:java.util.Map
        // field-ref: com.applovin.impl.sdk.c->e:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.a.d.f():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.t.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.t.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private e(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // type-ref: com.applovin.impl.sdk.t
        // type-ref: com.applovin.impl.sdk.t
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c->d:java.util.Map
        // field-ref: com.applovin.impl.sdk.c->d:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.t.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private f(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // type-ref: com.applovin.impl.sdk.t
        // type-ref: com.applovin.impl.sdk.t
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.c->e:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.t.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private g(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t {
        // registers=5, insnsUnits=24, instructions=16, tries=1
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // invoke: com.applovin.impl.sdk.c.f(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.a():int
        // invoke: com.applovin.impl.sdk.c.e(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
    }
    a(com.applovin.impl.sdk.AppLovinAdBase):void {
        // registers=7, insnsUnits=43, instructions=22, tries=1
        // const-string: "AdPreloadManager"
        // const-string: "Ad enqueued: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.c.e(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.a(com.applovin.impl.sdk.AppLovinAdBase):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public a(com.applovin.impl.sdk.a.d):boolean {
        // registers=5, insnsUnits=33, instructions=22, tries=1
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // invoke: com.applovin.impl.sdk.c.f(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.a():int
        // invoke: com.applovin.impl.sdk.c.e(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.a():int
    }
    public b(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdBase {
        // registers=7, insnsUnits=75, instructions=38, tries=2
        // const-string: "AdPreloadManager"
        // const-string: "Retrieved ad of zone "
        // const-string: "Unable to retrieve ad of zone "
        // const-string: "..."
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.c.e(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.a():int
        // invoke: com.applovin.impl.sdk.c.f(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.c():com.applovin.impl.sdk.AppLovinAdBase
        // invoke: com.applovin.impl.sdk.t.a(com.applovin.impl.sdk.AppLovinAdBase):void
        // invoke: com.applovin.impl.sdk.a.h.<init>(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public c(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdBase {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // invoke: com.applovin.impl.sdk.c.g(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.c():com.applovin.impl.sdk.AppLovinAdBase
    }
    public d(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.AppLovinAdBase {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.applovin.impl.sdk.c->c:java.lang.Object
        // invoke: com.applovin.impl.sdk.c.g(com.applovin.impl.sdk.a.d):com.applovin.impl.sdk.t
        // invoke: com.applovin.impl.sdk.t.d():com.applovin.impl.sdk.AppLovinAdBase
    }
}
