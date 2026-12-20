package com.applovin.impl.sdk.e;
// from classes.dex
class w extends com.applovin.impl.sdk.e.a {
    private final com.applovin.impl.a.c a;
    private final com.applovin.sdk.AppLovinAdLoadListener c;

    <init>(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // const-string: "TaskResolveVastWrapper"
        // field-ref: com.applovin.impl.sdk.e.w->c:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.w->a:com.applovin.impl.a.c
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    static a(com.applovin.impl.sdk.e.w):com.applovin.impl.a.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.w->a:com.applovin.impl.a.c
    }
    private a(int):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "Failed to resolve VAST wrapper due to error code "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.w->c:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.a.d->d:com.applovin.impl.a.d
        // field-ref: com.applovin.impl.a.d->c:com.applovin.impl.a.d
        // field-ref: com.applovin.impl.sdk.e.w->a:com.applovin.impl.a.c
        // field-ref: com.applovin.impl.sdk.e.w->c:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.w->b:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.w.d(java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinAdLoadListener.failedToReceiveAd(int):void
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.a.d, int, com.applovin.impl.sdk.k):void
    }
    static a(com.applovin.impl.sdk.e.w, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.e.w.a(int):void
    }
    static b(com.applovin.impl.sdk.e.w):com.applovin.sdk.AppLovinAdLoadListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.w->c:com.applovin.sdk.AppLovinAdLoadListener
    }
    public run():void {
        // registers=5, insnsUnits=147, instructions=71, tries=1
        // const-string: "Resolving VAST ad with depth "
        // const-string: " at "
        // const-string: "GET"
        // const-string: "Unable to resolve VAST wrapper"
        // const-string: "Resolving VAST failed. Could not find resolution URL"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.sdk.e.w$1
        // field-ref: com.applovin.impl.sdk.e.w->a:com.applovin.impl.a.c
        // field-ref: com.applovin.impl.sdk.e.w->a:com.applovin.impl.a.c
        // field-ref: com.applovin.impl.sdk.e.w->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.utils.p->a:com.applovin.impl.sdk.utils.p
        // field-ref: com.applovin.impl.sdk.e.w->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->en:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.w->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eo:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.w->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.w->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.a.c):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.a.c.a():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.w.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.a(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.b(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.c(boolean):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: com.applovin.impl.sdk.e.w$1.<init>(com.applovin.impl.sdk.e.w, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: com.applovin.impl.sdk.e.w.a(java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.e.w.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.w.a(int):void
    }
}
