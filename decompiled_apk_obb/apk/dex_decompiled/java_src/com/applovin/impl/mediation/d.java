package com.applovin.impl.mediation;
// from classes.dex
public class d {
    private final com.applovin.impl.sdk.k a;
    private final java.util.Map b;
    private final java.lang.Object c;
    private final java.util.Map d;
    private final java.lang.Object e;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.mediation.d->b:java.util.Map
        // field-ref: com.applovin.impl.mediation.d->c:java.lang.Object
        // field-ref: com.applovin.impl.mediation.d->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.d->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.d->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Object.<init>():void
    }
    private a(java.lang.String):com.applovin.impl.mediation.a.a {
        // registers=5, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.d->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.d->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.d->d:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    static a(com.applovin.impl.mediation.d):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d->a:com.applovin.impl.sdk.k
    }
    private a(com.applovin.impl.mediation.a.a):void {
        // registers=6, insnsUnits=55, instructions=28, tries=1
        // const-string: "AppLovinSdk"
        // const-string: "Ad in cache already: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.d->e:java.lang.Object
        // field-ref: com.applovin.impl.mediation.d->d:java.util.Map
        // field-ref: com.applovin.impl.mediation.d->d:java.util.Map
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static a(com.applovin.impl.mediation.d, com.applovin.impl.mediation.a.a):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.d.a(com.applovin.impl.mediation.a.a):void
    }
    static a(com.applovin.impl.mediation.d, java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.d.b(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
    }
    private b(java.lang.String):com.applovin.impl.mediation.d$b {
        // registers=5, insnsUnits=29, instructions=17, tries=1
        // type-ref: com.applovin.impl.mediation.d$b
        // type-ref: com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d->c:java.lang.Object
        // field-ref: com.applovin.impl.mediation.d->b:java.util.Map
        // field-ref: com.applovin.impl.mediation.d->b:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.d$b.<init>(com.applovin.impl.mediation.d$1):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private b(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void {
        // registers=16, insnsUnits=33, instructions=19, tries=0
        // type-ref: com.applovin.impl.mediation.b.b
        // type-ref: com.applovin.impl.mediation.d$1
        // field-ref: com.applovin.impl.mediation.d->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.d->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.d$1.<init>(com.applovin.impl.mediation.d, java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.b.b.<init>(com.applovin.mediation.MaxAdFormat, android.app.Activity, com.applovin.impl.sdk.k, com.applovin.impl.mediation.b.b$a):void
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.mediation.MaxAdFormat):com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    public a(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void {
        // registers=15, insnsUnits=136, instructions=71, tries=0
        // const-string: "load"
        // const-string: "Attempting to load ad for same ad unit id ("
        // const-string: ") while another ad load is already in progress!"
        // const-string: "MaxInterstitialAd"
        // type-ref: com.applovin.impl.mediation.d$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.d->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.d->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.b():boolean
        // invoke: com.applovin.impl.mediation.d.a(java.lang.String):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.a.a.f():com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c():com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a.a(com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.ads.a$a.onAdLoaded(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.a.a.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.mediation.ads.a$a.onAdRevenuePaid(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.d.b(java.lang.String):com.applovin.impl.mediation.d$b
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b, com.applovin.impl.mediation.ads.a$a):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.d$a.<init>(com.applovin.impl.sdk.network.i, com.applovin.impl.mediation.d$b, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.d, com.applovin.impl.sdk.k, android.app.Activity, com.applovin.impl.mediation.d$1):void
        // invoke: com.applovin.impl.mediation.d.b(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b, com.applovin.impl.mediation.ads.a$a):com.applovin.impl.mediation.ads.a$a
    }
}
