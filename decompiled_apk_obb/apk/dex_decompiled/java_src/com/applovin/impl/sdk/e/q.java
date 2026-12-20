package com.applovin.impl.sdk.e;
// from classes.dex
abstract class q extends com.applovin.impl.sdk.e.a {
    private final com.applovin.sdk.AppLovinAdLoadListener a;
    private final com.applovin.impl.sdk.e.q$a c;

    <init>(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "TaskProcessVastResponse"
        // const-string: "No context specified."
        // type-ref: com.applovin.impl.sdk.e.q$a
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.e.q->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.q->c:com.applovin.impl.sdk.e.q$a
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):com.applovin.impl.sdk.e.q {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.e.q$c
        // invoke: com.applovin.impl.sdk.e.q$c.<init>(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
    }
    public static a(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):com.applovin.impl.sdk.e.q {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.sdk.e.q$a
        // type-ref: com.applovin.impl.sdk.e.q$b
        // invoke: com.applovin.impl.sdk.e.q$a.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.q$b.<init>(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
    }
    a(com.applovin.impl.a.d):void {
        // registers=6, insnsUnits=31, instructions=14, tries=0
        // const-string: "Failed to process VAST response due to VAST error code "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.q->c:com.applovin.impl.sdk.e.q$a
        // field-ref: com.applovin.impl.sdk.e.q->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.q->b:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.q.d(java.lang.String):void
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.a.d, int, com.applovin.impl.sdk.k):void
    }
    a(com.applovin.impl.sdk.utils.p):void {
        // registers=5, insnsUnits=136, instructions=62, tries=0
        // const-string: "Finished parsing XML at depth "
        // const-string: "VAST response is wrapper. Resolving..."
        // const-string: "Reached beyond max wrapper depth of "
        // const-string: "VAST response is inline. Rendering ad..."
        // const-string: "VAST response is an error"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.sdk.e.w
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.e.s
        // field-ref: com.applovin.impl.sdk.e.q->c:com.applovin.impl.sdk.e.q$a
        // field-ref: com.applovin.impl.sdk.e.q->c:com.applovin.impl.sdk.e.q$a
        // field-ref: com.applovin.impl.sdk.e.q->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eh:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.q->c:com.applovin.impl.sdk.e.q$a
        // field-ref: com.applovin.impl.sdk.e.q->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.q->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.a.d->e:com.applovin.impl.a.d
        // field-ref: com.applovin.impl.sdk.e.q->c:com.applovin.impl.sdk.e.q$a
        // field-ref: com.applovin.impl.sdk.e.q->a:com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.e.q->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.q->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.a.d->f:com.applovin.impl.a.d
        // invoke: com.applovin.impl.sdk.e.q$a.a():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.q.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.q$a.a(com.applovin.impl.sdk.utils.p):void
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.sdk.utils.p):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.e.q.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.w.<init>(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.q.d(java.lang.String):void
        // invoke: com.applovin.impl.a.i.b(com.applovin.impl.sdk.utils.p):boolean
        // invoke: com.applovin.impl.sdk.e.q.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.s.<init>(com.applovin.impl.a.c, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: com.applovin.impl.sdk.e.q.d(java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.q.a(com.applovin.impl.a.d):void
    }
}
