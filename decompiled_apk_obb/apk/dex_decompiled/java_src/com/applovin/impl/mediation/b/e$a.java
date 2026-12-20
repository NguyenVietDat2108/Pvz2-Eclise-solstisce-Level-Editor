package com.applovin.impl.mediation.b;
// from classes.dex
class e$a extends com.applovin.impl.sdk.e.a {
    final com.applovin.impl.mediation.b.e a;
    private final int c;
    private final com.applovin.impl.mediation.a.a d;
    private final java.util.List e;

    <init>(com.applovin.impl.mediation.b.e, int, java.util.List):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a->c:int
        // field-ref: com.applovin.impl.mediation.b.e$a->d:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.b.e$a->e:java.util.List
        // invoke: com.applovin.impl.mediation.b.e.e():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e.c(com.applovin.impl.mediation.b.e):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    static a(com.applovin.impl.mediation.b.e$a):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e$a->c:int
    }
    private a():void {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // const-string: "MAX returned eligible ads from mediated networks, but all ads failed to load. See the message in MaxError#getAdLoadFailureInfo()."
        // type-ref: com.applovin.impl.mediation.b.e$a
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // field-ref: com.applovin.impl.mediation.b.e$a->c:int
        // field-ref: com.applovin.impl.mediation.b.e$a->e:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a->c:int
        // field-ref: com.applovin.impl.mediation.b.e$a->e:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // invoke: java.util.List.size():int
        // invoke: com.applovin.impl.mediation.b.e$a.<init>(com.applovin.impl.mediation.b.e, int, java.util.List):void
        // invoke: com.applovin.impl.mediation.b.e.g(com.applovin.impl.mediation.b.e):com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.c.c.a(com.applovin.mediation.MaxAdFormat):com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.impl.mediation.b.e, com.applovin.mediation.MaxError):void
    }
    static a(com.applovin.impl.mediation.b.e$a, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.e$a.e(java.lang.String):void
    }
    static b(com.applovin.impl.mediation.b.e$a):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e$a->b:com.applovin.impl.sdk.k
    }
    static b(com.applovin.impl.mediation.b.e$a, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.e$a.a(java.lang.String):void
    }
    static c(com.applovin.impl.mediation.b.e$a):com.applovin.impl.mediation.a.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e$a->d:com.applovin.impl.mediation.a.a
    }
    static d(com.applovin.impl.mediation.b.e$a):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.e$a.a():void
    }
    private e(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public run():void {
        // registers=7, insnsUnits=117, instructions=54, tries=0
        // const-string: "Loading ad "
        // const-string: " of "
        // const-string: ": "
        // const-string: "started to load ad"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.app.Activity
        // type-ref: com.applovin.impl.mediation.b.e$a$1
        // field-ref: com.applovin.impl.mediation.b.e$a->c:int
        // field-ref: com.applovin.impl.mediation.b.e$a->e:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e$a->d:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e$a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // field-ref: com.applovin.impl.mediation.b.e$a->d:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.b.e$a->a:com.applovin.impl.mediation.b.e
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.K():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e$a.a(java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e$a.e(java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.impl.mediation.b.e):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.impl.mediation.b.e):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.al():android.app.Activity
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.b.e.d(com.applovin.impl.mediation.b.e):java.lang.String
        // invoke: com.applovin.impl.mediation.b.e.e(com.applovin.impl.mediation.b.e):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.b.e$a$1.<init>(com.applovin.impl.mediation.b.e$a, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.loadThirdPartyMediatedAd(java.lang.String, com.applovin.impl.mediation.a.a, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
    }
}
